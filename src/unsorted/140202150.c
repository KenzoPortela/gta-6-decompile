#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140202150.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140202110.h"
#include "unsorted/1450bc930.h"

int8_t sub_140202150(struct s_140202150_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_140202110((void *)a1 + 24, a1->f0x5c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)(uint8_t)sub_1450bea70(1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x88_8) * 224;
        v2 = *(uint64_u *)(a2 + v3 + 1056) == v1;
    }
    return v2;
}
