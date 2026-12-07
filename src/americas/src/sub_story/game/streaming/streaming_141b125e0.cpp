#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b125e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/vfx/vfx_1459b48b0.h"
#include "americas/src/sub_story/game/camera/camera_145f04370.h"

int32_t class_1465b2120::vf2(struct s_1400095e0_32 *a2)
{
    uint64_t rbx;
    uint64_t v1, v5, v7, v8, v13;
    uint32_t v2, v3, v6, v9, v11;
    void *v4, *v10, *v12;

    v1 = this->vt->vf18(this);
    if (v1 != 0) {
        v2 = a2->f0x4_32;
        if (v2 == 0) {
            v3 = 0xffffffff;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = 0;
            while (*(uint64_u *)(((char *)(v4)) + (v5 << 3)) != v1) {
                v5 = v5 + 1;
                if (v2 == v5) {
                    v3 = 0xffffffff;
                    goto L_b8;
                }
            }
            v3 = v5;
        }
    L_b8:
        v6 = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 == -1);
    } else {
        v6 = 0;
        v3 = 0xffffffff;
    }
    v7 = this->vt->vf16(this);
    v8 = this->vt->vf11(this);
    if (v7 != 0) {
        v9 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | (((uint8_t)v8 ^ 1) & ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 16))(v7));
    } else {
        v9 = 0;
    }
    this->vt->vf1(this, v9, v6);
    this->sub_1459b48b0(a2);
    v10 = ((char *)((void *)this)) + 64;
    if (v10 != a2) {
        this->f0x44_32 = 0;
        v11 = a2->f0x4_32;
        if (v11 != 0) {
            v12 = (void *)a2->f0x8_64;
            v13 = (uint64_t)v11 << 3;
            sub_145f04370(((struct s_1400262f0_0 *)(v10)), v11);
            memcpy(((void *)(this->f0x48_64)), v12, v13);
            this->f0x44_32 = v11;
        }
    }
    this->f0xe8_64 = (uint8_t)v9 != 0 ? 0 : v7;
    if ((uint8_t)v6 == 0) {
        this->f0xd8_32 = v3;
    }
    return 0;
}
