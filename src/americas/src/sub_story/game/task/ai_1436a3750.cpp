#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/stats/stats_14180edc0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1464d3470::vf50(struct s_1436a3750_1 *a2)
{
    struct s_1436a3750_32 *v1;
    uint64_t v2;
    void *v3, *v5;
    struct s_1436a3750_33 *v4;
    uint32_t v6;
    struct s_1436a3750_34 *v7;
    struct s_1436a3750_35 *v8;
    struct s_1436a3750_36 *v9;

    if ((uint8_t)sub_14352e990() == 0) {
        if ((uint8_t)sub_1416e7c00() == 0) {
            return 180;
        }
    }
    if ((uint8_t)sub_14048d3a0(((struct s_1400016d0_33 *)(a2->f0x0_64))) != 0) {
        return 180;
    }
    if (a2->f0x48_64 != 0) {
        if ((uint8_t)sub_144edd090(((struct s_1400016d0_33 *)(a2->f0x0_64)), (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
            return 442;
        }
    }
    v1 = (struct s_1436a3750_32 *)a2->f0x0_64;
    v2 = sub_140af4c40(v1, 0, 0);
    v3 = (void *)sub_140074070(v1, 0);
    if (v3 != NULL) {
        if (((uint8_t)sub_1450e1330(v3, 246) | (uint8_t)v2) != 1) {
            return 71;
        }
    }
    v4 = (struct s_1436a3750_33 *)sub_144edcc30(v1, 0);
    if (v4 != NULL) {
        v5 = (void *)v4->f0x10_64;
        if (*(int8_t *)(((char *)(v5)) + 849) >= 0) {
            if ((*(uint8_t *)(((char *)(v5)) + 871) & 8) != 0) goto L_1436a3820;
            return 71;
        }
    }
    if ((uint8_t)v2 == 0) {
        return 71;
    }
L_1436a3820:
    if ((uint8_t)sub_140481200(v1) != 0) {
        return 318;
    }
    v6 = v1->f0x9c_32;
    v7 = (struct s_1436a3750_34 *)sub_144da6540(v6);
    if (v7 != NULL) {
        v8 = (struct s_1436a3750_35 *)v7->f0x10a8_64;
        if (v8 != NULL && (v8->f0xcb2_8 & 0x18) == 0) {
            return 56;
        }
    }
    v9 = (struct s_1436a3750_36 *)sub_14520f7a0(v6);
    if (v9 != NULL) {
        if ((v9->f0x10_8 & 1) != 0) {
            return 230;
        }
    }
    return 1;
}
