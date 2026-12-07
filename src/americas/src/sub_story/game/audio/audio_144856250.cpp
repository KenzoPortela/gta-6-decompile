#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144856250.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_1407aedb0.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

struct s_144856250_16 *sub_144856250(struct s_144856250_0 *a1)
{
    uint64_t rdx;
    uint128_t xmm2;
    struct s_144856250_16 *v1;
    float v2, v3;

    ((struct class_146682670 *)((struct class_146682670 *)a1))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    v1 = (struct s_144856250_16 *)a1->f0xe0_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x25_f32;
    if (v2 >= 0.0f) {
        v3 = as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(a1))));
        if (1.0f > v3 || a1->f0xec_8 == 0) {
            a1->f0xe8_f32 = v3 * v2;
            a1->f0xec_8 = v3 >= 1.0f;
        }
    }
    return v1;
}
