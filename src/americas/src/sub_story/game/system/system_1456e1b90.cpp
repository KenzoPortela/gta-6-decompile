#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e1b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/control/control_14097c000.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"

void class_14619ce68::sub_1456e1b90()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    this->f0xf82_8 = 1;
    sub_1456e1bf0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 320)));
    v1 = this->f0x120_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x118_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            this->sub_14097cc80(((struct s_1401afbd0_36 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_1456e1bf0(struct s_1456e1bf0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_1456e1bf0_32 *v7, *v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = ((struct s_1456e1bf0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 != NULL) {
            do {
                v8 = (struct s_1456e1bf0_32 *)v7->f0xa0_64;
                sub_1422d71d0(((struct s_1422d71d0_0 *)(v7)));
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
        if (((v3 < v1) & (v4 != 0)) == 0) break;
    }
    a1->f0x10_32 = 0;
    return;
}
