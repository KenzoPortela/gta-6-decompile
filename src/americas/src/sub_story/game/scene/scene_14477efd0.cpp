#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14477efd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14477efa0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_146679370::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v2, v8, v14;
    uint8_t v3, v6, v7, v11, v13;
    struct s_14477efd0_32 *v4, *v12;
    struct s_14477efd0_33 *v5;
    uint64_t v9, v15;
    void *v10, *v16;

    v1 = a2->f0x8_32;
    v2 = v1 + 0xff000000;
    if (__builtin_expect(!!(v2 > 4), 0)) {
        if (!(v1 == 0x10003)) {
            if (v1 != 0x10004) {
                return;
            }
            v11 = this->f0x28_8;
            if ((v11 & 1) != 0) {
                return;
            }
            v12 = (struct s_14477efd0_32 *)this->f0x8_64;
            v5 = (struct s_14477efd0_33 *)v12->f0x28_64;
            v13 = v5->f0x18_8;
            v7 = v13;
            if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
                v5->f0x18_8 = v13 & 0xfd;
            }
            v14 = (v11 & 8) == 0 ? (uint32_t)((v11 >> 2) & 1) : 2;
            v15 = 72;
            do {
                v16 = ((char *)((void *)this)) + v15;
                ((fn_t)*(uint64_u *)(((char *)(v16)) - 16))(v5, v12, *(uint32_u *)v16, *(uint64_u *)(((char *)(v16)) - 8), v14);
                v15 = v15 + 24;
            } while (v15 != 840);
        } else {
            v3 = this->f0x28_8;
            if ((v3 & 1) == 0) {
                return;
            }
            v4 = (struct s_14477efd0_32 *)this->f0x8_64;
            v5 = (struct s_14477efd0_33 *)v4->f0x28_64;
            v6 = v5->f0x18_8;
            v7 = v6;
            if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
                v5->f0x18_8 = v6 & 0xfd;
            }
            v8 = (v3 & 8) == 0 ? (uint32_t)((v3 >> 2) & 1) : 2;
            v9 = 72;
            do {
                v10 = ((char *)((void *)this)) + v9;
                ((fn_t)*(uint64_u *)(((char *)(v10)) - 16))(v5, v4, *(uint32_u *)v10, *(uint64_u *)(((char *)(v10)) - 8), v8);
                v9 = v9 + 24;
            } while (v9 != 840);
        }
        this->f0x28_8 = this->f0x28_8 & 0xfd;
        v5->f0x18_8 = v7;
    } else {
        switch ((uint64_t)v2) {
        case 0: case 4:
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        case 1:
            this->f0x28_8 = this->f0x28_8 | 4;
            break;
        case 2:
            break;
        case 3:
            this->f0x28_8 = this->f0x28_8 | 8;
            break;
        default:
            __unreachable();
        }
    }
    return;
}
