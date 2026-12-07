#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d20ae0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141c8db50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445cfcb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d00e0.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d20ae0(struct s_144d20ae0_0 *a1, void *a2)
{
    struct s_1445cfd30_1 *v1;
    void *v2, *v11, *v12, *v15, *v16, *v19, *v21;
    struct s_144d20ae0_33 *v3;
    uint64_t v4, v6, v20;
    struct s_144d20ae0_34 *v5;
    struct s_144d20ae0_35 *v7, *v8;
    uint32_t v9, v10, v13, v17;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v18;
    struct s_145189ef0_0 *v22;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;
    uint64_t local_28;

    v1 = (struct s_1445cfd30_1 *)a1->f0x88_64;
    v2 = *(ptr_u *)(a1->f0x40_64 + 72);
    v3 = (struct s_144d20ae0_33 *)VCALL(v2, 10)(v2, 40, 0);
    sub_1445d0140(((struct s_140f5f2e0_32 *)(v3)));
    sub_1445cfd30(v3, v1);
    v4 = sub_1445d0740(((void *)(v3->f0x0_64)), v3->f0x8_64);
    v5 = ((struct s_140bd7660_34 *)(*(ptr_u *)(a1->f0x40_64 + 16)));
    sub_1445d0760(v3, ((struct s_140094bc0_1 *)(&local_28)), 0, v4, 1);
    v6 = local_28 & 0xfffffffffffffffc;
    v7 = (struct s_144d20ae0_35 *)sub_140ea9560(((struct class_146634c98 *)(v5->f0x218_64)), ((void *)(v6 + 12)), *(uint64_u *)v6 & 0x7fffffffffffffff);
    v7->f0x18_32 = v7->f0x18_32 + 2;
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v8, __noarg);
    }
    *(ptr_u *)a2 = v7;
    v10 = v7->f0x18_32;
    v7->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    v11 = (void *)(local_28 & 0xfffffffffffffffc);
    v12 = ((char *)(v11)) + 8;
    v13 = atomic_add32((uint64_t)v12, 0xffffffff);
    if (v13 == 1) {
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, v11);
    }
    v15 = (void *)(v3->f0x18_64 & 0xfffffffffffffffc);
    v16 = ((char *)(v15)) + 8;
    v17 = atomic_add32((uint64_t)v16, 0xffffffff);
    if (v17 == 1) {
        v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v18->vt->vf12__purecall(v18, v15);
    }
    v19 = (void *)v3->f0x0_64;
    v20 = v3->f0x8_64;
    if (v20 != 0) {
        v21 = ((char *)(v19)) + (v20 << 4) - 16;
        do {
            v22 = ((struct class_14663d2d0 *)(*(ptr_u *)v21));
            if (v22 != NULL) {
                sub_145189ef0(v22);
            }
            v21 = ((char *)(v21)) - 16;
            v20 = v20 - 1;
        } while (v20 != 0);
        v19 = (void *)v3->f0x0_64;
    }
    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v23->vt->vf12__purecall(v23, v19);
    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v24->vt->vf12__purecall(v24, v3);
    return;
}

struct class_14672a790 *class_14672a790::ctor_3(struct class_14663e220 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_14672a790_vtbl *)((void *)&g_14672a790));
    return this;
}

struct class_14672a790 *class_14672a790::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_14672a790__vf28(uint64_t a1, struct s_144d20c80_1 *a2, struct s_144d20c80_2 *a3, uint64_t a4)
{
    struct s_144d20ae0_0 *v1;
    struct s_144d20c80_33 *v2;
    struct s_144d20c80_34 *v3;
    struct s_144d20c80_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d20ae0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d20ae0(v1, &local_10);
    v3 = (struct s_144d20c80_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d20c80_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d20c80_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

struct class_14672a8a0 *class_14672a8a0::ctor(struct class_14663eae8 *a2)
{
    ((struct class_146737e30 *)((struct class_146737e30 *)this))->ctor(a2, ((struct s_140df08c0_2 *)(&g_1467340d8)));
    this->vt = ((struct class_14672a8a0_vtbl *)((void *)&g_14672a8a0));
    return this;
}

uint64_t class_14672a8a0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_144d20d20_2 *a3)
{
    struct class_14672a790 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14672a790 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14672a790 *)(v1))->ctor_3(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

struct class_1467288e0 *class_1467288e0::ctor_20(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_7(a2, ((struct s_140df03f0_2 *)(&g_1467340d8)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}

void *sub_144d20df0(void *a1, struct s_144d20df0_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14672a8a0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_20(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14672a8a0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14672a8a0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor(((struct class_146727db0 *)(v2)));
    }
    return a1;
}
