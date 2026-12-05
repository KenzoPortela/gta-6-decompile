#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409edf70.h"
#include "unsorted/140001000.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1409ee0c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450cb0e0.h"

void class_1463425e0::vf87()
{
    struct s_1409edf70_32 *v1;
    struct s_1409edf70_33 *v2;
    uint64_t v3, v8;
    uint32_t v4, v6, v12;
    int32_t v5, v9;
    struct s_1409edf70_34 *v7;
    void *v10, *v13;
    struct s_1450cb0e0_0 *v11;

    v1 = (struct s_1409edf70_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1409edf70_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1409ee0c0(((struct s_1401774e0_36 *)(this)));
    if ((this->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v4 = this->f0xd0_32;
    v5 = v2->f0x3d4_32;
    v6 = ((uint32_t)((int32_t)(v4 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v4 << 18) >> 17) & 0xfffff000) | ((int32_t)(v4 << 21) >> 5));
    if (v5 >= 1) {
        v7 = ((struct s_1409edf70_34 *)(((char *)((void *)v2)) + 984));
        v8 = (uint32_t)v5;
        do {
            if ((v7->f0x0_32 ^ v6) >= 256) goto continue_1409ee008;
            v9 = v7->f0x4_32;
            if (((uint32_t)v9 & 0x7fffffff) != 0x6c2e8be9) goto continue_1409ee008;
            if (v9 >= 0) {
                if (v7->f0x8_8 != (uint8_t)v3) {
                    v10 = ((char *)((void *)v7)) + 8;
                    *(uint8_t *)v10 = v3;
                }
                return;
            }
            v11 = (struct s_1450cb0e0_0 *)v7->f0x8_64;
            if (v11 == NULL) {
                v12 = 0x6c2e8be9;
            } else {
                sub_1450cb0e0(v11, ((char *)((void *)v7)) + 8);
                v12 = v7->f0x4_32 & 0x7fffffff;
                v3 = (uint32_t)v3;
            }
            v7->f0x8_64 = 0;
            v7->f0x4_32 = v12;
            v10 = ((char *)((void *)v7)) + 8;
            *(uint8_t *)v10 = v3;
            return;
        continue_1409ee008:
            v7 = ((struct s_1409edf70_34 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if ((uint32_t)v5 != v2->f0x3d0_32) {
        v2->f0x3d4_32 = v5 + 1;
        v13 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)v5 << 4);
        *(uint32_u *)(((char *)(v13)) + 984) = v6 | 0xff;
        *(uint32_u *)(((char *)(v13)) + 988) = 0x6c2e8be9;
        v10 = ((char *)(v13)) + 992;
        if (*(uint8_t *)v10 != (uint8_t)v3) {
            *(uint8_t *)v10 = v3;
        }
    }
    return;
}
