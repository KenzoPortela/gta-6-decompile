#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec0f60.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"

uint64_t sub_145ec0f60(struct s_145ec0f60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        return (uint64_t)(a2 != 0) * 5;
    }
    v1 = a1->f0x214_32 - 1;
    if (v1 > 5) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14631fc84 + ((uint64_t)v1 << 2));
    }
    return v2;
}
