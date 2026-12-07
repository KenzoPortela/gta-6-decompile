#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140575630.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int8_t sub_140575630(struct s_140575630_0 *a1)
{
    int32_t v1, v3, v6;
    int64_t v2, v7;
    void *v4, *v9;
    uint64_t v5, v8;

    v1 = a1->f0xac_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 64);
            if (v4 == NULL) goto continue_b5;
            v5 = VCALL(v4, 9)(v4);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            v3 = a1->f0xac_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0xa8_32;
    if (__builtin_expect(!!(v6 < 1), 1)) {
        return 0;
    }
    v7 = 0;
    v8 = (uint32_t)v6;
    for (;;) {
        v9 = *(ptr_u *)((void *)a1 + (v7 << 3) + 8);
        if (v9 == NULL) goto continue_b11;
        v5 = VCALL(v9, 9)(v9, v8);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v8 = a1->f0xa8_32;
    continue_b11:
        v7 = v7 + 1;
        if (v7 >= (int32_t)v8) {
            return 0;
        }
    }
}
