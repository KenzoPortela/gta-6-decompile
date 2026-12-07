#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4f00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/camera/camera_1404411f0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/audio/audio_140d6a0d0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2a0.h"
#include "americas/src/sub_story/game/system/system_143ee4060.h"
#include "americas/src/sub_story/game/camera/camera_1447921c0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9f90.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

int32_t sub_143ef4f00(struct s_144dc9f90_0 *a1, struct s_143ef4f00_1 *a2, uint32_t a3, void *a4)
{
    struct s_144792c10_0 *v1;
    uint64_t v2, v4, v7, v8, v9;
    void *v3;
    bool v5;
    uint32_t v6;
    uint64_t local_38;
    uint64_t local_30;

    local_38 = 0;
    v1 = (struct s_144792c10_0 *)sub_144dc9f90(a1);
    v2 = sub_144792c10(v1, a3, a2->f0x0_32, a2->f0x4_32, ((uint64_t)(&local_38)));
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)a4;
    if (v3 == NULL) {
        sub_1402a5ca0(&local_30, ((struct s_1400bd5f0_0 *)(&g_1498fa550)));
        v4 = local_30;
        v5 = v4 == 0;
        if (v5) {
            v6 = 0xffffffff;
        } else {
            v6 = (uint32_t)sub_145171ec0(v4);
        }
        ((struct class_14655e328 *)((struct class_14655e328 *)(v4 + 8)))->ctor(((void *)(local_38)), 0);
        *(uint64_u *)a4 = v4;
        v7 = *(uint64_u *)&g_14abce178;
        if (((v7 + 0x1fffff >= v4) & (v7 <= v4)) == 1) {
            v8 = *(uint64_u *)&g_14abce1e8;
            v9 = (uint64_t)a4 - v8;
            if (((v9 > 0xffffff) | ((uint64_t)a4 < v8)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            }
        }
        if (v5) {
            return (uint64_t)(uint32_t)v2;
        }
        sub_145171ef0(v6);
    } else {
        sub_143ee4320(((struct s_143ee4320_0 *)(((char *)(v3)) + 8)), local_38);
    }
    return (uint64_t)(uint32_t)v2;
}

int8_t sub_143ef5010(struct s_143ef5010_0 *a1)
{
    struct s_143ef5010_32 *v1;
    uint64_t v2, v4, v5, v10;
    struct s_143ef5010_33 *v3;
    void *v6;
    uint32_t v7;
    struct s_143ef5010_35 *v8;
    struct s_144dc9f90_0 *v9;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_143ef5010_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143ef5010_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143ef5010_33 *)local_20;
            v1 = (struct s_143ef5010_32 *)a1->f0x0_64;
        }
    }
    v6 = (void *)v1->f0x10_64;
    v7 = v1->f0x8_32;
    v8 = ((struct s_1404411f0_35 *)(*(ptr_u *)(v3->f0x10_64 + 40)));
    v9 = (struct s_144dc9f90_0 *)v8->f0x0_64;
    local_18 = v8->f0x1c_64;
    v10 = sub_143ef4f00(v9, ((struct s_140005030_32 *)(&local_18)), v7, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v10;
    return v10;
}
