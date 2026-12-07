#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/scene/scene_141015d90.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/system/system_1454dce70.h"

int8_t sub_141015bb0(struct s_141015bb0_0 *a1)
{
    struct s_141015bb0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_141015bb0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_141015bb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141015bb0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_141015bb0_33 *)local_10;
            v1 = (struct s_141015bb0_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_141015c60(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 40) + 56) + 152))), v1->f0x8_32, v1->f0x10_32, ((void *)(v1->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_141015c60(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1, *v5, *v11;
    uint8_t v2;
    struct s_141015c60_33 *v3;
    struct s_141015d90_1 *v4;
    uint64_t v6, v9, v10;
    bool v7;
    uint32_t v8, v12;
    uint64_t local_28;

    v1 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_141015d90_1 *)sub_144eb0a10(v3->f0x20_32, ((void *)(v3->f0x28_64)), a2, a3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(ptr_u *)a4;
    if (v5 != NULL) {
        sub_1454dce70(((char *)(v5)) + 16, v4);
        return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    }
    sub_1402a5ca0(&local_28, ((struct s_1400bd5f0_0 *)(&g_149fed2b8)));
    v6 = local_28;
    v7 = v6 == 0;
    if (v7) {
        v8 = 0xffffffff;
    } else {
        v8 = (uint32_t)sub_145171ec0(v6);
    }
    ((struct class_1466987a0 *)((struct class_1466987a0 *)(v6 + 8)))->ctor(v4);
    *(uint64_u *)a4 = v6;
    v9 = *(uint64_u *)&g_14abce178;
    if (((v9 + 0x1fffff >= v6) & (v9 <= v6)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = ((char *)(a4)) - v10;
        if ((((uint64_t)v11 > 0xffffff) | ((uint64_t)a4 < v10)) != 0) {
            a4 = v11;
        } else {
            a4 = (void *)((uint64_t)v11 >> 9);
            *(uint8_t *)(((char *)(a4)) + *(uint64_u *)&g_14abce1f8) = 1;
        }
    }
    v12 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
    if (v7) {
        return v12;
    }
    sub_145171ef0(v8);
    return v12;
}
