#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440c76f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_14225ca60.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"

uint64_t sub_1440c76f0(struct s_1440c76f0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint64_t local_10;

    v1 = sub_1440c7740(&local_10, a1->f0x0_32, a1->f0x8_64, a1->f0x10_32);
    v2 = (void *)local_10;
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        return v1;
    }
    sub_144ec8b40();
    return sub_14225ca60(sub_1401268f0(), v2);
}

int8_t sub_1440c7740(void *a1, uint32_t a2, struct s_1440c7740_2 *a3, uint32_t a4)
{
    uint64_t v1;

    *(uint64_u *)a1 = 0;
    if (a2 == 1) {
        v1 = sub_1440c7780(a3->f0x9c_32, a4);
        *(uint64_u *)a1 = v1;
        if (v1 != 0) {
            return *(uint8_t *)v1 != 0;
        }
    }
    return 0;
}

void *sub_1440c7780(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint8_t local_30[16];
    uint8_t local_20[16];

    if ((uint8_t)sub_144ed25d0(a1) == 0) {
        if (a2 == 0) {
            sub_14059ee90(0xd9fb9cf5, 0);
            return NULL;
        }
        sub_14059ed00(local_50, a2);
        v1 = 0x73e73269;
        v2 = 1;
        v3 = (uint64_t)local_50;
    } else {
        if (a2 != 0) {
            sub_14059ed00(local_20, a2);
            sub_14059ed00(local_30, 0x9bcb8350);
            v4 = (void *)sub_14059ee90(0x1e43ba34, 2, local_30, local_20);
            return v4;
        }
        sub_14059ed00(local_40, 0x9bcb8350);
        v1 = 0x9674cd98;
        v2 = 1;
        v3 = (uint64_t)local_40;
    }
    v4 = (void *)sub_14059ee90(v1, v2, v3);
    return v4;
}
