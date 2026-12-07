#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f3e0.h"

void *sub_1452fb8a0(uint32_t a1, uint8_t a2)
{
    struct s_1452fb8a0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v7;
    uint64_t v6, v8;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        return NULL;
    }
    v5 = (void *)v1->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = v2 * v1->f0x8_32;
    v7 = v5 + v6;
    if (a2 != 0) {
        return v7;
    }
    v8 = *(uint64_u *)(*(uint64_u *)v7 + 128);
    if (v8 != (uint64_t)class_146399310__vf16) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(v7, v8, v6, v1)   == 0) {
            return v7;
        }
    } else if ((*(uint8_t *)(v7 + 0xb244) & 2) == 0) {
        return v7;
    }
    return NULL;
}
