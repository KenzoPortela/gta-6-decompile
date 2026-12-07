#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445840b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144041a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"

void sub_1445840b0(struct class_14658db60 *a1, struct class_14658db40 *a2)
{
    struct s_1445840b0_32 *v1, *v6;
    void *v2, *v5;
    struct class_14658db40 *v3;
    uint64_t v4;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = (struct s_1445840b0_32 *)a1->f0x78_64;
    v2 = (void *)v1 + 56;
    sub_1404333d0(v1->f0x58_64);
    if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf9)(a1)   == 0) {
        v3 = (struct class_14658db40 *)a2->f0x10_64;
        v4 = a2->f0x18_64;
        if (__builtin_expect(!!(((v4 != 0) & (v3 != NULL)) == 1), 1)) {
            v3->f0x18_64 = v4;
            *(uint64_u *)(a2->f0x18_64 + 16) = a2->f0x10_64;
            *(uint128_u *)&a2->f0x10_64 = 0;
        }
        a2->f0x10_64 = a1->f0xd0_64;
        a2->f0x18_64 = (uint64_t)a1 + 192;
        *(ptr_u *)(a1->f0xd0_64 + 24) = a2;
        a1->f0xd0_64 = (uint64_t)a2;
        if (a1->f0x50_64 != 0) {
            sub_1404333e0(a1->f0x78_64 + 56);
            v5 = (void *)a1->f0x50_64;
            VCALL(v5, 1)(v5, (void *)a1 + 48);
            sub_1404333d0(*(uint64_u *)(a1->f0x78_64 + 88));
        }
        for (;;) {
            if (a2->f0x30_32 != 0) {
                sub_1404333e0(v2);
                return;
            }
            v6 = (struct s_1445840b0_32 *)a1->f0x78_64;
            sub_1445d8f70(v6->f0x60_64, (void *)v6 + 56);
        }
    }
    a1->vt->vf19(a1);
    a1->vt->vf20(a1);
    a2->vt->vf3(a2);
    sub_1404333e0(v2);
    return;
}
