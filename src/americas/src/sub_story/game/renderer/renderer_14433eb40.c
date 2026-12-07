#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14433eb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"

int8_t sub_14433eb40(struct s_14433eb80_0 *a1)
{
    uint8_t local_5[1];
    uint8_t local_4[1];
    uint8_t local_3[1];
    uint8_t local_2[1];
    uint8_t local_1[1];

    return sub_14433eb80(a1, local_1, local_2, local_3, local_4, local_5);
}

int8_t sub_14433eb80(struct s_14433eb80_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v1 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 0;
    if (a1->f0x30_8 != 4) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        v3 = 0;
    } else {
        *(uint8_t *)a2 = 1;
        *(uint8_t *)a3 = (uint8_t)sub_144e8f2f0(a1, &g_149a9f760);
        *(uint8_t *)v1 = (uint8_t)sub_1450ed730(a1->f0x9c_32);
        *(uint8_t *)a4 = (uint8_t)sub_144e8f2f0(a1, &g_149a9f780);
        v4 = sub_144f399e0(a1->f0x9c_32);
        *(uint8_t *)v2 = v4;
        v3 = 1;
        if (*(uint8_t *)a3 == 0 && *(uint8_t *)v1 == 0) {
            v3 = (uint8_t)v4 | *(uint8_t *)a4;
        }
    }
    return v3;
}
