#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cc560.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"

uint64_t sub_1451cc560(struct s_1451cc560_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x18_64;
    do {
        v2 = ((uint64_t)a1->f0x14_32 << 3) + a1->f0x18_64;
        if ((uint64_t)v1 == v2) break;
        v2 = sub_1451cc5a0(a2, *(uint64_u *)v1);
        v1 = v1 + 8;
    } while ((uint32_t)v2 != 1);
    return v2;
}

uint64_t sub_1451cc5a0(uint64_t a1, struct s_1451cc5a0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = (int64_t)v1 * 24 - 24;
        v3 = v1;
        for (;;) {
            v4 = a2->f0x8_64 + v2;
            v5 = *(ptr_u *)v4;
            v6 = VCALL(v5, 12)(v5, a1, v4 + 8);
            if (v3 < 2) {
                return v6;
            }
            if ((uint32_t)v6 != 0) {
                return v6;
            }
            v2 = v2 - 24;
            v3 = v3 - 1;
        }
    }
    return 0;
}
