#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"

void sub_141d655d0(struct s_141d655d0_0 *a1, uint32_t a2, uint64_t a3, struct s_141d655d0_3 *a4)
{
    uint8_t v1, v2, v4;
    uint16_t v3, v5;
    uint32_t v6, v9;
    struct s_141d655d0_33 *v7;
    void *v8, *v10;
    uint64_t v11, v12;
    uint8_t local_70[48];

    *(uint64_u *)&local_70[32] = a3;
    if (a2 == 0) {
        return;
    }
    *(ptr_u *)&local_70[40] = (void *)a1 + (uint64_t)a2 * 24;
    do {
        sub_14140f340(local_70);
        *(uint64_u *)local_70 = a1->f0x0_64;
        v1 = a1->f0x10_8;
        if (v1 == 1) {
            v2 = 1;
        } else if ((v1 & 0xfe) == 2) {
            v2 = 2;
        } else if (v1 == 17) {
            v2 = 17;
        } else {
            v2 = v1 < 32 ? (uint32_t)4 : 32;
        }
        *(uint8_t *)&local_70[22] = v2;
        *(uint64_u *)&local_70[8] = a1->f0x8_64;
        v3 = a1->f0x12_16;
        if (v3 != 511) {
            *(uint16_u *)&local_70[18] = v3;
        }
        v4 = a1->f0x14_8;
        if (v4 != 255) {
            *(uint8_t *)&local_70[20] = v4;
        }
        v5 = a1->f0x16_16;
        if (v5 != 511) {
            *(uint16_u *)&local_70[16] = v5;
        }
        v6 = *(uint32_u *)(*(uint64_u *)&local_70[32] + 8);
        if (v6 == 0) goto continue_b24;
        v7 = *(ptr_u *)*(uint64_u *)&local_70[32];
        v8 = (void *)v7 + (uint64_t)v6 * 10;
        do {
            *(uint8_t *)&local_70[31] = v7->f0x8_8;
            *(uint64_u *)&local_70[23] = v7->f0x0_64;
            *(uint8_t *)&local_70[21] = (*(uint8_t *)&local_70[21] & 0x80) | (v7->f0x9_8 & 0x7f);
            v9 = a4->f0x8_32;
            if (v9 == 0) goto continue_b23;
            v10 = (void *)a4->f0x0_64;
            v11 = ((uint64_t)v9 << 1) + ((uint64_t)v9 << 2);
            v12 = 0;
            do {
                if (a1->f0x12_16 == 511) {
                    *(uint16_u *)&local_70[18] = *(uint16_u *)(v10 + v12 + 2);
                }
                if (a1->f0x14_8 == 255) {
                    *(uint8_t *)&local_70[20] = *(uint8_t *)(v10 + v12 + 4);
                }
                if (a1->f0x16_16 == 511) {
                    *(uint16_u *)&local_70[16] = *(uint16_u *)(v10 + v12);
                }
                sub_140b5a5d0(local_70, 0);
                v12 = v12 + 6;
            } while (v11 != v12);
        continue_b23:
            v7 = (void *)v7 + 10;
        } while (v7 != v8);
    continue_b24:
        a1 = (void *)a1 + 24;
    } while ((uint64_t)a1 != *(uint64_u *)&local_70[40]);
    return;
}
