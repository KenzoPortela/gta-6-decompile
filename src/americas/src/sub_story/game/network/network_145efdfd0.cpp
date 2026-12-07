#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efdfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/script/script_1452ff810.h"

struct class_146551260 *class_146551260::ctor(struct s_140001830_35 *a2, uint8_t a3)
{
    struct class_146551260 *self = this;
    uint64_t v1, v2, v3, v4;

    self->vt = ((struct class_146551260_vtbl *)((void *)&g_146551260));
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    self->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 16) = *(uint128_u *)a2;
    v1 = a2->f0x10_64;
    self->f0x20_64 = v1;
    v2 = *(uint64_u *)&g_14abce178;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&self->f0x20_64 - v3;
        if (__builtin_expect(!!((uint64_t)&self->f0x20_64 >= v3 && v4 <= 0xffffff), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    self->f0x28_32 = (uint32_t)a3 | 0xfffffffe;
    return self;
}
