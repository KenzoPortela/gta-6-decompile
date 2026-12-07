#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141852b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/peds/peds_141fa7200.h"
#include "americas/src/sub_story/game/animation/animation_1422237f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"

void sub_141852b70(void *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint128_t local_28;

    v1 = (void *)sub_140a54d90();
    local_28 = *(uint128_u *)a1;
    sub_141852bb0(&local_28, a2, a3, v1);
    return;
}

void sub_141852bb0(struct s_141852bb0_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint64_t v1, v2, v8, v14;
    struct s_141852bb0_32 *v3;
    void *v4, *v6, *v7;
    struct s_141852bb0_33 *v5;
    uint32_t v9, v11;
    struct s_141852bb0_34 *v10;
    struct s_141852bb0_35 *v12;
    uint8_t v13;
    struct s_141852bb0_36 *v15;
    uint8_t local_50[16];
    uint32_t local_3c;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_50 = v1;
    *(uint64_u *)&local_50[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141852bb0_32 *)sub_1407ba630(local_50);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fbbe40(v3->f0xb4_32, v3->f0xcc_32) != 0 && v3->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_144ef4040(v3) != 0) {
        return;
    }
    if ((uint8_t)sub_144ef3fe0(v3) != 0) {
        return;
    }
    v4 = (void *)sub_144e3bfa0(v3);
    v5 = (struct s_141852bb0_33 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae383c);
    if (v5 != NULL) {
        if (VCALL(&v5->f0x8_64, 4)((void *)v5 + 8)   != 0) {
            v6 = (void *)VCALL(a4, 5)(a4);
            v7 = (void *)VCALL(&v5->f0x8_64, 4)((void *)v5 + 8);
            v8 = VCALL(v7, 1)(v7);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 7))(v6, v8)   != 0) {
                return;
            }
        }
    }
    v9 = (v3->f0xe8_32 >> 18) & 0xf;
    if (v9 - 2 > 3) {
        if (v9 == 7) {
            v10 = (struct s_141852bb0_34 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae383c);
            if (v10 == NULL) {
                return;
            }
            if (VCALL(&v10->f0x8_64, 7)((void *)v10 + 8)   == 0) {
                return;
            }
            sub_141fa7200(v3, local_50);
            v11 = *(uint32_u *)local_50;
            if (v11 == 0) {
                return;
            }
            v12 = (struct s_141852bb0_35 *)sub_144f61f30(v11);
            if (v12 == NULL) {
                return;
            }
            if (v12->f0x344_8 == 7) {
                return;
            }
            sub_144f61e80(&local_3c);
            if (((a3 ^ 1) | (*(uint32_u *)local_50 == local_3c)) != 0) {
                return;
            }
            v13 = v10->f0x70_8;
            v14 = sub_1422237f0((void *)v10 + 8);
            sub_145253d10(v3, 0);
            sub_140cb5900(v3, a2, (uint32_t)v14, 0, 0, 0);
            if ((v13 & 2) == 0) {
                return;
            }
            v15 = (struct s_141852bb0_36 *)sub_144e8f430(v4, *(uint32_u *)&g_14aae383c);
            if (v15 == NULL) {
                return;
            }
            v15->f0x70_8 = v15->f0x70_8 | 2;
            return;
        }
        if (v9 != 0) {
            return;
        }
    }
    sub_140cb5900(v3, 0, 0, 0, 0, 0);
    return;
}
