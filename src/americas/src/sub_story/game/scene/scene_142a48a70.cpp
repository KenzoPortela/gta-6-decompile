#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a48a70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6160.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/scene/scene_141558fb0.h"
#include "americas/src/sub_story/game/scene/scene_141586300.h"
#include "americas/src/sub_story/game/script/script_1416a8970.h"
#include "americas/src/sub_story/game/physics/physics_1416b4460.h"
#include "americas/src/sub_story/game/audio/audio_141fbdb00.h"
#include "americas/src/sub_story/game/audio/audio_141fbdb30.h"
#include "americas/src/sub_story/game/audio/audio_141fbdb80.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_1463163c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48b10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48b20(v1);
    }
    return 1;
}

void *class_1463163c0__vf1(uint64_t a1, void *a2)
{
    sub_142a48b10(a2);
    return a2;
}

void *sub_142a48ac0(uint64_t a1, void *a2)
{
    sub_142a48af0(a2);
    return a2;
}

int32_t sub_142a48ae0(void)
{
    return *(uint32_u *)&g_147bc7d18;
}

void sub_142a48af0(void *a1)
{
    sub_142a48b00(a1); return;
}

void sub_142a48b00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14696f8c8;
    return;
}

void sub_142a48b10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970578;
    return;
}

int8_t sub_142a48b20(uint32_t a1)
{
    uint32_t local_14;

    sub_142a48b00(&local_14);
    if (local_14 != a1) {
        return sub_142a46f50(a1);
    }
    return 1;
}

struct class_14659e650 *class_146319f40__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146970518));
}

void sub_142a48b60(uint64_t a1, struct class_146319f40 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146319f40_vtbl *)((void *)&g_146319f40));
        a2->f0x8_32 = 0;
    }
    return;
}

int8_t class_146319f40__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48be0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319f40__vf1(uint64_t a1, void *a2)
{
    sub_142a48be0(a2);
    return a2;
}

int32_t class_146319f40__vf4(void)
{
    return *(uint32_u *)&g_147bc7de8;
}

void sub_142a48be0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970528;
    return;
}

struct class_14659e650 *class_146319e90__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469704c8));
}

void sub_142a48c00(uint64_t a1, struct class_146319e90 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146319e90_vtbl *)((void *)&g_146319e90));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->f0x18_8 = 0;
    }
    return;
}

void sub_142a48c20(uint64_t a1, void *a2)
{
    sub_1416a8970(((struct s_140003fc0_0 *)(((char *)(a2)) + 8))); return;
}

int8_t class_146319e90__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48d00(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319e90__vf1(uint64_t a1, void *a2)
{
    sub_142a48d00(a2);
    return a2;
}

int32_t class_146319e90__vf4(void)
{
    return *(uint32_u *)&g_147bc7de0;
}

struct class_146319e90 *class_146319e90::vf5(uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            this->f0xc_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 4;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_142a48d00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469704d8;
    return;
}

struct class_14659e650 *class_146319dd0__vf16(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146970448));
}

void sub_142a48d20(uint64_t a1, struct class_146319dd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_8 = 0;
        a2->vt = ((struct class_146319dd0_vtbl *)((void *)&g_146319dd0));
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
    }
    return;
}

int8_t class_146319dd0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a48e50(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48b20(v1);
    }
    return 1;
}

void *class_146319dd0__vf1(uint64_t a1, void *a2)
{
    sub_142a48e50(a2);
    return a2;
}

uint64_t class_146319dd0::vf8(uint64_t a2)
{
    struct s_142a48e30_0 *v1;

    v1 = (struct s_142a48e30_0 *)this->f0x18_64;
    if (v1 != NULL) {
        sub_142a48e30(v1);
    }
    return ((struct class_1463163c0 *)((struct class_1463163c0 *)this))->vf8(a2);
}

void *class_146319dd0::vf22(void *a2)
{
    sub_142a48df0(((struct s_142a48e00_0 *)(this->f0x18_64)), a2);
    return a2;
}

void sub_142a48df0(struct s_142a48e00_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_142a48e00(a1, a2); return;
    }
    *(uint32_u *)a2 = 0;
    return;
}

void sub_142a48e00(struct s_142a48e00_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_140ad6160(a1->f0x4_32, a1->f0x8_64, a1->f0x1c_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142a48e30(struct s_142a48e30_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
    if (v1 == 1) {
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x28_8 << 2) + 16) = 0;
    }
    return;
}

void sub_142a48e50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970458;
    return;
}
