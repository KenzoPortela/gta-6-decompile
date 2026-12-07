#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c90530.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/streaming/streaming_140510ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

void sub_140c90530(struct s_140c90530_0 *a1)
{
    sub_140c90550(a1);
    (void)(atomic_xchg8((uint64_t)&a1->f0x678_8, 1));
    return;
}

void sub_140c90550(void *a1)
{
    struct s_140c90550_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_149974db0;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_144e7c6d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 336), v3, v2); return;
}
