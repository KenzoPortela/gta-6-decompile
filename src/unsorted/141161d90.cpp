#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141161d90.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140058f30.h"
#include "unsorted/1404660e0.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/140517bd0.h"
#include "unsorted/140518070.h"
#include "unsorted/140db5e90.h"
#include "unsorted/14256fa00.h"
#include "unsorted/144d9a260.h"

void class_1463d76d0::vf1()
{
    uint32_t v1, v2, v6;
    void *v3, *v8, *v15, *v16;
    uint64_t v4, v5, v7, v10, v11, v12, v14, v17;
    struct s_141161d90_32 *v9;
    bool v13;
    uint8_t local_68[16];
    uint8_t local_58[32];

    *(ptr_u *)&local_68[8] = local_58;
    *(uint64_u *)local_68 = 4;
    v1 = this->f0xc_32;
    if (v1 > 4) {
        sub_14256fa00(((struct s_1401b6070_0 *)(local_68)), v1);
        v2 = this->f0xc_32;
    } else {
        v2 = v1;
    }
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        do {
            v5 = ((fn_t)*(uint64_u *)(((char *)(v3)) + v4 + 80))(((uint64_t)v3 + 15 + v4) & 0xfffffffffffffff0);
            if (v5 == 0) goto continue_b6;
            v6 = *(uint32_u *)&local_68[4];
            if (v6 == *(uint32_u *)local_68) {
                sub_14256fa00(((struct s_1401b6070_0 *)(local_68)), (v6 > 1 ? v6 >> 1 : 1) + v6);
                v7 = *(uint32_u *)&local_68[4];
            } else {
                v7 = v6;
            }
            v8 = *(ptr_u *)&local_68[8];
            *(uint32_u *)&local_68[4] = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
        continue_b6:
            v4 = v4 + 104;
        } while ((uint64_t)v2 * 104 != v4);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012738));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v9->f0x20_64;
        v13 = v10 == v12;
        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            ((struct class_1463d7670 *)((struct class_1463d7670 *)v16))->ctor(((struct s_140058f30_0 *)(local_68)));
            *(uint32_u *)&local_68[4] = 0;
            v17 = *(uint64_u *)&local_68[8];
            if ((uint64_t)local_58 != v17 && v17 != 0) {
                sub_144d9c130(v17);
            }
            return;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}

struct class_1463d7670 *class_1463d7670::ctor(struct s_140058f30_0 *a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v8;
    uint32_t v2, v4;

    ((struct class_1463d74d0 *)((struct class_1463d74d0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d7670_vtbl *)((void *)&g_1463d7670));
    this->f0x20_64 = (uint64_t)v1;
    this->f0x18_64 = 4;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        if (a2->f0x0_32 <= 4) {
            if (v2 > 4) {
                this->f0x20_64 = (uint64_t)v1;
                this->f0x18_32 = 4;
                v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
                if (v3 == NULL) {
                    v3 = v1;
                }
                this->f0x20_64 = (uint64_t)v3;
                this->f0x18_32 = v2;
                v4 = a2->f0x4_32;
            } else {
                v4 = v2;
                v3 = v1;
            }
            v5 = (void *)a2->f0x8_64;
            if (v4 != 1) {
                memcpy(v3, v5, (uint64_t)v4 << 3);
            } else {
                *(uint64_u *)v3 = *(uint64_u *)v5;
            }
        }
    }
    this->f0x18_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v6 = (void *)this->f0x20_64;
    if (v1 != v6 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x20_64 = (uint64_t)v1;
    v7 = ((char *)((void *)a2)) + 16;
    v8 = (void *)a2->f0x8_64;
    if (v7 != v8) {
        this->f0x20_64 = (uint64_t)v8;
        a2->f0x8_64 = (uint64_t)v7;
    }
    a2->f0x0_32 = 4;
    return this;
}
