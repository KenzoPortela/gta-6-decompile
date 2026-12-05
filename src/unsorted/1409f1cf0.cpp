#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409f1cf0.h"
#include "unsorted/14030a5f0.h"
#include "unsorted/1409f0fb0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1420b9a00.h"
#include "unsorted/144212980.h"
#include "unsorted/14548f140.h"

void class_1465bde70::vf9()
{
    sub_1409f1d20(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1409f1d20(struct class_1465bde70 *a1)
{
    uint64_t v1;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v1 == 0) {
        v1 = a1->f0x1c0_64;
    }
    if (v1 != 0) {
        sub_1409f1d70(a1);
    }
    sub_1409f1df0(a1); return;
}

void sub_1409f1d70(struct class_1465bde70 *a1)
{
    void *v1;
    struct s_1409f1d70_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_1420b9a00(a1);
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_1409f1d70_32 *)a1->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, ((void *)(v2->f0x210_64)), &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}

void sub_1409f1df0(struct class_1465bde70 *a1)
{
    struct class_1466467e0 *v1;
    uint16_t v2;
    void *v3, *v8;
    uint64_t v4, v7;
    uint32_t v5;
    struct s_1409f1df0_33 *v6;

    v1 = (struct class_1466467e0 *)a1->f0x48_64;
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v4) + 8);
        if (v5 > 11) goto continue_b7;
        switch ((uint64_t)v5) {
        case 0: case 2:
            v6 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v7 = 57;
            v8 = ((char *)((void *)a1)) + 96;
            break;
        case 1: case 3:
            goto continue_b7;
        case 4: case 6:
            v6 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v7 = 50;
            v8 = ((char *)((void *)a1)) + 144;
            break;
        case 5: case 7:
            v6 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v7 = 52;
            v8 = ((char *)((void *)a1)) + 176;
            break;
        case 8: case 11:
            v6 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v7 = 43;
            v8 = ((char *)((void *)a1)) + 208;
            break;
        case 9: case 10:
            v6 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v7 = 84;
            v8 = ((char *)((void *)a1)) + 240;
            break;
        default:
            __unreachable();
        }
        sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), v7, v8);
    continue_b7:
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return;
}
