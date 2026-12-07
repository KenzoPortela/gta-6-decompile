#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409ed8b0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void sub_1409ed8b0(struct s_1409ed8b0_0 *a1)
{
    a1->f0x10_8 = a1->f0x10_8 & 0xfe;
    sub_1409ed8c0((void *)a1 + 24); return;
}

void sub_1409ed8c0(struct s_1409ed8c0_0 *a1)
{
    uint128_t v1;
    int64_t v2, v6;
    uint64_t v3, v7;
    void *v4, *v5, *v8, *v9;

    v1 = *(uint32_u *)&g_14abbef4c;
    if ((int32_t)a1->f0xac_32 >= 1) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 64;
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 18))(v4)   != 0) {
                v5 = *(ptr_u *)v3;
                VCALL(v5, 7)(v5, v1);
            }
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0xac_32);
    }
    if ((int32_t)a1->f0xa8_32 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = (uint64_t)a1 + (v6 << 3) + 8;
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) goto continue_b10;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v8, 22))(v8)   != 0), 0)) {
            v9 = *(ptr_u *)v7;
            VCALL(v9, 7)(v9, v1);
        }
    continue_b10:
        v6 = v6 + 1;
    } while (v6 < (int32_t)a1->f0xa8_32);
    return;
}
