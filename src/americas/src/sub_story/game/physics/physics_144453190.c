#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144453190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_1455cea40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144453190(void *a1, struct s_144453190_1 *a2)
{
    uint64_t v1, v6, v11, v13, v15, v17, v19, v25, v28, v31, v34;
    uint16_t v2, v7, v26, v35;
    uint32_t v3, v24, v27, v29, v32, v33, v36, v37;
    struct s_144453190_33 *v4, *v20;
    void *v5, *v12, *v16, *v18;
    struct s_144453190_36 *v8;
    uint8_t v9, v10;
    struct s_144453190_37 *v14;
    struct s_144453190_1 *v21;
    struct s_144453190_38 *v22;
    struct s_144453190_41 *v23;
    bool v30, v38;
    uint8_t local_50[24];

    if (a2->f0x156_8 == 1) {
        return;
    }
    if ((a2->f0x1c_8 & 8) != 0) {
        a2 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x38_64 + 168) + 128);
    }
    if (a2->f0x28_64 != 0) {
        return;
    }
    *(uint32_u *)local_50 = 0xffffffff;
    *(uint8_t *)&local_50[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v2 = *(uint16_u *)v1;
        if (v2 != 0) {
            v3 = v2;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v3 = *(uint16_u *)v1;
        }
        *(uint16_u *)v1 = v3 + 1;
        v4 = (struct s_144453190_33 *)a2->f0x38_64;
        if (v4 != NULL) {
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint64_u *)v5 + 4842;
            v7 = *(uint16_u *)v6;
            v8 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v8->f0x8_8;
            v10 = v9;
            if (v7 != 0) {
                v11 = v4->f0xa8_64;
                if (v9 == 0) {
                    v10 = 0;
                    v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v13 = 0;
                    for (;;) {
                        if (v10 == 0) {
                            sub_1455db994();
                            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v10 = v14->f0x8_8;
                        }
                        if (*(uint64_u *)v12 == v11) break;
                        v15 = *(uint16_u *)v6;
                        v13 = v13 + 1;
                        if (v13 >= v15) goto L_b20;
                        v12 = v12 + 16;
                    }
                } else {
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v13 = 0;
                    while (*(uint64_u *)v16 != v11) {
                        v13 = v13 + 1;
                        if (v7 == v13) {
                            *(uint32_u *)local_50 = v7;
                            *(uint16_u *)v6 = v7 + 1;
                            v15 = v7;
                            goto L_b22;
                        }
                        v16 = v16 + 16;
                    }
                }
                *(uint32_u *)local_50 = (uint16_t)v13;
                v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v13 << 4) + 4856;
                *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
                goto L_b24;
            }
            v15 = 0;
        L_b20:
            *(uint16_u *)v6 = v15 + 1;
            *(uint32_u *)local_50 = (uint16_t)v15;
            if (v10 == 0) {
                sub_1455db994();
            }
        L_b22:
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v15 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(v18 + 8);
        }
    }
L_b24:
    *(ptr_u *)&local_50[8] = a2;
    v20 = (struct s_144453190_33 *)a2->f0x38_64;
    *(ptr_u *)&local_50[16] = v20;
    v21 = a2;
    for (;;) {
        if ((uint8_t)sub_1455cea40(v21->f0xd0_16, v21->f0xd6_16) != 0) break;
        if (v21->f0x132_16 != 0xffff || v21->f0x134_16 != 0xffff || v21->f0x136_16 != 0xffff) break;
        if (v20 != NULL) {
            v20 = (struct s_144453190_33 *)v20->f0xa0_64;
            if (v20 != NULL) goto continue_1444533ee;
        }
        sub_140735f40(local_50);
        return;
    continue_1444533ee:
        v21 = (struct s_144453190_1 *)v20->f0x80_64;
        if (v21 == NULL) {
            sub_140735f40(local_50);
            return;
        }
    }
    sub_140735f40(local_50);
    v22 = (struct s_144453190_38 *)VCALL(a2, 91)(a2);
    if (v22 == NULL) {
        v23 = *(ptr_u *)a1;
        v24 = a2->f0x10_32;
        v25 = v23->f0x8_64 + ((uint64_t)(uint16_t)v24 << 1);
        v26 = *(uint16_u *)v25;
        if (v26 < (uint16_t)v23->f0x14_32 && *(uint32_u *)(v23->f0x18_64 + ((uint64_t)v26 << 2)) == v24) {
            return;
        }
        v27 = v23->f0x10_32;
        if ((uint16_t)v23->f0x14_32 < (uint16_t)v27) {
            *(uint16_u *)v25 = v23->f0x14_32;
            v28 = v23->f0x14_32;
            for (;;) {
                if ((uint32_t)v28 == v27) break;
                v29 = atomic_cas32((uint64_t)&v23->f0x14_32, (uint32_t)v28, (uint32_t)(v28 + 1));
                v30 = (uint32_t)v28 == v29;
                v31 = v30 ? v28 : (uint64_t)v29;
                if ((uint32_t)v28 == v29) {
                    v32 = v24;
                    *(uint32_u *)(v23->f0x18_64 + ((uint64_t)(uint32_t)v31 << 2)) = v32;
                    return;
                }
                v28 = v31;
            }
        }
    } else {
        if ((v22->f0x1c_8 & 8) != 0) {
            v22 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v22->f0x38_64 + 168) + 128);
        }
        v23 = *(ptr_u *)a1;
        v33 = v22->f0x10_32;
        v34 = v23->f0x8_64 + ((uint64_t)(uint16_t)v33 << 1);
        v35 = *(uint16_u *)v34;
        if (v35 < (uint16_t)v23->f0x14_32 && *(uint32_u *)(v23->f0x18_64 + ((uint64_t)v35 << 2)) == v33) {
            return;
        }
        v36 = v23->f0x10_32;
        if ((uint16_t)v23->f0x14_32 >= (uint16_t)v36) {
            return;
        }
        *(uint16_u *)v34 = v23->f0x14_32;
        v31 = v23->f0x14_32;
        for (;;) {
            if ((uint32_t)v31 == v36) break;
            v37 = atomic_cas32((uint64_t)&v23->f0x14_32, (uint32_t)v31, (uint32_t)(v31 + 1));
            v38 = (uint32_t)v31 == v37;
            v31 = v38 ? v31 : (uint64_t)v37;
            if (v38) {
                v32 = v33;
                *(uint32_u *)(v23->f0x18_64 + ((uint64_t)(uint32_t)v31 << 2)) = v32;
                return;
            }
        }
    }
    return;
}
