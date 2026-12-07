#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ddbbf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"
#include "americas/src/sub_story/game/stats/stats_143b703f0.h"
#include "americas/src/sub_story/game/network/network_143ec3af0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_1456f5860.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"

struct class_14654ceb0 *class_14654ceb0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint64_t class_14654ceb0::vf2()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 112;
    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(v1)));
    *(uint128_u *)v1 = 0;
    return this->vt->vf3(this);
}

void class_14654ceb0::vf3()
{
    ((struct class_14655d3b0 *)((struct class_14655d3b0 *)this))->vf3();
    if (this->f0x60_32 == 1) {
        sub_1441d4360(((char *)((void *)this)) + 96);
        this->f0x64_32 = 0;
        this->f0x60_32 = 0;
    }
    sub_1456f5a70(((struct s_1456f5a70_0 *)(((char *)((void *)this)) + 64)));
    sub_1456f5a70(((struct s_1456f5a70_0 *)(((char *)((void *)this)) + 80)));
    this->f0x68_32 = 0;
    this->f0x98_8 = 0;
    return;
}

int32_t class_14654ceb0::vf8(void *a2)
{
    uint16_t v1;
    uint32_t v2, v6;
    struct s_143ddbca0_32 *v3, *v5;
    uint64_t v4;

    if ((uint8_t)sub_144f136c0(a2) != 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
    v1 = this->f0x48_16;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
        return v2;
    }
    v4 = (uint32_t)v1 << 5;
    v3 = (struct s_143ddbca0_32 *)this->f0x40_64;
    do {
        v5 = (struct s_143ddbca0_32 *)v3->f0x0_64;
        if ((uint32_t)strcmp(((void *)((int8_t)v3->f0xf_8 < 0 ? (uint64_t)v3 : (v5 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v5))), a2) == 0) {
            v6 = v3->f0x10_32;
            if (v6 != 0) {
                v2 = v6;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
                return v2;
            }
        }
        v3 = ((struct s_143ddbca0_32 *)(((char *)((void *)v3)) + 32));
        v4 = v4 - 32;
    } while (v4 != 0);
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
    return v2;
}

int32_t class_14654ceb0::vf9(void *a2)
{
    struct class_14654ceb0 *self = this;
    uint16_t v1;
    struct s_143ddbd30_32 *v2, *v4;
    uint64_t v3;
    bool v5;

    if (__builtin_expect(!!((uint8_t)sub_144f136c0(a2) == 0), 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498f84e0)));
        v1 = self->f0x48_16;
        if (v1 == 0) {
            self = NULL;
        } else {
            v2 = (struct s_143ddbd30_32 *)self->f0x40_64;
            v3 = (uint64_t)((uint32_t)v1 << 5) - 32;
            do {
                v4 = (struct s_143ddbd30_32 *)v2->f0x0_64;
                v5 = (uint32_t)strcmp(((void *)((int8_t)v2->f0xf_8 < 0 ? (uint64_t)v2 : (v4 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v4))), a2) == 0;
                self = (struct class_14654ceb0 *)(((uint64_t)self & 0xffffffffffffff00) | (uint8_t)v5);
                if (v5) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
                    return (uint64_t)self;
                }
                v2 = ((struct s_143ddbd30_32 *)(((char *)((void *)v2)) + 32));
                v3 = v3 - 32;
            } while (v3 != -32);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f84e0)));
    } else {
        self = NULL;
    }
    return (uint64_t)self;
}

int8_t class_14654ceb0::vf11()
{
    return (this->f0x3c_8 ^ 1) & (this->f0x68_32 == 3);
}

void sub_143ddbde0(struct s_143b70450_0 *a1, struct s_143ddbde0_1 *a2)
{
    if (a2 == NULL || a2->f0xc_32 != 5) {
        return;
    }
    sub_143b70450(a1); return;
}

void class_14654ceb0::dtor()
{
    struct s_1458fb770_0 *v1;

    this->vt = ((struct class_14654ceb0_vtbl *)((void *)&g_14654ceb0));
    v1 = (struct s_1458fb770_0 *)this->f0x90_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 112)));
    }
    sub_1456f5950(this->f0x50_64, this->f0x5a_16);
    sub_1456f5950(this->f0x40_64, this->f0x4a_16);
    ((struct class_14655d3b0 *)((struct class_14655d3b0 *)this))->dtor(); return;
}
