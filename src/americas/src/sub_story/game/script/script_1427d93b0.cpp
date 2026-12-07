#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427d93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/frontend/frontend_142240da0.h"
#include "americas/src/sub_story/game/script/script_1427d8ee0.h"
#include "americas/src/sub_story/game/script/script_1427d9340.h"

int8_t class_1462f6070::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d9460)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f6070__vf2(uint64_t a1, void *a2)
{
    sub_1427d9460(a2);
    return a2;
}

uint64_t class_1462f6070::vf8()
{
    struct class_146195790 *v1;
    struct s_1422476b0_0 *v2;
    uint32_t v3;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = (struct s_1422476b0_0 *)v1->vt->vf9(v1);
    v3 = (uint8_t)sub_1422476b0(v2, ((struct s_141b90140_36 *)(sub_141f6aac0()))) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v3)));
}

void sub_1427d9460(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919e40;
    return;
}
