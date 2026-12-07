#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140baac80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_140baac80(void *a1)
{
    sub_140baac90(a1 + 24); return;
}

void sub_140baac90(struct s_140baac90_0 *a1)
{
    int64_t v1, v5;
    uint64_t v2, v6;
    void *v3, *v4, *v7, *v8;

    if ((int32_t)a1->f0xac_32 >= 1) {
        v1 = 0;
        do {
            v2 = (uint64_t)a1 + (v1 << 3) + 64;
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 18))(v3)   != 0) {
                v4 = *(ptr_u *)v2;
                VCALL(v4, 3)(v4);
            }
        continue_b5:
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0xac_32);
    }
    if ((int32_t)a1->f0xa8_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (uint64_t)a1 + (v5 << 3) + 8;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 18))(v7)   != 0) {
            v8 = *(ptr_u *)v6;
            VCALL(v8, 3)(v8);
        }
    continue_b11:
        v5 = v5 + 1;
    } while (v5 < (int32_t)a1->f0xa8_32);
    return;
}
