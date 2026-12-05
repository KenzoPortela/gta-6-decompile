#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14028b720.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/1401c0190.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144e4f2e0.h"

uint64_t sub_14028b720(uint32_t a1)
{
    struct s_14028b720_32 *v1;
    struct s_14028b720_33 *v2;
    uint8_t v3, v9;
    uint32_t v4, v7, v10;
    uint64_t v5, v11;
    void *v6;
    struct s_14028b720_34 *v8;
    uint32_t local_44;

    v1 = (struct s_14028b720_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14028b720_33 *)v1->f0xb0_64;
    v3 = (v2 != NULL) & (v1->f0x121_8 >> 4);
    v1 = (struct s_14028b720_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
    if (v3 != 1) {
        return (uint64_t)v1;
    }
    v4 = v2->f0xd00_32;
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v5 = 0;
    v6 = (void *)v2 + 136;
    v7 = v4;
    do {
        if (v5 >= v2->f0x34_32) goto continue_b9;
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) goto continue_b9;
        v9 = v8->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v9, v8->f0x9c_32, &local_44) != 0) {
            v10 = local_44;
            v11 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v9 << 3)) + 16) + ((uint64_t)(v10 >> 5) << 2);
            *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
            v7 = v2->f0xd00_32;
        }
    continue_b9:
        v5 = v5 + 1;
        v1 = (struct s_14028b720_32 *)(uint64_t)v7;
        v6 = v6 + 144;
    } while (v5 < (uint64_t)v1);
    return (uint64_t)v1;
}
