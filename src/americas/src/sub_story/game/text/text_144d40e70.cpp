#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d40e70.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/network/network_1412dc7a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1e170.h"

void *sub_144d40e70(void *a1, struct s_144d40e70_1 *a2)
{
    void *v1;
    struct class_1467288e0 *v2;
    struct class_14673dbe0 *v3;
    struct class_14663e7d0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_1467288e0 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_1467288e0 *)(v2))->ctor_39(((struct class_14663eae8 *)(a2)));
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_14673dbe0 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_14673dbe0 *)(v3))->ctor(((struct class_14663eae8 *)(a2)), ((struct s_140df08c0_2 *)(&g_146734798)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_14663e7d0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_14663e7d0 *)(v4))->ctor_3(v2);
    }
    return a1;
}

uint64_t sub_144d40f20(uint64_t a1, struct s_144d40f20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d40f20_35 *v1;
    struct s_144d40f20_32 *v2;
    struct s_144d40f20_33 *v3;
    void *v4, *v5, *v10, *v11;
    struct s_144d40f20_34 *v6;
    uint32_t v7, v12, v13;
    uint8_t v8;
    uint64_t v9;

    v1 = (struct s_144d40f20_35 *)a6;
    v2 = (struct s_144d40f20_32 *)a2->f0x10_64;
    v3 = (struct s_144d40f20_33 *)v1->f0x30_64;
    if (((v3 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = (void *)v2->f0x218_64;
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    v6 = (struct s_144d40f20_34 *)v1->f0x50_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    v7 = v1->f0x40_32 & 0x1f;
    v8 = v7 == 12;
    v9 = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
    if (((v6 == NULL) & v8) != 1) {
        v10 = ((char *)((void *)v6)) + 24;
    } else {
        v11 = (void *)v2->f0x218_64;
        v10 = ((char *)(v11)) + 152;
        v6 = ((struct s_1402bd670_32 *)(((char *)(v11)) + 128));
    }
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    v12 = v6->f0x18_32;
    v6->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        v10 = (void *)sub_140d0a190(v6, v9);
        v9 = __clobbered_rdx;
    }
    v13 = v3->f0x18_32;
    v3->f0x18_32 = v13 - 1;
    if (__builtin_expect(!!(v13 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v3, v9)));
    }
    return (uint64_t)v10;
}

struct class_1467288e0 *class_1467288e0::ctor_39(struct class_14663eae8 *a2)
{
    ((struct class_146728580 *)((struct class_146728580 *)this))->ctor_8(a2, ((struct s_140df03f0_2 *)(&g_146734798)));
    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    return this;
}
