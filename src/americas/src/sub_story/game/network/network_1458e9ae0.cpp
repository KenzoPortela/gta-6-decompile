#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458e9ae0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"
#include "americas/src/sub_story/game/network/network_141c02680.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/network/network_1458e9bf0.h"

uint64_t class_1461a81b0::vf42()
{
    struct s_1458e9b60_0 *v1;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_140591260(((struct s_14050c330_0 *)(this)), ((struct s_140007b80_0 *)(local_28)));
    class_1461a81b0__vf4_off464(((char *)((void *)this)) + 464, ((struct s_140008a30_3 *)(&local_40)));
    v1 = (struct s_1458e9b60_0 *)sub_1458e9b40();
    local_38 = local_40;
    return sub_1458e9b60(v1, ((uint64_t)(local_28)), &local_38);
}

uint64_t sub_1458e9b40(void)
{
    sub_144ec8b40();
    return ((uint64_t)(sub_141c02680()));
}

uint64_t sub_1458e9b60(struct s_1458e9b60_0 *a1, uint64_t a2, void *a3)
{
    a1->f0xd0_64 = *(uint64_u *)a3;
    VCALL(a1, 17)(a1);
    return sub_1458e9bf0(a1);
}

struct s_1458e9b90_1 *class_1461a81b0__vf4_off464(void *a1, struct s_1458e9b90_1 *a2)
{
    void *v1;
    float v2;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = 0;
    local_20 = 0;
    v1 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(((char *)(a1)) - 464)));
    VCALL(v1, 6)(v1, &local_1c, &local_20);
    v2 = (float)(int64_t)(uint64_t)local_20;
    a2->f0x0_f32 = (float)(int64_t)(uint64_t)local_1c;
    a2->f0x4_f32 = v2;
    return a2;
}
