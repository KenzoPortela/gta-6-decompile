#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b971d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_141daba20.h"
#include "americas/src/sub_story/game/peds/peds_142779020.h"
#include "americas/src/sub_story/game/peds/peds_142779090.h"
#include "americas/src/sub_story/game/system/system_142779200.h"
#include "americas/src/sub_story/game/audio/audio_144eace20.h"

void sub_145b971d0(struct s_145b971d0_0 *a1)
{
    uint64_t v1, v3, v9, v13;
    void *v2, *v4, *v5, *v6, *v8, *v10, *v12;
    uint32_t v7, v11;
    v256_t v14;
    uint64_t local_60;

    memset(&g_1478a9c10, 0, 7664);
    *(ptr_u *)g_1478a9c08 = (void *)&g_1478a9c10;
    *(uint64_u *)&g_1478a9c00 = 0x2f0000002f;
    *(ptr_u *)&g_1478a9d90 = (void *)&g_1478a9d98;
    *(uint32_u *)&g_1478a9d88 = 47;
    sub_141daba20(&g_1478a9d88);
    *(uint8_t *)&g_1478aa09c = 0;
    *(uint8_t *)g_1478aa098 = 0;
    *(uint128_u *)&g_1478aa088 = 0;
    *(uint64_u *)&g_1478aa0d0 = 0;
    *(uint64_u *)g_1478aa0d7 = 0;
    *(ptr_u *)&g_1478aa108 = (void *)&g_1478aa110;
    *(uint64_u *)&g_1478aa100 = 0x2f0000002f;
    *(ptr_u *)&g_1478aa290 = (void *)&g_1478aa298;
    *(uint64_u *)&g_1478aa288 = 47;
    sub_141daba20(&g_1478aa288);
    *(uint8_t *)&g_1478aa59c = 0;
    *(uint128_u *)&g_1478aa588 = 0;
    *(uint8_t *)&g_1478aa598 = 0;
    *(uint64_u *)&g_1478aa5d0 = 0;
    *(uint64_u *)&g_1478aa5d7 = 0;
    *(ptr_u *)&g_1478aa608 = (void *)&g_1478aa610;
    *(uint64_u *)&g_1478aa600 = 0x2f0000002f;
    *(ptr_u *)&g_1478aa790 = (void *)&g_1478aa798;
    *(uint64_u *)&g_1478aa788 = 47;
    sub_141daba20(&g_1478aa788);
    *(uint8_t *)&g_1478aaa9c = 0;
    *(uint128_u *)&g_1478aaa88 = 0;
    *(uint8_t *)&g_1478aaa98 = 0;
    *(uint64_u *)&g_1478aaad0 = 0;
    *(uint64_u *)&g_1478aaad7 = 0;
    *(ptr_u *)&g_1478aab08 = (void *)&g_1478aab10;
    *(uint64_u *)&g_1478aab00 = 0x2f0000002f;
    *(ptr_u *)&g_1478aac90 = (void *)&g_1478aac98;
    *(uint64_u *)&g_1478aac88 = 47;
    sub_141daba20(&g_1478aac88);
    *(uint8_t *)&g_1478aaf9c = 0;
    *(uint128_u *)&g_1478aaf88 = 0;
    *(uint8_t *)&g_1478aaf98 = 0;
    *(uint64_u *)&g_1478aafd0 = 0;
    *(uint64_u *)&g_1478aafd7 = 0;
    *(ptr_u *)&g_1478ab008 = (void *)&g_1478ab010;
    *(uint64_u *)&g_1478ab000 = 0x2f0000002f;
    *(ptr_u *)&g_1478ab190 = (void *)&g_1478ab198;
    *(uint64_u *)&g_1478ab188 = 47;
    sub_141daba20(&g_1478ab188);
    *(uint8_t *)&g_1478ab49c = 0;
    *(uint128_u *)&g_1478ab488 = 0;
    *(uint8_t *)&g_1478ab498 = 0;
    *(uint64_u *)&g_1478ab4d0 = 0;
    *(uint64_u *)&g_1478ab4d7 = 0;
    *(ptr_u *)&g_1478ab508 = (void *)&g_1478ab510;
    *(uint64_u *)&g_1478ab500 = 0x2f0000002f;
    *(ptr_u *)&g_1478ab690 = (void *)&g_1478ab698;
    *(uint64_u *)&g_1478ab688 = 47;
    sub_141daba20(&g_1478ab688);
    *(uint8_t *)&g_1478ab99c = 0;
    *(uint128_u *)&g_1478ab988 = 0;
    *(uint8_t *)&g_1478ab998 = 0;
    *(uint64_u *)&g_1478ab9d0 = 0;
    *(uint64_u *)&g_1478ab9d7 = 0;
    v1 = a1->f0x0_64;
    if (a1->f0x8_64 == v1) {
        return;
    }
    v2 = NULL;
    v3 = 0;
    for (;;) {
        v4 = v2 + v1;
        v5 = (void *)&g_1478a9c00 + (uint64_t)v2;
        if (v1 == (uint64_t)&g_1478a9c00) {
            sub_142779090((void *)&g_1478a9d88 + (uint64_t)v2, v4 + 392);
        } else {
            v6 = (void *)g_1478a9c04 + (uint64_t)v2;
            *(uint32_u *)v6 = 0;
            v7 = *(uint32_u *)(v4 + 4);
            if (v7 != 0) {
                v8 = *(ptr_u *)(v4 + 8);
                v9 = (uint64_t)v7 << 3;
                local_60 = (uint64_t)v8;
                sub_142779020(v5, v7);
                memcpy(*(uint64_u *)(g_1478a9c08 + (uint64_t)v2), v8, v9);
                *(uint32_u *)v6 = v7;
            }
            sub_142779090((void *)&g_1478a9d88 + (uint64_t)v2, v4 + 392);
            v10 = (void *)g_1478aa08c + (uint64_t)v2;
            *(uint32_u *)v10 = 0;
            v11 = *(uint32_u *)(v4 + 1164);
            if (v11 != 0) {
                v12 = *(ptr_u *)(v4 + 1168);
                v13 = (uint64_t)v11 << 4;
                local_60 = (uint64_t)v12;
                sub_142779200((void *)&g_1478aa088 + (uint64_t)v2, v11);
                memcpy(*(uint64_u *)(g_1478aa090 + (uint64_t)v2), v12, v13);
                *(uint32_u *)v10 = v11;
            }
        }
        v3 = v3 + 1;
        *(uint64_u *)(g_1478aa0d7 + (uint64_t)v2) = *(uint64_u *)(v4 + 1239);
        v14 = *(v256_u *)(v4 + 1176);
        *(v256_u *)(g_1478aa0b8 + (uint64_t)v2) = *(v256_u *)(v4 + 1208);
        *(v256_u *)(g_1478aa098 + (uint64_t)v2) = v14;
        v2 = v2 + 1280;
        if ((uint64_t)(((int64_t)(a1->f0x8_64 - a1->f0x0_64) >> 8) * -3689348814741910323) <= v3) break;
    }
    return;
}
