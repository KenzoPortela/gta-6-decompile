#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e08f50.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/network/network_141a96320.h"
#include "americas/src/sub_story/game/text/text_141bee900.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bf90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d74f0.h"
#include "americas/src/sub_story/game/network/network_145d41480.h"
#include "americas/src/sub_story/game/network/network_145d414b0.h"
#include "americas/src/sub_story/game/physics/physics_145ed6b90.h"
#include "americas/src/sub_story/game/physics/physics_145ed6bc0.h"
#include "americas/src/sub_story/game/physics/physics_145ed6bd0.h"

struct class_1463dbf88 *class_1463dbf88::ctor()
{
    struct class_1463dbf88 *self = this;
    int32_t v1;

    sub_141c9bf90(((struct class_146187b70 *)(self)));
    self->vt = ((struct class_1463dbf88_vtbl *)((void *)&g_1463dbf88));
    self->f0x30_64 = (uint64_t)&g_1463dc660;
    self->f0x38_64 = 0;
    self->f0x40_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 72) = 0;
    sub_145ed6b90(((char *)((void *)self)) + 88);
    self->f0x80_64 = 0;
    self->f0x88_32 = 0x10200;
    self->f0x8c_16 = 256;
    self->f0x8e_8 = 1;
    self->f0xa8_32 = 0;
    sub_145d414b0(((struct s_14003ac60_0 *)(((char *)((void *)self)) + 176)));
    sub_1458d74f0(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 224)));
    sub_145d41480(((struct s_14002dec0_2 *)(((char *)((void *)self)) + 912)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 952)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1032)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1112)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1192)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1272)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1352)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1432)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1512)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1592)));
    sub_141bee900(((struct s_140c020a0_33 *)(((char *)((void *)self)) + 1672)));
    *(v256_u *)(((char *)((void *)self)) + 1784) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x718_64 = v256(0, 0, 0, 0);
    sub_141a96320(((struct s_141a96320_0 *)(((char *)((void *)self)) + 1848)), 3.0f, 0.033333335f);
    self->f0x75c_64 = 0x10000000000;
    self->f0x6d8_32 = 10;
    self->f0x6f0_64 = 0;
    sub_145ed6bc0(self, ((char *)((void *)self)) + 1776);
    self->f0x6e8_64 = (uint64_t)self;
    self->f0x718_64 = 0;
    sub_145ed6bd0(self, ((char *)((void *)self)) + 1816);
    self->f0x710_64 = (uint64_t)self;
    v1 = self->f0xa8_32;
    self->f0xa8_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)self)) + ((int64_t)v1 << 3) + 144) = ((char *)((void *)self)) + 48;
    return self;
}
