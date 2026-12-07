#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a4f0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"

void sub_14120a4f0(struct s_14120a4f0_0 *a1, struct s_14120a4f0_1 *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_1c;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        if (__builtin_expect(!!(a1->f0x40_32 != 0), 0)) {
            a1->f0x40_32 = 0;
        }
        if (a1->f0x58_8 != 255) {
            a1->f0x58_8 = 255;
        }
    } else {
        sub_14120a580(&local_1c, a2);
        v1 = a2->f0x4f0_32;
        v2 = 255;
        if (v1 >= 1) {
            v3 = (void *)a2 - 192;
            v4 = 0;
            do {
                v3 = v3 + 208;
                if (v3 == a3) {
                    v2 = v4;
                    goto L_b6;
                }
                v4 = v4 + 1;
            } while ((uint32_t)v1 != v4);
        }
    L_b6:
        v5 = local_1c;
        if (a1->f0x40_32 != v5) {
            a1->f0x40_32 = v5;
        }
        if (a1->f0x58_8 != v2) {
            a1->f0x58_8 = v2;
        }
    }
    return;
}
