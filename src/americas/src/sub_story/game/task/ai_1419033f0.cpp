#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419033f0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

void class_1463093a0::vf26(uint32_t a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_1419033f0_32 *v3;
    struct s_1419033f0_33 *v4;
    struct s_1419033f0_34 *v7;
    struct class_1462b0490 *v8;
    uint64_t local_40;

    v1 = this->f0x30_32;
    v2 = a2;
    if (v1 == 0) {
        ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->vf26(a2); return;
    }
    v3 = ((struct s_1419033f0_32 *)(*(ptr_u *)(this->f0x28_64 + ((uint64_t)(a2 % v1) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a2) goto continue_141903482;
        v4 = (struct s_1419033f0_33 *)v3->f0x8_64;
        if (v4 == NULL) break;
        v5 = v4->f0x18_32;
        v6 = v4->f0x1c_32;
        ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->vf26(a2);
        if (v5 == 0) {
            return;
        }
        if (v6 != 0) {
            v7 = (struct s_1419033f0_34 *)sub_144f61f30(v6);
            if (v7 != NULL && v7->f0x344_8 != 7) {
                if ((*(uint8_t *)(((char *)(sub_144f61f30(v6))) + 944) & 2) == 0) {
                    return;
                }
            }
        }
        ((struct class_146246d70 *)((struct class_146246d70 *)&local_40))->ctor_2(v5);
        v8 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
        if (v8 == NULL) {
            sub_145bd91a0();
            v8 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
        }
        v8->vt->vf1(v8, &local_40, 0);
        local_40 = (uint64_t)&g_146622e80;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)&local_40))->dtor();
        return;
    continue_141903482:
        v3 = (struct s_1419033f0_32 *)v3->f0x10_64;
    }
    ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->vf26(a2); return;
}

struct class_146246d70 *class_146246d70::ctor_2(uint32_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0xb9e43ec4;
    this->vt = ((struct class_146246d70_vtbl *)((void *)&g_146246d70));
    this->f0x28_32 = a2;
    this->f0x2c_8 = 0;
    return this;
}

void class_14630aa00::vf26(uint32_t a2)
{
    uint32_t v1;
    void *v2, *v5;
    struct s_141903520_32 *v3, *v4, *v6;

    this->f0xa_8 = 1;
    v1 = this->f0x30_32;
    if (v1 == 0) {
        this->f0xa_8 = 0;
        return;
    }
    v2 = (void *)(this->f0x28_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_141903520_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        this->f0xa_8 = 0;
        return;
    }
    v4 = v3;
    while (v4->f0x0_32 != a2) {
        v4 = (struct s_141903520_32 *)v4->f0x10_64;
        if (v4 == NULL) {
            this->f0xa_8 = 0;
            return;
        }
    }
    v5 = (void *)v4->f0x8_64;
    if (v5 == NULL) {
        this->f0xa_8 = 0;
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v6 = (struct s_141903520_32 *)v3->f0x10_64;
            if (v6 == NULL) goto L_b10;
            if (v6->f0x0_32 == a2) {
                v2 = ((char *)((void *)v3)) + 16;
                v3 = v6;
                break;
            }
            v3 = v6;
        }
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
    this->f0x38_32 = this->f0x38_32 - 1;
L_b10:
    VCALL(v5, 3)(v5);
    VCALL(v5, 0)(v5, 1);
    this->f0xa_8 = 0;
    return;
}
