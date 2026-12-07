#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143618d70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_143618010.h"
#include "americas/src/sub_story/game/system/system_143618060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_14647b280::vf6(void *a2)
{
    struct s_143618d70_32 *v1;
    uint32_t v2, v3, v6, v7;
    struct s_143618d70_33 *v4;
    struct s_143618bd0_0 *v5;
    void *v8;
    struct s_143618d70_34 *v9, *v10;

    v1 = (struct s_143618d70_32 *)this->f0x8_64;
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    v4 = ((struct s_143618d70_33 *)(*(ptr_u *)(v1->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    while (v3 != v4->f0x0_32) {
        v4 = (struct s_143618d70_33 *)v4->f0x10_64;
        if (v4 == NULL) {
            return 0;
        }
    }
    v5 = (struct s_143618bd0_0 *)v4->f0x8_64;
    if (v5 == NULL) {
        v6 = v2;
    } else {
        sub_143618bd0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 16);
        v1 = (struct s_143618d70_32 *)this->f0x8_64;
        v6 = v1->f0x8_32;
    }
    v7 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (v6 == 0) {
        return v7;
    }
    v8 = (void *)(v1->f0x0_64 + ((uint64_t)(v3 % v6) << 3));
    v9 = ((struct s_143618d70_34 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        return v7;
    }
    if (v3 != v9->f0x0_32) {
        for (;;) {
            v10 = (struct s_143618d70_34 *)v9->f0x10_64;
            if (v10 == NULL) {
                return v7;
            }
            if (v3 != v10->f0x0_32) {
                v9 = v10;
            } else {
                break;
            }
        }
        v8 = ((char *)((void *)v9)) + 16;
        v9 = v10;
    }
    *(uint64_u *)v8 = v9->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return v7;
}
