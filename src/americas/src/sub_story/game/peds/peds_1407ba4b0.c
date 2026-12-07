#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ba4b0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

int32_t sub_1407ba4b0(void)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    struct s_1407ba4b0_32 *v4;

    v1 = *(uint32_u *)&g_14ab76970;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = ((int64_t)v1 << 3) - 8;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(g_14ab767f0 + v3);
            v5 = sub_1407ba510(v4->f0xc0_64, v4->f0xc8_16);
            if ((uint8_t)v5 != 0) {
                return v5;
            }
            if (v2 == v3) {
                return v5;
            }
            v3 = v3 + 8;
        }
    }
    return 0;
}

int8_t sub_1407ba510(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    struct s_1407ba510_32 *v3;
    uint8_t v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (uint32_t)a2 << 3;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1 + v2);
            if (v3 != NULL) {
                if (v3->f0x108_8 == 1 && v3->f0xf8_32 == 0) {
                    v4 = 1;
                    break;
                }
            }
            v2 = v2 + 8;
            if (__builtin_expect(!!(v1 == v2), 1)) {
                v4 = 0;
                break;
            }
        }
    } else {
        v4 = 0;
    }
    return v4;
}
