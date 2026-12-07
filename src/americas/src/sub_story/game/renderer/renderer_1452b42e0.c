#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b42e0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9b80.h"
#include "americas/src/sub_story/game/system/system_1404aa040.h"
#include "americas/src/sub_story/game/system/system_1404aa530.h"

void sub_1452b42e0(struct s_1452b42e0_0 *a1, uint64_t a2, struct s_1404a9b80_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6;
    struct class_1466d17a0 *v5;

    v1 = ~a1->f0x1b0_32 & a1->f0x180_32 & 0x38000000;
    if (v1 == 0) {
        return;
    }
    v2 = ctz64((uint64_t)v1);
    v3 = v1;
    do {
        v4 = a1->f0x180_64;
        v5 = *(ptr_u *)(a1->f0x188_64 + (popcnt64((uint8_t)v2 > 63 ? v4 : v4 & (shl64(1, (uint8_t)v2) - 1)) << 3));
        v6 = (uint64_t)v5->vt->vf15;
        if (__builtin_expect(!!(v6 != (uint64_t)class_1466d1840__vf15), 0)) {
            if (v6 != (uint64_t)class_1466d18e0__vf15) {
                if (v6 != (uint64_t)class_1466d17a0__vf15) {
                    ((fn_t)v6)(v5, a2, a3);
                } else {
                    class_1466d17a0__vf15(v5, a2, a3);
                }
            } else {
                class_1466d18e0__vf15((struct class_1466d18e0 *)v5, a2, a3);
            }
        } else {
            class_1466d1840__vf15((struct class_1466d1840 *)v5, a2, a3);
        }
        v3 = v3 & ~((uint64_t)1 << (v2 & 0x3f));
        v2 = ctz64(v3);
    } while (v3 != 0);
    return;
}
