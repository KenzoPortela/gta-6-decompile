#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c26e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70230.h"

int32_t sub_1454c26e0(struct s_1454c26e0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rsi;
    uint16_t v1;
    uint64_t v2, v4, v6;
    void *v3;
    struct s_1454c26e0_32 *v5;

    v1 = a1->f0x20_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x18_64;
        v4 = 1;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3) - 8);
            v6 = v5->f0x8_64;
            if (v6 == 0 || v5->f0x18_8 != (uint8_t)a3) goto continue_b3;
            if (v6 == (uint64_t)a2) break;
            if ((uint8_t)sub_1454c26e0(v6, a2, a3)   != 0) break;
            a3 = (uint32_t)a3;
        continue_b3:
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
            if (v4 != v1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
