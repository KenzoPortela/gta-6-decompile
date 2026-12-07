#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14495bcc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/audio/audio_145de45d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145f32ef0.h"

uint64_t sub_14495bcc0(void *a1)
{
    struct class_14669ee68 *v1;
    void *v2;
    uint64_t v3;
    uint64_t local_38;
    uint8_t local_30[12];

    v1 = (struct class_14669ee68 *)sub_144f97130(136);
    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_14669ee68_vtbl *)((void *)&g_14669ee68));
    ((struct class_146209118 *)((struct class_146209118 *)&v1->f0x20_64))->ctor_14();
    v1->f0x20_64 = (uint64_t)&g_14669ee78;
    v1->f0x30_64 = 0;
    v2 = ((char *)((void *)v1)) + 56;
    ((struct class_1465a3018 *)((struct class_1465a3018 *)v2))->ctor_3();
    v1->f0x68_64 = (uint64_t)&v1->f0x20_64;
    v1->f0x30_64 = (uint64_t)v1;
    sub_145de45d0(((struct class_1465a28c8 *)(v2)), a1);
    local_38 = (uint64_t)v2;
    sub_145f32ef0(((struct s_140004ce0_1 *)(local_30)), &local_38);
    v3 = *(uint64_u *)local_30;
    if (v3 != 0) {
        sub_145171ef0(*(uint32_u *)&local_30[8]);
    }
    return v3;
}

uint64_t sub_14495bd70(struct s_14495bd70_0 *a1)
{
    struct s_14495bd70_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    struct s_14495bd70_33 *v6;
    void *v7;
    uint64_t local_10;

    v1 = (struct s_14495bd70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14495bd70_32 *)a1->f0x0_64;
        }
    }
    v6 = (struct s_14495bd70_33 *)v1->f0x8_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else if ((v6->f0x14_8 & 4) == 0) {
        v7 = ((char *)((void *)v6)) + 40;
    } else {
        v7 = (void *)v6->f0x28_64;
    }
    v8 = sub_14495bcc0(v7);
    *(uint64_u *)a1->f0x8_64 = v8;
    return v8;
}
