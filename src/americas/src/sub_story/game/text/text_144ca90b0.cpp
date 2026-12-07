#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca90b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14067ee40.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/task/ai_1459293e0.h"
#include "americas/src/sub_story/game/network/network_145947340.h"
#include "americas/src/sub_story/game/text/text_145a82a40.h"

uint64_t class_14671c190__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8d0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de57d0 + 104));
        *(uint64_u *)&g_14abbb8d0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671c190__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8d8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de57d0 + 104));
        *(uint64_u *)&g_14abbb8d8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671c190__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8e0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de57d0 + 104));
        *(uint64_u *)&g_14abbb8e0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671de90 *sub_144ca91a0(void)
{
    struct class_14671de90 *v1;

    v1 = (struct class_14671de90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14671c160 *)((struct class_14671c160 *)v1))->ctor();
        v1->vt = ((struct class_14671de90_vtbl *)((void *)&g_14671de90));
        v1->f0x30_32 = 0;
    }
    return v1;
}

uint64_t class_14671c160__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8b8;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de55f8 + 104));
        *(uint64_u *)&g_14abbb8b8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671c160__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8c0;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de55f8 + 104));
        *(uint64_u *)&g_14abbb8c0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671c160__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8c8;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de55f8 + 104));
        *(uint64_u *)&g_14abbb8c8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671c160 *class_14671c160::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14671c160__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de55f8));
}

struct class_14671c130 *sub_144ca9310(void)
{
    struct class_14671c130 *v1;

    v1 = (struct class_14671c130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14671c130 *)(v1))->ctor();
    }
    return v1;
}

uint64_t class_14671c130__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8a0;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de5458 + 104));
        *(uint64_u *)&g_14abbb8a0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671c130__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de5458));
}

uint64_t class_14671c130__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8a8;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de5458 + 104));
        *(uint64_u *)&g_14abbb8a8 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671c130__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb8b0;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de5458 + 104));
        *(uint64_u *)&g_14abbb8b0 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14671de60 *sub_144ca9440(void)
{
    struct class_14671de60 *v1;

    v1 = (struct class_14671de60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14671c100 *)((struct class_14671c100 *)v1))->ctor();
        v1->vt = ((struct class_14671de60_vtbl *)((void *)&g_14671de60));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

uint64_t class_14671c100__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb888;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146de5278 + 104));
        *(uint64_u *)&g_14abbb888 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671c100__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb890;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146de5278 + 104));
        *(uint64_u *)&g_14abbb890 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671c100__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb898;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de5278 + 104));
        *(uint64_u *)&g_14abbb898 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
