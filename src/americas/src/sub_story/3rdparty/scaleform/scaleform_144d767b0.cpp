#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d767b0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d74ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d76670.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void class_14673b2e0::vf11(uint32_t a2, struct s_144d767b0_2 *a3)
{
    struct s_144d767b0_32 *v1, *v4, *v7, *v10;
    struct s_144d767b0_33 *v2;
    struct s_1445efa50_0 *v3;
    struct s_144d767b0_34 *v5;
    struct s_1445efa50_0 *v6;
    struct s_144d767b0_35 *v8;
    struct s_1445efa50_0 *v9;
    struct s_144d767b0_36 *v11;
    struct s_1445efa50_0 *v12;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_144d767b0_32 *)this->f0x40_64;
    if ((uint8_t)sub_145b19b70(v1, ((struct s_14110be40_32 *)(a3)), ((void *)("flash.display.DisplayObject")), ((struct s_1402bfcf0_34 *)(v1->f0x1c8_64))) != 0) {
        v2 = (struct s_144d767b0_33 *)a3->f0x10_64;
        v3 = (struct s_1445efa50_0 *)sub_144d762f0(((struct s_1400b5480_35 *)(this->f0x88_64)));
        sub_1445efd50(v3, ((struct class_14663d2d0 *)(v2->f0x88_64)));
        if (this->f0xa8_64 != (uint64_t)v2) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
            sub_140ea94a0(((char *)((void *)this)) + 168);
            this->f0xa8_64 = (uint64_t)v2;
        }
    }
    if (a2 == 1) {
        return;
    }
    v4 = (struct s_144d767b0_32 *)this->f0x40_64;
    if ((uint8_t)sub_145b19b70(v4, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 32)), ((void *)("flash.display.DisplayObject")), ((struct s_1402bfcf0_34 *)(v4->f0x1c8_64))) != 0) {
        v5 = (struct s_144d767b0_34 *)a3->f0x30_64;
        v6 = (struct s_1445efa50_0 *)sub_144d762f0(((struct s_1400b5480_35 *)(this->f0x88_64)));
        sub_1445efd60(v6, ((struct class_14663d2d0 *)(v5->f0x88_64)));
        if (this->f0xa0_64 != (uint64_t)v5) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
            sub_140ea94a0(((char *)((void *)this)) + 160);
            this->f0xa0_64 = (uint64_t)v5;
        }
    }
    if (a2 < 3) {
        return;
    }
    v7 = (struct s_144d767b0_32 *)this->f0x40_64;
    if ((uint8_t)sub_145b19b70(v7, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 64)), ((void *)("flash.display.DisplayObject")), ((struct s_1402bfcf0_34 *)(v7->f0x1c8_64))) != 0) {
        v8 = (struct s_144d767b0_35 *)a3->f0x50_64;
        v9 = (struct s_1445efa50_0 *)sub_144d762f0(((struct s_1400b5480_35 *)(this->f0x88_64)));
        sub_1445efd70(v9, ((struct class_14663d2d0 *)(v8->f0x88_64)));
        if (this->f0xb0_64 != (uint64_t)v8) {
            v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
            sub_140ea94a0(((char *)((void *)this)) + 176);
            this->f0xb0_64 = (uint64_t)v8;
        }
    }
    if (a2 != 3) {
        v10 = (struct s_144d767b0_32 *)this->f0x40_64;
        if ((uint8_t)sub_145b19b70(v10, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 96)), ((void *)("flash.display.DisplayObject")), ((struct s_1402bfcf0_34 *)(v10->f0x1c8_64))) != 0) {
            v11 = (struct s_144d767b0_36 *)a3->f0x70_64;
            v12 = (struct s_1445efa50_0 *)sub_144d762f0(((struct s_1400b5480_35 *)(this->f0x88_64)));
            sub_1445efd80(v12, ((struct class_14663d2d0 *)(v11->f0x88_64)));
            if (this->f0xb8_64 != (uint64_t)v11) {
                v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
                sub_140ea94a0(((char *)((void *)this)) + 184);
                this->f0xb8_64 = (uint64_t)v11;
            }
        }
    }
    return;
}
