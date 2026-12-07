#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fb4f10.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"

void sub_141fb4f10(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)(g_147b999f0 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24);
    VCALL(v1, 5)(v1, 0);
    if (*(uint64_u *)(g_147b999f8 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24) != 0) {
        v2 = *(ptr_u *)(g_147b999f8 + (uint64_t)(uint32_t)sub_144e5ffe0() * 24);
        VCALL(v2, 2)(v2, 0); return;
    }
    return;
}
