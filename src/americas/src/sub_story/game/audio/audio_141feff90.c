#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141feff90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_141feff90(uint32_t a1)
{
    struct s_141feff90_32 *v1;
    uint64_t v2, v6;
    struct s_141feff90_33 *v3;
    uint8_t v4;
    void *v5;
    struct s_141feff90_34 *v7;
    uint32_t v8;

    v1 = (struct s_141feff90_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_64;
    v3 = (struct s_141feff90_33 *)sub_144db62a0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x83d_8;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v1 + 64;
    v6 = 0;
    do {
        v7 = (struct s_141feff90_34 *)sub_145305110(v2, (uint32_t)v6);
        if (v7 == NULL || (v7->f0x30_8 & 0x10) == 0) goto continue_141feffdc;
        if (sub_144db6390(v5, (uint32_t)v6) != 0) {
            return (v6 & 0xffffffffffffff00) | 1;
        }
    continue_141feffdc:
        v8 = (uint32_t)v6 + 1;
        v6 = v8;
    } while (v4 != v8);
    return 0;
}
