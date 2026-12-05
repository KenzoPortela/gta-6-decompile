#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee2760.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e380.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140ee2850.h"
#include "unsorted/140ee2890.h"
#include "unsorted/143be31a0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145351310.h"

void class_146535930::vf182()
{
    struct s_140ee2760_32 *v1;
    struct s_140ee2760_33 *v2;
    struct s_140ee2760_34 *v3;
    uint8_t v4, v5;

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf182();
    v1 = (struct s_140ee2760_32 *)this->f0x170_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_145351310(this); return;
    }
    if (v1->f0x514_16 == 0) {
        sub_145351310(this); return;
    }
    v2 = (struct s_140ee2760_33 *)sub_1450bb7f0(((struct class_146208640 *)(this)));
    if (v2 == NULL) {
        sub_145351310(this); return;
    }
    v3 = (struct s_140ee2760_34 *)sub_144dd11e0(v2->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 1;
    } else {
        v4 = (v3->f0x306_8 & 0x10) == 0;
    }
    v5 = v2->f0x30_8;
    if (v5 == 2 || (v4 | (v5 != 4)) == 0) {
        sub_143be31a0(((struct class_146208640 *)(this)), *(uint16_u *)(this->f0x170_64 + 1300));
    }
    sub_145351310(this); return;
}

void class_146208640::vf182()
{
    struct s_140ee2890_0 *v1;
    struct s_140ee2800_32 *v2;

    v1 = (struct s_140ee2890_0 *)this->f0x1b0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140ee2890(v1, this); return;
    }
    v2 = (struct s_140ee2800_32 *)this->vt->vf172(this);
    if (v2 != NULL) {
        sub_140ee2850(v2->f0xc_32, ((void *)(v2->f0x10_64)), this); return;
    }
    return;
}
