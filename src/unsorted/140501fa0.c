#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140501fa0.h"

uint128_t sub_140501fa0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = v_sitof32x4(v_sext16to32x4(*(uint64_u *)a1));
    *(uint128_u *)a2 = v1;
    return v1;
}
