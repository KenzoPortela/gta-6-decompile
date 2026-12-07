#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422f0500.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c16a30.h"
#include "americas/src/sub_story/game/control/control_1422f05f0.h"

uint64_t class_1461b1180::vf9()
{
    uint32_t v1, v4;
    void *v2, *v6;
    uint64_t v3, v5, v7, v8, v9;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_79[89];

    local_88 = this->f0x18_32;
    sub_1418e4ea0(&local_8c, &local_88);
    v1 = local_8c;
    v2 = (void *)sub_1418e4e30(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (uint64_t)local_79 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = this;
    }
    *(ptr_u *)&local_79[65] = (void *)sub_1422f05f0;
    *(ptr_u *)&local_79[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_79[81] = (void *)sub_140004380;
    v4 = *(uint32_u *)(((char *)(v2)) + 12);
    if (v4 == 0) {
        v5 = (uint64_t)sub_140004380;
        v2 = (void *)((fn_t)v5)(v3);
        return (uint64_t)v2;
    }
    v6 = *(ptr_u *)(((char *)(v2)) + 16);
    v7 = (uint64_t)v4 << 3;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(((char *)(v6)) + v8);
        if (v9 != 0) {
            v2 = (void *)((fn_t)*(uint64_u *)&local_79[65])(v3, v9);
        }
        v8 = v8 + 8;
    } while (v7 != v8);
    v5 = *(uint64_u *)&local_79[81];
    if (v5 == 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)((fn_t)v5)(v3);
    return (uint64_t)v2;
}
