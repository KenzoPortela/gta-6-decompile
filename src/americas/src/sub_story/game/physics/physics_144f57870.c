#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"

void *sub_144f57870(uint64_t a1)
{
    struct s_144f57870_32 *v1;
    uint32_t v2, v3;

    if ((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) != 0) {
        v1 = *(ptr_u *)&g_149e576c8;
        v2 = (int16_t)a1;
        if (v1->f0xc_32 > v2) {
            v3 = v2 & 0xffffff;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2)) & v1->f0x30_32) == 0) {
                return (void *)(v3 * v1->f0x8_32 + v1->f0x0_64);
            }
        }
    }
    return NULL;
}
