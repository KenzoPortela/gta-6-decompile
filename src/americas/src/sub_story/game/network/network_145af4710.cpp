#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af4710.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d07300.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_14191d720.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145af49f0.h"

void class_146736300::vf13(uint8_t a2)
{
    if (a2 == 0) {
        this->vf27(); return;
    }
    return;
}

uint64_t class_146736300::vf27()
{
    struct s_145af4720_32 *v1;
    struct s_145af4720_33 *v2;
    struct s_140d09600_0 *v3;
    void *v4, *v10, *v12, *v15;
    struct s_145af4720_34 *v5, *v7, *v9;
    bool v6;
    struct s_145af4720_35 *v8;
    uint64_t v11;
    uint32_t v13, v14, v17, v18;
    struct s_141d67a30_0 *v16;
    uint8_t local_91;
    uint8_t local_90[8];
    uint8_t local_88[24];
    uint32_t local_6c;
    uint8_t local_68[20];
    uint8_t local_48[20];

    if (this->f0x88_64 != 0) {
        return this->f0x88_64;
    }
    v1 = (struct s_145af4720_32 *)this->f0x40_64;
    v2 = (struct s_145af4720_33 *)v1->f0x300_64;
    v3 = (struct s_140d09600_0 *)sub_140d07240(v1, ((struct class_14663e220 *)(this->f0x28_64)));
    if (v3 == NULL) {
        return this->f0x88_64;
    }
    *(uint128_t *)local_88 = 0;
    *(uint64_u *)&local_88[16] = 0;
    if ((uint8_t)sub_140d07300(((struct class_14663e220 *)(this->f0x28_64)), ((struct s_1402bc1e0_32 *)(this->f0x40_64)), ((struct s_140d07300_2 *)(local_88)), v3, 1) == 0) {
        if ((uint8_t)sub_140d07290(v2, ((struct class_14672a790 *)(this)), ((struct s_140d07300_2 *)(local_88))) == 0) {
            *(uint64_u *)local_88 = 0;
            *(uint64_u *)&local_88[16] = 0;
        }
    }
    v4 = (void *)v2->f0x18_64;
    local_6c = 0x40000;
    v5 = (struct s_145af4720_34 *)VCALL(v4, 4)(v4, v2->f0x10_64, local_88, 0, &local_6c, 8);
    v6 = v5 == NULL;
    if (!v6) {
        v5->f0x8_32 = v5->f0x8_32 + 1;
    }
    v7 = (struct s_145af4720_34 *)this->f0x88_64;
    if (v7 != NULL) {
        sub_145189ef0(v7);
    }
    this->f0x88_64 = (uint64_t)v5;
    if (v6) {
        v8 = NULL;
    } else {
        sub_145189ef0(v5);
        v9 = (struct s_145af4720_34 *)this->f0x88_64;
        if (v9 == NULL) {
            v8 = NULL;
        } else {
            v8 = ((struct s_14002eb40_36 *)(((char *)((void *)v9)) + ((uint64_t)v9->f0x6d_8 << 2)));
        }
    }
    sub_140d071e0(((struct s_140d071e0_0 *)(v8)), ((struct class_14672a790 *)(this)));
    v8->f0x28_64 = ((uint64_t)(sub_140d07210(((struct class_14663e220 *)(this->f0x28_64)))));
    v10 = *(ptr_u *)&local_88[16];
    if (v10 == NULL) {
        return this->f0x88_64;
    }
    if ((((uint32_t (*)(FD_ANYARGS))VCALL(v10, 2))(v10)   & 0xff00) != 256) {
        return this->f0x88_64;
    }
    v11 = *(uint64_u *)&local_88[16] + 24;
    v12 = *(ptr_u *)v11;
    if (v12 == NULL) {
        *(uint32_u *)local_68 = 2;
        *(uint64_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[16] = 0;
        v13 = 0;
    } else {
        VCALL(v12, 5)(v12, local_68);
        v14 = *(uint32_u *)local_68;
        v15 = *(ptr_u *)v11;
        *(uint32_u *)local_68 = 2;
        *(uint64_u *)&local_68[8] = 0;
        *(uint32_u *)&local_68[16] = v14;
        if (v15 == NULL) {
            v13 = 0;
        } else {
            VCALL(v15, 5)(v15, local_90);
            v13 = *(uint32_u *)&local_90[4];
        }
    }
    *(uint32_u *)local_48 = 2;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)local_90 = 0;
    *(uint32_u *)&local_48[16] = v13;
    sub_14191d720(v1, &local_91, local_90, ((void *)("flash.display.BitmapData")), 2, ((uint64_t)(local_68)));
    if (local_91 == 1) {
        v16 = ((struct class_1467365b0 *)(*(ptr_u *)local_90));
        if ((uint8_t)sub_141d67a30(v16, ((struct class_146568df0 *)(*(uint64_u *)&local_88[16])), ((struct s_141d67a30_2 *)(*(uint64_u *)&local_88[8]))) != 0) {
            sub_145af49f0(this, v16);
        }
    }
    sub_145af4ac0(local_90);
    v17 = *(uint32_u *)local_48;
    if ((v17 & 0x1e) > 9) {
        if ((v17 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
        }
    }
    v18 = *(uint32_u *)local_68;
    if ((v18 & 0x1e) > 9) {
        if ((v18 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    return this->f0x88_64;
}
