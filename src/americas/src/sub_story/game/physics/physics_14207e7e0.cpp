#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14207e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14052eac0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"

int32_t class_1465335f0::vf4()
{
    struct s_14207e7e0_32 *v1;
    struct s_14207e7e0_33 *v2;
    struct s_14207e7e0_34 *v3;
    uint16_t v4, v12, v14;
    struct s_14207e7e0_35 *v5, *v8;
    uint32_t v6, v11, v18;
    uint64_t v7, v9, v17, v19;
    void *v10, *v13, *v15, *v16;

    v1 = (struct s_14207e7e0_32 *)this->vt->vf8(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14207e7e0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14207e7e0_34 *)sub_145440e00(((struct class_146628a10 *)(v2->f0x1e0_64)), ((void *)(v2->f0x3f0_64)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint16_u *)&g_14929bba8;
    if (v4 == 0) {
        return 0;
    }
    v5 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_14929bba0));
    v6 = v3->f0x48_32;
    v7 = v4;
    v8 = v5;
    do {
        v9 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + v9 * 72;
        v11 = *(uint32_u *)v10;
        v7 = v11 >= v6 ? v9 : ~v9 + v7;
        v8 = (struct s_14207e7e0_35 *)(v11 < v6 ? (uint64_t)v10 + 72 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 == (uint64_t)v5 + (uint64_t)v4 * 72 || v8->f0x0_32 != v6) {
        return 0;
    }
    v12 = this->f0x18_16;
    if (v12 == 0) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v13 = (void *)v8->f0x8_64;
    v14 = v8->f0x10_16;
    v15 = (void *)this->f0x10_64;
    v16 = ((char *)(v15)) + ((uint64_t)v12 << 2);
    v17 = (uint32_t)v14 << 2;
    do {
        if (v14 == 0) goto continue_14207e8d0;
        v18 = *(uint32_u *)v15;
        v19 = 0;
        do {
            if (*(uint32_u *)(((char *)(v13)) + v19) == v18) {
                v7 = 0;
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v19 = v19 + 4;
        } while (v17 != v19);
    continue_14207e8d0:
        v15 = ((char *)(v15)) + 4;
    } while (v15 != v16);
    return 0;
}
