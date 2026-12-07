#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417f1750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/network/network_1417f1a90.h"
#include "americas/src/sub_story/game/control/control_1417f1cd0.h"
#include "americas/src/sub_story/game/control/control_1417f1d50.h"
#include "americas/src/sub_story/game/control/control_1417f1d70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144edc1d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

void sub_1417f1750(struct s_1417f1750_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1417f17a0(((struct s_1417f17a0_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), ((struct s_14003d350_38 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_1417f17a0(struct s_1417f17a0_0 *a1, struct s_1417f17a0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v14, v16, v20;
    struct s_1417f17a0_32 *v2;
    void *v7, *v9, *v13;
    struct s_1417f17a0_33 *v8, *v21;
    uint64_t v10;
    uint8_t v11, v18, v24;
    struct s_1417f17a0_37 *v12;
    struct s_141063c80_0 *v15;
    struct s_1417f17a0_35 *v17;
    struct s_1417f17a0_36 *v19;
    float v22;
    struct s_1417f17a0_34 *v23;

    if ((a1->f0x28_64 | a1->f0x20_64) != 0) {
        return;
    }
    v1 = a1->f0xc0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    v5 = v4 & 0x7fe0000;
    v6 = v1 & 0xfffe0000;
    if (v5 != v6) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1417f17a0_33 *)a1->f0x118_64;
    v9 = ((char *)(v7)) + v3 * v2->f0x8_32;
    if (v8 != NULL) {
        if (a1->f0x105_8 != 0) {
            VCALL(v8, 0)(v8, 1, v5, v6);
        } else {
            if ((uint8_t)sub_1417f1d70(v1) != 0) {
                VCALL(v8, 0)(v8, 1);
            } else {
                sub_1417f1d50(((struct s_1400016d0_33 *)(v9)), v8, v8->f0x510_32 & 1, __noarg);
                if ((*(uint8_t *)(a1->f0x10_64 + 20) & 0x40) != 0) {
                    v10 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v9)));
                    if (v10 != 0) {
                        v11 = *(uint8_t *)(v10 + *(uint8_t *)&g_14ab7f600 + 192);
                        if (v11 != 255) {
                            v12 = ((struct s_14016e410_2 *)(*(ptr_u *)(v10 + ((uint64_t)v11 << 3) + 16)));
                            if (v12 != NULL) {
                                v12->f0x70_8 = 1;
                                sub_1401ad260(((struct s_1401ad260_0 *)(v12)), 1);
                            }
                        }
                    }
                }
                v13 = ((char *)(v9)) + 156;
                v14 = *(uint32_u *)v13;
                v15 = (struct s_141063c80_0 *)sub_1405e5f00(v14);
                if (v15 == NULL) {
                    v16 = v14;
                } else {
                    sub_141063c80(v15, 1, 1);
                    v16 = *(uint32_u *)v13;
                }
                v17 = (struct s_1417f17a0_35 *)sub_1452feab0(v16);
                if (v17 != NULL) {
                    v18 = a2->f0x30_8;
                    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                    v20 = (uint32_t)(((uint64_t)a2 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                    v17->f0x158_32 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                }
            }
            if (a1->f0x118_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v21 = (struct s_1417f17a0_33 *)a1->f0x118_64;
                if (v21 != NULL) {
                    sub_1452dfd90(v21, ((char *)((void *)a1)) + 280);
                }
                a1->f0x118_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
        }
        a1->f0x106_8 = 0;
    } else {
        v22 = a1->f0x10c_f32;
        if (v22 > 0.0f) {
            if ((uint8_t)sub_144edc1d0(*(uint32_u *)(((char *)(v9)) + 156)) != 0) {
                v23 = (struct s_1417f17a0_34 *)sub_1417f1cd0(((struct s_1400016d0_33 *)(v9)), 0);
                if (v23 != NULL) {
                    v24 = v23->f0xc0_32;
                    if ((v24 & 4) == 0 && (v24 & 1) != 0 && v23->f0xa70_32 == 0 && (a1->f0xfc_8 & 2) != 0) {
                        if (((uint64_t)(((struct class_1462e6510 *)((struct class_1462e6510 *)v9))->class_14633e180__vf95_off1())) == (uint64_t)a2) {
                            sub_1417f1a90(v23, v22);
                            sub_1413eff20(v23, a1->f0x110_32);
                        }
                    }
                }
            }
            a1->f0x10c_64 = 0xbf800000bf800000;
        }
    }
    if ((*(uint8_t *)(a1->f0x10_64 + 21) & 6) != 0) {
        if ((uint8_t)sub_144f399e0(*(uint32_u *)(((char *)(v9)) + 156)) == 0) {
            sub_1412160d0(((struct s_1400016d0_33 *)(v9)), 1, 1); return;
        }
    }
    return;
}
