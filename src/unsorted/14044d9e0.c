#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044d9e0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"

void sub_14044d9e0(struct s_14044d9e0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v8;
    uint64_t v3, v6;
    struct s_14044d9e0_32 *v4;
    struct s_14044d9e0_33 *v7;
    bool v9;
    uint8_t v10;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    v4 = *(ptr_u *)&g_14abbf348;
    do {
        v5 = *(uint32_u *)(v2 + v3);
        v6 = v4->f0x28_64 + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) goto continue_b6;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b6;
        v8 = (void *)v7->f0x48_64;
        v9 = (v7->f0x154_8 & 1) == 0;
        v10 = (v8 == NULL) | v9;
        if (v10 == 0) {
            VCALL(v8, 52)(v8, v9, v10);
            v4 = *(ptr_u *)&g_14abbf348;
        }
    continue_b6:
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    return;
}
