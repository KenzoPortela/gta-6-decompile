#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40ca0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/stats/stats_140dab070.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_14587b400.h"

struct s_142a40ca0_1 *class_146311690::vf95(struct s_142a40ca0_1 *a2, struct s_142a40ca0_2 *a3)
{
    struct class_146311690 *self = this;
    struct s_142a40ca0_32 *v1;
    uint128_t v2;
    struct s_142a40ca0_33 *v3;
    int32_t v4;
    void *v5;
    uint64_t v6;
    uint8_t local_108[212];

    sub_14230ba70(a2);
    v1 = (struct s_142a40ca0_32 *)sub_14587b610(self->f0x16c_32, ((void *)(self->f0x170_64)));
    if (v1 == NULL) {
        return a2;
    }
    sub_142a28970(v1, ((struct s_140001830_35 *)(local_108)));
    v2 = *(uint128_u *)local_108;
    a2->f0x10_64 = *(uint64_u *)&local_108[16];
    *(uint128_u *)a2 = v2;
    v3 = (struct s_142a40ca0_33 *)a2->f0x0_64;
    if (v3 == NULL || (v3->f0x134_32 == a3->f0x8_32 && (a3->f0x1c_8 & 4) == 0)) {
        return a2;
    }
    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 71))(v1, v3, local_108)   == 0) {
        return a2;
    }
    if ((void *)&self->f0x2a8_64 == local_108) {
        return a2;
    }
    v4 = *(uint32_u *)&local_108[208];
    v5 = ((char *)((void *)self)) + 696;
    self->f0x378_32 = v4;
    if (v4 == 0) {
        v6 = 0;
    } else {
        memcpy(v5, &local_108[16], (int64_t)v4 << 2);
        v6 = (int32_t)self->f0x378_32;
    }
    self->f0x2a8_64 = (uint64_t)v5;
    self->f0x2b0_64 = v6;
    return a2;
}
