#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14031ed60.h"
#include "unsorted/140051d40.h"
#include "unsorted/140066af0.h"
#include "unsorted/140117cd0.h"
#include "unsorted/140260530.h"
#include "unsorted/14031eea0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144feb630.h"
#include "unsorted/145073c10.h"

void class_1465b60b0::vf22()
{
    if (this->f0x258_64 == 0) {
        return;
    }
    sub_14031ed80(((struct class_1466e1910 *)(((char *)((void *)this)) + 0x5c10))); return;
}

void sub_14031ed80(struct s_14031ed80_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    sub_14031ee20(a1, ((struct s_14031ee20_1 *)(VCALL(v1, 4)(v1))));
    sub_14031edb0(a1); return;
}

void sub_14031edb0(struct s_14031edb0_0 *a1)
{
    void *v1, *v3;
    uint8_t v2;
    struct s_14031edb0_32 *v4;
    struct s_144feb630_0 *v5;
    uint64_t v6;
    struct s_14031edb0_33 *v7;

    v1 = (void *)sub_144e76200();
    if ((uint8_t)VCALL(v1, 5)(v1)   != 0) {
        v2 = 3;
    } else {
        v3 = (void *)a1->f0x20_64;
        v4 = (struct s_14031edb0_32 *)VCALL(v3, 4)(v3);
        if (v4->f0x30_8 != 3) {
            return;
        }
        v5 = (struct s_144feb630_0 *)sub_144e23bb0(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (uint32_t)sub_144feb630(v5, 1);
        } else {
            v6 = 0;
        }
        v7 = (struct s_14031edb0_33 *)sub_144f1b9b0(v6);
        if (v7 == NULL) {
            return;
        }
        if ((v7->f0x3e_8 & 0x20) == 0) {
            return;
        }
        v2 = 1;
    }
    a1->f0x12e1_8 = a1->f0x12e1_8 | v2;
    return;
}

void sub_14031ee20(void *a1, struct s_14031ee20_1 *a2)
{
    uint8_t v1;
    struct s_14031ee20_33 *v2;
    uint32_t v3;
    struct class_1466d0d10 *v4;

    if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
        v1 = *(uint8_t *)(((char *)(sub_145073c10())) + 3057);
        v2 = (struct s_14031ee20_33 *)sub_145073c10();
        v3 = v2->f0xc26_8 != 0 ? 1 : (uint32_t)((uint8_t)(a2->f0xec_32 >> 12) & 1);
        v4 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2888)));
        v4->f0x8_8 = v1 != 0 ? 1 : v3;
        v4->f0x9_8 = 1;
        v4->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    }
    return;
}
