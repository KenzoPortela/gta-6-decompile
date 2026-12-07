#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d02ad0.h"
#include "americas/src/sub_story/game/system/system_140f29ed0.h"
#include "americas/src/sub_story/game/system/system_140f29fc0.h"
#include "americas/src/sub_story/game/audio/audio_142457670.h"
#include "americas/src/sub_story/game/audio/audio_142457a90.h"
#include "americas/src/sub_story/game/audio/audio_142457c20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b750.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b7a0.h"

uint64_t sub_14129c7e0(uint64_t a1, struct s_14129c7e0_1 *a2)
{
    uint32_t v1, v2;
    struct class_1461fecd0 *v3;

    v1 = (uint32_t)sub_144dd3460(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)));
    if (v1 != 60) {
        v2 = v1 - 59;
        if (v2 > 18) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = (struct class_1461fecd0 *)sub_144f97130(80);
            if (v3 != NULL) {
                ((struct class_1461d8520 *)((struct class_1461d8520 *)v3))->ctor();
                return (uint64_t)v3;
            }
            break;
        case 1: case 3: case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 14: case 16:
            return 0;
        case 2:
            v3 = (struct class_1461fecd0 *)sub_144f97130(80);
            if (v3 != NULL) {
                ((struct class_1461d8610 *)((struct class_1461d8610 *)v3))->ctor();
                return (uint64_t)v3;
            }
            break;
        case 4:
            v3 = (struct class_1461fecd0 *)sub_144f97130(40);
            if (v3 != NULL) {
                ((struct class_1461d86b0 *)((struct class_1461d86b0 *)v3))->ctor();
                return (uint64_t)v3;
            }
            break;
        case 7:
            v3 = (struct class_1461fecd0 *)sub_144f97130(80);
            if (v3 != NULL) {
                ((struct class_1461d87a0 *)((struct class_1461d87a0 *)v3))->ctor();
                return (uint64_t)v3;
            }
            break;
        case 13:
            v3 = (struct class_1461fecd0 *)sub_144f97130(56);
            if (v3 != NULL) {
                ((struct class_1461d8570 *)((struct class_1461d8570 *)v3))->ctor();
                return (uint64_t)v3;
            }
            break;
        case 15:
            v3 = (struct class_1461fecd0 *)sub_144f97130(48);
            if (v3 != NULL) {
                ((struct class_1461d8700 *)((struct class_1461d8700 *)v3))->ctor();
                return (uint64_t)v3;
            }
            break;
        case 17:
            v3 = (struct class_1461fecd0 *)sub_144f97130(56);
            if (v3 != NULL) {
                ((struct class_1461d87f0 *)((struct class_1461d87f0 *)v3))->ctor();
                return (uint64_t)v3;
            }
            break;
        case 18:
            v3 = (struct class_1461fecd0 *)sub_144f97130(40);
            if (v3 != NULL) {
                ((struct class_1461d8750 *)((struct class_1461d8750 *)v3))->ctor();
                return (uint64_t)v3;
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v3 = (struct class_1461fecd0 *)sub_144f97130(80);
        if (v3 != NULL) {
            ((struct class_1461d85c0 *)((struct class_1461d85c0 *)v3))->ctor();
            return (uint64_t)v3;
        }
    }
    return 0;
}

struct class_1461d85c0 *class_1461d85c0::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d85c0_vtbl *)((void *)&g_1461d85c0));
    this->f0x30_64 = 0;
    this->f0x48_16 = 256;
    this->f0x4a_8 = 1;
    this->f0x4c_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x40_64 = 0;
    this->f0x38_32 = *(uint32_u *)&g_14abbef40;
    this->f0x3c_32 = 0;
    return this;
}

struct class_1461fecd0 *class_1461fecd0::ctor()
{
    this->vt = ((struct class_1461fecd0_vtbl *)((void *)&g_1461fecd0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x17_32 = 0;
    return this;
}

struct class_1461d8570 *class_1461d8570::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d8570_vtbl *)((void *)&g_1461d8570));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return this;
}

struct class_1461d87f0 *class_1461d87f0::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d87f0_vtbl *)((void *)&g_1461d87f0));
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x2e_64 = 0;
    return this;
}

struct s_14129ca30_16 *class_1461d87f0::vf4(struct s_14129ca30_1 *a2)
{
    struct s_14129ca30_16 *v1;

    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 76, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_14129ca30_16 *)a2->f0x0_64;
    }
    this->f0x30_32 = v1->f0x5_32;
    this->f0x34_8 = v1->f0x9_8 != 0;
    this->f0x35_8 = 0;
    return v1;
}

struct class_1461d8750 *class_1461d8750::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d8750_vtbl *)((void *)&g_1461d8750));
    this->f0x20_32 = 0;
    this->f0x24_16 = 256;
    return this;
}
