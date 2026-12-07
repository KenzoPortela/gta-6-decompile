#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c1050.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144560fc0.h"

int8_t sub_1457c1050(struct class_146630d80 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    struct s_144561220_1 *v4;

    v1 = a1->f0x18_64;
    v2 = a1->f0x28_64 + a3;
    if (__builtin_expect(!!(v2 <= v1), 1)) {
        return v2 <= v1;
    }
    v3 = (uint64_t)a1 + ((uint64_t)a2 << 4) + 64;
    v4 = *(ptr_u *)v3;
    if ((uint64_t)v4 == v3) {
        return v2 <= v1;
    }
    do {
        sub_144561220(a1, v4);
        v1 = a1->f0x18_64;
        v2 = a1->f0x28_64 + a3;
        if (v2 <= v1) {
            return v2 <= v1;
        }
        v4 = *(ptr_u *)v3;
    } while ((uint64_t)v4 != v3);
    return v2 <= v1;
}
