#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t sub_140676ab0(struct s_140676ab0_0 *a1, struct s_140676ab0_1 *a2)
{
    uint8_t v1, v4, v10;
    uint64_t v2, v6, v9;
    struct s_140676ab0_32 *v3;
    struct s_140676ab0_33 *v5;
    void *v7;
    struct s_140676ab0_34 *v8;
    uint32_t v11, v12;

    v1 = a1->f0x98_8;
    if (v1 != 2) {
        return v1;
    }
    if ((a1->f0x28_8 & 2) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 24))(a1)   == 0) {
            return 0;
        }
    }
    v2 = VCALL(a1, 110)(a1);
    if (a2 == NULL || (uint8_t)v2 == 0) {
        return 0;
    }
    v3 = (struct s_140676ab0_32 *)VCALL(a1, 57)(a1);
    if (v3 == NULL) {
        v4 = 0;
    } else if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
        v5 = (struct s_140676ab0_33 *)sub_144f20050(a2->f0x9c_32);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = sub_140e34630(v5, v3);
            v7 = (void *)(v5->f0x8_64 & 0xfffffffffffffff0);
            v8 = (struct s_140676ab0_34 *)sub_14067d720(v7, v3, v6, 0);
            if (v8 != NULL) {
                v9 = sub_145225720(v7, v3->f0x30_8, v3->f0x9c_32, v8);
                if ((uint8_t)v9 != 0) {
                    v10 = v8->f0x104_8;
                    v4 = v10;
                    if (((v10 == 2) | (v8->f0xfc_32 != 0)) != 0) {
                        return v4;
                    }
                    v8->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                    return v4;
                }
            }
            v11 = atomic_add32((uint64_t)&g_14a952bc8, 1);
            if (v11 > 255) {
                v12 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
            } else {
                sub_14037cfd0(g_14a952bd0 + ((uint64_t)v11 << 5), v7, v3, v6);
            }
            v4 = 2;
        }
    } else {
        v4 = 0;
    }
    return v4;
}
