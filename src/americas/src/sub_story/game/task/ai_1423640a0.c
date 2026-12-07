#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423640a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_14079e3a0.h"
#include "americas/src/sub_story/game/script/script_14089a280.h"
#include "americas/src/sub_story/game/control/control_140c18e90.h"
#include "americas/src/sub_story/game/system/system_140c4b850.h"
#include "americas/src/sub_story/game/network/network_140d608c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddd320.h"
#include "americas/src/sub_story/game/renderer/renderer_140e82040.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afb70.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141f6c440.h"
#include "americas/src/sub_story/game/task/ai_142364190.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

void sub_1423640a0(struct s_1423640a0_0 *a1)
{
    struct s_1423640a0_33 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[32];

    if ((*(uint8_t *)(sub_144db6340(a1->f0x9c_32) + 1696) & 4) == 0) {
        sub_140e82040(a1);
        sub_140ddd440(a1);
        sub_14079e3a0(a1, 0);
        sub_140d60970(a1);
        sub_140c18e90(a1);
        sub_141f6c440(a1->f0x9c_32);
        sub_140c4b850(a1->f0x9c_32);
        sub_1413afb70(a1->f0x9c_32);
        sub_14089a280(a1->f0x9c_32);
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        local_2c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)local_28 = &local_2c;
        *(ptr_u *)&local_28[8] = (void *)sub_142364190;
        *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
    }
    return;
}
