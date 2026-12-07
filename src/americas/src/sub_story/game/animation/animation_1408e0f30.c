#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408e0f30.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"

void sub_1408e0f30(struct class_1465b6020 *a1)
{
    struct s_1408e0f30_32 *v1;

    a1->f0xbd9_8 = 0;
    v1 = (struct s_1408e0f30_32 *)a1->f0x910_64;
    if (v1 != NULL) {
        a1->f0xbd9_8 = (uint8_t)sub_1408e0f70(v1->f0x184_32, v1->f0x188_64);
    }
    return;
}

int32_t sub_1408e0f70(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_1408e0f70_32 *v3;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + (v1 << 3));
            if (v3 == NULL || (v3->f0x3c_8 & 1) == 0) {
                v4 = 0;
            } else {
                v4 = sub_1407f5c70(*(uint32_u *)(v3->f0x18_64 + 28));
            }
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v4);
            v1 = v1 + 1;
            if (a1 == v1) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
