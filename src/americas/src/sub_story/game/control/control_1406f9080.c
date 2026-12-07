#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f9080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"

int32_t sub_1406f9080(struct s_1406f9080_0 *a1)
{
    uint32_t v1, v6, v7, v8, v9;
    struct s_1406f9080_32 *v2;
    uint64_t v3, v4, v5;
    void *v10, *v11;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)&g_1499fc910;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)((void *)a1 + v4 + 52);
            if (v6 == 0x1ffff) goto continue_b8;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((v6 ^ v8) > 0x1ffff) goto continue_b8;
            v9 = v2->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b8;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) goto continue_b8;
            v11 = v10 + v7 * v2->f0x8_32;
            if ((uint8_t)sub_1406f9130(*(uint64_u *)(v11 + 5112)) == 0) {
                v5 = (v5 & 0xffffffffffffff00) | (*(uint8_t *)(v11 + 5148) ^ 1);
            }
        continue_b8:
            v4 = v4 + 4;
            if (v3 == v4) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_1406f9130(struct s_1406f9130_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1 != NULL) {
        if (a1->f0x20_32 != -1 || a1->f0x1c_32 != -1) {
            v1 = 0;
        }
    }
    return v1;
}
