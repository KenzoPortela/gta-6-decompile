#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e68c60.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/network/network_1407d7f30.h"
#include "americas/src/sub_story/game/network/network_140c2df60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

void sub_144e68c60(struct s_144e68c60_0 *a1)
{
    struct s_144e68c60_32 *v1;
    uint8_t v2, v9;
    uint32_t v3, v4, v6, v10, v11, v13, v19, v21, v22, v31, v32;
    void *v5, *v7, *v12, *v14, *v20, *v30;
    uint64_t v8, v15, v23, v24, v25, v26, v29;
    struct s_144e68c60_34 *v16;
    uint16_t v17, v27;
    struct s_144e68c60_35 *v18;
    struct s_144e68c60_33 *v28;

    if (a1->f0xe_16 == 0) {
        v1 = *(ptr_u *)&g_14ab7f638;
        if (v1->f0x104_32 + v1->f0x108_32 >= v1->f0x114_32) {
            v2 = a1->f0x10_8;
            if ((uint8_t)sub_144e68f40(v2) == 0) {
                return;
            }
            a1->f0x10_8 = (v2 & 0xfc) | 2;
            v3 = *(uint32_u *)&g_147455914;
            if (v3 == *(uint32_u *)&g_147455910) {
                v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
                v5 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
                v6 = *(uint32_u *)&g_147455914;
                v7 = *(ptr_u *)&g_147455918;
                if (v6 != 0) {
                    memcpy(v5, v7, (uint64_t)v6 << 3);
                }
                if (v7 == NULL) {
                    v8 = v6;
                } else {
                    sub_144d9c130(v7);
                    v8 = *(uint32_u *)&g_147455914;
                }
                *(ptr_u *)&g_147455918 = v5;
                *(uint32_u *)&g_147455910 = v4;
            } else {
                v8 = v3;
                v5 = *(ptr_u *)&g_147455918;
            }
            *(uint32_u *)&g_147455914 = v8 + 1;
            *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v8 << 3)) = a1;
            return;
        }
    }
    v9 = a1->f0x10_8;
    if ((uint8_t)sub_144e68f40(v9) == 0) {
        a1->f0x10_8 = (v9 & 0xfc) + 1;
        v10 = *(uint32_u *)&g_147455924;
        if (v10 == *(uint32_u *)&g_147455920) {
            v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v13 = *(uint32_u *)&g_147455924;
            v14 = *(ptr_u *)&g_147455928;
            if (v13 != 0) {
                memcpy(v12, v14, (uint64_t)v13 << 3);
            }
            if (v14 == NULL) {
                v15 = v13;
            } else {
                sub_144d9c130(v14);
                v15 = *(uint32_u *)&g_147455924;
            }
            *(ptr_u *)&g_147455928 = v12;
            *(uint32_u *)&g_147455920 = v11;
        } else {
            v15 = v10;
            v12 = *(ptr_u *)&g_147455928;
        }
        *(uint32_u *)&g_147455924 = v15 + 1;
        *(ptr_u *)(v12 + ((uint64_t)(uint32_t)v15 << 3)) = a1;
        v16 = *(ptr_u *)&g_1474558f8;
        v17 = ((uint64_t)a1 - v16->f0x0_64) / v16->f0x8_32;
        v18 = *(ptr_u *)&g_14ab7f638;
        v19 = v18->f0x4_32;
        v20 = (void *)v18->f0x8_64;
        if (v19 == 0) {
            v21 = v18->f0x0_32;
            v22 = 0;
            v23 = 0;
        } else {
            v24 = (uint64_t)v19 << 1;
            v25 = 0;
            for (;;) {
                if (*(uint16_u *)(v20 + v25) == v17) goto L_b3;
                v25 = v25 + 2;
                if (v24 == v25) {
                    v22 = v18->f0x0_32;
                    if (v19 != v22 && v19 != 1) {
                        v23 = v19;
                        v26 = v19;
                        goto L_b23;
                    }
                    v21 = v19;
                    v23 = v19;
                    break;
                }
            }
        }
        if (v21 != v22) {
            v26 = v19;
        } else {
            sub_1452febe0(v18, (v19 > 1 ? v19 >> 1 : 1) + v19);
            v23 = v18->f0x4_32;
            v20 = (void *)v18->f0x8_64;
            v26 = v23;
        }
    L_b23:
        v18->f0x4_32 = (uint32_t)v23 + 1;
        *(uint16_u *)(v20 + (v26 << 1)) = v17;
    }
L_b3:
    v27 = a1->f0x20_16;
    if (v27 == 0) {
        return;
    }
    v28 = *(ptr_u *)&g_14ab7f638;
    v29 = 0;
    for (;;) {
        v30 = *(ptr_u *)(a1->f0x18_64 + (v29 << 3));
        v31 = *(uint32_u *)v30;
        if ((v31 & 0xc000000) == 0x4000000) goto continue_144e68d04;
        if (v31 > 0x3fffffff) {
            v32 = v31;
        } else {
            v28->f0x104_32 = v28->f0x104_32 + (v31 & 0x3ffffff);
            v32 = *(uint32_u *)v30;
        }
        *(uint32_u *)v30 = (v32 & 0xf3ffffff) | 0x4000000;
    continue_144e68d04:
        v29 = v29 + 1;
        if (v27 == v29) {
            return;
        }
    }
}

int8_t sub_144e68f40(uint8_t a1)
{
    return (a1 & 3) == 1;
}
