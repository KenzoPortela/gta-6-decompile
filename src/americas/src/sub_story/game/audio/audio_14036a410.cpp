#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14036a410.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/renderer/renderer_145216f80.h"

int8_t class_14631ed10::vf12(void *a2, void *a3)
{
    struct s_144da31b0_0 *v1;
    struct s_14036a410_32 *v2, *v5;
    struct s_14036a410_34 *v3;
    uint64_t v4, v7;
    struct s_14036a410_33 *v6;
    uint8_t local_2a;
    uint8_t local_29;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf6)(this)   == 0) {
        return *(uint32_u *)a3 != -1;
    }
    v1 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 456));
    v2 = (struct s_14036a410_32 *)sub_144da31b0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v1 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 8));
        v3 = (struct s_14036a410_34 *)sub_144da31b0(v1);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if ((int32_t)v3->f0x58_32 >= 0) {
                v4 = 0;
                goto L_b8;
            }
        }
        v1 = ((struct s_140837590_37 *)(((char *)((void *)this)) + 16));
        v5 = (struct s_14036a410_32 *)sub_144da31b0(v1);
        if (v5 == NULL) {
            return *(uint32_u *)a3 != -1;
        }
        if ((int32_t)v5->f0x58_32 <= -1) {
            return *(uint32_u *)a3 != -1;
        }
        v4 = 1;
    L_b8:
        local_2a = 0;
        v6 = (struct s_14036a410_33 *)this->sub_142a9b990(v4);
        v7 = (uint64_t)&local_2a;
    } else {
        if ((int32_t)v2->f0x58_32 < 0) {
            return *(uint32_u *)a3 != -1;
        }
        local_29 = 0;
        v6 = (struct s_14036a410_33 *)sub_145216f80(this);
        v7 = (uint64_t)&local_29;
    }
    *(uint32_u *)a3 = v6->f0x114_32;
    *(uint32_u *)a2 = (uint32_t)sub_144f1eab0(((struct class_1465f7e20 *)(sub_144da31b0(v1))), ((void *)(v7)));
    return *(uint32_u *)a3 != -1;
}
