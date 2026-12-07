#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e2dc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e2dc00(struct s_143e2dc00_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v6, v7, v9, v10;
    struct s_143e2dc00_0 *v2;
    uint16_t v4;
    void *v5, *v8;

    v1 = ((uint64_t)a2 << 8) + (uint64_t)a1;
    v2 = a1;
    do {
        v2->f0xdc_32 = 0;
        v3 = v2->f0xe0_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0xd8_32 = 0;
        v2->f0xe0_64 = 0;
        v4 = v2->f0xd2_16;
        if (v4 == 0) goto continue_b14;
        v5 = (void *)v2->f0xc8_64;
        v6 = (uint64_t)((uint32_t)v4 << 4) * 3;
        v7 = 0;
        do {
            v8 = v5 + v7;
            if (*(uint16_u *)(v8 + 42) != 0) {
                v9 = *(uint64_u *)(v8 + 32);
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
            if (*(uint16_u *)(v8 + 26) == 0) goto continue_b11;
            v10 = *(uint64_u *)(v8 + 16);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b11:
            v7 = v7 + 48;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    continue_b14:
        v2 = (void *)v2 + 256;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
