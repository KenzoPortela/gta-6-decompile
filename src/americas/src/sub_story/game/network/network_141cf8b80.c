#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cf8b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"

int64_t sub_141cf8b80(struct s_141cf8b80_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_141cf8b80_0 *v2, *v4;
    bool v3;
    int64_t v5, v6;

    v1 = a1->f0xf_8;
    v2 = (struct s_141cf8b80_0 *)a1->f0x0_64;
    v3 = v1 < 0;
    v4 = (struct s_141cf8b80_0 *)(v3 ? (uint64_t)a1 : (v2 != NULL ? (uint64_t)v2 : (uint64_t)&g_14678d1bb));
    v5 = v3 ? (uint64_t)((uint32_t)(uint8_t)v1 & 0x7f) : (uint64_t)a1->f0x8_16;
    while (v5 >= 1) {
        v6 = v5 - 1;
        if (*(uint8_t *)((void *)v4 + v5 - 1) == a2) {
            return v6;
        }
        v5 = v6;
    }
    return 0xffffffff;
}
