#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e57440.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583b00.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146631be0 *class_146631be0::ctor_2(uint64_t a2, uint64_t a3)
{
    struct class_146631be0 *self = this;
    void *v1;
    struct class_14663bde0 *v2;
    struct class_146633eb0 *v3, *v4;
    uint32_t local_1c;

    self->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 32) = 0;
    self->vt = ((struct class_146631be0_vtbl *)((void *)&g_146631be0));
    self->f0x10_64 = (uint64_t)&g_146631cd0;
    self->f0x18_64 = (uint64_t)&g_146631ce8;
    self->f0x38_32 = 1;
    self->f0x30_64 = (uint64_t)&g_146633ea0;
    self->f0x40_64 = (uint64_t)self;
    self->f0x48_64 = a2;
    self->f0x50_64 = a3;
    v1 = ((char *)((void *)self)) + 160;
    *(v256_u *)&self->f0x78_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    self->f0xb0_64 = (uint64_t)v1;
    self->f0xb8_64 = (uint64_t)v1;
    self->f0xc0_64 = (uint64_t)&self->f0xb0_64;
    self->f0xc8_64 = (uint64_t)&self->f0xb0_64;
    self->f0xd0_64 = (uint64_t)&self->f0xc0_64;
    self->f0xd8_64 = (uint64_t)&self->f0xc0_64;
    local_1c = 72;
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (struct class_146633eb0 *)v2->vt->vf14__purecall(v2, self, 104, &local_1c);
    v3->f0x8_32 = 1;
    v3->vt = ((struct class_146633eb0_vtbl *)((void *)&g_146633eb0));
    v3->f0x10_64 = (uint64_t)self;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)v3)) + 24)));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)v3 + 56)))->ctor();
    sub_1416623c0(((char *)((void *)v3)) + 96);
    v4 = (struct class_146633eb0 *)self->f0x78_64;
    if (v4 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v4)));
    }
    self->f0x78_64 = (uint64_t)v3;
    return self;
}
