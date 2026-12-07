#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145122590.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_142110a30.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_1466792b0::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v7, v14, v18;
    uint8_t v2, v5, v6, v11, v15, v17;
    struct s_145122590_32 *v3, *v10, *v16;
    struct s_145122590_33 *v4;
    uint64_t v8, v12, v19;
    void *v9, *v13, *v20;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x10004), 0)) {
        v2 = this->f0x28_8;
        if ((v2 & 0xb) != 0) {
            if ((v2 & 1) != 0) {
                return;
            }
            v3 = (struct s_145122590_32 *)this->f0x8_64;
            v4 = (struct s_145122590_33 *)v3->f0x28_64;
            v5 = v4->f0x18_8;
            v6 = v5;
            if (__builtin_expect(!!((v2 & 2) != 0), 0)) {
                v4->f0x18_8 = v5 & 0xfd;
            }
            v7 = (v2 & 8) == 0 ? (uint32_t)((v2 >> 2) & 1) : 2;
            v8 = 72;
            do {
                v9 = ((char *)((void *)this)) + v8;
                ((fn_t)*(uint64_u *)(((char *)(v9)) - 16))(v4, v3, *(uint32_u *)v9, *(uint64_u *)(((char *)(v9)) - 8), v7);
                v8 = v8 + 24;
            } while (v8 != 744);
        } else {
            v10 = (struct s_145122590_32 *)this->f0x8_64;
            v11 = (v2 >> 2) & 1;
            v4 = (struct s_145122590_33 *)v10->f0x28_64;
            v6 = v4->f0x18_8;
            v12 = 72;
            do {
                v13 = ((char *)((void *)this)) + v12;
                ((fn_t)*(uint64_u *)(((char *)(v13)) - 16))(v4, v10, *(uint32_u *)v13, *(uint64_u *)(((char *)(v13)) - 8), v11);
                v12 = v12 + 24;
            } while (v12 != 744);
        }
    } else {
        v14 = v1 + 0xff000000;
        if (v14 <= 4) {
            switch ((uint64_t)v14) {
            case 0: case 4:
                sub_144ea36a0(((struct class_146675d60 *)(this))); return;
            case 1:
                this->f0x28_8 = this->f0x28_8 | 4;
                return;
            case 2:
                return;
            case 3:
                this->f0x28_8 = this->f0x28_8 | 8;
                return;
            default:
                __unreachable();
            }
        }
        if (v1 != 0x10003) {
            return;
        }
        v15 = this->f0x28_8;
        if ((v15 & 1) == 0) {
            return;
        }
        v16 = (struct s_145122590_32 *)this->f0x8_64;
        v4 = (struct s_145122590_33 *)v16->f0x28_64;
        v17 = v4->f0x18_8;
        v6 = v17;
        if (__builtin_expect(!!((v15 & 2) != 0), 0)) {
            v4->f0x18_8 = v17 & 0xfd;
        }
        v18 = (v15 & 8) == 0 ? (uint32_t)((v15 >> 2) & 1) : 2;
        v19 = 72;
        do {
            v20 = ((char *)((void *)this)) + v19;
            ((fn_t)*(uint64_u *)(((char *)(v20)) - 16))(v4, v16, *(uint32_u *)v20, *(uint64_u *)(((char *)(v20)) - 8), v18);
            v19 = v19 + 24;
        } while (v19 != 744);
    }
    this->f0x28_8 = this->f0x28_8 & 0xfd;
    v4->f0x18_8 = v6;
    return;
}
