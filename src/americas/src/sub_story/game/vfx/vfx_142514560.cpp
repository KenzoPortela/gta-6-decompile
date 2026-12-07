#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142514560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

struct class_1461fa540 *class_1461fa540::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t class_1461fa540::vf20(struct s_1404e9210_1 *a2)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x51873c31)   == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v1, 20)(v1, a2->f0x18_64);
}

uint64_t class_1461fa540::vf21(struct s_1404e9210_1 *a2)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x51873c31)   == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v1, 21)(v1, a2->f0x18_64);
}

uint64_t class_1461fa540::vf22(struct s_1404e9210_1 *a2)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x51873c31)   == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v1, 22)(v1, a2->f0x18_64);
}

uint64_t class_1461fa540::vf23(struct s_1404e9210_1 *a2)
{
    void *v1;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x51873c31)   == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(this->f0x28_64 + ((uint64_t)a2->f0x20_32 << 3));
    return VCALL(v1, 23)(v1, a2->f0x18_64);
}

struct class_14659e650 *class_1461fa540__vf28(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468aaf20));
}

__regs_t sub_1425146e0(struct s_1425146e0_0 *a1, uint32_t a2)
{
    uint128_t xmm0;
    struct s_1425146e0_32 *rax;
    void *v1;
    int32_t v2;

    if (a1 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_1425146e0_32 *)sub_14526f780(a1->f0x9c_32);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = ((char *)((void *)rax)) + 6016;
    if (__builtin_expect(!!(a2 == 0x319c4689), 0)) {
        sub_14125d510(rax->f0x1790_64, ((void *)(rax->f0x17a8_64)), 0);
        ((void (*)(FD_ANYARGS))sub_142514790)(v1,   &xmm0);
        v2 = *(uint32_u *)&g_14abbef40 - 1;
        rax->f0x17b4_32 = v2;
        rax = (struct s_1425146e0_32 *)(uint64_t)v2;
    } else if (a2 == 0x53f78e89) {
        sub_14125d510(rax->f0x1790_64, ((void *)(rax->f0x17a8_64)), 1);
        return __tailcall(sub_142514780(((struct s_14024a040_34 *)(v1))));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_142514780(struct s_142514780_0 *a1)
{
    a1->f0x68_8 = a1->f0x68_8 | 0x80;
    return;
}

void sub_142514790(struct s_142514790_0 *a1)
{
    a1->f0x68_8 = a1->f0x68_8 & 0x7f;
    sub_14125d560(((struct s_14125d560_0 *)(a1)), 1); return;
}

int8_t class_1461fc7d0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x71b753d2) | (a2 == 0x51873c31);
}

void *class_1461fc7d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x51873c31;
    return a2;
}

void *sub_1425147d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x71b753d2;
    return a2;
}

void class_1461fa540::dtor()
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5;

    this->vt = ((struct class_1461fa540_vtbl *)((void *)&g_1461fa540));
    v1 = this->f0x30_16;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x32_16 != 0), 0)) {
            v2 = this->f0x28_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(this->f0x28_64 + (v3 << 3));
        if (v5 != NULL) {
            VCALL(v5, 3)(v5, 1);
            v4 = this->f0x30_16;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    if (this->f0x32_16 != 0) {
        v2 = this->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
