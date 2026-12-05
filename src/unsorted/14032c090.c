#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14032c090.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1451e8ce0.h"

int8_t sub_14032c090(void *a1, struct s_1451e8ce0_0 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint16_t)sub_1451e8ce0(a2) == 0) {
        v1 = 0;
    } else {
        v2 = sub_14032c0d0(a2);
        v1 = (*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v2 >> 5) << 2) + 40) >> ((uint32_t)v2 & 0x1f)) & 1;
    }
    return v1;
}

int32_t sub_14032c0d0(struct s_1451e8ce0_0 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(int16_t)sub_1451e8ce0(a1) - 1;
    return v1;
}
