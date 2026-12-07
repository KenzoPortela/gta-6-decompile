#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae1ec0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/text/text_140d83790.h"

int32_t sub_144ae1ec0(struct s_144ae1ec0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint16_t v1, v8;
    uint64_t v2, v5;
    void *v3, *v4, *v6, *v9, *v10;
    uint32_t v7;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = v3 + 4;
        v5 = 0;
        v2 = (rsi & 0xffffffffffffff00) | 1;
        do {
            if (*(uint32_u *)v4 != a3) goto continue_144ae1eee;
            if (*(uint32_u *)(v4 - 4) != a2) goto continue_144ae1eee;
            v6 = (void *)sub_144ae1f80(a1->f0x10_64, a1->f0x18_16, a3);
            if (v6 == NULL) {
                v7 = v1;
            } else {
                VCALL(v6, 13)(v6, a2);
                v7 = a1->f0x8_16;
                v3 = (void *)a1->f0x0_64;
            }
            v8 = v7 - 1;
            a1->f0x8_16 = v8;
            v9 = v3 + ((uint32_t)v8 << 4);
            v10 = v3 + ((uint64_t)(uint32_t)v5 << 4);
            *(uint64_u *)v10 = *(uint64_u *)v9;
            *(uint32_u *)(v10 + 8) = *(uint32_u *)(v9 + 8);
            *(uint32_u *)(v10 + 12) = *(uint32_u *)(v9 + 12);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        continue_144ae1eee:
            v5 = v5 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v5 < v1);
            v4 = v4 + 16;
        } while (v1 != v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void *sub_144ae1f80(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144ae1f80_32 *v2;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1 + (v1 << 3));
            if (v2->f0xc_32 == a3) {
                return (void *)v2;
            }
            v1 = v1 + 1;
        } while (a2 != v1);
    }
    return NULL;
}
