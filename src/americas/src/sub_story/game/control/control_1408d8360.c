#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1408d8360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140962c50.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453cdb30.h"

int32_t class_1464e0910__vf50(uint64_t a1, void *a2)
{
    struct s_1408d8360_32 *v1;
    uint32_t v2, v3, v8;
    struct s_1408d8360_35 *v4;
    int32_t v5;
    uint64_t v6;
    struct s_1408d8360_36 *v7;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(*(int8_t *)(*(uint64_u *)(sub_144da6540(v2) + 4264) + 3250) < 0), 0)) {
        v3 = 56;
    } else {
        v4 = (struct s_1408d8360_35 *)sub_144da10f0(v2);
        if (v4 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0 && (v4->f0x3c7_8 & 0x40) != 0), 0)) {
                v5 = v4->f0x3b8_32;
                if (v5 >= 1) {
                    v6 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 850) << 16 == 0xbe0000) {
                            return 83;
                        }
                        v6 = v6 + 1;
                    } while ((uint64_t)v5 != v6);
                }
            }
        }
        v7 = (struct s_1408d8360_36 *)sub_1408d8460(v1);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if ((v7->f0xa9_8 & 2) != 0) {
                return 69;
            }
        }
        v8 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        if ((uint8_t)sub_1408d84e0(v8) != 0) {
            v3 = 516;
        } else {
            v3 = (uint8_t)sub_1408d8490(v8, 2000) != 0 ? (uint32_t)319 : 1;
        }
    }
    return v3;
}

uint64_t sub_1408d8460(struct s_14504fd40_0 *a1)
{
    struct s_1453cdb30_0 *v1;

    v1 = (struct s_1453cdb30_0 *)sub_14504fd40(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1453cdb30(v1, 0x11be3949);
}

int8_t sub_1408d8490(uint32_t a1, uint32_t a2)
{
    struct s_1408d8490_32 *v1;
    struct s_1408d8490_33 *v2;
    uint32_t v3;

    v1 = (struct s_1408d8490_32 *)sub_1450bd950(a1);
    if (v1 != NULL) {
        v2 = (struct s_1408d8490_33 *)v1->f0x2148_64;
        if (v2 != NULL) {
            v3 = v2->f0x30750_32;
            return (*(uint32_u *)&g_14abbef40 - v3 < a2) & (v3 != 0);
        }
    }
    return 0;
}

int8_t sub_1408d84e0(uint32_t a1)
{
    struct s_1408d84e0_32 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_1408d84e0_32 *)sub_145069eb0(a1);
    v2 = v1 != NULL;
    if (v2) {
        if (v1->f0xd8_8 == 1) {
            v3 = (uint8_t)sub_140962c50(v1->f0xb0_64, v1->f0xde_8);
        } else {
            v3 = 0;
        }
    } else {
        v3 = __clobbered_rcx;
    }
    return v2 & v3;
}
