#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fc7e90.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bd90.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/audio/audio_14161cde0.h"
#include "americas/src/sub_story/game/task/ai_141869c60.h"
#include "americas/src/sub_story/game/system/system_141e84da0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb4c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146336e40 *sub_141fc7e90(uint64_t a1)
{
    struct class_146336e40 *v1;

    v1 = (struct class_146336e40 *)sub_144f97130(72);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146336e40_vtbl *)((void *)&g_146336e40));
        v1->f0x3f_8 = 0;
        v1->f0x40_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
        v1->f0x38_32 = 0;
    }
    return v1;
}

struct class_146336eb0 *sub_141fc7ee0(uint64_t a1)
{
    struct class_146336eb0 *v1;

    v1 = (struct class_146336eb0 *)sub_144f97130(72);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146336eb0_vtbl *)((void *)&g_146336eb0));
        v1->f0x3f_8 = 0;
        v1->f0x40_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 24) = v256(0, 0, 0, 0);
        v1->f0x38_32 = 0;
    }
    return v1;
}

struct class_146336f20 *sub_141fc7f30(uint64_t a1)
{
    struct class_146336f20 *v1;

    v1 = (struct class_146336f20 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146336f20_vtbl *)((void *)&g_146336f20));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
        v1->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
    }
    return v1;
}

struct class_146679ff0 *sub_141fc7f80(uint64_t a1)
{
    struct class_146679ff0 *v1;

    v1 = (struct class_146679ff0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146679ff0_vtbl *)((void *)&g_146679ff0));
    }
    return v1;
}

struct class_146337070 *sub_141fc7fc0(uint64_t a1)
{
    struct class_146337070 *v1;

    v1 = (struct class_146337070 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146337070_vtbl *)((void *)&g_146337070));
    }
    return v1;
}

struct class_14667a060 *sub_141fc8000(uint64_t a1)
{
    struct class_14667a060 *v1;

    v1 = (struct class_14667a060 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_14667a060_vtbl *)((void *)&g_14667a060));
    }
    return v1;
}

struct class_14667a0d0 *sub_141fc8040(uint64_t a1)
{
    struct class_14667a0d0 *v1;

    v1 = (struct class_14667a0d0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_14667a0d0_vtbl *)((void *)&g_14667a0d0));
    }
    return v1;
}

struct class_146337150 *sub_141fc8080(uint64_t a1)
{
    struct class_146337150 *v1;

    v1 = (struct class_146337150 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146337150_vtbl *)((void *)&g_146337150));
    }
    return v1;
}

struct class_1463371c0 *sub_141fc80c0(uint64_t a1)
{
    struct class_1463371c0 *v1;

    v1 = (struct class_1463371c0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_1463371c0_vtbl *)((void *)&g_1463371c0));
    }
    return v1;
}

struct class_146337230 *sub_141fc8100(uint64_t a1)
{
    struct class_146337230 *v1;

    v1 = (struct class_146337230 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146337230_vtbl *)((void *)&g_146337230));
        *(uint128_u *)(((char *)((void *)v1)) + 24) = 0;
    }
    return v1;
}

struct class_1463372a0 *sub_141fc8140(uint64_t a1)
{
    struct class_1463372a0 *v1;

    v1 = (struct class_1463372a0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_1463372a0_vtbl *)((void *)&g_1463372a0));
    }
    return v1;
}

struct class_146337380 *sub_141fc8180(uint64_t a1)
{
    struct class_146337380 *v1;

    v1 = (struct class_146337380 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146337380_vtbl *)((void *)&g_146337380));
    }
    return v1;
}

struct class_1463373f0 *sub_141fc81c0(uint64_t a1)
{
    struct class_1463373f0 *v1;

    v1 = (struct class_1463373f0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_1463373f0_vtbl *)((void *)&g_1463373f0));
    }
    return v1;
}

struct class_146337460 *sub_141fc8200(uint64_t a1)
{
    struct class_146337460 *v1;

    v1 = (struct class_146337460 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146337460_vtbl *)((void *)&g_146337460));
        v1->f0x18_8 = 0;
    }
    return v1;
}

struct class_1463374d0 *sub_141fc8240(uint64_t a1)
{
    struct class_1463374d0 *v1;

    v1 = (struct class_1463374d0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_1463374d0_vtbl *)((void *)&g_1463374d0));
    }
    return v1;
}

struct class_146337230 *class_146337230::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146337230_vtbl *)((void *)&g_146337230));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_146336f20 *class_146336f20::deleting_dtor(uint64_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146336f20_vtbl *)((void *)&g_146336f20));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a2 = (uint32_t)a2;
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_146336eb0 *class_146336eb0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_141fc8340_32 *v4, *v5;

    this->vt = ((struct class_146336eb0_vtbl *)((void *)&g_146336eb0));
    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141fc8340_32 *)(*(ptr_u *)(this->f0x28_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_141fc8340_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x30_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    this->f0x1c_32 = 0;
    v7 = this->f0x20_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_146336e40 *class_146336e40::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7;
    struct s_141fc83f0_32 *v4, *v5;

    this->vt = ((struct class_146336e40_vtbl *)((void *)&g_146336e40));
    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141fc83f0_32 *)(*(ptr_u *)(this->f0x28_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_141fc83f0_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x30_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    this->f0x1c_32 = 0;
    v7 = this->f0x20_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
