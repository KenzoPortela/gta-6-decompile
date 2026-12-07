#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a06a60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169da90.h"
#include "americas/src/sub_story/game/task/ai_14237a810.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/animation/animation_145a06b00.h"

uint64_t class_1461cda00::vf8()
{
    struct s_145a06a60_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    uint32_t v3;
    void *v5;
    uint8_t local_79[89];

    v1 = (struct s_145a06a60_32 *)sub_14169da90(this->f0x18_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = this;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_145a06b00;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_145955790;
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v4 = (uint64_t)sub_145955790;
        v1 = (struct s_145a06a60_32 *)((fn_t)v4)(v2);
        return (uint64_t)v1;
    }
    v5 = (void *)v1->f0x10_64;
    v6 = (uint64_t)v3 << 3;
    v7 = 0;
    do {
        v8 = *(uint64_u *)(((char *)(v5)) + v7);
        if (v8 != 0) {
            v1 = (struct s_145a06a60_32 *)((fn_t)*(uint64_u *)&local_79[65])(v2, v8);
        }
        v7 = v7 + 8;
    } while (v6 != v7);
    v4 = *(uint64_u *)&local_79[81];
    if (v4 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145a06a60_32 *)((fn_t)v4)(v2);
    return (uint64_t)v1;
}
