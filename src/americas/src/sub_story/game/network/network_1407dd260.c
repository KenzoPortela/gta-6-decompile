#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dd260.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"

int8_t sub_1407dd260(void *a1, uint16_t a2)
{
    return sub_1407dd270(a1, a2);
}

int8_t sub_1407dd270(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v6;
    void *v3;
    struct s_1407dd270_32 *v4;
    struct s_1407dd2d0_0 *v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (uint32_t)a2 << 4;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1 + v2 + 8);
            if (v3 != NULL) {
                v4 = *(ptr_u *)v3;
                if (v4 != NULL) {
                    v5 = (struct s_1407dd2d0_0 *)v4->f0xb0_64;
                    v6 = sub_1407dd2d0(v5);
                    if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
                        return 1;
                    }
                }
            }
            v2 = v2 + 16;
            if (v1 == v2) {
                return 0;
            }
        }
    }
    return 0;
}

int8_t sub_1407dd2d0(struct s_1407dd2d0_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x70_8 != 0) {
            return 1;
        }
    }
    return 0;
}
