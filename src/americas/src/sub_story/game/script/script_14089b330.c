#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089b330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15170.h"

int32_t sub_14089b330(struct s_14089b330_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = (void *)a1 + (uint64_t)a2 * 24;
        v2 = 0;
        for (;;) {
            v3 = sub_14089b380(a1->f0x0_64, a1->f0x10_8);
            a1 = (void *)a1 + 24;
            v2 = v2 + (uint8_t)v3;
            if (a1 == v1) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_14089b380(struct s_14089b380_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((a2 & 2) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14089b3b0(a1->f0x8_64);
        v1 = v2 != 0;
    }
    return v1;
}

void *sub_14089b3b0(struct s_14089b3b0_0 *a1)
{
    uint8_t v1;
    struct s_14089b3b0_32 *v2, *v6;
    uint32_t v3;
    void *v4, *v5;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 == 13), 0)) {
        v2 = (struct s_14089b3b0_32 *)a1->f0x40_64;
        return ((uint64_t (*)(FD_ANYARGS))sub_140c152a0)(v2->f0x18_64, v2->f0xc0_64);
    }
    if (v1 != 12) {
        if (v1 == 44) {
            v3 = a1->f0x4c_32;
            v4 = (void *)a1->f0x50_64;
            if (v3 == 0) {
                return NULL;
            }
            v5 = *(ptr_u *)(v4 + ((uint64_t)(v3 - 1) << 3));
            return VCALL(v5, 3)(v5, v4);
        }
    } else {
        v6 = (struct s_14089b3b0_32 *)a1->f0x40_64;
        if (v6 != NULL) {
            return (void *)v6->f0x40_64;
        }
    }
    return NULL;
}
