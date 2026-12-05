#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053b880.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/144fc2280.h"

int32_t sub_14053b880(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint8_t local_18[8];

    v1 = *(uint64_u *)a1;
    v2 = (void *)((uint8_t)sub_1402a6b60(v1 == 1 ? v1 : (uint64_t)a1 - (uint64_t)local_18 + v1) != 0 ? (v1 != 1 ? v1 + (uint64_t)a1 : 0) : (uint64_t)&g_14678d1ba);
    if (v2 == NULL) {
        v3 = a2;
    } else {
        v3 = (uint32_t)sub_144fc2280(v2, a2);
    }
    return v3;
}
