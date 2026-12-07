#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135b5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"

int32_t sub_14135b5d0(struct s_14135b5d0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v8;
    struct s_14135b5d0_32 *v6;
    uint16_t v7;
    void *v9;
    struct s_14135b5d0_33 *v10;

    if (a3 != 0) {
        v1 = (uint64_t)a3 << 4;
        v2 = (uint32_t)a4 & 0x7ff;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(a2 + v3);
            v6 = (struct s_14135b5d0_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v5, 2);
            if (v6 != NULL) {
                v7 = v6->f0x6_16;
                if ((v7 & 0x7ff) >= (uint16_t)a4) {
                    v8 = v7;
                    v9 = (void *)v6 + 6;
                    goto continue_b5;
                }
                v6->f0x8_8 = v6->f0x8_8 | 2;
                v8 = v7;
                v9 = (void *)v6 + 6;
            } else {
                v10 = (struct s_14135b5d0_33 *)sub_14087c1f0(a1, v5, 2);
                v10->f0x8_8 = v10->f0x8_8 | 2;
                v8 = v10->f0x6_16;
                v9 = (void *)v10 + 6;
            }
            v4 = (v4 & 0xffffffffffffff00) | 1;
        continue_b5:
            v3 = v3 + 16;
            *(uint16_u *)v9 = v8 | v2;
            if (v1 == v3) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
