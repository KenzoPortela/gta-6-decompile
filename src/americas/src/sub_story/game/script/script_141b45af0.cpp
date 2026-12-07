#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b45af0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

uint64_t class_1465c8c90::vf6()
{
    struct s_141b45af0_32 *v1;
    void *v2, *v5;
    struct s_141b45af0_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_141b45af0_34 *v8;
    struct s_141b45bb0_0 *v9;
    uint128_t local_48;

    v1 = (struct s_141b45af0_32 *)sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    if (this->f0x50_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141b45af0_32 *)this->f0x10_64;
    v2 = ((char *)((void *)this)) + 72;
    if (v1 == NULL) {
        *(uint128_u *)v2 = 0;
        return (uint64_t)v1;
    }
    v3 = (struct s_141b45af0_33 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_141b45af0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 == NULL) goto continue_b7;
                v1 = (struct s_141b45af0_32 *)VCALL(v8, 0)(v8, 0x5c496c1e);
                if ((uint8_t)(uint64_t)v1 == 0) goto continue_b7;
                v1 = (struct s_141b45af0_32 *)v8->f0x28_64;
                if (v1 == NULL) {
                    *(uint128_u *)v2 = 0;
                    return (uint64_t)v1;
                }
                v9 = ((struct s_140504830_0 *)(*(ptr_u *)(((char *)((void *)v1)) + 1256)));
                if (v9 == NULL) {
                    *(uint128_u *)v2 = 0;
                    return (uint64_t)v1;
                }
                local_48 = *(uint128_u *)v2;
                v1 = (struct s_141b45af0_32 *)sub_141b45bb0(v9, &local_48);
                *(uint128_u *)v2 = 0;
                return (uint64_t)v1;
            continue_b7:
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        v3 = (struct s_141b45af0_33 *)v3->f0x28_64;
        if (v3 == NULL) break;
    }
    *(uint128_u *)v2 = 0;
    return (uint64_t)v1;
}

uint64_t sub_141b45bb0(struct s_141b45bb0_0 *a1, void *a2)
{
    uint32_t v1, v7, v9;
    uint128_t v2;
    void *v3, *v4;
    uint64_t v5, v6, v8;

    v1 = a1->f0x154_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint128_t *)a2;
    v3 = (void *)a1->f0x158_64;
    v4 = v3;
    v5 = (uint64_t)v1 << 4;
    while (v2 != *(uint128_u *)v4) {
        if (v5 == 16) {
            return v1;
        }
        v4 = ((char *)(v4)) + 16;
        v5 = v5 - 16;
    }
    v6 = (uint64_t)v4 - (uint64_t)v3;
    v7 = v6 >> 4;
    if (__builtin_expect(!!((uint32_t)(v6 >> 4) == -1), 1)) {
        v8 = v1;
    } else {
        v9 = v1 - 1;
        if (v9 != (uint32_t)(v6 >> 4)) {
            v8 = (uint64_t)v9 << 4;
            *(uint128_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)(v6 >> 4) << 4)) = *(uint128_u *)(((char *)(v3)) + v8);
            v7 = a1->f0x154_32 - 1;
        } else {
            v8 = v9;
        }
        a1->f0x154_32 = v7;
    }
    return v8;
}
