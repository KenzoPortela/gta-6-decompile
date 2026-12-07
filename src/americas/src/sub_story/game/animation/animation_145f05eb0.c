#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f05eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/peds/peds_140fbb4a0.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"

void *sub_145f05eb0(struct class_1465b8590 *a1, uint32_t a2, uint32_t a3)
{
    struct s_145f05eb0_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return (void *)(a1->f0xc0_64 + 184);
    }
    if (a3 != 0) {
        v1 = *(ptr_u *)&g_14ab5d090;
        v2 = sub_140fbb4a0(v1->f0x4_32, v1->f0x8_64, a2, a3);
        if (v2 != 0) {
            if ((uint8_t)sub_144228900(v2) != 0) {
                return (void *)v2;
            }
        }
    }
    return (void *)(a1->f0xc0_64 + 184);
}
