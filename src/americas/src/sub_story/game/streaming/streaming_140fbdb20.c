#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbdb20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void sub_140fbdb20(struct s_144ea3f30_0 *a1, struct s_140fbdb20_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140fbdb60_0 *v1;
    uint64_t local_10;

    v1 = (struct s_140fbdb60_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144ea3ed0(a1, a3, a5, &local_10) != 0) {
            sub_140fbdb60(v1, local_10); return;
        }
    }
    return;
}

void sub_140fbdb60(struct s_140fbdb60_0 *a1, struct s_140fbdb60_1 *a2)
{
    struct s_140fbdb60_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140fbdb60_1 *)a1->f0x58_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x30_32, 1);
        v1 = (struct s_140fbdb60_1 *)a1->f0x58_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    a1->f0x58_64 = (uint64_t)a2;
    return;
}
