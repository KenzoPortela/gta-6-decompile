#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14495f670.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int32_t sub_14495f670(struct s_14495f670_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    struct s_14495f670_32 *v1;

    if (__builtin_expect(!!((a2 & 1) != 0), 0)) {
        return sub_145147b30((void *)a1 + (uint64_t)a1->f0x648_32 * 48 + 1616, a3, a4);
    }
    v1 = (struct s_14495f670_32 *)VCALL(a1, 2)(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144792760(v1->f0x10_64, a3, a4);
}

int8_t sub_14495f6d0(struct s_14495f6d0_0 *a1)
{
    struct s_14495f6d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14495f6d0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_14495f6d0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495f6d0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14495f6d0_33 *)local_10;
            v1 = (struct s_14495f6d0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14495f670(v3->f0x10_64, v3->f0x20_8, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}
