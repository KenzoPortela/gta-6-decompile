#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409d4b60.h"
#include "unsorted/140203d10.h"
#include "unsorted/140299200.h"

int8_t sub_1409d4b60(struct class_1463f1b30 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)sub_140299210() != 0), 0)) {
        v1 = sub_1409d4b90((void *)a1 + 5120);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_1409d4b90(void *a1)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + 4;
    if (*(uint32_u *)a1 != *(uint32_u *)v1) {
        return 0;
    }
    v2 = *(uint32_u *)v1;
    return (int32_t)(v2 - *(uint32_u *)(a1 + ((uint64_t)(uint8_t)v2 << 2) + 8)) > -1;
}
