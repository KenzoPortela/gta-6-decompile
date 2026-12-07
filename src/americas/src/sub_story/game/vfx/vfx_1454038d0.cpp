#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454038d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/script/script_1408a98a0.h"
#include "americas/src/sub_story/game/physics/physics_142110ac0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_14516e4a0.h"
#include "americas/src/sub_story/game/audio/audio_14516e4e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e4f0.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"

void class_146679100::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v6, v11, v16, v17;
    uint8_t v2, v5, v12, v15;
    struct s_1454038d0_32 *v3, *v13;
    struct s_1454038d0_33 *v4, *v14;
    uint64_t v7, v9, v10;
    void *v8;
    uint8_t local_4d;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x8_32;
    if (v1 == 0x10004) {
        v2 = this->f0x28_8;
        if ((v2 & 1) != 0) {
            return;
        }
        v3 = (struct s_1454038d0_32 *)this->f0x8_64;
        v4 = (struct s_1454038d0_33 *)v3->f0x28_64;
        v5 = v4->f0x18_8;
        if ((v2 & 2) != 0) {
            v4->f0x18_8 = v5 & 0xfd;
        }
        local_4d = v5;
        v6 = (v2 & 8) == 0 ? (uint32_t)((v2 >> 2) & 1) : 2;
        v7 = 0;
        do {
            v8 = ((char *)((void *)this)) + v7;
            v9 = *(uint64_u *)(((char *)(v8)) + 56);
            v10 = *(uint64_u *)(((char *)(v8)) + 64);
            v11 = *(uint32_u *)(((char *)(v8)) + 72);
            if (v9 != (uint64_t)sub_1408a98a0) {
                if (v9 == (uint64_t)sub_14516e4f0) {
                    if ((uint8_t)sub_144dc9ca0(v4, v11, v6, &local_48) != 0) {
                        sub_1402a3840(((struct class_14667eea0 *)(v3->f0x40_64)), local_48, 1, 0);
                    }
                } else if (v9 != (uint64_t)sub_14516e4a0) {
                    ((fn_t)v9)(v4, v3, v11, v10, v6);
                } else if ((uint8_t)sub_144dc9ca0(v4, v11, v6, &local_44) != 0) {
                    sub_14516e4e0(((struct class_14667eea0 *)(v3->f0x40_64)), local_44);
                }
            } else if ((uint8_t)sub_144dc9ca0(v4, v11, v6, &local_4c) != 0) {
                sub_145403d10(((struct class_14667eea0 *)(v3->f0x40_64)), (uint32_t)v10, local_4c);
            }
            v7 = v7 + 24;
        } while (v7 != 456);
        this->f0x28_8 = this->f0x28_8 & 0xfd;
        v4->f0x18_8 = local_4d;
    } else if (v1 == 0x10003) {
        v12 = this->f0x28_8;
        if ((v12 & 3) == 0) {
            return;
        }
        if ((v12 & 1) != 0) {
            v13 = (struct s_1454038d0_32 *)this->f0x8_64;
            v14 = (struct s_1454038d0_33 *)v13->f0x28_64;
            v15 = v14->f0x18_8;
            if ((v12 & 2) != 0) {
                v14->f0x18_8 = v15 & 0xfd;
            }
            v16 = (v12 & 8) == 0 ? (uint32_t)((v12 >> 2) & 1) : 2;
            ((fn_t)this->f0x38_64)(v14, v13, this->f0x48_32, this->f0x40_64, v16);
            ((fn_t)this->f0x50_64)(v14, v13, this->f0x60_32, this->f0x58_64, v16);
            ((fn_t)this->f0x68_64)(v14, v13, this->f0x78_32, this->f0x70_64, v16);
            ((fn_t)this->f0x80_64)(v14, v13, this->f0x90_32, this->f0x88_64, v16);
            ((fn_t)this->f0x98_64)(v14, v13, this->f0xa8_32, this->f0xa0_64, v16);
            ((fn_t)this->f0xb0_64)(v14, v13, this->f0xc0_32, this->f0xb8_64, v16);
            ((fn_t)this->f0xc8_64)(v14, v13, this->f0xd8_32, this->f0xd0_64, v16);
            ((fn_t)this->f0xe0_64)(v14, v13, this->f0xf0_32, this->f0xe8_64, v16);
            ((fn_t)this->f0xf8_64)(v14, v13, this->f0x108_32, this->f0x100_64, v16);
            ((fn_t)this->f0x110_64)(v14, v13, this->f0x120_32, this->f0x118_64, v16);
            ((fn_t)this->f0x128_64)(v14, v13, this->f0x138_32, this->f0x130_64, v16);
            ((fn_t)this->f0x140_64)(v14, v13, this->f0x150_32, this->f0x148_64, v16);
            ((fn_t)this->f0x158_64)(v14, v13, this->f0x168_32, this->f0x160_64, v16);
            ((fn_t)this->f0x170_64)(v14, v13, this->f0x180_32, this->f0x178_64, v16);
            ((fn_t)this->f0x188_64)(v14, v13, this->f0x198_32, this->f0x190_64, v16);
            ((fn_t)this->f0x1a0_64)(v14, v13, this->f0x1b0_32, this->f0x1a8_64, v16);
            ((fn_t)this->f0x1b8_64)(v14, v13, this->f0x1c8_32, this->f0x1c0_64, v16);
            ((fn_t)this->f0x1d0_64)(v14, v13, this->f0x1e0_32, this->f0x1d8_64, v16);
            ((fn_t)this->f0x1e8_64)(v14, v13, this->f0x1f8_32, this->f0x1f0_64, v16);
            this->f0x28_8 = this->f0x28_8 & 0xfd;
            v14->f0x18_8 = v15;
        }
    } else {
        v17 = v1 + 0xff000000;
        if (v17 > 4) {
            return;
        }
        switch ((uint64_t)v17) {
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
