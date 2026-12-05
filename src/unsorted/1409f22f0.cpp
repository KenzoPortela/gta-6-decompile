#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409f22f0.h"
#include "unsorted/14034bc20.h"
#include "unsorted/14044fe70.h"
#include "unsorted/140808f30.h"
#include "unsorted/14080a5a0.h"
#include "unsorted/14321cda0.h"

int8_t class_1465b14e0::vf16()
{
    uint8_t v1;

    v1 = (uint8_t)sub_1409f2300(this) ^ 1;
    return v1;
}

int32_t sub_1409f2300(struct class_1465b14e0 *a1)
{
    struct s_1409f2300_32 *v1;
    struct s_1409f2300_33 *v2;
    uint64_t v3, v7, v9;
    void *v4, *v8;
    struct s_1409f2300_34 *v5;
    uint32_t v6, v10;

    v1 = (struct s_1409f2300_32 *)a1->f0x38_64;
    if (v1->f0xe4_8 != 0) {
        return 0;
    }
    v2 = (struct s_1409f2300_33 *)a1->f0x60_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0xb8_64;
    if (v3 == 0 || a1->f0x18_64 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x48_64;
    if (((v4 != NULL) & (a1->f0x40_64 != 0)) == 1 && *(uint8_t *)v4 != 1) {
        return 0;
    }
    if (a1->f0xc2_8 != 0) {
        return 1;
    }
    v5 = (struct s_1409f2300_34 *)a1->f0x50_64;
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14034bc20(((void *)(v2->f0xa0_64)), v2->f0xa8_16, v5) == 0) {
        return 0;
    }
    v6 = v1->f0xe0_32;
    if (v6 != 0) {
        ((void (*)(FD_ANYARGS))sub_14321cda0)(v6, v3,   &v7);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
        v5 = (struct s_1409f2300_34 *)a1->f0x50_64;
    }
    v8 = (void *)v5->f0x30_64;
    if ((v5->f0x26_8 != 1 || *(uint8_t *)(((char *)(v8)) + 13) == 0) && *(uint8_t *)(((char *)(v8)) + 15) == 0) {
        v9 = sub_140809a90(v5);
        v10 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    } else {
        v10 = 1;
    }
    return v10;
}
