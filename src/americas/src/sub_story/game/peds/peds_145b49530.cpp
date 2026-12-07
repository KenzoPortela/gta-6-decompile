#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b49530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_141c41840.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_143c850b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/system/system_1454dce20.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1466503a0 *class_1466503a0::class_1463ca1c0__deleting_dtor(uint32_t a2)
{
    struct s_145b49530_32 *v1;

    sub_145b49580(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145b49580(struct class_1466503a0 *a1)
{
    struct s_1437c09c0_0 *v1;
    struct s_144e510e0_0 *v2;
    struct s_145b49580_32 *v3;
    uint32_t v4;
    struct s_1452e2b10_0 *v5;

    a1->f0xb50_64 = 0;
    v1 = (struct s_1437c09c0_0 *)a1->f0xb70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1437c09c0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v2 = (struct s_144e510e0_0 *)a1->f0xb68_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144e510e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 40);
    }
    v3 = (struct s_145b49580_32 *)a1->f0xb58_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    a1->f0xb08_64 = 3;
    a1->f0xae8_64 = 3;
    a1->f0xac8_64 = 3;
    sub_144fefc30(((char *)((void *)a1)) + 2748);
    sub_144fefc30(((char *)((void *)a1)) + 2744);
    sub_144fefc30(((char *)((void *)a1)) + 2740);
    sub_144fefc30(((char *)((void *)a1)) + 2736);
    sub_145b49a00(((struct s_143c850b0_0 *)(((char *)((void *)a1)) + 2512)));
    v5 = (struct s_1452e2b10_0 *)a1->f0x950_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, a1->f0x948_16);
    }
    a1->f0x950_64 = 0;
    sub_1454dce20(((struct class_14655f2f0 *)(a1->f0x940_64)));
    sub_1454dce20(((struct class_14655f2f0 *)(a1->f0x938_64)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2328)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2304)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2280)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2256)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2232)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2208)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2184)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2160)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2136)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2112)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2088)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2064)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2040)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2016)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1992)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1968)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1944)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1920)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1896)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1872)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1848)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1824)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1800)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1776)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1752)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1728)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1704)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1680)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1656)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1632)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1608)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1584)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1560)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1536)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1512)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1488)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1464)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1440)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1416)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1392)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1368)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1344)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1320)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1296)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1272)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1248)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1224)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1200)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1176)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1152)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1128)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1104)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1080)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1056)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1032)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1008)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 984)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 936)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 912)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 888)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 864)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 792)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 768)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 744)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 720)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 696)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 560)))->dtor();
    ((struct class_1466503a0 *)(a1))->dtor(); return;
}

void sub_145b49a00(struct s_145b49a00_0 *a1)
{
    uint64_t v1, v2;

    a1->f0xc4_32 = 0;
    v1 = a1->f0xc8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 128)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 64)))->dtor_7();
    if (__builtin_expect(!!(a1->f0x1a_16 != 0), 0)) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1454dce20(((struct class_14655f2f0 *)(a1->f0x8_64))); return;
}
