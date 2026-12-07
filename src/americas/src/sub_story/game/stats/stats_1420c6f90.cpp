#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420c6f90.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"

int8_t class_1465e2450::vf2(uint32_t a2, struct s_140dfad60_35 *a3, void *a4, uint64_t a5)
{
    struct s_1420c6f90_32 *v1;
    void *v2;
    struct s_140a7ffd0_0 *v3;
    uint128_t v4, v8;
    float v5, v6, v7;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == 26) {
        v1 = ((struct s_1420c6f90_32 *)(((char *)((void *)this)) + 128));
    } else {
        v2 = *(ptr_u *)a4;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2)   == 255) {
            return 0;
        }
        v1 = ((struct s_1420c6f90_32 *)(((char *)((void *)this)) + 16));
    }
    v3 = (struct s_140a7ffd0_0 *)a5;
    v4 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a3)) + 16), *(uint128_u *)(((char *)((void *)v1)) + 32));
    v5 = f32_min_x86(a3->f0x30_f32, v1->f0x60_f32);
    v6 = f32_min_x86(a3->f0x34_f32, v1->f0x64_f32);
    v7 = f32_min_x86(a3->f0x38_f32, v1->f0x68_f32);
    local_28 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a3)) + 32), *(uint128_u *)(((char *)((void *)v1)) + 80));
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v8 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    local_58 = v4;
    local_48 = v8;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    local_78 = *(uint128_t *)v1;
    sub_140a7ffd0(v3, &local_78, &local_68, &local_58, ((uint64_t)(&local_48)), ((uint64_t)(&local_38)), ((uint64_t)(&local_28)), v5, v6, v7);
    return 1;
}
