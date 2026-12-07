#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6f10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f330.h"

uint64_t class_146301460::vf1(struct s_141ce6f10_1 *a2, struct s_145a3f590_0 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    bool v4;
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = a2->f0x34_32;
    if (this->f0x30_32 * 1392 / 100 < v1) {
        sub_142935c60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)), v1);
    }
    v2 = sub_142937ae0(a2->f0x0_32, ((void *)(a2->f0x8_64)));
    if (this->f0x40_32 * 1392 / 100 < (uint32_t)v2) {
        sub_142935a60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)), (uint32_t)v2);
    }
    v3 = (uint64_t)local_81 & 0xfffffffffffffff0;
    v4 = v3 == 0;
    if (!v4) {
        *(ptr_u *)v3 = this;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_142937bf0;
    *(ptr_u *)&local_81[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    sub_145a3f520(a3, ((struct s_14006be10_32 *)(local_90)));
    v5 = *(uint64_u *)&local_81[81];
    if (v5 != 0) {
        ((fn_t)v5)(v3);
    }
    if (!v4) {
        *(ptr_u *)v3 = this;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_142937c10;
    *(ptr_u *)&local_81[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    sub_145a3f520(a3, ((struct s_14006be10_32 *)(local_90)));
    v6 = *(uint64_u *)&local_81[81];
    if (v6 != 0) {
        v6 = ((fn_t)v6)(v3);
    }
    return v6;
}
