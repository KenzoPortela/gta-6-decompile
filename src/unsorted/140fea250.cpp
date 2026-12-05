#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fea250.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140bbe2c0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/140fe6bc0.h"
#include "unsorted/14523f890.h"
#include "unsorted/145430cf0.h"

void class_1465c7770::vf4()
{
    struct class_1465c7770 *self = this;
    struct s_140fea250_32 *v1;
    uint8_t v2;
    struct s_140bbe710_1 *v3;
    struct s_140fea250_33 *v4;
    uint32_t v5, v9, v12, v13;
    void *v6, *v14;
    uint64_t v7, v10;
    struct s_140fea250_34 *v8;
    struct s_140fea250_35 *v11;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_140fea250_32 *)self->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = (struct s_140fea250_33 *)v1->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = 0;
                do {
                    v8 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                    if (v8 == NULL) goto continue_b20;
                    if ((uint8_t)VCALL(v8, 0)(v8, 0x1da56761)   == 0) goto continue_b20;
                    v9 = v8->f0x48_32;
                    v10 = (uint64_t)v9 & 0x1ffff;
                    if (v10 == 0x1ffff) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                    if (v11 == NULL) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) != v13) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v14 = (void *)v11->f0x0_64;
                    if (v14 == NULL) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    v3 = ((struct s_1400016d0_33 *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32));
                    if (*(uint8_t *)(((char *)((void *)v3)) + 48) != 2) {
                        v2 = 0;
                        v3 = NULL;
                        goto break_b15;
                    }
                    if ((self->f0x60_8 & 8) == 0) {
                        sub_140bbe710(self, v3, 0);
                    }
                    v2 = 1;
                    goto break_b15;
                continue_b20:
                    v7 = v7 + 8;
                } while ((uint64_t)v5 << 3 != v7);
            }
            v4 = (struct s_140fea250_33 *)v4->f0x28_64;
            if (v4 == NULL) {
                v2 = 0;
                v3 = NULL;
                break;
            }
        }
    }
break_b15:
    local_38 = 0;
    local_40 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_140fe6bc0)), 0, &local_38)));
    sub_140bdcb40(((struct s_14016e410_0 *)(self)), &local_40);
    if (v2 != 0) {
        if ((uint8_t)sub_145430cf0(v3, 12) == 0) {
            local_48 = 0;
            local_50 = ((uint64_t)(sub_140bdcb00(self, ((uint64_t)(sub_140bbe2c0)), 0, &local_48)));
            sub_140bdcb10(((void *)(self->f0x10_64)), &local_50);
        }
    }
    if (*(uint64_u *)(sub_14523f890(((void *)(self->f0x10_64))) + 80) == 0) {
        return;
    }
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e8f8, 0); return;
}
