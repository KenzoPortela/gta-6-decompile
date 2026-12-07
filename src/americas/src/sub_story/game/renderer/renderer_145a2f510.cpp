#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2f510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1406333a0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/script/script_141970b20.h"
#include "americas/src/sub_story/game/physics/physics_141cd6050.h"
#include "americas/src/sub_story/game/camera/camera_143c850b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463ca1c0 *class_1463ca1c0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1463ca1c0_vtbl *)((void *)&g_1463ca1c0));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 560)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 656) = v256(0, 0, 0, 0);
    this->f0x2b0_64 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 696)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 720)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 744)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 768)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 792)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 816)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 840)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 864)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 888)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 912)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 936)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 960)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 984)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1008)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1032)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1056)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1080)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1104)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1128)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1152)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1176)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1200)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1224)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1248)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1272)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1296)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1320)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1344)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1368)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1392)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1416)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1440)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1464)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1488)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1512)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1536)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1560)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1584)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1608)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1632)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1656)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1680)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1704)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1728)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1752)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1776)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1800)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1824)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1848)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1872)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1896)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1920)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1944)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1968)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1992)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2016)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2040)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2064)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2088)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2112)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2136)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2160)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2184)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2208)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2232)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2256)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 2280)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2304)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 2328)));
    this->f0x950_64 = 0;
    this->f0x940_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2352) = 0;
    this->f0x97c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2396) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x980_32 = 0;
    }
    this->f0x984_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2440) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2448) = 0x4080000000000000;
    this->f0x998_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)this)) + 2460) = 0;
    this->f0x9ac_64 = 0x3f800000;
    this->f0x9b4_32 = 0x3f800000;
    sub_145a2fa70(((struct s_140a2e3c0_0 *)(((char *)((void *)this)) + 2488)));
    this->f0x9c4_64 = 0;
    this->f0x9cc_16 = 0;
    sub_145a2fa80(((struct s_143c850b0_0 *)(((char *)((void *)this)) + 2512)));
    sub_141cd6050(((char *)((void *)this)) + 2720);
    sub_141cd6050(((char *)((void *)this)) + 2728);
    *(uint64_u *)(((char *)((void *)this)) + 2736) = 0xfffffff0fffffff;
    *(uint64_u *)(((char *)((void *)this)) + 2744) = 0xfffffff0fffffff;
    this->f0xac0_32 = 0;
    this->f0xac8_64 = 3;
    this->f0xae8_64 = 3;
    this->f0xb08_64 = 3;
    this->f0xb28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2888) = 0;
    sub_141317f00(((char *)((void *)this)) + 2904);
    *(uint128_t *)(((char *)((void *)this)) + 2912) = 0;
    this->f0xb70_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2944) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2957) = 0;
    this->f0xb9d_8 = this->f0xb9d_8 & 0xc0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x11f;
    if (*(int8_t *)&g_14a955033 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x80000000);
    }
    if (*(int8_t *)&g_14a9550b3 >= 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x80000000);
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

void sub_145a2fa70(struct s_145a2fa70_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct s_145a2fa80_0 *sub_145a2fa80(struct s_145a2fa80_0 *a1)
{
    a1->f0x20_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 48) = 0x3f8000003f800000;
    a1->f0x38_8 = 0;
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)a1 + 64)))->ctor();
    ((struct class_1463b6720 *)((struct class_1463b6720 *)((uint64_t)a1 + 128)))->ctor();
    *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
    return a1;
}
