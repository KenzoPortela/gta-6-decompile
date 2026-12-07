#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d82150.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2880.h"
#include "americas/src/sub_story/game/audio/audio_140d82230.h"
#include "americas/src/sub_story/game/audio/audio_140d82250.h"

int32_t sub_140d82150(struct s_140d82150_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v3;
    uint32_t v2;
    uint128_t local_b0;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a7;
    v3 = sub_140d82230(a1->f0x48_32, a1->f0x70_32, a4);
    local_68 = 0;
    local_88 = *(uint128_u *)((void *)a1 + 200);
    sub_140cb3e20(&local_88, &local_68);
    local_78 = *(uint128_t *)a3;
    local_b0 = v1;
    return sub_140d82250(a2, &local_78, 0.0f, a4, (uint32_t)v3, __unset(stack_30), __unset(stack_38), &local_68, v2);
}
