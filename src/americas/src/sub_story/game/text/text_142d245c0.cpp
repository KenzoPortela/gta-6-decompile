#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142d245c0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ffc0.h"
#include "americas/src/sub_story/game/text/text_142d24590.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/renderer/renderer_144acdf40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/text/text_145a7ca40.h"

struct class_14636dae0 *class_14636fd00::vf1()
{
    struct class_14636dae0 *v1;

    v1 = (struct class_14636dae0 *)sub_144f97130(48);
    if (v1 != NULL) {
        ((struct class_14636dae0 *)(v1))->ctor(this);
    }
    return v1;
}

int8_t class_14636fd00__vf2(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xf6e33e2f && a2 != 0x7dc976e0) {
        v1 = (a2 == 0x1b4761f9) | (a2 == 0x99a7c34c);
    }
    return v1;
}

void *class_14636fd00__vf3(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7dc976e0;
    return a2;
}

struct class_14636dae0 *class_14636dae0::ctor(struct class_14636fd00 *a2)
{
    ((struct class_14636d8a0 *)((struct class_14636d8a0 *)this))->ctor(a2);
    this->vt = ((struct class_14636dae0_vtbl *)((void *)&g_14636dae0));
    this->f0x10_32 = 0;
    return this;
}

int8_t class_14636dae0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcd719c58 && a2 != 0xf163f03e) {
        v1 = (a2 == 0xdd6e16fd) | (a2 == 0xf6b29a99);
    }
    return v1;
}

void *class_14636dae0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcd719c58;
    return a2;
}

void class_14636dae0::vf53(struct s_142d1ffc0_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint128_t local_38;

    this->f0x10_32 = 3;
    v1 = ((uint64_t)(sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)))));
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) == 0) {
            v3 = *(uint32_u *)(((char *)(sub_142d249f0(((void *)(this->f0x8_64))))) + 176);
            local_58 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_58, &local_48);
            local_68 = local_48;
            sub_144acdf40(&local_38, &local_68, v3);
            *(uint128_t *)v2 = local_38;
        }
    }
    return;
}

struct class_146371320 *class_14636dae0::vf54()
{
    struct s_142d24740_32 *v1;
    struct class_146371320 *v2;
    void *v3;

    v1 = (struct s_142d24740_32 *)sub_142d249f0(((void *)(this->f0x8_64)));
    v2 = (struct class_146371320 *)sub_144f97130(1008);
    if (v2 != NULL) {
        memset(v2, 0, 1008);
        v2->f0x50_64 = (uint64_t)&g_1463710b0;
        *(uint128_t *)(((char *)((void *)v2)) + 128) = 0;
        v2->f0x90_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 152) = 0;
        v2->f0xa8_32 = 0;
        *(v256_u *)&v2->f0x170_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 216) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0xf8_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 184) = v256(0, 0, 0, 0);
        v3 = ((char *)((void *)v2)) + 280;
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 312) = v256(0, 0, 0, 0);
        *(v256_u *)&v2->f0x158_32 = v256(0, 0, 0, 0);
        v2->f0xe0_32 = 6;
        *(uint128_u *)(((char *)((void *)v2)) + 376) = 0;
        v2->f0x188_16 = 0;
        v2->f0xb0_64 = (uint64_t)&g_1463710c0;
        v2->f0xf8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 232) = 0;
        v2->f0x110_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 256) = 0;
        v2->f0x128_32 = 0;
        *(uint128_u *)v3 = 0;
        v2->f0x140_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 304) = 0;
        v2->f0x158_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 328) = 0;
        v2->f0x170_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 352) = 0;
        v2->f0xe4_32 = 6;
        v2->f0x1a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 400) = 0;
        v2->f0x1b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 424) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 500) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 480) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 448) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)((void *)v2)) + 536) = 0;
        v2->f0x228_32 = 0;
        v2->f0x240_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 560) = 0;
        v2->f0x258_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 584) = 0;
        v2->f0x270_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 608) = 0;
        v2->f0x288_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 632) = 0;
        v2->f0x2a0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 656) = 0;
        v2->f0x2b8_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 680) = 0;
        v2->f0x2d0_8 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 704) = 0;
        v2->f0x2e8_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 728) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 769) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v2)) + 752) = v256(0, 0, 0, 0);
        v2->f0x338_8 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 808) = 0;
        v2->f0x350_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 832) = 0;
        v2->f0x368_32 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 856) = 0;
        v2->f0x380_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 880) = 0;
        v2->f0x3a0_32 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 912) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 944) = v256(0, 0, 0, 0);
        v2->vt = ((struct class_146371320_vtbl *)((void *)&g_146371320));
        *(uint128_u *)(((char *)((void *)v2)) + 989) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 976) = 0;
    }
    this->vt->vf70(this, v2);
    v2->f0x3e4_32 = v1->f0xb0_32;
    sub_1451b9ca0(((char *)((void *)v2)) + 944, ((char *)((void *)this)) + 32);
    return v2;
}

void *sub_142d249f0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x7dc976e0)   != 0 ? a1 : NULL;
}

struct class_14636dae0 *class_146371320::vf1()
{
    struct class_14636dae0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_d8[180];

    ((struct class_14636fd00 *)((struct class_14636fd00 *)local_d8))->ctor();
    this->vt->vf2(this, local_d8);
    *(uint32_u *)&local_d8[176] = this->f0x3e4_32;
    v1 = (struct class_14636dae0 *)sub_144f97130(48);
    ((struct class_14636dae0 *)(v1))->ctor(((struct class_14636fd00 *)(local_d8)));
    v2 = *(uint128_t *)(((char *)((void *)this)) + 960);
    *(ptr_u *)local_d8 = (void *)&g_1466e5550;
    *(uint32_u *)&local_d8[28] = 0;
    v3 = *(uint64_u *)&local_d8[32];
    *(uint128_t *)(((char *)((void *)v1)) + 32) = v2;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return v1;
}
