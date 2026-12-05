#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d36ac0.h"
#include "unsorted/14004b660.h"
#include "unsorted/140692440.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/141f65f70.h"
#include "unsorted/142bb3880.h"
#include "unsorted/143988ee0.h"
#include "unsorted/143988f50.h"

uint64_t sub_140d36ac0(struct s_140d36ac0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_140d36ac0_32 *v2, *v4;
    uint32_t v3, v5, v6;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (a1->f0x998_8 & 0xfe) | a2;
    a1->f0x998_8 = v1;
    v2 = (struct s_140d36ac0_32 *)a1->f0x30_64;
    if (v2 == NULL) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    sub_14095f180(v2, 0, 0);
    if (a3 != 0) {
        v3 = 0x3e7d5826;
    } else {
        ((struct class_14651e490 *)((struct class_14651e490 *)a1))->vf28(&local_24);
        v3 = local_24;
    }
    ((struct class_14651e490 *)((struct class_14651e490 *)a1))->vf29(&local_28);
    sub_142bb3880(v2, v3, local_28);
    v4 = (struct s_140d36ac0_32 *)a1->f0x30_64;
    v5 = v4->f0x424_32;
    if (v5 == 0) {
        return (uint64_t)v4;
    }
    v6 = v4->f0x420_32;
    if (v6 != 0 && (v4->f0x41c_32 != v5 || v6 != v4->f0x428_32)) {
        v4 = (struct s_140d36ac0_32 *)sub_141f65f70(a1);
    }
    return (uint64_t)v4;
}
