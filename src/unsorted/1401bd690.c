#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401bd690.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140092640.h"
#include "unsorted/14013b010.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/145080420.h"
#include "unsorted/145082f00.h"
#include "unsorted/145082fe0.h"
#include "unsorted/145503b60.h"

void class_146528920__vf24(struct class_146528920 *self, struct class_14651ccc0 *a2, struct s_1401bd690_2 *a3, uint64_t a4)
{
    uint16_t v1, v7, v8;
    uint32_t v2, v3, v10;
    uint64_t v4;
    struct s_1401bd690_34 *v5;
    struct s_1401bd690_36 *v6;
    void *v9;
    uint8_t local_60[6];
    uint8_t local_58[10];
    uint8_t local_48[10];

    class_146535450__vf24((struct class_146535450 *)__noarg, a2, a3);
    if ((uint8_t)sub_145503b60(self->f0x254_32) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)a3->f0x80_64 + 136) + 341) != 9) {
        return;
    }
    *(ptr_u *)local_58 = a3;
    *(uint16_u *)&local_58[8] = 0;
    sub_145082fe0(a3, local_48);
    v1 = *(uint16_u *)&local_48[8];
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        sub_145082f00(local_58, local_60);
        v3 = *(uint32_u *)local_60;
        v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
        if (*(uint16_u *)(v4 + 8) == (uint16_t)(v3 >> 16)) {
            v5 = *(ptr_u *)v4;
            if (v5 != NULL) {
                v6 = *(ptr_u *)(v5->f0x8_64 + 32);
                if (v6 != NULL) {
                    if (v6->f0x10_8 == 6) {
                        v7 = *(uint16_u *)&local_60[4];
                        if (v7 != 0xfffe) {
                            v8 = (uint16_t)sub_1403dc2f0(v5, v7);
                            if (v8 == 0xffff || v8 >= v6->f0x9a_16) goto L_b13;
                            v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3));
                            if (v6 == NULL) goto L_b13;
                        }
                    }
                    if (v6->f0x18_32 == 0xa64c19b7) goto continue_b14;
                }
            }
        }
    L_b13:
        v9 = (void *)a3 + ((uint64_t)(v2 >> 5) << 2);
        *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    continue_b14:
        v10 = v2 + 1;
        *(uint16_u *)&local_58[8] = v10;
        v2 = v10;
    } while (v1 != v2);
    return;
}
