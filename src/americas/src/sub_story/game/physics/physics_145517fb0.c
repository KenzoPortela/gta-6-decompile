#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145517fb0.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141406f00.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

int32_t sub_145517fb0(struct s_145517fb0_0 *a1, void *a2)
{
    uint32_t v1, v2, v9, v12, v13, v18;
    struct s_1407cd3d0_1 *v3;
    uint64_t v4, v5, v10, v15, v17;
    void *v6, *v11;
    struct s_145517fb0_33 *v7;
    struct s_140051860_0 *v8;
    uint8_t v14;
    uint16_t v16;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x10_32;
    if ((a1->f0x14_8 & 1) == 0) {
        *(uint128_t *)local_58 = 0;
        v3 = (struct s_1407cd3d0_1 *)a1->f0x20_64;
        v4 = sub_14082fec0(0, 6);
        sub_14082fee0(v3, 0x80000000, (uint32_t)v4, local_58);
        if (*(int32_u *)&local_58[4] > -1 || *(uint32_u *)local_58 != 0x80010000) {
            sub_1407cd3d0(&local_48, a1->f0x20_64, a2);
            v5 = local_48;
            local_78 = v5;
            if (v5 == 0) {
                local_7c = 0xffffffff;
            } else {
                local_7c = (uint32_t)sub_145171ec0(local_78);
            }
            v6 = (void *)a1 + 40;
            v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_68[8] = local_78;
            v8 = (struct s_140051860_0 *)v7->f0x1478_64;
            v9 = 0;
            v10 = 0;
            for (;;) {
                *(ptr_u *)local_68 = v6 + v9;
                sub_140051860(v8, local_58, 2, local_68, &local_70, 1);
                if (local_70 != 0) break;
                v10 = v10 + 1;
                if (v1 == v10) {
                    v10 = 0xffffffff;
                    break;
                }
                v9 = v9 + v2;
            }
            if (local_78 == 0) {
                return v10;
            }
            sub_145171ef0(local_7c);
            return v10;
        }
    }
    v11 = (void *)a1 + 40;
    if (v2 != 4) {
        if (v2 != 8) {
            if (v2 != 2) {
                if (v2 != 1) {
                    v12 = 0;
                    for (;;) {
                        if ((uint32_t)memcmp(v11, a2, v2) == 0) break;
                        v13 = v12 + 1;
                        if (v1 == v13) {
                            return 0xffffffff;
                        }
                        v11 = v11 + v2;
                        v12 = v13;
                    }
                    v10 = v12;
                } else {
                    v14 = *(uint8_t *)a2;
                    v15 = 0;
                    do {
                        if (*(uint8_t *)(v11 + v15) == v14) {
                            return (uint64_t)(uint32_t)v15;
                        }
                        v15 = v15 + 1;
                    } while (v1 != v15);
                    v10 = 0xffffffff;
                }
            } else {
                v16 = *(uint16_u *)a2;
                v15 = 0;
                do {
                    if (*(uint16_u *)(v11 + (v15 << 1)) == v16) {
                        return (uint64_t)(uint32_t)v15;
                    }
                    v15 = v15 + 1;
                } while (v1 != v15);
                v10 = 0xffffffff;
            }
        } else {
            v17 = *(uint64_u *)a2;
            v15 = 0;
            do {
                if (*(uint64_u *)(v11 + (v15 << 3)) == v17) {
                    return (uint64_t)(uint32_t)v15;
                }
                v15 = v15 + 1;
            } while (v1 != v15);
            v10 = 0xffffffff;
        }
    } else {
        v18 = *(uint32_u *)a2;
        v15 = 0;
        do {
            if (*(uint32_u *)(v11 + (v15 << 2)) == v18) {
                return (uint64_t)(uint32_t)v15;
            }
            v15 = v15 + 1;
        } while (v1 != v15);
        v10 = 0xffffffff;
    }
    return v10;
}
