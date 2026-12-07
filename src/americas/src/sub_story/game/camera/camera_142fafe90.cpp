#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fafe90.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/script/script_1419cdaf0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fafff0.h"
#include "americas/src/sub_story/game/peds/peds_143c93140.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_142fafe90(struct class_1463b5c60 *a1)
{
    void *v1, *v2;
    struct s_142fafe90_32 *v3;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[72];

    if ((a1->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 0x2950;
    if ((uint8_t)sub_142faffc0(((struct s_1400ff690_0 *)(v1))) == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142fafe90_32 *)sub_142f91360(((void *)(a1->f0x2298_64)));
    if (v3 != NULL && (v3->f0x3bc_8 & 4) != 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        local_88 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_88, local_78);
        if ((uint8_t)sub_142fafff0(((struct s_1400ff690_0 *)(v1)), ((struct s_1400ff690_0 *)(local_68)), local_78) != 0) {
            sub_1419cdaf0(a1, ((struct s_1401013c0_1 *)(local_68)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
        }
    }
    return;
}

void class_1463b4f30::vf55()
{
    struct s_142faff40_32 *v1;
    struct s_142faff40_33 *v2;
    struct s_142faff40_34 *v3;

    if ((this->f0x1c_8 & 0x40) == 0) {
        return;
    }
    v1 = (struct s_142faff40_32 *)this->f0x2238_64;
    if (v1 == NULL || (v1->f0x103_8 & 0x10) == 0) {
        return;
    }
    if (v1->f0x60_32 != 1) {
        return;
    }
    if ((this->f0x10_8 & 1) != 0) {
        v2 = (struct s_142faff40_33 *)this->f0x28_64;
    } else {
        v2 = (struct s_142faff40_33 *)sub_14134d000(this);
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_142faff40_34 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 != NULL && (v3->f0x18_32 == 1 || v3->f0x14_32 == 1)) {
        sub_143c93140(v3, *(uint32_u *)&g_149e43e38); return;
    }
    return;
}

int8_t sub_142faffc0(struct s_142faffc0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(a1)))));
    return (uint8_t)v1 & (a1->f0x48_f32 > 0.0f);
}
