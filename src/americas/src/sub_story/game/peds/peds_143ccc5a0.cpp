#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccc5a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca9010.h"
#include "americas/src/sub_story/game/peds/peds_143ccc310.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t class_146563cf0::vf5(void *a2, uint32_t a3)
{
    struct s_143ccc5a0_32 *v1;
    struct s_143ccc5a0_33 *v2;
    struct s_143ccc5a0_34 *v3;
    uint64_t v4, v9, v12, v14, v15;
    uint16_t v5, v6;
    void *v7;
    float v8, v13, v16;
    struct s_143ccc5a0_35 *v10;
    uint8_t v11;
    uint32_t v17;

    v1 = (struct s_143ccc5a0_32 *)sub_1450f21c0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143ccc5a0_33 *)v1->f0x28_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (v2->f0x1a8_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_143ccc5a0_32 *)sub_144e25cf0(v2, a3);
    if ((uint16_t)(uint64_t)v1 == 0xffff) {
        return (uint64_t)v1;
    }
    v3 = (struct s_143ccc5a0_34 *)v2->f0x1a8_64;
    v4 = v3->f0x20_64 + (int64_t)(int16_t)(uint64_t)v1 * 112;
    v5 = *(uint16_u *)(v4 + 26);
    v6 = *(uint16_u *)(v4 + 32);
    if (v5 >= v6) {
        return v6;
    }
    v7 = (void *)(((uint32_t)((uint64_t)v5 * 5) << 4) + v3->f0x28_64 + 48);
    v8 = *(float_u *)a2;
    v9 = v6 - (uint64_t)v5;
    for (;;) {
        v10 = ((struct s_140003c30_33 *)(*(ptr_u *)v7));
        v11 = v10->f0x10_8;
        if (v11 == 0) {
            v12 = 20;
            v13 = *(float_u *)(((char *)((void *)v10)) + v12);
        } else if (v11 == 1) {
            v14 = 44;
            v13 = *(float_u *)(((char *)((void *)v10)) + v14);
        } else if (v11 != 3) {
            v13 = v8;
        } else {
            v15 = 20;
            v13 = *(float_u *)(((char *)((void *)v10)) + v15);
        }
        v16 = v13 * *(float_u *)&g_14ab3cbb8;
        v17 = as_u32(v16);
        if (v8 > v16) {
            *(float_u *)a2 = v16;
            v8 = as_f32(v17);
        }
        v1 = (struct s_143ccc5a0_32 *)(v9 - 1);
        if (v9 != 1) {
            v7 = ((char *)(v7)) + 80;
            v9 = (uint64_t)v1;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}
