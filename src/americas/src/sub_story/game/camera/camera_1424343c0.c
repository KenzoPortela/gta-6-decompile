#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1424343c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_1424343c0(uint64_t a1, uint8_t a2, struct s_1424343c0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_1424343c0_32 *v3;
    uint64_t v4, v6, v8;
    int32_t v5, v7;
    struct s_1424343c0_33 *v9;

    if (__builtin_expect(!!((((a3 == NULL) | ~a2) & 1) != 0), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != 0) {
        return v1;
    }
    v2 = a3->f0x9c_32;
    v3 = (struct s_1424343c0_32 *)sub_144da10f0(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x190_64;
        if ((v4 >> 60) & 1) {
            v5 = v3->f0x188_32;
            if (v5 >= 1) {
                v6 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v3 + (v6 << 2) + 290) << 16 == 0x13c0000) {
                        return v1;
                    }
                    v6 = v6 + 1;
                } while ((uint64_t)v5 != v6);
            }
        }
        if (((uint8_t)v4 & 4) != 0) {
            v7 = v3->f0x188_32;
            if (v7 >= 1) {
                v8 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v3 + (v8 << 2) + 290) << 16 == 0x20000) {
                        return v1;
                    }
                    v8 = v8 + 1;
                } while ((uint64_t)v7 != v8);
            }
        }
    }
    v9 = (struct s_1424343c0_33 *)sub_1450f21c0(v2);
    if (v9 != NULL) {
        if ((uint8_t)sub_144ead4e0(v9->f0x8_64, v9->f0x28_64) != 0) {
            return v1;
        }
    }
    return 0;
}
