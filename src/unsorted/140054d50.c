#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140054d50.h"
#include "unsorted/1455ae4b0.h"

int32_t sub_140054d50(struct s_140054d50_0 *a1, uint16_t a2, uint32_t a3)
{
    uint16_t v1, v2, v3, v8;
    bool v4, v9;
    void *v5;
    uint32_t v6;
    uint64_t v7;
    uint8_t v10;

    v1 = (uint16_t)sub_1455ae4b0(a3);
    *(uint16_u *)(*(uint64_u *)&g_147649c28 + (uint64_t)v1 * 6 + 2) = a2;
    for (;;) {
        v2 = a1->f0x186_16;
        if (v2 == 0xffff) {
            v3 = a1->f0x186_16;
            v4 = v3 == 0xffff;
            a1->f0x186_16 = v4 ? v1 : v3;
            if (v3 == 0xffff) {
                v5 = (void *)a1 + 388;
                v6 = v4 ? 0xffff : (uint64_t)v3;
                break;
            }
        } else {
            v7 = *(uint64_u *)&g_147649c28 + (uint64_t)v2 * 6;
            v8 = *(uint16_u *)v7;
            v9 = v8 == 0xfffe;
            *(uint16_u *)v7 = v9 ? v1 : v8;
            if (v8 == 0xfffe) {
                v5 = (void *)a1 + 390;
                v6 = v9 ? 0xfffe : (uint64_t)v8;
                break;
            }
        }
    }
    *(uint16_u *)v5 = v1;
    if ((uint8_t)a3 <= 7) {
        if (((uint32_t)202 >> ((uint32_t)(uint8_t)a3 & 0x1f)) & 1) {
            v10 = a1->f0x188_8;
            a1->f0x188_8 = 1;
            v6 = v10;
        } else {
            v6 = (uint8_t)a3;
        }
    }
    return v6;
}
