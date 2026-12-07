#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423827a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_14225baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_1423827a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ce0 : 0;
}

struct class_14659e650 *sub_1423827c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d580));
}

struct s_1423829b0_0 *sub_1423827d0(void)
{
    struct s_1423829b0_0 *v1;

    v1 = (struct s_1423829b0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(416, 8);
    if (v1 != NULL) {
        sub_1423829b0(v1);
    }
    return v1;
}

void sub_142382800(uint64_t a1, struct s_1423829b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1423829b0(a2); return;
}

uint64_t sub_142382810(uint64_t a1, struct s_142382810_1 *a2)
{
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 392)));
    sub_144fb0750(((void *)(a2->f0x158_64)));
    sub_144fb0750(((void *)(a2->f0x150_64)));
    sub_144fb0750(((void *)(a2->f0x148_64)));
    sub_144fb0750(((void *)(a2->f0x140_64)));
    return ((struct class_1463158c0 *)((struct class_1463158c0 *)((uint64_t)a2 + 16)))->dtor();
}

uint64_t sub_142382870(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cdc : 0;
}

uint64_t sub_142382890(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cd8 : 0;
}

uint64_t sub_1423828b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cd4 : 0;
}

uint64_t sub_1423828d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cd0 : 0;
}

uint64_t sub_1423828f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ccc : 0;
}

uint64_t sub_142382910(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cc8 : 0;
}

uint64_t sub_142382930(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cc4 : 0;
}

uint64_t sub_142382950(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cc0 : 0;
}

uint64_t sub_142382970(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cbc : 0;
}

uint64_t sub_142382990(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cb8 : 0;
}

struct s_1423829b0_0 *sub_1423829b0(struct s_1423829b0_0 *a1)
{
    sub_140438820(a1);
    *(v256_u *)&a1->f0x10_64 = v256(0, 0, 0, 0);
    a1->f0x30_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)&a1->f0x10_64))->ctor_14();
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x10_64 = (uint64_t)&g_146315ad0;
    a1->f0x20_64 = (uint64_t)&g_146315b68;
    a1->f0x38_64 = (uint64_t)&g_146315b80;
    a1->f0x40_64 = (uint64_t)&g_146315bb8;
    a1->f0x48_64 = (uint64_t)&g_146315bd0;
    a1->f0x50_64 = (uint64_t)&g_146315c00;
    a1->f0x138_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 276) = v256(0, 0, 0, 0);
    a1->f0x168_64 = 0;
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x160_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 320) = v256(0, 0, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 392)), 0, 0);
    return a1;
}

struct class_14659e650 *class_1461cbc80__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d328));
}

struct class_1461cbc80 *sub_142382ac0(void)
{
    struct class_1461cbc80 *v1;

    v1 = (struct class_1461cbc80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1461cbc80 *)(v1))->ctor();
    }
    return v1;
}

void sub_142382af0(uint64_t a1, struct class_1461cbc80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461cbc80 *)(a2))->ctor(); return;
}

uint64_t sub_142382b00(uint64_t a1, struct s_142382b00_1 *a2)
{
    void *v1;

    a2->f0x0_64 = (uint64_t)&g_1466259a0;
    a2->f0x10_64 = (uint64_t)&g_1466259f8;
    v1 = (void *)a2->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a2->f0x0_64 = (uint64_t)&g_146209118;
    return sub_144faf870(((struct class_146209118 *)(a2)));
}

struct class_1461cbc80 *class_1461cbc80::ctor()
{
    struct class_1461cbc80 *self = this;
    *(uint128_u *)self = 0;
    self->f0x10_64 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x18_64 = 0;
    self->f0x20_32 = 0;
    self->f0x28_8 = 0;
    self->vt = ((struct class_1461cbc80_vtbl *)((void *)&g_1461cbc80));
    self->f0x10_64 = (uint64_t)&g_1461af828;
    self->f0x30_32 = 0;
    return self;
}

uint64_t sub_142382ba0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cb4 : 0;
}

uint64_t sub_142382bc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cb0 : 0;
}
