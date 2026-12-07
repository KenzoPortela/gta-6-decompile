#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b8aa0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"

struct s_140014c20_0 *class_1465b8970::vf3()
{
    struct class_1465b8970 *self = this;
    void *v1;
    uint128_t v2, v3, v4, v6, v7;
    struct s_1420b8aa0_16 *v5;

    ((struct class_1465bc2c0 *)((struct class_1465bc2c0 *)((uint64_t)self + 64)))->vf10(0);
    v1 = (void *)self->f0xe0_64;
    v2 = self->f0x20_32;
    v3 = self->f0x24_32;
    v4 = self->f0x28_32;
    v5 = (struct s_1420b8aa0_16 *)self->f0x30_64;
    v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 48), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 32), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 16))));
    *(uint128_t *)&self->f0x20_32 = v6;
    v7 = v5->f0x8_32;
    *(uint128_t *)(((char *)((void *)self)) + 16) = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6);
    return v5;
}
