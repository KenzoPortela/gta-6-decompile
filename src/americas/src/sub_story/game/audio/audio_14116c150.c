#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116c150.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

uint64_t sub_14116c150(struct s_14116c150_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_14116c1c0(a1, a2);
    if ((uint8_t)v1 != 0) {
        v2 = a2 >> 24;
        v3 = (void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + ((uint64_t)((a2 >> 16) & 0xff) << 3)) + 8) + (v2 * 9 + v2 * 18 + v2));
        v1 = sub_144eae890(*(uint32_u *)(v3 + 4));
        if (__builtin_expect(!!(v1 != 0 && *(uint8_t *)(v3 + 24) == 3), 1)) {
            return sub_14025f410(v3, 1);
        }
    }
    return v1;
}

int8_t sub_14116c1c0(struct s_14116c1c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_14116c1c0_32 *v2;

    if (a1->f0xb8_16 == (uint16_t)a2) {
        v1 = (a2 >> 16) & 0xff;
        if (v1 < a1->f0x8_16) {
            v2 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
            if (__builtin_expect(!!(a2 >> 24 < v2->f0x10_16), 1)) {
                return 1;
            }
        }
    }
    return 0;
}
