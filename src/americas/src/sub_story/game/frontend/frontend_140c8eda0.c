#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8eda0.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_140c8ee50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c8eea0.h"
#include "americas/src/sub_story/game/peds/peds_140c8eef0.h"

uint64_t sub_140c8eda0(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_140c8ede0(a1 + 8, __noarg, __noarg, a4);
    sub_140c8ede0(a1 + 32, __noarg, __noarg, __noarg);
    sub_140c8ee10(a1 + 56, __noarg, __noarg, __noarg);
    return sub_140c8ee10(a1 + 80, __noarg, __noarg, __noarg);
}

void sub_140c8ede0(struct s_140c8ede0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t local_14;

    sub_140c8eef0(&local_14, a1->f0x0_32, __noarg, a4);
    a1->f0x10_32 = local_14;
    a1->f0x8_64 = sub_140c8eea0(a1->f0x4_32);
    return;
}

void *sub_140c8ee10(struct s_140c8ee10_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2;
    uint32_t local_14;

    v1 = a1->f0x0_32;
    if (v1 != 0x22667784) {
        sub_140c8eef0(&local_14, v1, __noarg, a4);
        a1->f0xc_32 = local_14;
    }
    v2 = (void *)sub_140c8ee50(a1->f0x4_32);
    a1->f0x10_64 = (uint64_t)v2;
    return v2;
}
