#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145042a10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_145042a10(struct s_145042a10_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint64_t rsi;
    uint64_t v1, v10, v11;
    uint32_t v2;
    int16_t v3, v4, v5, v6, v7, v8, v9;

    v1 = sub_145042b60(a3, a4, 0, 0xffffffff);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (a2 == -1) {
        if (a1 == NULL) {
            return 0;
        }
        v3 = a1->f0x34c_16;
        if (v3 != -1) {
            if ((uint8_t)sub_145042b60(a3, a4, 0, (uint32_t)v3) != 0) {
                return v2;
            }
        }
        v4 = a1->f0x374_16;
        if (v4 != -1) {
            if ((uint8_t)sub_145042b60(a3, a4, 0, (uint32_t)v4) != 0) {
                return v2;
            }
        }
        v5 = a1->f0x39c_16;
        if (v5 != -1) {
            if ((uint8_t)sub_145042b60(a3, a4, 0, (uint32_t)v5) != 0) {
                return v2;
            }
        }
        v6 = a1->f0x3c4_16;
        if (v6 != -1) {
            if ((uint8_t)sub_145042b60(a3, a4, 0, (uint32_t)v6) != 0) {
                return v2;
            }
        }
        v7 = a1->f0x3ec_16;
        if (v7 != -1) {
            if ((uint8_t)sub_145042b60(a3, a4, 0, (uint32_t)v7) != 0) {
                return v2;
            }
        }
        v8 = a1->f0x414_16;
        if (v8 != -1) {
            if ((uint8_t)sub_145042b60(a3, a4, 0, (uint32_t)v8) != 0) {
                return v2;
            }
        }
        v9 = a1->f0x43c_16;
        if (v9 == -1) {
            return 0;
        }
        v10 = 0;
        v11 = (uint32_t)v9;
    } else {
        v10 = 1;
        v11 = a2;
    }
    if ((uint8_t)sub_145042b60(a3, a4, v10, v11) == 0) {
        v2 = 0;
    }
    return v2;
}

int32_t sub_145042b60(uint8_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    struct s_145042b60_32 *v1;
    int32_t v2;
    uint64_t v3;
    int64_t v4, v5;
    struct s_145042b60_33 *v6;
    struct s_145042b60_34 *v7;
    uint8_t v8, v11, v12;
    void *v9, *v10;

    v1 = (struct s_145042b60_32 *)sub_140260900(a3, 13, a4);
    if (v1 != NULL) {
        v2 = v1->f0x180_32;
        if (v2 < 1) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = v2;
        v3 = 0;
        for (;;) {
            v5 = v4 - 1;
            v6 = *(ptr_u *)((void *)v1 + (v4 << 3) - 8);
            if (v6 == NULL) goto continue_b14;
            if (!(as_f32((uint32_t)sub_1407aebe0(v6)) > 0.0f)) goto continue_b14;
            v7 = (struct s_145042b60_34 *)v6->f0xe0_64;
            if (v7 == NULL) goto continue_b14;
            v8 = v7->f0x29_8;
            rbp = (rbp & 0xffffffffffffff00) | v8;
            if (v8 == 0) goto continue_b14;
            v9 = (void *)v7 + v5 * 49;
            v10 = v9 + 43;
            v11 = *(uint8_t *)(v9 + 42);
            for (;;) {
                if (v11 == a1 && *(uint8_t *)v10 != 0) {
                    *(uint32_u *)a2 = (uint32_t)sub_144fc21d0(v10, 0);
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                }
                v12 = (uint8_t)rbp - 1;
                if ((uint8_t)rbp != 1) {
                    rbp = v12;
                } else {
                    rbp = v12;
                    break;
                }
            }
        continue_b14:
            if (v4 > 1) {
                v4 = v5;
            } else {
                break;
            }
        }
    } else {
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
