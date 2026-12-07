#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef1ba0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"

int8_t sub_140ef1ba0(struct s_140ef1ba0_0 *a1)
{
    struct s_140ef1ba0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140ef1ba0_32 *)a1->f0x0_64;
    v2 = sub_140ef1bd0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int32_t sub_140ef1bd0(struct s_140ef1bd0_0 *a1, struct s_140ef1bd0_1 *a2)
{
    struct s_140ef1bd0_32 *v1, *v2, *v3;
    uint16_t v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint8_t local_28[4];
    uint8_t local_24[4];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_140ef1bd0_32 *)a1->f0x0_64;
    v2 = (struct s_140ef1bd0_32 *)a2->f0x0_64;
    if (v1 != v2) {
        if ((v2->f0x6e_8 & 0x20) != 0) {
            if (sub_143de01b0(v2->f0x50_64, v2->f0x68_32, 0, local_28) == (uint64_t)v1) {
                v3 = v1;
                goto L_b3;
            }
        }
        if ((v1->f0x6e_8 & 0x20) == 0) {
            return 0;
        }
        if (sub_143de01b0(v1->f0x50_64, v1->f0x68_32, 0, local_24) != (uint64_t)v2) {
            return 0;
        }
        v1 = v2;
        v3 = NULL;
    } else {
        v3 = v1;
    }
L_b3:
    v4 = v1->f0x70_32 - v1->f0x73_8;
    if (v4 != 4) {
        if (v4 != 1) {
            v5 = memcmp((void *)a1 + 8, (void *)a2 + 8, v4);
        } else {
            v5 = a1->f0x8_8 - (uint32_t)a2->f0x8_8;
        }
    } else {
        v6 = bswap32(a1->f0x8_32);
        v7 = bswap32(a2->f0x8_32);
        v5 = (v6 > v7) - (uint32_t)(v6 < v7);
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 == 0);
}
