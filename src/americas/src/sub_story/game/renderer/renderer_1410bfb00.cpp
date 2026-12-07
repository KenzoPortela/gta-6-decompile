#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfb00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/peds/peds_145cc8d00.h"

uint64_t sub_1410bfb00(struct s_1410bfb00_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v4, v6;
    bool v2;
    struct s_1410bfb00_32 *v3;
    struct s_1410bfb00_33 *v5;
    struct class_14622e250 *v7;
    uint32_t v8;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = a1->f0x158_64;
    v2 = a2 != 1;
    if ((!((v1 >> 23) & 1) | v2) != 1) {
        return (rax & 0xffffffffffffff00) | (uint8_t)v2;
    }
    v3 = (struct s_1410bfb00_32 *)sub_141778ed0(v1, a1->f0x3a4_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_141778e60(a1, &local_50, &local_60);
    v5 = (struct s_1410bfb00_33 *)local_50;
    if (v5 == NULL) {
        return v4;
    }
    if (!v2) {
        a1->f0x158_64 = v1 | 0x800000;
    }
    v6 = sub_1417785e0(((struct s_1403c5e10_32 *)(v5)), ((struct s_1403c5e10_32 *)(local_60)));
    v7 = (struct class_14622e250 *)sub_140871a00();
    if (v7 != NULL) {
        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3);
        ((struct class_14622e250 *)(v7))->ctor_2(((struct s_1400016d0_33 *)(v3->f0x28_64)), ((struct s_1404e9720_34 *)(((char *)((void *)v3)) + 48)), v5->f0x8_32, v3->f0x10_8 & 1, v8, a2, (uint32_t)v6);
    }
    *(ptr_u *)local_48 = &local_58;
    *(ptr_u *)&local_48[8] = (void *)sub_142f885b0;
    local_58 = (uint64_t)v7;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v3 = (struct s_1410bfb00_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return (uint64_t)v3;
}
