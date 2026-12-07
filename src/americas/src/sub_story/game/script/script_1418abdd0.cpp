#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418abdd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/stats/stats_1414889b0.h"
#include "americas/src/sub_story/game/stats/stats_1457d3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efa70.h"

uint64_t class_1463a0030::vf5(struct s_1400095e0_32 *a2)
{
    struct s_1418abdd0_32 *v1;
    uint16_t v2, v3, v9;
    void *v4, *v11;
    uint64_t v5, v6, v10;
    struct s_1418abdd0_33 *v7;
    uint32_t v8;

    if (this->f0x28_16 != 0) {
        return ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf5();
    }
    v1 = (struct s_1418abdd0_32 *)this->f0x8_64;
    v2 = v1->f0x28_16;
    if (this->f0x2a_16 >= v2) {
        v3 = v2;
    } else {
        sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)this)) + 32)), v2, 0);
        v3 = v1->f0x28_16;
    }
    if (v3 == 0) {
        return ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf5();
    }
    v4 = (void *)v1->f0x20_64;
    v5 = (uint32_t)v3 << 2;
    v6 = 0;
    do {
        v7 = (struct s_1418abdd0_33 *)sub_1418abed0(a2->f0x4_32, ((void *)(a2->f0x8_64)), *(uint32_u *)(((char *)(v4)) + v6));
        if (v7 == NULL) goto continue_b9;
        sub_141488a00(v7, 1);
        v8 = v7->f0x10_32;
        v7->f0x10_32 = v8 | 0x100;
        if (v1->f0x1d_8 == 0) {
            v7->f0x10_32 = v8 | 0x4000100;
        }
        v9 = this->f0x28_16;
        if (v9 == this->f0x2a_16) {
            sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)this)) + 32)), (uint64_t)v9 + 16, v9);
            v10 = this->f0x28_16;
        } else {
            v10 = v9;
        }
        v11 = (void *)this->f0x20_64;
        this->f0x28_16 = v10 + 1;
        *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = v7;
    continue_b9:
        v6 = v6 + 4;
    } while (v5 != v6);
    return ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf5();
}

void *sub_1418abed0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + (v1 << 3));
        if (v2 != NULL && *(uint32_u *)v2 == a3) {
            return v2;
        }
        v1 = v1 + 1;
    } while (a1 != v1);
    return NULL;
}
