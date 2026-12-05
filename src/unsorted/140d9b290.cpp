#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d9b290.h"
#include "unsorted/140001000.h"
#include "unsorted/140435400.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1456cf170.h"

void class_1465b8610::sub_140d9b290(void *a2)
{
    struct s_1450caf90_0 *v1;
    void *v2, *v6;
    uint16_t v3;
    uint64_t v4, v5;
    struct s_1452e2b10_0 *v7;
    uint16_t local_20;
    uint64_t local_18;

    v1 = (struct s_1450caf90_0 *)VCALL(a2, 1)(a2);
    local_18 = (uint64_t)v1;
    local_20 = (uint16_t)sub_1450caf90(v1, &local_18);
    v2 = (void *)local_18;
    VCALL(v2, 5)(v2);
    v3 = this->f0x18_16;
    v4 = local_18;
    if (v3 == this->f0x1a_16) {
        sub_1456cf170(((struct s_1417c4350_0 *)(((char *)((void *)this)) + 16)), (uint64_t)v3 + 16, v3);
        v5 = this->f0x18_16;
    } else {
        v5 = v3;
    }
    v6 = (void *)this->f0x10_64;
    this->f0x18_16 = v5 + 1;
    *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v4;
    v7 = (struct s_1452e2b10_0 *)local_18;
    if (v7 != NULL) {
        sub_1452e2b10(v7, local_20);
    }
    return;
}
