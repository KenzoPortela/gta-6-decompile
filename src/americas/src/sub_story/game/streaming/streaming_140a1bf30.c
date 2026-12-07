#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1bf30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/task/ai_14069bb80.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/system/system_1409d2b10.h"
#include "americas/src/sub_story/game/network/network_140a1c070.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c120.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1c140.h"
#include "americas/src/sub_story/game/weapons/weapons_1439ad890.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_1453123c0.h"

int32_t sub_140a1bf30(struct s_140a1bf30_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v6, v7;
    uint64_t v2;
    void *v3, *v5, *v8;
    struct s_140a1bf30_32 *v4;

    if (a1->f0x2d_8 != 1) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x10_8 != 0) {
            return v1;
        }
        if ((uint8_t)sub_145312430(a1) == 0) {
            if (a1->f0x2a_8 == 1) {
                sub_1439af8c0(a1->f0x8_64);
            }
            a1->f0x2d_8 = 0;
            a1->f0x2a_8 = 0;
            v1 = 0;
        } else {
            v2 = a1->f0x8_64 & 0xfffffffffffffff0;
            v3 = (void *)(v2 + 156);
            v4 = (struct s_140a1bf30_32 *)sub_144e371c0(*(uint32_u *)v3);
            v5 = (void *)(v2 + 232);
            *(uint32_u *)v5 = *(uint32_u *)v5 & 0xfffe3fff;
            sub_140a1c070(a1, a1->f0x11_8);
            v6 = v4->f0x10_32;
            v7 = v6 | 0x48;
            v4->f0x10_32 = v7;
            if (v6 != v7) {
                sub_1409d2b10(v4, v6, v7);
            }
            v4->f0x14_32 = 0;
            v4->f0x62_8 = 0;
            v4->f0x63_8 = v4->f0x63_8 | 0x20;
            sub_14069be40(a1);
            if (a1->f0x2a_8 == 1) {
                sub_140a1c120(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 920), a1);
            }
            v8 = (void *)sub_144d9f7c0(*(uint32_u *)v3);
            if (v8 != NULL) {
                sub_140a1c050(v8);
            }
            sub_140a1c0c0(a1);
            if (a1->f0x2e_8 == 1) {
                sub_14069bc80(*(uint64_u *)&g_149099678, a1);
            }
        }
    }
    return v1;
}

void sub_140a1c050(void *a1)
{
    sub_140a1c060(a1 + 8144); return;
}

void sub_140a1c060(void *a1)
{
    sub_140a1c140(a1 + 6688); return;
}
