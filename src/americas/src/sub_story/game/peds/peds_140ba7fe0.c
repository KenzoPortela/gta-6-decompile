#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba7fe0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/network/network_140bc6410.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"

void *sub_140ba7fe0(struct s_140ba7fe0_0 *a1)
{
    uint64_t v1, v2, v5;
    uint32_t v3, v4;
    void *v6;

    v1 = a1->f0x10_64;
    v2 = sub_140ba8030(v1);
    v3 = *(uint32_u *)v2;
    if (__builtin_expect(!!((v3 & 0x1fffffff) == 0), 0)) {
        v2 = sub_140bc6410(v1);
        v4 = *(uint32_u *)v2;
        if ((v4 & 0x1fffffff) == 0) {
            return NULL;
        }
        v5 = v4;
    } else {
        v5 = v3;
    }
    v6 = (void *)((uint8_t)sub_144e3ee00(v5) != 0 ? v2 : 0);
    return v6;
}

void *sub_140ba8030(void *a1)
{
    return a1 + 76;
}
