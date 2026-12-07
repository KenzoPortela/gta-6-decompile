#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_1430161e0.h"
#include "americas/src/sub_story/game/peds/peds_1430162f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_144fc0f30.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/text/text_144fc10b0.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"

int32_t sub_144fc0db0(struct s_144fc0db0_0 *a1, struct s_144fc0db0_1 *a2)
{
    uint64_t r14;
    uint32_t v1, v4, v8;
    struct s_144fc0db0_32 *v2;
    uint8_t v3;
    uint64_t v5, v6, v10;
    struct s_144fc0db0_33 *v7;
    struct s_144fc0db0_34 *v9;

    if ((uint8_t)sub_144fd55e0(a1->f0x9c_32) == 0) {
        v1 = 0;
    } else if ((uint8_t)sub_144fc0f30(a1, a2->f0x30_8, a2->f0x9c_32) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144fc0db0_32 *)sub_144fc0920(a2->f0x9c_32);
        if (v2 != NULL) {
            v1 = (r14 & 0xffffffffffffff00) | (uint8_t)((v2->f0xe0_8 & 4) == 0);
        } else {
            v1 = (r14 & 0xffffffffffffff00) | 1;
        }
    }
    v3 = a2->f0x30_8;
    if (v3 != 2) {
        if (v3 == 3) {
            v4 = a2->f0x9c_32;
            v5 = sub_144ef6280(v4);
            if (v5 != 0) {
                if (*(int8_t *)(v5 + 16) < 0) {
                    return 0;
                }
                v1 = *(int8_t *)(v5 + 156) > -1 ? (uint32_t)(uint8_t)v1 : 0;
            }
            if ((uint8_t)v1 == 0) {
                v6 = v1;
            } else {
                v6 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0 ? (uint32_t)(uint8_t)v1 : 0;
            }
            if ((uint8_t)v6 != 0) {
                if ((uint8_t)sub_144ed25e0(v4) == 0) {
                    v7 = (struct s_144fc0db0_33 *)a2->f0x20_64;
                    if (v7 != NULL) {
                        if (v7->f0x264_32 == 0xb905d604) {
                            v6 = (uint32_t)sub_1430162f0(a1, a2);
                        }
                    }
                } else {
                    v6 = (uint32_t)sub_1430162f0(a1, a2);
                }
            }
            if ((uint8_t)v6 == 0) {
                return v6;
            }
            v8 = a2->f0x9c_32;
            v9 = (struct s_144fc0db0_34 *)sub_144fab120(v8);
            if (v9 == NULL || v9->f0xec_32 != 1) {
                return v6;
            }
            v6 = (v6 & 0xffffffffffffff00) | (uint8_t)(sub_144fc0fb0(a2->f0x30_8, v8) != 0);
            return v6;
        }
        if (v3 != 4) {
            return (uint64_t)v1;
        }
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v10 = sub_1430161e0(a1, a2);
    } else {
        if ((uint8_t)v1 == 0) {
            return 0;
        }
        v10 = sub_144fc10b0(a1, a2);
    }
    return (uint64_t)(uint32_t)v10;
}
