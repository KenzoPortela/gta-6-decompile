#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ae8410.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401a67d0.h"
#include "unsorted/141235fd0.h"
#include "unsorted/142d75890.h"
#include "unsorted/143bde5a0.h"
#include "unsorted/1450efd40.h"

void class_14653e240::vf54(struct s_14000bb40_32 *a2, void *a3)
{
    struct s_140ae8410_32 *v1;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf54(a2, a3);
    if (this->f0x860_64 == (uint64_t)a2) {
        this->f0x23b_8 = this->f0x23b_8 & 0xbf;
        if ((a2->f0x1a_8 & 0x20) == 0) {
            sub_1401a67d0(this, 0.0);
            sub_141235fd0(this); return;
        }
    } else {
        v1 = (struct s_140ae8410_32 *)sub_1450f21c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL && v1->f0x28_64 == (uint64_t)a2) {
            sub_142d8a2b0(v1, a3); return;
        }
    }
    return;
}
