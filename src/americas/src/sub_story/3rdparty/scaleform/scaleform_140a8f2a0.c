#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"

void sub_140a8f2a0(struct s_140a8f2a0_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    struct s_140a8f2a0_32 *v4;
    uint8_t local_24[4];

    a1->f0xc0_8 = a1->f0xc0_8 | 2;
    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 32);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                if ((v4->f0xc0_8 & 6) == 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4, 0, 0, local_24)   == 0), 0)) {
                        VCALL(v4, 6)(v4, 1, 0, local_24);
                    }
                    v3 = a1->f0x68_32;
                }
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0xc4_8 = a1->f0xc4_8 & 0xdf;
    sub_140a8f340(a1);
    a1->f0xc0_8 = a1->f0xc0_8 | 2;
    return;
}

uint64_t sub_140a8f340(struct s_140a8f340_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xc4_32;
    if ((v1 >> 16) & 1) {
        return v1;
    }
    a1->f0xc4_32 = v1 | 0x10000;
    return VCALL(a1, 31)(a1);
}
