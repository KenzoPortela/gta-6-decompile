#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402764c0.h"
#include "unsorted/140003340.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a7520.h"
#include "unsorted/140a173f0.h"
#include "unsorted/14143b0f0.h"
#include "unsorted/1433fcf20.h"
#include "unsorted/1433fd010.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f97b70.h"
#include "unsorted/145145d00.h"

uint64_t class_146401200__vf6(struct class_146401200 *self, uint64_t a2)
{
    struct s_1402764c0_32 *v1, *v2;
    void *v3, *v6, *v11;
    uint8_t v4, v7;
    struct s_1402764c0_34 *v5;
    int32_t v8;
    uint64_t v9, v10;
    uint8_t local_31;

    v1 = (struct s_1402764c0_32 *)self->f0xa0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    sub_140a17c30(self, a2);
    if ((uint8_t)a2 == 3) {
        v2 = (struct s_1402764c0_32 *)self->f0xa0_64;
        v3 = (void *)sub_144d9fa40(v2->f0x9c_32);
        sub_144f97b70(v3, &local_31);
        v4 = local_31;
        v5 = *(ptr_u *)(*(uint64_u *)(v3 + ((uint64_t)*(uint8_t *)(v3 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 28) << 3) + 160) + 24);
        v6 = (void *)v5 + (uint64_t)v5->f0x10_32 * 48 + 24;
        v7 = (uint8_t)sub_145146360(v2) == 0 ? (uint32_t)v4 : 0;
        sub_1433fcf20(self, v3, v6, v7);
        v1 = (struct s_1402764c0_32 *)sub_1433fd010(self, v6);
    } else {
        v1 = (struct s_1402764c0_32 *)(uint64_t)(uint8_t)a2;
        if ((uint8_t)a2 == 0) {
            if ((self->f0x64c_8 & 4) != 0) {
                v1 = (struct s_1402764c0_32 *)sub_14143b0f0(self, 28, 1, 0);
            }
            self->f0x598_32 = 0;
        }
    }
    v8 = self->f0x1b8_32;
    if (v8 != 0) {
        v9 = (int64_t)v8 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)((void *)self + v10 + 304);
            v1 = (struct s_1402764c0_32 *)VCALL(v11, 7)(v11, (uint32_t)a2);
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    return (uint64_t)v1;
}
