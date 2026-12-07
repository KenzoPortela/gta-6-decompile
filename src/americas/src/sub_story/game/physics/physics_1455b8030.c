#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000cc40.h"

int32_t sub_1455b8030(struct s_1455b8030_0 *a1)
{
    int32_t v1;
    void *v2;
    float v3, v4, v7, v8;
    uint64_t v5;
    uint32_t v6;

    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a1 + 16;
        v3 = 3.4028235e38f;
        v4 = 3.4028235e38f;
        v5 = 0;
        v6 = 0xffffffff;
        for (;;) {
            v7 = *(float_u *)(v2 + 4);
            if (__builtin_expect(!!(!(v3 > v7)), 0)) {
                if (v7 != v3) goto continue_b6;
                v8 = *(float_u *)v2;
                if (!(v4 > v8)) goto continue_b6;
                v4 = v8;
            } else {
                v4 = *(float_u *)v2;
            }
            v3 = v7;
            v6 = v5;
        continue_b6:
            v5 = v5 + 1;
            if ((uint64_t)v1 == v5) {
                return v6;
            }
            v2 = v2 + 32;
        }
    }
    return 0xffffffff;
}
