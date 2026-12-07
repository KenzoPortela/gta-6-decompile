#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"
#include "americas/src/sub_story/game/animation/animation_14554f680.h"
#include "americas/src/sub_story/game/peds/peds_1456abf80.h"

void sub_145b1a6e0(uint64_t a1)
{
    uint64_t v1, v3, v4;
    struct class_1461883a0 *v2;
    struct class_1461883a0 *v5;

    if (*(uint64_u *)&g_14a943970 == a1) {
        return;
    }
    v1 = *(uint64_u *)&g_1475a47e8;
    if (v1 != 0) {
        sub_140bfafa0(v1);
    }
    v2 = ((struct class_1461883a0 *)(*(ptr_u *)&g_148420808));
    if (v2 != NULL) {
        if ((uint8_t)sub_1451e1790(((struct s_142219970_0 *)(v2))) != 0) {
            sub_142219970(((struct s_142219970_0 *)(v2)));
        }
        v2->vt->vf8(v2, 1);
    }
    *(uint64_u *)&g_1475a47e8 = sub_1456abf90(a1);
    v3 = ((uint64_t)(sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 0x51000, 16)));
    v4 = *(uint64_u *)&g_1475a47e8;
    *(uint64_u *)&g_1475a47f0 = v3;
    v5 = (struct class_1461883a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v5 != NULL) {
        ((struct class_1461883a0 *)(v5))->ctor(a1, v4, 0x4000, *(uint64_u *)&g_1475a47f0);
    }
    *(ptr_u *)&g_148420808 = v5;
    *(uint64_u *)&g_14a943970 = a1;
    return;
}

struct class_1461883a0 *class_1461883a0::ctor(uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_14554f680_3 *v1;

    v1 = (struct s_14554f680_3 *)a5;
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->ctor();
    this->vt = ((struct class_1461883a0_vtbl *)((void *)&g_1461883a0));
    this->f0x20_64 = a3;
    this->f0x28_64 = (uint64_t)v1;
    this->f0x98_32 = 0;
    if (a3 == 0) {
        __trap("bp");
    }
    sub_14554f680(((struct s_1410ca6d0_0 *)(((char *)((void *)this)) + 56)), a2, a4, v1);
    this->f0x30_64 = a2;
    return this;
}
