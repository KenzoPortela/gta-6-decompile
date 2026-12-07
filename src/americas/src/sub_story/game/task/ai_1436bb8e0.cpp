#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bb8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/task/ai_1412f5f80.h"
#include "americas/src/sub_story/game/task/ai_141aeadd0.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_1428407d0.h"
#include "americas/src/sub_story/game/task/ai_142840880.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/task/ai_142cbee30.h"
#include "americas/src/sub_story/game/task/ai_1436ba510.h"
#include "americas/src/sub_story/game/task/ai_1436bba50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

uint64_t sub_1436bb8e0(struct s_1436bb8e0_0 *a1, struct s_1436ba510_1 *a2)
{
    uint64_t v1;
    uint8_t local_14[4];

    ((struct class_146495c20 *)((struct class_146495c20 *)a1))->vf63(a2);
    v1 = ((uint64_t)(sub_144f200a0(a1->f0x58_32)));
    if (v1 != 0) {
        v1 = ((uint64_t)(((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cbee30(a2, ((void *)(v1)), a1->f0x980_32, ((uint64_t)(local_14)), 0)));
        if (v1 != 0 && (*(uint8_t *)(v1 + 18) & 0x40) != 0) {
            v1 = sub_1436bb9b0(a2);
        }
    }
    return v1;
}

int32_t class_1464a1f50::vf74(struct s_1412f5b50_0 *a2)
{
    uint64_t v1, v3, v4;
    struct s_14223b390_1 *v2;

    v1 = ((struct class_146495c20 *)((struct class_146495c20 *)this))->vf74(a2);
    if ((uint32_t)v1 == 1) {
        v2 = (struct s_14223b390_1 *)a2->f0x38_64;
        if (v2 != NULL) {
            v3 = sub_142840880(v2);
            v4 = sub_1428407d0(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400519f0_0 *)(v2)));
            if ((uint8_t)sub_14223b390(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), (uint32_t)v4, (uint32_t)v3) != 0) {
                return 171;
            }
        }
        v1 = 1;
    }
    return v1;
}

uint64_t sub_1436bb9b0(struct s_1436bb9b0_0 *a1)
{
    struct s_1436bb9b0_32 *v1;
    struct s_1436bb9b0_33 *v2;
    struct s_1436bb9b0_34 *v3;
    struct s_1436bb9b0_35 *v4;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (struct s_1436bb9b0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1436bb9b0_33 *)v1->f0x88_64;
    v1 = (struct s_1436bb9b0_32 *)sub_145315c50(v2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (v2 != NULL) {
        v3 = (struct s_1436bb9b0_34 *)v2->f0x20_64;
        if (v3 != NULL) {
            v4 = (struct s_1436bb9b0_35 *)v3->f0x28_64;
            if (v4 != NULL) {
                v1 = (struct s_1436bb9b0_32 *)v4->f0x10_64;
                if ((*(uint32_u *)(((char *)((void *)v1)) + 844) & 0x20001000) != 0 || (*(uint8_t *)(((char *)((void *)v1)) + 866) & 0x20) != 0) {
                    return (uint64_t)v1;
                }
            }
        }
    }
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1436bba50;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    v1 = (struct s_1436bb9b0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    return (uint64_t)v1;
}
