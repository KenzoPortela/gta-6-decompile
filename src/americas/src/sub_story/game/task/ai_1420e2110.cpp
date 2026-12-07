#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420e2110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t class_146616e30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e2110_32 *v1;
    struct s_1420e2110_33 *v2;
    struct s_1420e2110_34 *v3;
    int32_t v4, v5, v6, v7, v18, v19, v20, v21, v22, v23;
    uint64_t v8, v9, v13, v24, v25, v26;
    void *v10;
    uint32_t v11, v12, v14, v16, v17, v27, v31;
    struct s_1420e2110_35 *v15;
    bool v28;
    uint8_t v29, v30;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = (struct s_1420e2110_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e2110_33 *)sub_144edb790(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e2110_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1c98_32;
    if (v4 < 1) {
        v5 = 0;
        v6 = this->f0x14_32;
        v7 = this->f0x18_32;
    } else {
        v8 = this->f0x20_64;
        if (v8 != 0) {
            local_150 = (uint64_t)(uint32_t)v4 - 1;
            local_158 = (uint32_t)(v4 - 1);
            v9 = 0;
            v10 = ((char *)((void *)v3)) + 5336;
            v11 = 0;
            for (;;) {
                if (v8 == 0) {
                    v12 = 1;
                } else {
                    *(uint16_u *)local_148 = 0;
                    *(uint8_t *)&local_148[2] = 1;
                    *(uint16_u *)&local_148[72] = 0;
                    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_148[112] = 0;
                    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                    if (v9 >= v3->f0x1c98_32) {
                        v13 = 0;
                    } else {
                        v14 = *(uint32_u *)v10;
                        if (v14 == 0x1ffff) {
                            v13 = 0;
                        } else {
                            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v16 = v14 & 0x1ffff;
                            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                            if ((~v17 & v15->f0x30_32) != 0) {
                                v13 = 0;
                            } else if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                                v13 = 0;
                            } else {
                                v13 = v16 * v15->f0x8_32 + v15->f0x0_64;
                            }
                        }
                    }
                    sub_144ed0120(local_148, 0, ((void *)(v13)));
                    sub_144ed0120(local_148, 1, v1);
                    v12 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(this->f0x20_64)), ((struct s_1400704c0_1 *)(local_148)));
                }
                v18 = v11 + v12;
                v19 = this->f0x18_32;
                if (v18 > v19) {
                    return 0;
                }
                v20 = this->f0x14_32;
                v21 = (uint32_t)local_158 + v18;
                if (v21 < v20) {
                    return 0;
                }
                if (v21 > v19) {
                    v2 = (struct s_1420e2110_33 *)(uint64_t)(uint32_t)v21;
                } else {
                    v2 = (struct s_1420e2110_33 *)(((uint64_t)(uint32_t)v21 & 0xffffffffffffff00) | 1);
                    if (v18 >= v20) {
                        return (uint64_t)v2;
                    }
                }
                if (local_150 == v9) {
                    v5 = v18;
                    v6 = v20;
                    v7 = v19;
                    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v5 <= v7) & (v5 >= v6));
                }
                v8 = this->f0x20_64;
                local_158 = (uint32_t)local_158 - 1;
                v9 = v9 + 1;
                v10 = ((char *)(v10)) + 40;
                v11 = v18;
            }
        }
        v22 = this->f0x18_32;
        v23 = this->f0x14_32;
        v24 = (uint32_t)-v4;
        v25 = (uint32_t)-(~(v22 >> 31) & v22);
        v26 = 1;
        do {
            v27 = v25 + v26;
            v28 = v4 > v22;
            v29 = (v27 != 1) & (v4 >= v23);
            v2 = (struct s_1420e2110_33 *)(((uint64_t)v27 & 0xffffffffffffff00) | v29);
            v30 = (int32_t)v26 < v23;
            if (v29 != 1 || (v28 | v30) == 0) {
                return (uint64_t)v2;
            }
            v31 = v24 + v26 + 1;
            v26 = (uint32_t)v26 + 1;
        } while (v31 != 1);
        v5 = v4;
        v6 = v23;
        v7 = v22;
        v2 = (struct s_1420e2110_33 *)(uint64_t)v31;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v5 <= v7) & (v5 >= v6));
}
