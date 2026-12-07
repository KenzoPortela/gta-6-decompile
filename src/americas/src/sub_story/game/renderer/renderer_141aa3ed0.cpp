#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa3ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

void sub_141aa3ed0(struct s_141aa3ef0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    sub_141aa3ef0(a1, a2, a3, 0, ((uint64_t)(a4)));
    return;
}

void sub_141aa3ef0(struct s_141aa3ef0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    struct s_143afb550_1 *v1;
    uint32_t v2, v6, v7, v9, v18;
    struct s_141aa3ef0_32 *v3;
    uint8_t v4, v10;
    void *v5, *v8, *v16;
    uint64_t v11, v17, v19, v20;
    struct s_141aa3ef0_33 *v12;
    bool v13;
    struct s_141aa3ef0_34 *v14;
    struct s_141aa3ef0_35 *v15;
    uint8_t local_51;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_143afb550_1 *)a5;
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x30_8 != 3) {
        return;
    }
    v2 = a1->f0x9c_32;
    local_48 = (uint64_t)v1;
    local_51 = a4;
    v3 = (struct s_141aa3ef0_32 *)sub_144f99da0(v2);
    if (v3 == NULL) {
        return;
    }
    local_50 = 0;
    local_4c = 0;
    v4 = (uint8_t)a3 ^ 1;
    v5 = NULL;
    v6 = 0;
    v7 = 0;
    do {
        if (v3->f0x30_8 != 4) goto continue_b7;
        v8 = (void *)sub_144e3bfa0(v3);
        if (sub_144e8f430(v8, *(uint32_u *)&g_14aae383c) != 0) goto continue_b7;
        v9 = v3->f0x9c_32;
        if ((uint8_t)a2 == 0) {
            if ((uint8_t)a3 == 0) {
                v10 = 0;
            } else {
                v10 = (uint8_t)sub_144eaa590(v9);
            }
        } else {
            v11 = sub_144f40600(v9);
            if (((uint8_t)v11 | v4) == 0) {
                v10 = (uint8_t)sub_144eaa590(v9);
            } else {
                v10 = v11;
            }
        }
        v12 = (struct s_141aa3ef0_33 *)sub_140adfb80(v9);
        v13 = v12 == NULL;
        if (!v13) {
            v10 = ((v12->f0x28_8 & 1) == 0) & v10;
        }
        if (*(uint8_t *)&g_149090061 == 1) {
            v14 = (struct s_141aa3ef0_34 *)sub_14536abf0(v9);
            if (v14 != NULL) {
                v15 = (struct s_141aa3ef0_35 *)v14->f0x18_64;
                if (v15 != NULL) {
                    if ((((*(uint8_t *)(v15->f0x10_64 + 365) & 0x40) == 0) & v10) == 0) goto continue_b7;
                    goto L_b22;
                }
            }
        }
        if (v10 == 0) goto continue_b7;
    L_b22:
        if (v1 == NULL || v13) {
            if (a4 == 0) {
                if ((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v3))) == 0) {
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf79_off1();
                }
            } else {
                v3->f0x94_8 = v3->f0x94_8 | 0x10;
                sub_1415267d0(v9, 8, 0);
                sub_141215fe0(v3, 2);
            }
        } else if ((uint8_t)sub_140d15840(((struct s_140073c90_33 *)(v12->f0x18_64))) == 0) {
            sub_143afb550(v12, v1, 0);
            sub_143afb710(v12, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        } else {
            if (v7 != v6) {
                v16 = v5;
                v17 = v6;
            } else {
                v17 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v16 = (void *)sub_144d9c140(8, v17 << 3);
                if (v6 != 0) {
                    memcpy(v16, v5, (uint64_t)v6 << 3);
                }
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
            }
            v18 = v7 + 1;
            local_4c = v18;
            *(ptr_u *)(((char *)(v16)) + ((uint64_t)v7 << 3)) = v3;
            local_50 = v17;
            v5 = v16;
            v6 = v17;
            v7 = v18;
        }
    continue_b7:
        v3 = (struct s_141aa3ef0_32 *)sub_144f99dc0(v3->f0x9c_32);
    } while (v3 != NULL);
    if (v7 != 0) {
        v19 = (uint64_t)v7 << 3;
        v20 = 0;
        do {
            sub_14031ebd0(((struct class_1462e6510 *)(*(uint64_u *)(((char *)(v5)) + v20))), 0);
            v20 = v20 + 8;
        } while (v19 != v20);
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    return;
}
