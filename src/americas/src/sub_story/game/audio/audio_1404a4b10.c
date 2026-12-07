#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404a4b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e92980.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_1450f8020.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"
#include "americas/src/sub_story/game/system/system_1456aaba0.h"

void sub_1404a4b10(struct s_1404a4b10_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v6, v8;
    uint64_t v2, v3;
    void *v7;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = sub_1404a4b70(a1->f0x8_64, v1, a2);
        v4 = a1->f0x4_32;
        if ((uint8_t)v3 == 0) {
            v5 = v4;
            goto continue_b3;
        }
        v6 = v4 - 1;
        if (v6 != v1) {
            v7 = (void *)a1->f0x8_64;
            *(uint64_u *)(v7 + (v2 << 3)) = *(uint64_u *)(v7 + ((uint64_t)v6 << 3));
            v2 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = v2;
        v1 = v1 - 1;
        v5 = v2;
    continue_b3:
        v8 = v1 + 1;
        v1 = v8;
    } while (v1 < v5);
    return;
}

int32_t sub_1404a4b70(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v10, v12, v14, v15;
    struct s_1404a4b70_32 *v3;
    uint8_t v7;
    struct s_144fb8980_0 *v8;
    struct s_1404a4b70_35 *v9;
    struct s_1404a4b70_33 *v11;
    struct s_1404a4b70_34 *v13;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 3));
    if ((~v1 & 0x3fffff) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1404a4b70_32 *)sub_144e929d0(v1);
    v4 = (uint32_t)v3->f0x99_8 & 7;
    if (v4 != 5) {
        if (v4 != 6) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (((uint8_t)a3 & 2) == 0) {
            v2 = a3;
            v5 = v4;
        } else {
            v5 = sub_144e92980(v1, 0);
            v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)a3);
        }
        if (((uint8_t)a3 & 4) != 0) {
            v6 = sub_144f16110(v1);
            v7 = (uint8_t)v6 ^ 1;
            v5 = (v6 & 0xffffffffffffff00) | v7;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v7);
        }
        if (((uint8_t)a3 & 8) != 0) {
            v5 = (v5 & 0xffffffffffffff00) | ((v3->f0x294_8 >> 2) | (uint8_t)v2);
            v2 = (uint32_t)v5;
        }
        if (((uint8_t)a3 & 0x10) != 0) {
            v5 = (v5 & 0xffffffffffffff00) | (((v3->f0x294_8 >> 2) ^ 1) | (uint8_t)v2);
            v2 = (uint32_t)v5;
        }
        if (((uint8_t)a3 & 0x20) != 0) {
            v5 = sub_1450f8020(v3->f0x244_32);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v5);
        }
        if (((uint8_t)a3 & 0x40) != 0) {
            v5 = (v5 & 0xffffffffffffff00) | (((v3->f0x294_8 >> 1) ^ 1) | (uint8_t)v2);
            v2 = (uint32_t)v5;
        }
        if ((int8_t)a3 < 0) {
            v5 = (v5 & 0xffffffffffffff00) | ((v3->f0x294_8 >> 3) | (uint8_t)v2);
            v2 = (uint32_t)v5;
        }
        if ((a3 >> 8) & 1) {
            v2 = (uint32_t)((v5 & 0xffffffffffffff00) | (((v3->f0x294_8 >> 3) ^ 1) | (uint8_t)v2));
        }
        if ((a3 >> 9) & 1) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v3->f0x264_32 != 0xf6a70676));
        }
        if ((a3 >> 10) & 1) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v3->f0x264_32 == 0xb905d604));
        }
        if ((a3 >> 11) & 1) {
            v8 = (struct s_144fb8980_0 *)sub_1450f80c0(v3->f0x264_32);
            if (v8 != NULL) {
                v9 = (struct s_1404a4b70_35 *)sub_144fb8980(v8, 0xffffffff, 0);
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | *(uint8_t *)(sub_144db6300(v9->f0x20_64, v9->f0x28_64) + 61));
            }
        }
        if (!((a3 >> 13) & 1)) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else {
        v2 = a3 >> 14;
        if ((int16_t)a3 <= -1) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)(a3 >> 14) | (uint8_t)sub_144e92980(v1, 0));
        }
        if ((a3 >> 16) & 1) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint8_t)sub_144f16110(v1) ^ 1));
        }
        if ((a3 >> 18) & 1) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v3->f0x1dc_32 - 9 < 3));
        }
        if ((a3 >> 19) & 1) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v3->f0x1dc_32 - 12 < 0xfffffffd));
        }
        if ((a3 >> 20) & 1) {
            v10 = sub_14042a280(v3);
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((uint32_t)v10 >= v3->f0x3c4_16));
        }
        if ((a3 >> 21) & 1) {
            if ((uint32_t)sub_14042a280(v3) != 0) {
                v11 = *(ptr_u *)&g_14a9ec8e0;
                if (v11->f0x98_16 != 0) {
                    v12 = 0;
                    do {
                        v13 = *(ptr_u *)(v11->f0x90_64 + (v12 << 3));
                        if ((v13->f0x48_8 & 8) != 0) {
                            v14 = sub_14049fe10(v13, v1, 0, 0);
                            v11 = *(ptr_u *)&g_14a9ec8e0;
                        } else {
                            v14 = 0;
                        }
                        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v14);
                        v12 = v12 + 1;
                    } while (v12 < v11->f0x98_16);
                }
            }
        }
        if ((a3 >> 22) & 1) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_1456aaba0(v1));
        }
        if ((a3 >> 23) & 1) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (v3->f0x1dc_32 - 7 < 2));
        }
        if (!((a3 >> 24) & 1)) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v15 = sub_14007a8d0(v1);
    v2 = (uint32_t)((v15 & 0xffffffffffffff00) | (((uint8_t)v15 ^ 1) | (uint8_t)v2));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
