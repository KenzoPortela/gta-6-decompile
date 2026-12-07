#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420f8240.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_1451e3290.h"

void sub_1420f8240(struct s_1420f8240_0 *a1)
{
    float v1;
    struct s_1420f8240_32 *v2;
    uint64_t v3;

    v1 = a1->f0xa74_f32;
    v2 = (struct s_1420f8240_32 *)a1->f0xa30_64;
    if (v2 == NULL) {
        v3 = 0xffffffffffffffff;
    } else {
        v3 = v2->f0x218_64;
    }
    sub_1451e3290(a1->f0x8_64, 7, (void *)a1 + 496, v3, a1, 300, 0xffffffff, 300, (uint32_t)-(int32_t)(0.05f < v1) & 0x3f800000);
    return;
}
