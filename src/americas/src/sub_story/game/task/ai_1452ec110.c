#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1452ec110(void *a1, uint16_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3, v8;
    uint32_t v4, v6, v7;
    struct s_1452ec110_32 *v5;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = NULL;
    } else {
        v2 = a1 + 88;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)v2;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) != 0) {
                    v8 = 0;
                } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                    v8 = 0;
                } else {
                    v8 = v6 * v5->f0x8_32 + v5->f0x0_64;
                }
            } else {
                v8 = 0;
            }
            if (v8 == a3) {
                v1 = a1 + v3 * 144;
                break;
            }
            v3 = v3 + 1;
            v2 = v2 + 144;
            if (a2 == v3) {
                v1 = NULL;
                break;
            }
        }
    }
    return v1;
}
