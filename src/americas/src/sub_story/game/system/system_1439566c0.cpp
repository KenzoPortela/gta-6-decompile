#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1439566c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/network/network_141c8f8b0.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651ca30 *class_14651ca30::ctor()
{
    struct class_14651ca30 *self = this;
    uint64_t v1, v2, v5, v6, v7, v13;
    void *v3, *v8, *v11;
    uint16_t v4;
    uint128_t v9, v10;
    uint32_t v12;
    v256_t v14;

    ((struct class_146186550 *)((struct class_146186550 *)self))->ctor(0x7af6efb0, &g_149090774, *(uint64_u *)&g_149975388, 1);
    self->vt = ((struct class_14651ca30_vtbl *)((void *)&g_14651ca30));
    memset(((char *)((void *)self)) + 1152, 0, 276);
    self->f0x598_16 = 0;
    self->f0x59a_16 = 0;
    self->f0x59c_16 = 0;
    self->f0x59e_16 = 1024;
    v1 = sub_144d9c140(8, 0x2a000);
    v2 = 144;
    do {
        if (v1 != 0) {
            v3 = (void *)(v1 + v2);
            *(uint128_u *)v3 = 0;
            *(uint64_u *)(((char *)(v3)) + 16) = 0;
        }
        v2 = v2 + 168;
    } while (v2 != 0x2a090);
    v4 = self->f0x592_16;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 168;
        v6 = 0;
        for (;;) {
            v7 = *(uint64_u *)(v6 + 160);
            if (v7 != 0) {
                ((fn_t)v7)((v6 + 15) & 0xfffffffffffffff0);
            }
            v6 = v6 + 168;
            if (v5 == v6) break;
        }
    }
    self->f0x588_64 = v1;
    self->f0x590_32 = 0x4000400;
    v8 = ((char *)((void *)self)) + 1704;
    memset(((char *)((void *)self)) + 1440, 0, 264);
    sub_1412ec560(((struct s_1401424c0_35 *)(v8)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 1896)));
    sub_1412ec560(((struct s_1401424c0_35 *)(((char *)((void *)self)) + 2088)));
    ((struct s_1412ec560_0 * (*)(FD_ANYARGS))sub_1412ec560)(((char *)((void *)self)) + 2280,   &v9);
    v10 = v_eq32x4(v9, v9);
    self->f0x9c4_32 = 0xffffffff;
    self->f0x9c8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 2472) = v10;
    *(uint128_u *)(((char *)((void *)self)) + 2484) = v10;
    if (self->f0x43c_32 > 18) {
        v11 = (void *)self->f0x440_64;
    } else if (self->f0x438_32 > 18) {
        v11 = (void *)self->f0x440_64;
    } else {
        v11 = (void *)sub_144d9c140(8, 152);
        v12 = self->f0x43c_32;
        if (v12 != 0) {
            memcpy(v11, ((void *)(self->f0x440_64)), (uint64_t)v12 << 3);
        }
        v13 = self->f0x440_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        self->f0x440_64 = (uint64_t)v11;
        self->f0x438_32 = 19;
    }
    self->f0x43c_32 = 19;
    *(v256_u *)(((char *)(v11)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v11)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v11)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v11)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    v14 = zext256_64((uint64_t)&self->f0x588_64);
    *(v256_u *)(((char *)((void *)self)) + 1200) = v_shuffle64x4(v14, v14, 0, 0, 0, 0);
    return self;
}
