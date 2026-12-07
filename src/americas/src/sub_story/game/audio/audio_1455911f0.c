#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455911f0.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"

uint64_t sub_1455911f0(struct s_1455911f0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1455911f0_32 *v1;
    struct s_140087040_2 *v2;
    uint64_t v3, v5;
    struct s_140087040_2 *v4;

    v1 = (struct s_1455911f0_32 *)a5;
    v2 = (struct s_140087040_2 *)v1->f0x10_64;
    v3 = *(uint64_u *)(a1->f0x0_64 + 568);
    if (v3 != (uint64_t)sub_140087040) {
        ((fn_t)v3)(a1, a3, v2);
    } else {
        sub_140087040(a1, a3, v2);
    }
    v4 = (struct s_140087040_2 *)v1->f0x18_64;
    v5 = *(uint64_u *)(a1->f0x0_64 + 568);
    if (v5 != (uint64_t)sub_140087040) {
        return ((fn_t)v5)(a1, a4, v4);
    }
    return sub_140087040(a1, a4, v4);
}
