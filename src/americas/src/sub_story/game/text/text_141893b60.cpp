#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141893b60.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/text/text_1436458e0.h"
#include "americas/src/sub_story/game/text/text_1436459d0.h"

void class_14647e040::vf4()
{
    sub_140bdc940(this);
    sub_141893bd0(this);
    sub_141893b90(this->f0x3c_32, ((void *)(this->f0x40_64))); return;
}

void sub_141893b90(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            sub_1436458e0(((struct s_1400065c0_32 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    return;
}

void sub_141893bd0(struct class_14647e040 *a1)
{
    struct s_141893bd0_32 *v1;
    struct s_141893bd0_33 *v2;
    uint32_t v3, v9;
    void *v4, *v7;
    uint64_t v5, v6, v11;
    struct class_146483c80 *v8;
    struct s_141893bd0_34 *v10;

    v1 = (struct s_141893bd0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141893bd0_33 *)v1->f0x20_64;
        do {
            v3 = v2->f0xc_32;
            if (v3 == 0) goto continue_b12;
            v4 = (void *)v2->f0x10_64;
            v5 = (uint64_t)v3 << 3;
            v6 = 0;
            do {
                v7 = *(ptr_u *)(((char *)(v4)) + v6);
                if (v7 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   != 0) goto L_b6;
                }
                v6 = v6 + 8;
            } while (v5 != v6);
        continue_b12:
            v2 = (struct s_141893bd0_33 *)v2->f0x28_64;
        } while (v2 != NULL);
    }
    v7 = NULL;
L_b6:
    v8 = (struct class_146483c80 *)a1->f0x30_64;
    v9 = v8->f0x14_32;
    if (v9 == 0) {
        return;
    }
    v10 = (struct s_141893bd0_34 *)v8->f0x18_64;
    v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 6);
    do {
        if (v10->f0x0_8 == 1) {
            sub_1436459d0(a1, v7, ((struct s_140001140_32 *)(v10)));
        }
        v10 = ((struct s_141893bd0_34 *)(((char *)((void *)v10)) + 72));
        v11 = v11 - 72;
    } while (v11 != 0);
    return;
}
