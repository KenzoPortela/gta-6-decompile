#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990190.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140731730.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"

void sub_144990190(struct class_1462e6510 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3;
    struct s_144990190_33 *v4;
    uint64_t v5;
    struct s_144990190_34 *v6;
    uint32_t v7, v8;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a8;
    *(uint32_u *)a6 = 0xadd23fff;
    v4 = *(ptr_u *)(sub_144d9f7c0(a1->f0x9c_32) + 7856);
    if (v4 != NULL && v4->f0x68_64 != 0) {
        v5 = sub_140731730(a2);
        v6 = (struct s_144990190_34 *)sub_1452b3770(v4, 0, (uint32_t)v5, 1);
        if (v6 == NULL) {
            *(uint32_u *)a3 = 2;
            *(uint32_u *)a4 = 0x9746f072;
            *(uint32_u *)v3 = 0xeeaf6dab;
            *(uint32_u *)v2 = 0xa33a1bcf;
        } else {
            v7 = v6->f0x18_32;
            *(uint32_u *)a3 = v7 == 2 ? v7 : (uint32_t)(v7 == 1);
            *(uint32_u *)a4 = v6->f0x20_32;
            v8 = *(uint32_u *)a3;
            *(uint32_u *)v3 = v8 == 0 ? v8 : 0xeeaf6dab;
            *(uint32_u *)v2 = v6->f0x1c_32;
            *(uint32_u *)v1 = v6->f0x24_32;
        }
    }
    return;
}
