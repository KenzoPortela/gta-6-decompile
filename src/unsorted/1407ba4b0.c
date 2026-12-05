#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ba4b0.h"
#include "unsorted/1403ac810.h"
#include "unsorted/1403f7e30.h"

int32_t sub_1407ba4b0(void)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_1407ba4b0_32 *v3;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(g_14ab767f0 + v2);
            v4 = sub_1407ba510(v3->f0xc0_64, v3->f0xc8_16);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            if ((uint64_t)(((int64_t)v1 << 3) - 8) == v2) {
                return v4;
            }
            v2 = v2 + 8;
        }
    }
    return 0;
}

int8_t sub_1407ba510(void *a1, uint16_t a2)
{
    uint64_t v1;
    struct s_1407ba510_32 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a1 + v1);
            if (v2 != NULL) {
                if (v2->f0x108_8 == 1 && v2->f0xf8_32 == 0) {
                    v3 = 1;
                    break;
                }
            }
            v1 = v1 + 8;
            if (__builtin_expect(!!((uint32_t)a2 << 3 == v1), 1)) {
                v3 = 0;
                break;
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}
