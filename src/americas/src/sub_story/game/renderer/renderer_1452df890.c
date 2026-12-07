#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df890.h"
#include "americas/src/sub_story/game/system/system_140b02730.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

struct s_1452df890_16 *sub_1452df890(uint32_t a1, void *a2)
{
    struct s_1452df890_16 *v1;
    uint64_t v2;

    v1 = (struct s_1452df890_16 *)sub_144d9fa60(a1);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return v1;
    }
    v2 = *(uint64_u *)(v1->f0x0_64 + 96);
    if (v2 != (uint64_t)class_14651e490__vf12) {
        return ((fn_t)v2)(v1, a2);
    }
    if ((v1->f0x216_8 & 8) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 32);
        return v1;
    }
    *(uint128_t *)a2 = 0;
    return v1;
}
