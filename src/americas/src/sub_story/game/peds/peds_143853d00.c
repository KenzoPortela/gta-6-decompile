#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143853d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"

int32_t sub_143853d00(struct s_143853d00_0 *a1, struct s_143853d00_1 *a2)
{
    uint64_t rsi;
    struct s_143853d00_32 *v1;
    uint32_t v2, v4, v5;
    struct s_143853d00_33 *v3;

    v1 = (struct s_143853d00_32 *)sub_144fab120(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145d9a440(v1->f0x8_64, 1) == 0) {
            v2 = 0;
        } else {
            if ((uint8_t)sub_144e52850(a2->f0x9c_32) != 0) {
                return v2;
            }
            v3 = (struct s_143853d00_33 *)sub_144ef6280(a1->f0x9c_32);
            if (v3 == NULL) {
                return v2;
            }
            v4 = v3->f0x24_32;
            if (((uint8_t)v4 & 0x40) != 0) {
                v2 = 0;
            } else {
                v5 = v3->f0xb0_32;
                if (((uint8_t)v5 & 0x40) != 0) {
                    v2 = 0;
                } else {
                    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
                        return v2;
                    }
                    if (((uint8_t)(v5 | v4) & 8) != 0) {
                        v2 = 0;
                    } else {
                        if ((uint8_t)sub_144ef6160(a2) == 0) {
                            return v2;
                        }
                        if ((v3->f0x24_8 & 4) != 0) {
                            v2 = 0;
                        } else if ((v3->f0xb0_8 & 4) != 0) {
                            v2 = 0;
                        }
                    }
                }
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}
