#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cea70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int32_t sub_1454cea70(uint32_t a1)
{
    struct s_1454cea70_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v12;
    void *v5;
    uint32_t v7;
    struct s_1454cea70_34 *v8;
    uint16_t v11;
    struct s_1454cea70_35 *v13;
    int16_t v14;

    v1 = (struct s_1454cea70_32 *)sub_1450ed6c0(a1);
    v2 = v1->f0xa0_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = (uint32_t)v2 >> 16;
    v5 = (void *)(v3 + ((uint32_t)(uint16_t)v2 << 4));
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
        v6 = 0xffffffff;
        if ((uint32_t)v6 == v1->f0xc0_32) {
            v7 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc4_32 != -1);
        } else {
            v7 = (v3 & 0xffffffffffffff00) | 1;
        }
        return v7;
    }
    v8 = *(ptr_u *)v5;
    if (v8 == NULL) {
        v3 = (uint64_t)v5;
        v6 = 0xffffffff;
        if ((uint32_t)v6 == v1->f0xc0_32) {
            v7 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc4_32 != -1);
        } else {
            v7 = (v3 & 0xffffffffffffff00) | 1;
        }
        return v7;
    }
    v9 = *(uint64_u *)(v8->f0x0_64 + 176);
    if (v9 != (uint64_t)sub_144f6f700) {
        v10 = ((fn_t)v9)(v8, v2, v9, v4);
        v3 = (uint32_t)v10;
        if ((uint8_t)v10 == 0) {
            v6 = 0xffffffff;
            if ((uint32_t)v6 == v1->f0xc0_32) {
                v7 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc4_32 != -1);
            } else {
                v7 = (v3 & 0xffffffffffffff00) | 1;
            }
            return v7;
        }
    } else {
        v3 = (uint64_t)sub_144f6f700;
    }
    if (v1->f0xc0_32 == -1) {
        v6 = 0xffffffff;
    } else {
        v11 = (uint16_t)sub_140193d70(v8, v2, 1);
        if (v11 == 0xffff) {
            v12 = 0;
        } else {
            v13 = (struct s_1454cea70_35 *)v8->f0x1a8_64;
            v14 = *(uint16_u *)(v13->f0x28_64 + ((uint32_t)((uint64_t)v11 * 5) << 4) + 72);
            if (v14 == -1) {
                v12 = 0;
            } else {
                v12 = *(uint32_u *)(v13->f0x20_64 + (int64_t)v14 * 112 + 8);
            }
        }
        v6 = sub_14010a630(v8, v12);
        v3 = __clobbered_rcx;
    }
    if ((uint32_t)v6 == v1->f0xc0_32) {
        v7 = (v3 & 0xffffffffffffff00) | (uint8_t)(v1->f0xc4_32 != -1);
    } else {
        v7 = (v3 & 0xffffffffffffff00) | 1;
    }
    return v7;
}
