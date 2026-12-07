#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"

int32_t sub_145546f50(struct s_145546f50_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x8_32;
    if ((int32_t)v1 < 1) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)(v2 + v3) >> 1;
        if (__builtin_expect(!!(v1 <= v4), 0)) {
            if (a2 == 0) break;
        } else {
            v5 = *(uint32_u *)((void *)a1 + ((uint64_t)v4 << 3) + 12);
            if (v5 >= a2) {
                if (v5 <= a2) break;
                v2 = v4 - 1;
                goto continue_b8;
            }
        }
        v3 = v4 + 1;
    continue_b8:
        if ((int32_t)v3 > (int32_t)v2) {
            return 0xffffffff;
        }
    }
    return v4;
}
