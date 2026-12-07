#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f70e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"

int32_t sub_1431f70e0(struct s_1431f70e0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v5, v8;
    struct s_1431f70e0_32 *v6;
    struct s_1431f70e0_33 *v7;
    void *v9;
    uint16_t v10;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a3 << 4;
        v3 = (uint32_t)a4 & 0x7ff;
        v4 = 0;
        v1 = 0;
        do {
            v5 = *(uint32_u *)(a2 + v4);
            v6 = (struct s_1431f70e0_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, v5, 1);
            if (v6 == NULL) {
                v1 = (v1 & 0xffffffffffffff00) | 1;
                v7 = (struct s_1431f70e0_33 *)sub_14087c1f0(a1, v5, 1);
                v7->f0x8_8 = v7->f0x8_8 | 2;
                v8 = v7->f0x6_16;
                v9 = (void *)v7 + 6;
            } else {
                v10 = v6->f0x6_16;
                if ((v10 & 0x7ff) >= (uint16_t)a4) {
                    v8 = v10;
                    v9 = (void *)v6 + 6;
                } else {
                    v6->f0x8_8 = v6->f0x8_8 | 2;
                    v8 = v10;
                    v9 = (void *)v6 + 6;
                    v1 = (v1 & 0xffffffffffffff00) | 1;
                }
            }
            v4 = v4 + 16;
            *(uint16_u *)v9 = v8 | v3;
        } while (v2 != v4);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
