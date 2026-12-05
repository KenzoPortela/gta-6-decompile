#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140057720.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140038190.h"

uint64_t sub_140057720(struct s_140057720_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v8;
    struct s_140057720_32 *v2;
    uint128_t v4;
    struct s_140057720_33 *v5;
    void *v6;
    int16_t v7;

    *(uint32_u *)a3 = 0x447a0000;
    *(uint32_u *)a4 = 0x447a0000;
    if (a1 == NULL) {
        return 0x447a0000;
    }
    v1 = sub_140038190(a1, a2);
    if ((uint16_t)v1 == 0xffff) {
        return v1;
    }
    v2 = (struct s_140057720_32 *)a1->f0x1a8_64;
    v3 = (int16_t)v1;
    if (v2 != NULL) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v2->f0x20_64 + v3 * 112 + 50),   &v4);
        *(uint32_u *)a4 = v4;
        *(uint32_u *)a3 = v4;
    }
    v5 = (struct s_140057720_33 *)a1->f0x170_64;
    if (v5 == NULL) {
        v1 = v3;
    } else {
        v6 = (void *)v5->f0x158_64;
        v7 = *(uint16_u *)(v5->f0x180_64 + ((uint64_t)(uint32_t)(int16_t)v1 << 1));
        if (((v6 == NULL) | (v7 == -1)) != 0) {
            v1 = v7;
        } else {
            v8 = (uint32_t)v7;
            *(uint32_u *)a3 = *(uint32_u *)(v6 + v8 * 24);
            v1 = v8 * 3;
        }
    }
    return v1;
}
