#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402b82c0.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402b8320.h"
#include "unsorted/1453896f0.h"

uint64_t sub_1402b82c0(void *a1, struct s_1453920c0_0 *a2)
{
    void *v1;
    struct s_1402b82c0_32 *v2;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)v1;
    if ((v2->f0xf_8 & 1) == 0) {
        v2 = (struct s_1402b82c0_32 *)sub_1453920c0(a2, &g_149e305c0);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
        sub_1402b8410(v1, 0);
        v2 = *(ptr_u *)*(uint64_u *)a1;
    }
    *(v256_u *)((void *)v2 + 16) = *(v256_u *)a2;
    return (uint64_t)v2;
}
