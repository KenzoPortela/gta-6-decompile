#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ee20.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_14037fb90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/network/network_141191720.h"
#include "americas/src/sub_story/game/animation/animation_1448fef20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14495ee20(struct s_14495ee20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_1463ce850 *v1;
    void *v2;
    uint64_t v3;
    struct class_14669c4a8 *v4;
    struct s_14495ee20_32 *v5;
    struct s_14495ee20_33 *v6;
    uint32_t v7;

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = (void *)v1->vt->vf9(v1, a3, a4);
    if (v2 == NULL) {
        return;
    }
    v3 = VCALL(v2, 1)(v2);
    if (v3 != *(uint64_u *)&g_146db7418) {
        return;
    }
    v4 = (struct class_14669c4a8 *)sub_144f97130(32);
    ((struct class_1466950a0 *)((struct class_1466950a0 *)v4))->ctor();
    v4->vt = ((struct class_14669c4a8_vtbl *)((void *)&g_14669c4a8));
    v4->f0x18_64 = (uint64_t)v2 + 40;
    v5 = (struct s_14495ee20_32 *)a1->f0x8_64;
    if (a1->f0x20_8 != 1) {
        sub_14003bd80(((struct s_14003bdc0_0 *)(((char *)((void *)v5)) + (uint64_t)v5->f0x648_32 * 48 + 1616)), a2, ((struct class_14667eb80 *)(v4)));
    } else {
        v6 = (struct s_14495ee20_33 *)VCALL(v5, 1)(v5);
        if (v6 != NULL) {
            sub_141191720(((struct s_140034d40_0 *)(v6->f0x10_64)), a2, ((struct class_14667eb80 *)(v4)));
        }
    }
    v7 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    if (v7 == 1) {
        v4->vt->vf0_deleting_dtor(v4, 1); return;
    }
    return;
}

void sub_14495ef00(void *a1)
{
    struct s_14495ef00_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = ((struct s_140de1f90_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_140de1f90_32 *)(*(ptr_u *)a1));
            v3 = local_8;
        }
    }
    sub_14495ee20(((struct s_14495ee20_0 *)(v3 + 8)), v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
    return;
}
