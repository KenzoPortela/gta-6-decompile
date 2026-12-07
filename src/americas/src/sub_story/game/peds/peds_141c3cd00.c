#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c3cd00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/peds/peds_141c3cee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"

int32_t sub_141c3cd00(struct s_141c3cd00_0 *a1, uint64_t a2)
{
    uint32_t v1, v9;
    struct s_1406b8d70_0 *v2;
    struct s_141c3cd00_32 *v3;
    struct s_141c3cd00_34 *v4;
    uint8_t v5, v6, v7;
    uint64_t v8, v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1406b8d70_0 *)sub_144fab120(v1);
    v3 = (struct s_141c3cd00_32 *)sub_140bb8540(v1);
    if (v2 == NULL) {
        if ((uint8_t)a2 != 0) {
            v3->f0x68_32 = 0;
        }
    } else {
        if ((uint8_t)a2 == 0) {
            v4 = (struct s_141c3cd00_34 *)sub_144d9f7c0(v1);
            if (v4 == NULL) {
                v5 = 0;
                goto L_b12;
            }
            v6 = 0;
        } else {
            v7 = *(uint8_t *)(sub_1406b8d70(v2) + 25);
            v6 = v7;
            v4 = (struct s_141c3cd00_34 *)sub_144d9f7c0(v1);
            if (v4 == NULL) {
                if (v7 == 0) {
                    v5 = 0;
                    goto L_b12;
                }
                if ((uint8_t)sub_144eadaa0(v2) != 0) {
                    v3->f0x68_32 = 2;
                    return sub_14044d8f0(a1->f0x9c_32);
                }
                v8 = 0;
                goto L_b18;
            }
        }
        v9 = v4->f0x14_32;
        if ((uint8_t)sub_144eada70(v9, v4->f0x40_8, 4) == 0) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eada80)(v4, 4, 4)   == 0 && v4->f0x16f0_32 != 0xb283e4e4) {
                if (v6 == 0) {
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f14c70)(v9, 3, 4)   != 0) {
                        v5 = 1;
                        goto L_b12;
                    }
                    v5 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406d3bd0)(v4->f0x18_32, 3, 4);
                    goto L_b12;
                }
                if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144eadaa0)(v2, 4, 4)   != 0) {
                    v3->f0x68_32 = 2;
                    return sub_14044d8f0(a1->f0x9c_32);
                }
                v10 = sub_144f14c70(v9, 3);
                if ((uint8_t)v10 != 0) {
                    v8 = (v10 & 0xffffffffffffff00) | 1;
                    goto L_b18;
                }
                v8 = sub_1406d3bd0(v4->f0x18_32, 3);
                goto L_b18;
            }
        }
        if (v6 == 0) {
            v3->f0x68_32 = 6;
        } else {
            v3->f0x68_32 = 1;
        }
    }
    return sub_14044d8f0(a1->f0x9c_32);
L_b12:
    if ((uint8_t)sub_141c3cee0(v1, v5) != 0) {
        v3->f0x68_32 = 8;
        return sub_14044d8f0(a1->f0x9c_32);
    }
    v3->f0x68_32 = 7;
    return sub_14044d8f0(a1->f0x9c_32);
L_b18:
    if ((uint8_t)sub_141c3cee0(v1, (uint8_t)v8) != 0) {
        v3->f0x68_32 = 8;
        return sub_14044d8f0(a1->f0x9c_32);
    }
    if ((uint8_t)sub_144fb8930(v2) != 0) {
        v3->f0x68_32 = 7;
        return sub_14044d8f0(a1->f0x9c_32);
    }
    v3->f0x68_32 = 3;
    return sub_14044d8f0(a1->f0x9c_32);
}
