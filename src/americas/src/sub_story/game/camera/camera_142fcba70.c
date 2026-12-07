#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcba70.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"

int32_t sub_142fcba70(struct class_1463b0070 *a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x138_8 & 8) != 0) {
        v2 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
        if (v2 != NULL) {
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 119))(v2, a2, a3)   == 1), 1)) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
