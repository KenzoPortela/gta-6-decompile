#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455979f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t class_146618af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1455979f0_32 *v1;
    uint32_t v2, v5, v11;
    struct s_1455979f0_33 *v3, *v10;
    struct s_1455979f0_34 *v4;
    uint16_t v6;
    void *v7, *v8, *v9;
    int32_t v12;
    uint64_t v13;
    struct s_1455979f0_35 *v14;
    uint8_t local_4a[10];

    if (this->f0x20_16 == 0) {
        return 0;
    }
    v1 = (struct s_1455979f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1455979f0_33 *)sub_144f01400(v2);
    v4 = (struct s_1455979f0_34 *)sub_144fdf400(v2);
    if (v3 == NULL || v4 == NULL) {
        return 0;
    }
    sub_140133280(local_4a, 1, 1);
    if (sub_144f01450(((struct s_1402112f0_0 *)(((char *)((void *)v3)) + 16))) == 0) {
        v5 = 0;
    } else {
        v5 = v3->f0x550_32;
    }
    sub_140133500(*(uint8_t *)local_4a, *(uint8_t *)&local_4a[1]);
    v6 = this->f0x20_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)this->f0x18_64;
    v8 = ((char *)((void *)v4)) + 440;
    v9 = ((char *)(v7)) + ((uint64_t)v6 << 2);
    v10 = ((struct s_140403080_38 *)(((char *)((void *)v4)) + 768));
    do {
        v11 = *(uint32_u *)v7;
        if (v11 == 0) goto continue_b11;
        if (v5 == v11) {
            return 1;
        }
        if (this->f0x28_8 != 1) goto continue_b11;
        *(ptr_u *)&local_4a[2] = v10;
        sub_140004b40(((struct s_140004b40_0 *)(v10)));
        v12 = v4->f0x2fc_32;
        if (v12 < 1) {
            v10 = ((struct s_140403080_38 *)(*(ptr_u *)&local_4a[2]));
            sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
            v3 = v10;
            goto continue_b11;
        }
        v13 = 0;
        v3 = (struct s_1455979f0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        do {
            v14 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v13 << 1) + 732) << 4) + 8)));
            if (v14 != NULL && v14->f0x10_32 == v11) break;
            v13 = v13 + 1;
            v3 = (struct s_1455979f0_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v13 < (uint64_t)v12));
        } while (v13 != (uint64_t)v12);
        v10 = ((struct s_140403080_38 *)(*(ptr_u *)&local_4a[2]));
        sub_144d9dab0(((struct s_140004b40_0 *)(v10)));
        if (((uint8_t)(uint64_t)v3 & 1) == 0) goto continue_b11;
        return 1;
    continue_b11:
        v7 = ((char *)(v7)) + 4;
    } while (v7 != v9);
    return 0;
}
