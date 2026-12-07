#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144930d00.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

void sub_144930d00(struct s_144dc9cb0_0 *a1, struct s_144930d00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144930d00_32 *v1;
    float v2;
    uint32_t local_c;

    v1 = (struct s_144930d00_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
        v2 = v1->f0x1038_f32;
        if (v2 >= 0.0f && 1.0f >= v2) {
            v1->f0x1038_32 = local_c;
        }
    }
    return;
}
