#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca85c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14067f230.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eeb90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a17d30.h"

uint64_t class_14671cc10__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba08;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de64f0 + 104));
        *(uint64_u *)&g_14abbba08 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671cc10__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbba18;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de64f0 + 104));
        *(uint64_u *)&g_14abbba18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671cbe0 *sub_144ca8660(void)
{
    struct class_14671cbe0 *v1;

    v1 = (struct class_14671cbe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671cbe0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14671cbe0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de62d8 + 104));
        *(uint64_u *)&g_14abbb9f0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671cb80 *class_14671cb80::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14671cb80_vtbl *)((void *)&g_14671cb80));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14671cb80__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9c0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de61c0 + 104));
        *(uint64_u *)&g_14abbb9c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671cb80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de61c0));
}

uint64_t class_14671cb80__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9c8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de61c0 + 104));
        *(uint64_u *)&g_14abbb9c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671cb80__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9d0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de61c0 + 104));
        *(uint64_u *)&g_14abbb9d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671cbb0 *sub_144ca8860(void)
{
    struct class_14671cbb0 *v1;

    v1 = (struct class_14671cbb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671cbb0 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14671cbb0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb9d8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de6220 + 104));
        *(uint64_u *)&g_14abbb9d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
