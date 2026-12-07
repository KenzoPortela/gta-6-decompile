#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14238d330.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14238d330(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c != a2 ? (*(uint32_u *)&g_147528478 == a2 ? (uint64_t)&g_14752847c : 0) : (uint64_t)&g_146886690;
}

struct class_1461cc1a0 *sub_14238d360(void)
{
    struct class_1461cc1a0 *v1;

    v1 = (struct class_1461cc1a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc1a0_vtbl *)((void *)&g_1461cc1a0));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238d3a0(uint64_t a1, struct class_1461cc1a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc1a0_vtbl *)((void *)&g_1461cc1a0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc1a0 *class_1461cc1a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc1a0_vtbl *)((void *)&g_1461cc1a0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc1a0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874cc0));
}

uint64_t sub_14238d420(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688668c : 0;
}

struct class_1461cc190 *sub_14238d440(void)
{
    struct class_1461cc190 *v1;

    v1 = (struct class_1461cc190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc190_vtbl *)((void *)&g_1461cc190));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238d480(uint64_t a1, struct class_1461cc190 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc190_vtbl *)((void *)&g_1461cc190));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc190 *class_1461cc190::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc190_vtbl *)((void *)&g_1461cc190));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc190__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874c68));
}

uint64_t sub_14238d500(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886688 : 0;
}

struct class_1461cc180 *sub_14238d520(void)
{
    struct class_1461cc180 *v1;

    v1 = (struct class_1461cc180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc180_vtbl *)((void *)&g_1461cc180));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238d560(uint64_t a1, struct class_1461cc180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc180_vtbl *)((void *)&g_1461cc180));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc180 *class_1461cc180::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc180_vtbl *)((void *)&g_1461cc180));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc180__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874c10));
}

uint64_t sub_14238d5e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886684 : 0;
}

struct class_1461cc170 *sub_14238d600(void)
{
    struct class_1461cc170 *v1;

    v1 = (struct class_1461cc170 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1461cc170 *)(v1))->ctor();
    }
    return v1;
}

void sub_14238d630(uint64_t a1, struct class_1461cc170 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461cc170 *)(a2))->ctor(); return;
}

struct class_1461cc170 *class_1461cc170::ctor()
{
    this->vt = ((struct class_1461cc170_vtbl *)((void *)&g_1461cc170));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    return this;
}

struct class_1461cc170 *class_1461cc170::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc170_vtbl *)((void *)&g_1461cc170));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_1461cc170__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874ba8));
}

uint64_t sub_14238d710(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886680 : 0;
}

uint64_t sub_14238d730(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688667c : 0;
}

uint64_t sub_14238d750(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886678 : 0;
}

uint64_t sub_14238d770(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886674 : 0;
}

struct class_1461cc160 *sub_14238d790(void)
{
    struct class_1461cc160 *v1;

    v1 = (struct class_1461cc160 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc160_vtbl *)((void *)&g_1461cc160));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 8)), 0, 0);
    }
    return v1;
}

void sub_14238d7d0(uint64_t a1, struct class_1461cc160 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_1461cc160_vtbl *)((void *)&g_1461cc160));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 8)), 0, 0); return;
}

struct class_1461cc160 *class_1461cc160::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461cc160_vtbl *)((void *)&g_1461cc160));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1461cc160__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874ab8));
}

uint64_t sub_14238d850(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886670 : 0;
}

struct class_1461cc150 *sub_14238d870(void)
{
    struct class_1461cc150 *v1;

    v1 = (struct class_1461cc150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc150_vtbl *)((void *)&g_1461cc150));
    }
    return v1;
}

void sub_14238d8a0(uint64_t a1, struct class_1461cc150 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cc150_vtbl *)((void *)&g_1461cc150));
    }
    return;
}

struct class_14659e650 *class_1461cc150__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874a60));
}

struct class_1461cc140 *sub_14238d8c0(void)
{
    struct class_1461cc140 *v1;

    v1 = (struct class_1461cc140 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461cc140_vtbl *)((void *)&g_1461cc140));
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_14238d900(uint64_t a1, struct class_1461cc140 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461cc140_vtbl *)((void *)&g_1461cc140));
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_14659e650 *class_1461cc140__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874a30));
}

uint64_t sub_14238d930(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688666c : 0;
}

uint64_t sub_14238d950(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886668 : 0;
}

uint64_t sub_14238d970(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886664 : 0;
}

uint64_t sub_14238d990(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886660 : 0;
}
