#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e106a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"

int32_t sub_140e106a0(struct s_140e106a0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;
    struct s_140e106a0_32 *v5;

    if (__builtin_expect(!!(a1->f0x110_16 != 0), 1)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)((void *)a1 + (v1 << 2) + 8);
            v4 = (void *)(a1->f0x0_64 + v3);
            v5 = (struct s_140e106a0_32 *)VCALL(v4, 17)(v4, v3);
            v1 = v1 + 1;
            v2 = v2 + ((v5->f0x4_32 + 15) & 0xfffffff0);
            if (v1 >= a1->f0x110_16) {
                return v2;
            }
        }
    }
    return 0;
}
