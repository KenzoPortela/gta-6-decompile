#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458a8010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab50.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1412792b0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/frontend/frontend_1419b9d50.h"
#include "americas/src/sub_story/game/network/network_1419db5c0.h"
#include "americas/src/sub_story/game/network/network_1419db670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bbacf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/network/network_1458a8290.h"
#include "americas/src/sub_story/game/peds/peds_1458c5350.h"

void sub_1458a8010(struct class_146663950 *a1)
{
    struct s_1458a8010_32 *v1;
    struct s_1458a8010_33 *v2;
    uint64_t v3, v4;
    struct s_1458a8010_34 *v5;
    struct s_1412792b0_0 *v6;
    struct class_14666a670 *v7;
    uint32_t v8;

    v1 = (struct s_1458a8010_32 *)a1->f0x10_64;
    v2 = (struct s_1458a8010_33 *)sub_1411d14d0(a1->f0x140_32);
    if ((uint8_t)sub_1458a81b0(a1) == 0) {
        if (a1->f0x318_32 != -1) {
            if ((uint8_t)sub_1411d20e0(a1) == 0) {
                if (v2 == NULL) {
                    v3 = 2;
                } else {
                    v3 = (uint64_t)((uint32_t)(uint8_t)sub_1409713a0(v2, a1->f0x318_32) << 12) | 2;
                }
                v4 = ((a1->f0x1c8_32 << 3) & 8) | v3;
            } else {
                sub_1419b9d50(a1);
                if (v2 == NULL) {
                    v4 = 16;
                } else {
                    sub_1458c5350(v1->f0x9c_32, v2);
                    v4 = 16;
                }
            }
            v5 = (struct s_1458a8010_34 *)sub_144dd79f0(v1->f0x9c_32);
            if (v5 != NULL) {
                sub_140f204e0(v5);
                v6 = (struct s_1412792b0_0 *)v5->f0x11e8_64;
                if (v6 != NULL) {
                    sub_1412792b0(v6);
                }
            }
            v7 = (struct class_14666a670 *)sub_14130ca10();
            if (v7 != NULL) {
                v8 = a1->f0x318_32;
                ((struct class_14666a670 *)(v7))->ctor(((struct s_1400016d0_33 *)(sub_1450fb340(a1->f0x140_32))), v8, v4);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v7)), 0);
        }
    }
    if (v2 != NULL) {
        sub_1458a8290(v2->f0x9c_32, v1);
        sub_1458a8160(a1->f0x140_32, a1->f0x314_32, 0);
    }
    sub_1458a8210(a1); return;
}

void sub_1458a8160(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_14096c700_0 *v1;

    v1 = (struct s_14096c700_0 *)sub_1411d14d0(a1);
    if (v1 != NULL) {
        if ((uint32_t)sub_14096c700(v1) == a2) {
            sub_141bbacf0(v1, 0, a3, -1.0f, 0, 1);
        }
    }
    return;
}

int8_t sub_1458a81b0(struct class_146663950 *a1)
{
    struct s_1458a81b0_32 *v1;
    struct s_1458a81b0_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_1458a81b0_32 *)a1->f0x10_64;
    v2 = (struct s_1458a81b0_33 *)sub_1450fb340(a1->f0x140_32);
    if (sub_144e58980(v1->f0x9c_32) != (uint64_t)v2) {
        v3 = 0;
    } else {
        v4 = sub_1450e1d70(((void *)(sub_144eb3780(v2->f0x9c_32))), v1);
        v3 = a1->f0x318_32 == (uint32_t)v4;
    }
    return v3;
}

void sub_1458a8210(struct class_146663950 *a1)
{
    uint32_t v1, v2, v3;
    struct s_1458a8210_34 *v4;
    struct s_1458a8210_35 *v5;
    uint64_t v6;

    v1 = a1->f0x140_32;
    if (sub_140d761f0(v1) == 0) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_140b6ab50(v2) == 0) {
        v3 = *(uint32_u *)(((char *)(sub_1450fb340(v1))) + 156);
        v4 = (struct s_1458a8210_34 *)sub_144eb3780(v3);
        v5 = (struct s_1458a8210_35 *)sub_140ea58b0(v4->f0x8_64, v4->f0xf40_32, a1->f0x310_32);
        if (v5 != NULL) {
            if (v5->f0x24_32 - 1 <= 1) {
                v6 = sub_144dd7540(v2) + 1358;
                *(uint8_t *)v6 = *(uint8_t *)v6 | 0x40;
            }
        }
    }
    return;
}
