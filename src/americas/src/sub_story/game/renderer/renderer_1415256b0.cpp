#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1415256b0(struct class_14632faf0 *a1, void *a2)
{
    struct s_140dcee80_3 *v1;
    uint8_t v2;
    struct s_141525850_2 *v3;
    struct s_140dcee80_0 *v4;
    uint32_t v5, v6, v7, v8;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_140dcee80_3 *)a1->f0x888_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141525850_2 *)a1->f0x10_64;
        v4 = (struct s_140dcee80_0 *)a1->f0x238_64;
        if ((uint8_t)sub_141315190(a1) != 0) {
            sub_141525790(&local_3c, ((struct s_140085e10_32 *)(v1)), v4);
            v5 = local_3c;
            if (v5 != a1->f0x250_32) {
                *(uint8_t *)a2 = 1;
                return 1;
            }
        }
        sub_141525850(&local_3c, ((struct s_14013ffb0_0 *)(v1)), v3, v4, 1);
        v6 = local_3c;
        if (v6 != a1->f0x254_32) {
            v2 = 1;
        } else {
            sub_1415257a0(a1, &local_34, v1, 0);
            v7 = local_34;
            if (v7 != a1->f0x258_32) {
                v2 = 1;
            } else {
                sub_141525930(&local_38, ((struct s_1400b0140_32 *)(v1)), v3, v4);
                v8 = local_38;
                v2 = v8 != a1->f0x25c_32;
            }
        }
    }
    return v2;
}

void sub_141525790(void *a1, struct s_141318400_0 *a2, struct s_141318400_2 *a3)
{
    sub_141318400(a2, a1, a3); return;
}

void sub_1415257a0(struct class_14632faf0 *a1, void *a2, struct s_140dcee80_3 *a3, void *a4)
{
    struct s_140dcee80_0 *v1;
    uint32_t v2;
    struct s_1415257a0_32 *v3;
    struct s_140a35080_2 *v4;
    uint8_t local_29;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_140dcee80_0 *)a1->f0x238_64;
    local_29 = 0;
    if ((uint8_t)sub_140dcee80(v1, &local_29, ((struct s_1400016d0_33 *)(a1->f0x10_64)), a3) == 0 || local_29 == 0) {
        v2 = *(uint32_u *)(a4 == NULL ? (uint64_t)a3 + 120 : (uint64_t)a4 + 40);
        v3 = ((struct s_1415257a0_32 *)(*(ptr_u *)&g_14ab7f988));
        *(uint32_u *)a2 = v2;
        v4 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0xb0_64)), v3->f0xb8_16, v2);
        if (v4 != NULL) {
            sub_141317630(a2, v4, ((void *)(a1->f0x10_64)), v1); return;
        }
    }
    return;
}

void sub_141525850(void *a1, struct s_141525850_1 *a2, struct s_141525850_2 *a3, struct s_140dcee80_0 *a4, uint8_t a5)
{
    struct s_141525850_32 *v1;
    uint32_t v2, v4, v5;
    struct s_140a35080_2 *v3;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    if (((a3 == NULL) | (a4 == NULL) | (a5 ^ 1)) == 0 && a3->f0x30_8 == 3) {
        local_39 = 0;
        if ((uint8_t)sub_140dcee80(a4, &local_39, a3, ((struct s_1403c5e10_32 *)(a2))) != 0) {
            *(uint32_u *)a1 = 0;
            sub_140dcf0a0(&local_34, a4, a3);
            if ((uint8_t)sub_141c96790(a1, local_34, local_39) != 0) {
                return;
            }
        }
    }
    v1 = ((struct s_141525850_32 *)(*(ptr_u *)&g_14ab7f988));
    v2 = a2->f0x74_32;
    v3 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x98_64)), v1->f0xa0_16, v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_141317630(&local_38, v3, a3, a4);
        v5 = local_38;
        if (v5 != 0) {
            *(uint32_u *)a1 = v5;
            return;
        }
        v4 = a2->f0x74_32;
    }
    *(uint32_u *)a1 = v4;
    return;
}

void sub_141525930(void *a1, struct s_141525930_1 *a2, struct s_141525930_2 *a3, struct s_141525930_3 *a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_141525930_32 *v4;
    struct s_140a35080_2 *v5;
    uint8_t local_35;
    uint32_t local_34;

    if (a3 != NULL && a3->f0x30_8 == 3) {
        if (a4 != NULL) {
            if (((uint64_t)(sub_144de6230(a4->f0x9c_32))) == (uint64_t)a3) {
                if ((uint8_t)sub_140dcee80(a4, &local_35, a3, ((struct s_1403c5e10_32 *)(a2))) != 0) {
                    if (local_35 == 1) {
                        *(uint32_u *)a1 = 0;
                        return;
                    }
                    sub_140dcf0a0(&local_34, a4, a3);
                    v1 = local_34;
                    if ((uint8_t)sub_140dcf0f0(v1) != 0) {
                        v2 = 0x2ea06815;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                    if ((uint8_t)sub_141315fd0(v1) != 0) {
                        v2 = 0x519dfe76;
                        *(uint32_u *)a1 = v2;
                        return;
                    }
                }
            }
        }
        v3 = sub_144e6ea40(a3->f0x9c_32);
        if (v3 != 0) {
            sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), a1, 0x18e33df38);
            if (*(uint32_u *)a1 != 0) {
                if (((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(a1) != 0) {
                    return;
                }
            }
        }
    }
    if (a2->f0x7c_32 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(((char *)((void *)a2)) + 124) != 0) {
        *(uint32_u *)a1 = a2->f0x7c_32;
        return;
    }
    v4 = ((struct s_141525930_32 *)(*(ptr_u *)&g_14ab7f988));
    v5 = (struct s_140a35080_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0xc8_64)), v4->f0xd0_16, a2->f0x7c_32);
    if (v5 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_141317630(a1, v5, a3, a4);
    if (*(uint32_u *)a1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    if (((struct class_1464011d0 *)(*(uint64_u *)&g_14abc3ad0))->sub_140b24940(a1) != 0) {
        return;
    }
    *(uint32_u *)a1 = 0;
    return;
}
