#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141534b50.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t class_14650b8f0__vf5(uint64_t a1, struct s_141534b50_1 *a2)
{
    uint64_t rbx;
    struct s_141534b50_32 *v1;
    uint8_t v2, v17;
    uint32_t v3, v5, v8;
    struct s_141534b50_34 *v4;
    uint64_t v6, v7, v12, v16;
    void *v9, *v11, *v15;
    int32_t v10, v14;
    struct s_141534b50_37 *v13;
    struct s_141534b50_38 *v18;

    v1 = *(ptr_u *)a2->f0x0_64;
    if ((uint8_t)sub_141534cd0(v1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((int8_t)v1->f0x8b5_8 < 0) {
            return rbx;
        }
    }
    v2 = a2->f0x8_8;
    v3 = *(uint32_u *)(sub_140a22d30(v1, v2) + 156);
    v4 = (struct s_141534b50_34 *)sub_144fdf400(v3);
    v5 = *(uint32_u *)(sub_140a22d30(v1, v2) + 156);
    v6 = sub_144e71090(v5);
    v7 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v6 != 0), 0)) {
        return v7;
    }
    v8 = *(uint32_u *)(sub_140a22d30(v1, v2) + 156);
    if ((uint8_t)sub_144eb1320(v8) != 0) {
        return v7;
    }
    if (v4 == NULL) {
        return (rbx & 0xffffffffffffff00) | 2;
    }
    v9 = (void *)v4 + 768;
    sub_140004b40(v9);
    v10 = v4->f0x2fc_32;
    if (__builtin_expect(!!(v10 < 1), 0)) {
        sub_144d9dab0(v9);
    } else {
        v11 = (void *)v4 + 440;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + ((uint32_t)*(uint16_u *)((void *)v4 + (v12 << 1) + 732) << 4) + 8);
            if (v13 != NULL && v13->f0x10_32 == 58) break;
            v12 = v12 + 1;
            v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v12 < (uint64_t)v10);
        } while (v12 != (uint64_t)v10);
        sub_144d9dab0(v9);
        if (((uint8_t)v7 & 1) != 0) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    }
    sub_140004b40(v9);
    v14 = v4->f0x2fc_32;
    if (v14 < 1) {
        v7 = (v7 & 0xffffffffffffff00) | 2;
    } else {
        v15 = (void *)v4 + 440;
        v16 = 0;
        v17 = 1;
        do {
            v18 = *(ptr_u *)(v15 + ((uint32_t)*(uint16_u *)((void *)v4 + (v16 << 1) + 732) << 4) + 8);
            if (v18 != NULL && v18->f0x10_32 == 59) break;
            v16 = v16 + 1;
            v17 = v16 < (uint64_t)v14;
        } while (v16 != (uint64_t)v14);
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(2 - (v17 & 1));
    }
    sub_144d9dab0(v9);
    return v7;
}

int8_t sub_141534cd0(struct s_141534cd0_0 *a1)
{
    return (a1->f0x8b5_8 & 0x40) >> 6;
}
