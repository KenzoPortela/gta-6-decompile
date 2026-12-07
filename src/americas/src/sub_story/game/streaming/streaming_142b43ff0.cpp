#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43ff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333800 *sub_142b43ff0(void)
{
    struct class_146333800 *v1;

    v1 = (struct class_146333800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(312, 8);
    if (v1 != NULL) {
        ((struct class_146333800 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b44020(uint64_t a1, struct class_146333800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146333800 *)(a2))->ctor(); return;
}

struct class_146333800 *class_146333800::ctor()
{
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->ctor();
    this->vt = ((struct class_146333800_vtbl *)((void *)&g_146333800));
    this->f0xb0_32 = 0;
    sub_142b440c0(((struct s_142b440c0_0 *)(((char *)((void *)this)) + 184)));
    this->f0xf8_32 = 0;
    this->f0xfc_8 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 272)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 280)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 288)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 296)));
    this->f0x130_32 = 0;
    return this;
}

struct s_142b440c0_0 *sub_142b440c0(struct s_142b440c0_0 *a1)
{
    a1->f0x0_64 = 1;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x7_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    a1->f0x20_32 = 0;
    a1->f0x38_32 = 0xffffffff;
    return a1;
}

struct class_146333800 *class_146333800::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_146333800_vtbl *)((void *)&g_146333800));
    v1 = this->f0x10a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x100_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    sub_142b44190(((struct s_142b440c0_0 *)(((char *)((void *)this)) + 184)));
    ((struct class_1463337e0 *)((struct class_1463337e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_146333800__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b4360));
}

void sub_142b44190(struct s_142b44190_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x10_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    if (a1->f0x32_16 != 0) {
        v2 = a1->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142b441d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469b40f0));
}

struct s_142b440c0_0 *sub_142b441e0(void)
{
    struct s_142b440c0_0 *v1;

    v1 = (struct s_142b440c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_142b440c0(v1);
    }
    return v1;
}

void sub_142b44210(uint64_t a1, struct s_142b440c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142b440c0(a2); return;
}

void sub_142b44220(uint64_t a1, struct s_142b44190_0 *a2)
{
    sub_142b44190(a2); return;
}
