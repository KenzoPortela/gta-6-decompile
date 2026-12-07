#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5690.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/control/control_1414e8cd0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/audio/audio_145de45d0.h"

void *sub_143ef5690(struct s_143ef5690_0 *a1, void *a2)
{
    struct class_14669ee68 *v1;
    void *v2, *v5;
    struct s_143ef5690_33 *v3;
    uint64_t v4, v6;
    uint8_t local_50[32];

    v1 = (struct class_14669ee68 *)sub_144f97130(136);
    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_14669ee68_vtbl *)((void *)&g_14669ee68));
    ((struct class_146209118 *)((struct class_146209118 *)&v1->f0x20_64))->ctor_14();
    v2 = ((char *)((void *)v1)) + 56;
    v1->f0x20_64 = (uint64_t)&g_14669ee78;
    v1->f0x30_64 = 0;
    ((struct class_1465a3018 *)((struct class_1465a3018 *)v2))->ctor_3();
    v1->f0x68_64 = (uint64_t)&v1->f0x20_64;
    v1->f0x30_64 = (uint64_t)v1;
    sub_145de45d0(((struct class_1465a28c8 *)(v2)), a2);
    v3 = ((struct s_14002d460_32 *)(*(ptr_u *)(a1->f0x8_64 + 40)));
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0x8000000000000000;
    *(uint32_u *)&local_50[16] = 0x3f800000;
    *(ptr_u *)&local_50[24] = v2;
    v4 = sub_144fc21d0(a2, 0);
    sub_145028630(((struct s_140034d40_0 *)(v3->f0x10_64)), (uint32_t)v4, ((struct s_145028650_2 *)(local_50)));
    sub_1402a5ca0(local_50, ((struct s_1400bd5f0_0 *)(&g_149fee488)));
    v5 = *(ptr_u *)local_50;
    if (v5 == NULL) {
        ((struct class_14655e138 *)((struct class_14655e138 *)8))->ctor(v2);
    } else {
        v6 = sub_145171ec0(((uint64_t)(v5)));
        ((struct class_14655e138 *)((struct class_14655e138 *)((uint64_t)v5 + 8)))->ctor(v2);
        sub_145171ef0((uint32_t)v6);
    }
    return v5;
}

void *sub_143ef57b0(struct s_143ef57b0_0 *a1)
{
    struct s_143ef57b0_32 *v1;
    uint64_t v2, v3, v4, v5;
    struct s_143ef57b0_33 *v6;
    void *v7, *v8;
    uint64_t local_10;

    v1 = (struct s_143ef57b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ef57b0_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = (struct s_143ef57b0_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = (void *)sub_143ef5690(((struct s_143ef5690_0 *)(v3 + 8)), v7);
    *(ptr_u *)a1->f0x8_64 = v8;
    return v8;
}
