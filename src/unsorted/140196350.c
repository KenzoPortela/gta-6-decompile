#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140196350.h"
#include "unsorted/140001000.h"
#include "unsorted/14018d860.h"
#include "unsorted/145213ee0.h"

int32_t sub_140196350(struct s_140196350_0 *a1)
{
    uint32_t v1, v10, v12, v13;
    void *v2, *v4, *v9;
    uint64_t v3, v5, v8, v11;
    struct s_140196350_32 *v6;
    struct s_140196350_0 *v7;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    if (v1 == 0) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v6 = (void *)a1 + 12;
        v7 = a1;
        v4 = v2;
        v8 = v5;
        for (;;) {
            v9 = (void *)v6 - 4;
            v10 = *(uint32_u *)v9;
            if (v10 != 2) {
                if (v10 != 1) {
                    if (v10 != 0) goto continue_b4;
                    v11 = *(uint32_u *)&g_14ab4344c;
                    local_60 = (uint64_t)v7;
                    *(uint64_u *)local_68 = v11;
                    sub_145213ee0(v6, local_58);
                    if (*(uint32_u *)local_58 - 1 > 0xfffffffc) {
                        v7 = (struct s_140196350_0 *)local_60;
                        goto continue_b4;
                    }
                    *(uint64_u *)local_58 = *(uint64_u *)local_68 | 0xffffffff00000000;
                    sub_145213ee0(local_58, &local_48);
                    *(uint32_u *)local_68 = local_48;
                    sub_145213ee0(v6, &local_50);
                    v7 = (struct s_140196350_0 *)local_60;
                    if (*(uint32_u *)local_68 != local_50) {
                        v4 = v9;
                        break;
                    }
                } else {
                    v12 = v6->f0x0_32;
                    if (v12 + 2 >= 3 && v12 != *(uint32_u *)&g_14ab4344c) break;
                }
            } else if (v6->f0x0_32 != 0) break;
        continue_b4:
            if (v8 == 40) {
                v4 = (void *)a1 + v5 + 8;
                break;
            }
            v6 = (void *)v6 + 40;
            v4 = v4 + 40;
            v8 = v8 - 40;
        }
        v3 = v7->f0x4_32;
    }
    if ((uint64_t)v4 == (uint64_t)v2 + v3 * 40) {
        v13 = 0xffffffff;
    } else {
        v13 = (uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) * 0xcccccccd;
    }
    return v13;
}
