#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427d9600.h"
#include "americas/src/sub_story/game/scene/scene_140070f20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aac0.h"
#include "americas/src/sub_story/game/script/script_1427d8ee0.h"
#include "americas/src/sub_story/game/script/script_1427d9590.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"

int8_t class_1462f5fa0::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d96d0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f5fa0__vf2(uint64_t a1, void *a2)
{
    sub_1427d96d0(a2);
    return a2;
}

uint64_t class_1462f5fa0::vf8()
{
    struct s_142afef80_0 *v1;
    uint32_t v2;
    struct class_146195790 *v3;
    struct s_1427d9660_32 *v4;
    struct s_1427d9660_33 *v5;

    v1 = ((struct s_1400cf990_34 *)(*(ptr_u *)&g_14aae3b70));
    if (v1 == NULL) {
        v2 = 0xff420245;
    } else if ((uint8_t)sub_142afef80(v1) == 0) {
        v2 = 0xff420245;
    } else {
        v3 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
        v4 = (struct s_1427d9660_32 *)v3->vt->vf9(v3);
        v5 = (struct s_1427d9660_33 *)sub_141f6aac0();
        v2 = v4->f0x424_32 != v5->f0x424_32 ? (uint32_t)0xebd19c80 : 0xff420245;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v2)));
}

void sub_1427d96d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919e08;
    return;
}
