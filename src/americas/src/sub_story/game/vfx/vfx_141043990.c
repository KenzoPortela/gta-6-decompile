#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141043990.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

struct s_1410439b0_16 *sub_141043990(struct s_141043990_0 *a1)
{
    struct s_1410439b0_16 *v1;

    v1 = (struct s_1410439b0_16 *)sub_1410439b0(*(uint64_u *)a1->f0x0_64);
    *(ptr_u *)a1->f0x8_64 = v1;
    return v1;
}

struct s_1410439b0_16 *sub_1410439b0(uint64_t a1)
{
    struct s_1410439b0_16 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, &g_1498c4f78);
    v1 = (struct s_1410439b0_16 *)local_18;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = sub_145171ec0(v1);
    }
    v1->f0x8_64 = (uint64_t)&g_1465549e0;
    v1->f0x18_32 = 0xffffffff;
    v1->f0x10_64 = a1;
    v3 = *(uint64_u *)&g_14abce178;
    if (v3 <= a1 && v3 + 0x1fffff >= a1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&v1->f0x10_64 - v4;
        if ((uint64_t)&v1->f0x10_64 >= v4 && v5 <= 0xffffff) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    sub_145171ef0((uint32_t)v2);
    return v1;
}
