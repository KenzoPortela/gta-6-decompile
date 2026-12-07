#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7de70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145049d20.h"

void *sub_144e7de70(void *a1)
{
    uint64_t v1;
    struct s_144dd9c90_0 *v2;
    struct s_144e7de70_32 *v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 352);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14504c120), 0)) {
        v2 = (struct s_144dd9c90_0 *)((fn_t)v1)(a1, sub_14504c120);
    } else {
        v2 = a1 + 304;
    }
    v3 = (struct s_144e7de70_32 *)sub_144dd9c90(v2, 0x6e24e5b7);
    if (v3 != NULL) {
        return (void *)v3->f0x10_64;
    }
    return NULL;
}
