#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65750.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb1160.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

void sub_141bd9410(struct s_141bd9410_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    struct s_141bd9410_33 *v2;
    uint128_t v3, v5, v6;
    void *v4;
    uint8_t v7;
    float v8;
    struct s_14501bf10_0 *v9;
    uint32_t v10;
    struct s_141bd9410_34 *v11;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141bd9410_33 *)sub_144f205d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141bd96c0)(a1, 1,   &v3);
    if (as_f32((uint32_t)v3) > 0.0f) {
        v4 = (void *)sub_140fb16d0(0xdc135bf6);
    } else {
        v4 = (void *)sub_140fb16c0(v2->f0xc_32);
    }
    if (v4 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14088b860)(a1,   &v5);
    v6 = sub_144e8f130(insert128(a3, as_u32(as_f32((uint32_t)a3) / as_f32((uint32_t)v5)), 0, 32), 0.0f, 1.0f);
    if (as_f32((uint32_t)a3) >= as_f32((uint32_t)v5)) {
        v7 = (uint8_t)sub_144e71070(a1->f0x9c_32);
    } else {
        v7 = 0;
    }
    v8 = as_f32((uint32_t)v6) * 100.0f;
    if (a2 != 0) {
        if (a2 != 2) {
            v9 = (struct s_14501bf10_0 *)sub_144dd7540(a1->f0x9c_32);
            if (v9 != NULL) {
                if ((uint8_t)sub_14501bf10(v9) != 0) {
                    if (v7 != 0) {
                        v10 = *(uint32_u *)(v4 + 28);
                        goto L_b16;
                    }
                    if (v8 > *(float_u *)(v4 + 68)) {
                        v10 = *(uint32_u *)(v4 + 40);
                        goto L_b16;
                    }
                    if (v8 > *(float_u *)(v4 + 64)) {
                        v10 = *(uint32_u *)(v4 + 36);
                        goto L_b16;
                    }
                    if (!(v8 > *(float_u *)(v4 + 60))) {
                        return;
                    }
                    v10 = *(uint32_u *)(v4 + 32);
                    goto L_b16;
                }
            }
            if (v7 == 0) {
                if (!(v8 > *(float_u *)(v4 + 68))) {
                    if (!(v8 > *(float_u *)(v4 + 64))) {
                        if (!(v8 > *(float_u *)(v4 + 60))) {
                            return;
                        }
                        v10 = *(uint32_u *)(v4 + 48);
                    } else {
                        v10 = *(uint32_u *)(v4 + 52);
                    }
                } else {
                    v10 = *(uint32_u *)(v4 + 56);
                }
            } else {
                v10 = *(uint32_u *)(v4 + 44);
            }
        } else if (v7 != 0) {
            v10 = *(uint32_u *)(v4 + 84);
        } else if (v8 > *(float_u *)(v4 + 96)) {
            v10 = *(uint32_u *)(v4 + 80);
        } else if (v8 > *(float_u *)(v4 + 92)) {
            v10 = *(uint32_u *)(v4 + 76);
        } else {
            if (!(v8 > *(float_u *)(v4 + 88))) {
                return;
            }
            v10 = *(uint32_u *)(v4 + 72);
        }
    } else {
        v11 = (struct s_141bd9410_34 *)sub_144dd1230(a1->f0x9c_32);
        if (!(v8 > *(float_u *)(v4 + 16)) || (v11 != NULL && (v11->f0x10_8 & 1) != 0)) {
            if ((v7 | !(as_f32((uint32_t)a3) >= *(float_u *)&g_149e395b4)) != 0) {
                return;
            }
            sub_140b2cb00(0x4c70dcaa, 0, 0, 1.0f, 0);
            return;
        }
        if (v7 != 0) {
            v10 = *(uint32_u *)(v4 + 12);
        } else {
            if (v8 > *(float_u *)(v4 + 24)) {
                v4 = v4 + 8;
            } else if (v8 > *(float_u *)(v4 + 20)) {
                v4 = v4 + 4;
            }
            v10 = *(uint32_u *)v4;
            sub_140b2cb00(0x4c70dcaa, 0, 0, 1.0f, 0);
        }
    }
L_b16:
    if (v10 != 0) {
        sub_141564c90(a1, v10, 0.0, 1.0f, 0, 0, 0);
    }
    return;
}

void sub_141bd96c0(struct s_141bd96c0_0 *a1, uint64_t a2)
{
    struct s_140c65750_1 *v1;
    uint8_t local_b0[24];
    uint8_t local_98[24];
    uint8_t local_80[24];
    uint8_t local_68[24];
    uint8_t local_50[24];
    uint8_t local_38[24];

    if (sub_144db7b80(a1->f0x9c_32) == 0) {
        v1 = (struct s_140c65750_1 *)sub_140c65620(a1);
        if (v1 != NULL) {
            sub_1413adb60(local_b0);
            sub_1413adb60(local_98);
            sub_1413adb60(local_80);
            sub_1413adb60(local_68);
            sub_1413adb60(local_50);
            sub_1413adb60(local_38);
            sub_140c65750(a1, v1, local_b0);
        }
    }
    return;
}
