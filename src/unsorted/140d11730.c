#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d11730.h"
#include "unsorted/140001000.h"
#include "unsorted/1402eb220.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/140cd9740.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144efb210.h"

int8_t sub_140d11730(struct s_140d11730_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    struct s_140d11730_32 *v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e725b0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_140d11730_32 *)sub_144efb210(v1);
    if (v2 != NULL) {
        v3 = sub_1406e5e60(v2->f0xf0_64, v2->f0xf8_16, a1, 0, a2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
    }
    sub_140cd9960(&local_1c, v4);
    v5 = local_1c;
    v3 = sub_1402eb220(v5, 2, 0);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    v3 = sub_1402eb220(v5, 1, 0);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}
