#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144cae220.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14214a380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145af69b0.h"

struct class_146720180 *sub_144cae220(void)
{
    struct class_146720180 *v1;

    v1 = (struct class_146720180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146720180 *)(v1))->ctor();
    }
    return v1;
}

void sub_144cae250(uint64_t a1, struct class_146720180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146720180 *)(a2))->ctor(); return;
}

struct class_146720180 *class_146720180::ctor()
{
    this->vt = ((struct class_146720180_vtbl *)((void *)&g_146720180));
    this->f0x8_32 = 0xffffffff;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return this;
}

struct class_146720180 *class_146720180::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_146720180__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdb8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df3d38 + 104));
        *(uint64_u *)&g_14abbcdb8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_146720180__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df3d38));
}

uint64_t class_146720180__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdc0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df3d38 + 104));
        *(uint64_u *)&g_14abbcdc0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_146720180__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcdc8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df3d38 + 104));
        *(uint64_u *)&g_14abbcdc8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_146720180::dtor()
{
    void *v1;

    this->vt = ((struct class_146720180_vtbl *)((void *)&g_146720180));
    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14671fad0 *sub_144cae3f0(void)
{
    struct class_14671fad0 *v1;

    v1 = (struct class_14671fad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671fad0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14671fad0__vf1_off1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcda0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df3bc8 + 104));
        *(uint64_u *)&g_14abbcda0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
