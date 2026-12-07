#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f73f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"

void sub_1400f73f0(struct s_1400f73f0_0 *a1, void *a2)
{
    struct s_1400f73f0_33 *v1;

    *(uint32_u *)a2 = 0x3fffff;
    if (__builtin_expect(!!((a1->f0x10_8 & 0x40) != 0), 0)) {
        v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a1->f0x2c_32 << 3));
        if (v1->f0x18_16 != 0) {
            sub_144f52410(v1->f0x10_64, a2, 0); return;
        }
    } else if (a1->f0x20_32 == 1) {
        *(uint32_u *)a2 = a1->f0x30_32;
    }
    return;
}
