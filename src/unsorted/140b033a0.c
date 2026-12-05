#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b033a0.h"
#include "unsorted/140314510.h"
#include "unsorted/14080eda0.h"
#include "unsorted/1451d26c0.h"

int8_t sub_140b033a0(void)
{
    sub_140b033b0();
    return 1;
}

void sub_140b033b0(void)
{
    struct s_140b033b0_32 *v1;
    struct s_140b033b0_33 *v2;
    uint32_t v3, v5, v6, v9, v12;
    void *v4, *v13;
    uint64_t v7, v14;
    uint8_t v8, v10, v11;
    struct s_14080eda0_0 *v15;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_149e250d8;
    local_2c = 0;
    if (v1 == NULL) {
        *(uint64_u *)&g_149e2549c = 0;
        return;
    }
    do {
        v2 = (struct s_140b033b0_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            if (v2->f0x1f_8 != 1) goto continue_b14;
            v3 = v2->f0x64_32;
            if (v3 != 0) {
                v4 = (void *)v2->f0x68_64;
                v5 = *(uint32_u *)&g_149e2549c;
                v6 = *(uint32_u *)&g_149e254a0;
                v7 = 0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint32_u *)(v4 + v7);
                    v10 = (v9 == v6) | (v9 == v5);
                    v11 = v8 | v10;
                    if (v10 != 0) break;
                    if (((uint64_t)v3 << 2) - 4 != v7) {
                        v7 = v7 + 4;
                        v8 = v11;
                    } else {
                        break;
                    }
                }
                if ((v11 & 1) == 0) goto continue_b14;
            }
        }
        *(uint32_u *)&g_149e254c8 = 0;
        sub_1451d2820(v1);
        v12 = v1->f0x2c_32;
        if (v12 == 0) goto continue_b14;
        v13 = (void *)v1->f0x30_64;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + v14);
            if (v15 != NULL) {
                sub_14080eda0(v15, &local_2c);
            }
            v14 = v14 + 8;
        } while ((uint64_t)v12 << 3 != v14);
    continue_b14:
        v1 = (struct s_140b033b0_32 *)v1->f0x48_64;
    } while (v1 != NULL);
    *(uint64_u *)&g_149e2549c = 0;
    return;
}
