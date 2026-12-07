#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14056e230.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/peds/peds_1404b8210.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d70.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/physics/physics_1450e66d0.h"
#include "americas/src/sub_story/game/network/network_145233d00.h"

uint64_t sub_14056e230(struct s_14056e240_0 *a1, struct s_14056e240_1 *a2)
{
    return ((uint64_t)(sub_14056e240(a1, a2)));
}

struct class_146677fc0 *sub_14056e240(struct s_14056e240_0 *a1, struct s_14056e240_1 *a2)
{
    struct s_14056e240_32 *v1;
    struct class_146677fc0 *v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_144e28fc0_0 *v5;
    struct s_1450e66d0_1 *v7;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = (struct s_14056e240_32 *)a2->f0x0_64;
    v2 = (struct class_146677fc0 *)sub_14056e390(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668b920 *)((struct class_14668b920 *)v2))->ctor_2(v1);
        v2->vt = ((struct class_146677fc0_vtbl *)((void *)&g_146677fc0));
        v2->f0xd0_64 = 0;
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = a2->f0x8_64;
    v5 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    local_78 = 0;
    v6 = v3 & 3;
    if (v6 != 2) {
        if (v6 != 1) {
            v7 = NULL;
        } else {
            v7 = (struct s_1450e66d0_1 *)((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, a1->f0x10_32, a1->f0x14_32, v4, 0);
        }
    } else {
        sub_14039d7a0(v5, a1->f0x10_32, &local_78);
        v7 = (struct s_1450e66d0_1 *)local_78;
    }
    *(ptr_u *)local_40 = &local_68;
    *(ptr_u *)&local_40[8] = (void *)sub_144786780;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    local_70 = (uint64_t)v2;
    local_68 = (uint64_t)v2;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    *(ptr_u *)local_60 = &local_70;
    *(ptr_u *)&local_60[8] = (void *)sub_1447867a0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_140311850(((struct class_14668b560 *)(v2)), v7, local_60, local_40);
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    return v2;
}

uint64_t sub_14056e390(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 216);
}

struct class_14668b920 *class_14668b920::ctor_2(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 7, 2);
    this->vt = ((struct class_14668b920_vtbl *)((void *)&g_14668b920));
    sub_145233d00(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), ((uint64_t)(a2)), 3);
    return this;
}
