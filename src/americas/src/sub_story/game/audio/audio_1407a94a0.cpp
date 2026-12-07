#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a94a0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"

uint64_t class_1464846a0::vf4()
{
    uint64_t v1;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1407a94d0)(*(uint64_u *)&g_14a952388, this->f0x10_64);
    this->f0x8_64 = v1;
    return v1;
}

uint64_t sub_1407a94d0(struct s_1407a94d0_0 *a1)
{
    struct s_1407a94d0_32 *v1;
    uint32_t v2, v7;
    void *v3, *v8;
    uint64_t v4;
    int32_t v5, v9;
    struct s_1407a94d0_33 *v6;

    if (a1->f0x88_16 != 0) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 120));
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            if (v3 != NULL) {
                v4 = VCALL(v3, 10)(v3);
                if (v4 != 0) {
                    return v4;
                }
            }
            v5 = v2 + 1;
            if (v5 < v1->f0x10_16) {
                v2 = v5;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0xa0_16 == 0) {
        return 0;
    }
    v6 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 144));
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6->f0x8_64 + ((uint64_t)v7 << 4) + 8);
        if (v8 != NULL) {
            v4 = VCALL(v8, 10)(v8);
            if (v4 != 0) {
                return v4;
            }
        }
        v9 = v7 + 1;
        if (v9 < v6->f0x10_16) {
            v7 = v9;
        } else {
            v7 = 0;
            v6 = NULL;
        }
    } while (((v6 != NULL) | (v7 != 0)) != 0);
    return 0;
}
