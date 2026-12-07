#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int32_t sub_1408bc4e0(uint32_t a1)
{
    struct s_1408bc4e0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1408bc4e0_32 *)sub_1408bc520(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!(v1->f0x30_8 == 1), 0)) {
            sub_1408bc5c0(v1);
        }
        v2 = v1->f0x2c_32;
    }
    return v2;
}

uint64_t sub_1408bc520(uint32_t a1)
{
    return sub_1408bc530(a1);
}

void *sub_1408bc530(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x129a1749)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void *sub_1408bc570(uint64_t a1)
{
    struct s_1408bc570_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if ((uint32_t)(a1 + 1) < 2) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_1498f84a0;
    v2 = (uint32_t)a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!((~v3 & v1->f0x30_32) == 0 && ((v3 ^ ((uint32_t)a1 << 24)) & 0x7f000000) == 0), 1)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            return *(ptr_u *)(v4 + v2 * v1->f0x8_32 + 24);
        }
    }
    return NULL;
}

void sub_1408bc5c0(struct s_1408bc5c0_0 *a1)
{
    int32_t v1;
    uint32_t v2;
    int64_t v3, v5;
    uint64_t v4, v8;
    void *v6, *v7, *v9, *v10;
    struct s_1452dfd90_0 *v11;

    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        v2 = v1;
        a1->f0x2c_32 = v2;
        return;
    }
    v3 = (uint32_t)(v1 - 1);
    v4 = v3 << 4;
    v5 = v3;
    for (;;) {
        v6 = (void *)a1->f0x20_64;
        v7 = v6 + v4;
        if (*(uint64_u *)v7 != 0 || *(uint32_u *)(v7 + 12) != 0) goto continue_b11;
        v8 = (int32_t)v3;
        if ((uint64_t)v5 != (uint32_t)v3) {
            v9 = v6 + (v8 << 4);
            sub_140792ee0(v7, *(uint64_u *)v9);
            *(uint64_u *)(v7 + 8) = *(uint64_u *)(v9 + 8);
            v6 = (void *)a1->f0x20_64;
        }
        v10 = v6 + (v8 << 4);
        if (*(uint64_u *)v10 != 0) {
            sub_140004b40(&g_14abbf350);
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_1452dfd90(v11, v10);
            }
            *(uint64_u *)v10 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint64_u *)(v10 + 8) = 0;
        v3 = (uint32_t)v3 - 1;
    continue_b11:
        if (v5 > 0) {
            v4 = v4 - 16;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    v2 = (uint32_t)v3 + 1;
    a1->f0x2c_32 = v2;
    return;
}
