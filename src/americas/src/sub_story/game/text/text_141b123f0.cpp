#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b123f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05d00.h"
#include "americas/src/sub_story/game/camera/camera_145f04400.h"

uint64_t class_1465b2120::vf3(uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1, v3, v8, v11, v12, v13, v16, v17;
    struct s_141b123f0_32 *v2, *v14, *v15, *v18;
    bool v4;
    struct s_1415adb50_0 *v5;
    uint64_t v6, v9, v10;
    void *v7;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a3;
    local_50 = a2;
    this->sub_145f04400();
    v2 = (struct s_141b123f0_32 *)this->vt->vf16(this);
    v3 = 1;
    v4 = v2 == NULL;
    if (!v4) {
        v5 = (struct s_1415adb50_0 *)v2->f0x18_64;
        if (v5 != NULL) {
            v6 = sub_1415adb50(v5);
            v3 = (uint8_t)v6 ^ 1;
        }
    }
    v7 = (void *)this->f0x18_64;
    if (((v7 != NULL) & (this->f0x10_64 != 0)) != 1) {
        v8 = 0;
    } else {
        v8 = *(uint8_t *)v7;
    }
    v9 = this->vt->vf11(this);
    if ((uint8_t)a4 != 0) {
        v10 = this->vt->vf10(this);
        if (!v4 && (uint8_t)v10 != 0) {
            v11 = (uint8_t)sub_1441682e0(v2);
            goto L_b11;
        }
    }
    if (v4) {
        v12 = 0;
    } else {
        v11 = 0;
    L_b11:
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2)   == 0) {
            v12 = 0;
        } else {
            v12 = ((uint8_t)v9 | v11) ^ 1;
        }
    }
    v13 = v3 | v8;
    v14 = (struct s_141b123f0_32 *)this->vt->vf18(this);
    if (v14 == NULL) {
        this->f0xd8_32 = 0xffffffff;
        v15 = v14;
        v16 = 0;
    } else {
        if (v14->f0x18_64 != 0) {
            if (v13 != 0) {
                sub_145a08b80(v14);
            } else if (v12 != 0) {
                if ((uint8_t)sub_1441992e0(this) != 0) {
                    sub_145a08b80(v14);
                }
            }
            v15 = (struct s_141b123f0_32 *)sub_1415adb50(((struct s_14031ef90_34 *)(v14->f0x18_64)));
            if ((uint8_t)(uint64_t)v15 != 0) {
                v16 = 1;
                goto L_b23;
            }
        }
        this->f0xd8_32 = 0xffffffff;
        v15 = (struct s_141b123f0_32 *)VCALL(v14, 14)(v14);
        v16 = 0;
    }
L_b23:
    if ((v8 & (uint8_t)a3) == 1) {
        v15 = (struct s_141b123f0_32 *)this->f0x8_64;
        v1 = v15->f0x28_8;
    }
    if (v13 == 0) {
        if (v12 == 0) goto L_b28;
        v15 = (struct s_141b123f0_32 *)sub_1441992e0(this);
        if ((uint8_t)(uint64_t)v15 == 0) goto L_b28;
    }
    this->sub_145c05d00(local_50, v1);
    v2 = (struct s_141b123f0_32 *)this->vt->vf16(this);
    v15 = v2;
    v16 = 0;
L_b28:
    v17 = v2 != v14;
    if ((v16 & v17) != 0) {
        v18 = (struct s_141b123f0_32 *)(((uint64_t)v15 & 0xffffffffffffff00) | v17);
    } else {
        v18 = (struct s_141b123f0_32 *)this->f0x8_64;
        if ((v1 & v18->f0x39_8) != 0) {
            local_44 = this->f0xd0_32;
            this->f0xd8_32 = 0xffffffff;
            v18 = (struct s_141b123f0_32 *)this->sub_145a08a60(&local_44, ((char *)((void *)this)) + 216, 0, ((uint64_t)(v2)));
            if (v2 == v18) {
                this->f0xd8_32 = 0xffffffff;
            }
        }
    }
    return (uint64_t)v18;
}
