#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df7f80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/task/ai_14014ca00.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/camera/camera_145a08a60.h"

uint64_t class_1465b2120::vf4()
{
    uint64_t rax;
    uint8_t v1, v4, v13;
    uint64_t v2, v3, v5, v7;
    struct s_141df7f80_32 *v6;
    uint32_t v8, v9;
    struct s_141df7f80_33 *v10, *v11;
    struct s_1415adb50_0 *v12;

    v1 = this->f0xf0_8;
    if ((v1 & 1) == 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        this->sub_144199900((uint64_t)(&v3));
        v2 = (v3 & 0xffffffffffffff00) | this->f0xf0_8;
    }
    v4 = (uint8_t)v2 & 0xfe;
    v5 = (v2 & 0xffffffffffffff00) | v4;
    this->f0xd0_32 = 0xffffffff;
    this->f0xf0_8 = v4;
    this->f0xe8_64 = 0;
    if (this->f0x150_8 != 1) {
        return v5;
    }
    v6 = (struct s_141df7f80_32 *)this->vt->vf18(this);
    if (v6 != NULL && v6->f0x18_64 != 0) {
        if ((uint8_t)sub_1441992e0(this) != 0) {
            v7 = this->vt->vf18(this);
            v8 = this->f0xd8_32;
            this->f0xd0_32 = v8;
            this->f0xd8_32 = 0xffffffff;
            v9 = v8;
            goto L_b7;
        }
    }
    v7 = ((uint64_t)(this->sub_145a08a60(((char *)((void *)this)) + 212, ((char *)((void *)this)) + 208, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0)));
    v9 = this->f0xd0_32;
L_b7:
    if (v7 != 0 || v9 != -1) {
        return this->vt->vf16(this);
    }
    v10 = (struct s_141df7f80_33 *)this->f0xe0_64;
    if (v10 == NULL) {
        return this->vt->vf16(this);
    }
    VCALL(v10, 13)(v10);
    sub_145a08b80(((struct s_14014ca00_0 *)(this->f0xe0_64)));
    v11 = (struct s_141df7f80_33 *)this->f0xe0_64;
    v12 = (struct s_1415adb50_0 *)v11->f0x18_64;
    if (v12 == NULL) {
        this->f0xf0_8 = this->f0xf0_8 & 0xfe;
    } else {
        v13 = (uint8_t)sub_1415adb50(v12);
        this->f0xf0_8 = (this->f0xf0_8 & 0xfe) | v13;
        if (v13 != 0) {
            return this->vt->vf16(this);
        }
        v11 = (struct s_141df7f80_33 *)this->f0xe0_64;
    }
    VCALL(v11, 14)(v11);
    return this->vt->vf16(this);
}
