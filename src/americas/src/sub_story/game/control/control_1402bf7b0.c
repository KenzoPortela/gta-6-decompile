#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int8_t sub_1402bf7b0(void *a1, struct s_1402bf7b0_1 *a2, uint8_t a3)
{
    struct s_1402bf7b0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v7;
    struct s_1402bf7b0_33 *v6;
    int64_t v8;
    struct s_1402bf7b0_35 *v9;
    struct s_1402bf7b0_34 *v10;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 ^ 1) << 3));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_64;
    v3 = a2->f0x1c_32 & v2;
    v4 = (void *)v1 + (uint64_t)v3 * 24;
    v5 = v4 + 16;
    if (*(uint64_u *)v5 == -2) {
        return 0;
    }
    v6 = *(ptr_u *)(v4 + 24);
    if ((v6->f0x1c_32 & v2) != v3) {
        return 0;
    }
    v7 = (void *)v1 + 16;
    if ((void *)v6 != a2) {
        do {
            v8 = *(uint64_u *)v5;
            if (v8 == -1) {
                return 0;
            }
            v5 = v7 + v8 * 24;
            v9 = *(ptr_u *)(v5 + 8);
        } while ((void *)v9 != a2 || (v9->f0x1c_32 & v2) != v3);
        if (v8 < 0) {
            return 0;
        }
    } else {
        v8 = v3;
    }
    v10 = *(ptr_u *)(v7 + v8 * 24 + 16);
    if (v10 != NULL) {
        if (v10->f0x8_64 != 0) {
            return 1;
        }
    }
    return 0;
}
