#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1423874c0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa4f10.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"
#include "americas/src/sub_story/game/text/text_142387450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1423874c0(uint64_t a1, struct class_1461cabe0 *a2)
{
    void *v1;

    a2->vt = ((struct class_1461cabe0_vtbl *)((void *)&g_1461cabe0));
    v1 = (void *)a2->f0x30_64;
    if (v1 == NULL) {
        return (uint64_t)&g_1461cabe0;
    }
    return VCALL(v1, 0)(v1, 1);
}

int8_t sub_1423874f0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142387670(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387320(v1);
    }
    return 1;
}

void *sub_142387520(uint64_t a1, void *a2)
{
    sub_142387670(a2);
    return a2;
}

struct class_1461cabe0 *class_1461cabe0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461cabe0_vtbl *)((void *)&g_1461cabe0));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t sub_142387590(struct s_142387590_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    bool v3;
    void *v4;

    v1 = sub_142387170(((struct class_1461cac40 *)(a1)));
    v2 = a1->f0x28_32;
    v3 = v2 == 0;
    a1->f0x38_8 = v3;
    if (v3) {
        return v1;
    }
    v4 = (void *)a1->f0x30_64;
    if (v4 == NULL) {
        v1 = sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), v2, 2);
    } else {
        v1 = VCALL(v4, 1)(v4, v2);
    }
    a1->f0x38_8 = v1;
    return v1;
}

struct class_14659e650 *class_1461cabe0__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687b468));
}

uint64_t sub_1423875f0(struct s_1423875f0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140aa4f10(((char *)((void *)a1)) + 16);
    a1->f0x20_32 = v1;
    return v1;
}

void sub_142387610(struct s_142387610_0 *a1, struct s_142387610_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x10_8 & 1) != 0) {
        v1 = 4;
    } else {
        v2 = (void *)a2->f0x8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = VCALL(v2, 48)(v2);
        }
    }
    a1->f0x20_32 = v1;
    return;
}

uint64_t sub_142387650(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886bb8 : 0;
}

void sub_142387670(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687ac20;
    return;
}

uint64_t sub_142387680(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886b80 : 0;
}

int8_t class_1461cc5e0__vf0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142387720)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1423874f0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461cc5e0__vf1(uint64_t a1, void *a2)
{
    sub_142387720(a2);
    return a2;
}

void *class_1461cc5e0::vf2(void *a2)
{
    sub_142387520(__noarg, a2);
    return a2;
}

void sub_142387720(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687b5d0;
    return;
}
