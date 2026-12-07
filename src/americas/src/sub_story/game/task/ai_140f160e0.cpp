#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f160e0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_140951e30.h"
#include "americas/src/sub_story/game/scene/scene_140952010.h"
#include "americas/src/sub_story/game/audio/audio_1425ab4f0.h"
#include "americas/src/sub_story/game/audio/audio_1425ab510.h"
#include "americas/src/sub_story/game/audio/audio_1425ab540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145722700.h"

void *sub_140f160e0(struct s_140f160e0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_144dd3460(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64))) - 59;
    if (v1 > 18) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (void *)sub_144f97130(48);
        if (v2 != NULL) {
            ((struct class_1461fed18 *)((struct class_1461fed18 *)v2))->ctor();
            return v2;
        }
        break;
    case 1:
        v2 = (void *)sub_144f97130(64);
        if (v2 != NULL) {
            ((struct class_1461fed38 *)((struct class_1461fed38 *)v2))->ctor();
            return v2;
        }
        break;
    case 2:
        v2 = (void *)sub_144f97130(48);
        if (v2 != NULL) {
            ((struct class_1461fed48 *)((struct class_1461fed48 *)v2))->ctor();
            return v2;
        }
        break;
    case 3:
        v2 = (void *)sub_144f97130(16);
        if (v2 != NULL) {
            *(uint32_u *)(((char *)(v2)) + 8) = 0xffffffff;
            *(ptr_u *)v2 = (void *)&g_1461ff460;
            return v2;
        }
        break;
    case 4:
        v2 = (void *)sub_144f97130(24);
        if (v2 != NULL) {
            ((struct class_1461fed58 *)((struct class_1461fed58 *)v2))->ctor();
            return v2;
        }
        break;
    case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 14: case 16:
        return NULL;
    case 7:
        v2 = (void *)sub_144f97130(32);
        if (v2 != NULL) {
            ((struct class_1461fed88 *)((struct class_1461fed88 *)v2))->ctor();
            return v2;
        }
        break;
    case 13:
        v2 = (void *)sub_144f97130(32);
        if (v2 != NULL) {
            ((struct class_1461fed28 *)((struct class_1461fed28 *)v2))->ctor();
            return v2;
        }
        break;
    case 15:
        v2 = (void *)sub_144f97130(24);
        if (v2 != NULL) {
            ((struct class_1461fed68 *)((struct class_1461fed68 *)v2))->ctor();
            return v2;
        }
        break;
    case 17:
        v2 = (void *)sub_144f97130(32);
        if (v2 != NULL) {
            ((struct class_1461fed98 *)((struct class_1461fed98 *)v2))->ctor(a1);
            return v2;
        }
        break;
    case 18:
        v2 = (void *)sub_144f97130(16);
        if (v2 != NULL) {
            ((struct class_1461fed78 *)((struct class_1461fed78 *)v2))->ctor();
            return v2;
        }
        break;
    default:
        __unreachable();
    }
    return NULL;
}

struct class_1461fed38 *class_1461fed38::ctor()
{
    this->f0x8_32 = 0xffffffff;
    this->vt = ((struct class_1461fed38_vtbl *)((void *)&g_1461fed38));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0x406a233d;
    this->f0x24_64 = 0x3f80000000000000;
    this->f0x30_64 = 0;
    return this;
}

struct class_1461fed98 *class_1461fed98::ctor(struct s_140f160e0_0 *a2)
{
    struct class_1461fed98 *self = this;
    struct s_140f162b0_32 *v1;
    uint8_t v2;
    void *v3;
    uint32_t v4;
    uint64_t v5;

    self->f0x8_32 = 0xffffffff;
    self->vt = ((struct class_1461fed98_vtbl *)((void *)&g_1461fed98));
    *(uint128_u *)&self->f0x10_32 = 0;
    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 76, 1) == 0) {
        return self;
    }
    v1 = (struct s_140f162b0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return self;
    }
    v2 = v1->f0xa_8;
    if (self->f0x10_32 >= v2) {
        return self;
    }
    v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 3);
    v4 = self->f0x14_32;
    if (v4 != 0) {
        memcpy(v3, ((void *)(self->f0x18_64)), (uint64_t)v4 << 3);
    }
    v5 = self->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    self->f0x18_64 = (uint64_t)v3;
    self->f0x10_32 = v2;
    return self;
}

struct class_1461fed78 *class_1461fed78::ctor()
{
    this->f0x8_32 = 0xffffffff;
    this->vt = ((struct class_1461fed78_vtbl *)((void *)&g_1461fed78));
    return this;
}

struct class_1461fed28 *class_1461fed28::ctor()
{
    this->f0x8_32 = 0xffffffff;
    this->vt = ((struct class_1461fed28_vtbl *)((void *)&g_1461fed28));
    this->f0x10_64 = 0;
    this->f0x18_64 = 0xffffffff;
    return this;
}

struct class_1461fed18 *class_1461fed18::ctor()
{
    this->f0x8_32 = 0xffffffff;
    this->vt = ((struct class_1461fed18_vtbl *)((void *)&g_1461fed18));
    this->f0x20_64 = 0x3f8000003f800000;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
