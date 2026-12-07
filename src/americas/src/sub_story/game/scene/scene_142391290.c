#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142391290.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/audio/audio_1404509f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698d60.h"
#include "americas/src/sub_story/game/peds/peds_14194e780.h"
#include "americas/src/sub_story/game/scene/scene_1423911e0.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"

void sub_142391290(void *a1, struct s_1423912a0_1 *a2)
{
    sub_1423912a0(*(uint64_u *)a1, a2); return;
}

void sub_1423912a0(struct s_1423912a0_0 *a1, struct s_1423912a0_1 *a2)
{
    uint64_t r9;
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    if (a1->f0x38a_8 != 1) {
        r9 = 0;
        sub_1423912f0(a1, a2->f0x50_64, a2->f0x58_16, r9); return;
    }
    v1 = a2->f0x38_16;
    if (v1 == 0) {
        r9 = 0;
        sub_1423912f0(a1, a2->f0x50_64, a2->f0x58_16, r9); return;
    }
    v2 = (void *)a2->f0x30_64;
    v3 = (uint64_t)v1 - 1;
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v2 + (v4 << 3)) == 0x9a28520f;
        r9 = (r9 & 0xffffffffffffff00) | (uint8_t)v5;
        if (v5) {
            sub_1423912f0(a1, a2->f0x50_64, a2->f0x58_16, r9); return;
        }
        if (v3 != v4) {
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    sub_1423912f0(a1, a2->f0x50_64, a2->f0x58_16, r9); return;
}

void sub_1423912f0(struct s_1423912f0_0 *a1, void *a2, uint16_t a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v3;
    struct s_1423912f0_33 *v4;
    int32_t v5;
    float v6;

    if (a3 == 0) {
        return;
    }
    v1 = (void *)a1 + 636;
    v2 = (uint32_t)a3 << 2;
    v3 = 0;
    do {
        v4 = (struct s_1423912f0_33 *)sub_14194e780(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), *(uint32_u *)(a2 + v3));
        if (v4 != NULL) {
            v5 = v4->f0x4_32;
            if (v5 < -788867901) {
                if (v5 > -1215011791) {
                    if (__builtin_expect(!!(v5 < -1125622984), 1)) {
                        if (v5 == -1215011790) goto L_142391504;
                        if (v5 != -1149966181) goto L_b58;
                        goto L_1423914f7;
                    }
                    if (v5 == -1125622984) {
                        if (a4 != 0) goto L_b58;
                        a1->f0x59_8 = 1;
                        goto L_b58;
                    }
                    if (v5 == -1049194638) {
                        if (a4 != 0) goto L_b58;
                        a1->f0x171_8 = 1;
                        goto L_b58;
                    }
                    if (v5 != -903634718 || a4 != 0) goto L_b58;
                    a1->f0x16c_f32 = 0.01f * v4->f0xc_f32;
                    goto L_b58;
                }
                if (v5 < -1966722211) {
                    if (v5 == -2096240923) goto L_142391504;
                    if (v5 == -2008810621) goto L_1423914f7;
                    goto L_b58;
                }
                if (v5 == -1966722211) goto L_1423914f7;
                if (v5 == -1807688825) {
                    a1->f0x5a_8 = 1;
                    goto L_b58;
                }
                if (v5 != -1361471778) goto L_b58;
            } else {
                if (v5 >= 1306913076) {
                    if (v5 <= 1702388389) {
                        if (v5 == 1306913076) goto L_142391504;
                        if (v5 == 1307531423) {
                            if (a4 != 0) goto L_b58;
                            a1->f0x109_8 = 1;
                            goto L_b58;
                        }
                        if (v5 == 1423047370) goto L_142391504;
                        goto L_b58;
                    }
                    if (v5 == 1702388390) {
                        if (a4 != 0) goto L_b58;
                        a1->f0x104_f32 = 0.01f * v4->f0xc_f32;
                        goto L_b58;
                    }
                    if (v5 == 1728440917) {
                        sub_140b84c10(v1, 1, 0);
                        goto L_b58;
                    }
                    if (v5 == 1891992506) goto L_1423914f7;
                    goto L_b58;
                }
                if (v5 < 556797527) {
                    if (v5 != -788867901) {
                        if (v5 != 425456220 || a4 != 0) goto L_b58;
                        a1->f0x54_f32 = 0.01f * v4->f0xc_f32;
                        a1->f0xb0_8 = 1;
                        goto L_b58;
                    }
                } else if (v5 != 556797527) {
                    if (__builtin_expect(!!(v5 == 675018461), 0)) {
                        v6 = v4->f0xc_f32;
                        if (__builtin_expect(!!(0.0f > v6), 0)) {
                            a1->f0x5b_8 = 1;
                            goto L_b58;
                        }
                        if (a4 != 0) goto L_b58;
                        a1->f0x54_f32 = v6 * 0.01f;
                        goto L_b58;
                    }
                    if (v5 != 1062944350) goto L_b58;
                }
            }
            if (a4 != 0) goto L_b58;
            a1->f0x108_8 = 1;
            goto L_b58;
        L_1423914f7:
            if (a4 != 0) goto L_b58;
            a1->f0x170_8 = 1;
            goto L_b58;
        L_142391504:
            if (a4 == 0) {
                a1->f0x58_8 = 1;
            }
        }
    L_b58:
        if ((uint8_t)sub_140450910(a1->f0x380_32) == 0) {
            sub_1404509f0((void *)a1 + 896, 0x399626f0, __noarg);
        }
        v3 = v3 + 4;
        a1->f0x385_8 = 1;
    } while (v2 != v3);
    return;
}

void sub_1423915d0(struct s_1423911e0_0 *a1, uint32_t a2)
{
    uint64_t local_38;
    uint8_t local_30[32];

    sub_1423911e0(a1);
    *(ptr_u *)local_30 = &local_38;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[8] = (void *)sub_142391290;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1427f81a0(a2, local_30);
    return;
}

void sub_142391620(struct s_1423911e0_0 *a1, uint32_t a2)
{
    uint64_t local_18;

    sub_1423911e0(a1);
    local_18 = (uint64_t)a1;
    sub_1427f8550(a2, &local_18, sub_142391650);
    return;
}

void sub_142391650(void *a1, struct s_142391660_1 *a2)
{
    sub_142391660(*(uint64_u *)a1, a2); return;
}

void sub_142391660(struct s_142391660_0 *a1, struct s_142391660_1 *a2)
{
    uint64_t r9;
    uint64_t v1;
    uint32_t v2;

    if (a1->f0x38a_8 != 1) {
        v1 = 0;
    } else {
        v2 = a2->f0x0_32;
        v1 = (r9 & 0xffffffffffffff00) | ((v2 == 0xf6bb146e) | (v2 == 0xb27c8d01));
    }
    sub_1423912f0(a1, a2->f0x8_64, a2->f0x10_16, v1); return;
}
