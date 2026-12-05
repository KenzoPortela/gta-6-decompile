#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a29650.h"
#include "unsorted/140001000.h"
#include "unsorted/140060340.h"
#include "unsorted/1400686d0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140bb8a50.h"
#include "unsorted/144eda820.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef6160.h"

int32_t sub_140a29650(struct s_140a29650_0 *a1, struct s_140a296e0_1 *a2)
{
    if (a1->f0x1c98_32 != 50) {
        return sub_140a29660(a1, a2);
    }
    return 0;
}

int8_t sub_140a29660(struct s_140a29660_0 *a1, struct s_140a296e0_1 *a2)
{
    struct s_140a29660_32 *v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_140a29660_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x38_32;
        ((uint64_t (*)(FD_ANYARGS))sub_140a296e0)(&local_24, a2,   &v1);
        if (v2 != local_24) {
            return 0;
        }
    }
    if (a1->f0x2b6c_32 != 0) {
        local_28 = 0;
        if (__builtin_expect(!!((uint8_t)sub_140bb8a50(a2, 0xc4bedceb, &local_28) == 0), 1)) {
            return 0;
        }
        if (local_28 != a1->f0x2b6c_32) {
            return 0;
        }
        v1 = NULL;
    }
    return 1;
}

uint64_t sub_140a296e0(void *a1, struct s_140a296e0_1 *a2)
{
    uint32_t v1, v3, v5;
    struct s_140a296e0_32 *v2;
    struct s_140a296e0_33 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_140a296e0_32 *)sub_144eda820(v1);
    if (v2 != NULL) {
        v3 = v2->f0x58_32;
        *(uint32_u *)a1 = v3;
        if (v3 != 0) {
            return v3;
        }
    }
    v4 = (struct s_140a296e0_33 *)sub_144edb7b0(v1);
    if (v4 != NULL) {
        v5 = v4->f0x1800_32;
        *(uint32_u *)a1 = v5;
        if (v5 != 0) {
            return v5;
        }
    }
    *(uint32_u *)a1 = (uint8_t)sub_144ef6160(a2) != 0 ? (uint32_t)0xb1fd2fd8 : 0xfc3f3f74;
    return 0xb1fd2fd8;
}
