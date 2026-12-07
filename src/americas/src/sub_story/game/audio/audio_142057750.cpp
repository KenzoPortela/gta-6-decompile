#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142057750.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t class_14650bf40::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v5, v12;
    struct s_142057750_33 *v2;
    struct s_142057750_34 *v4;
    uint64_t v6, v9;
    int32_t v7, v10;
    struct s_142057750_35 *v8;
    uint8_t v11;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_142057750_33 *)sub_144da10f0(v1);
    v3 = (rbx & 0xffffffffffffff00) | 2;
    if (v2 == NULL) {
        return v3;
    }
    if (this->f0x15_8 != 1) {
        v4 = (struct s_142057750_34 *)sub_1405fe450(((struct class_146628a10 *)(v2->f0x650_64)));
        if (v4 == NULL) {
            return v3;
        }
        if (this->f0x10_32 != 0) {
            v5 = v4->f0x320_32;
            if (v5 == -1) {
                return v3;
            }
            if (!((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v5 >> 5) << 2) + 16) >> (v5 & 0x1f)) & 1)) {
                return v3;
            }
        }
        if (this->f0x14_8 == 1) {
            if ((uint8_t)sub_14343dea0(((struct class_146405e60 *)(v4))) != 0) {
                return v3;
            }
        }
        v3 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v6 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v2)) + 288)), 366);
        if ((uint32_t)v6 == -1) {
            return v3;
        }
        v7 = v2->f0x28c_32;
        if (v7 < 1) {
            return v3;
        }
        v8 = ((struct s_142057750_35 *)(((char *)((void *)v2)) + 656));
        v9 = v7;
        do {
            if ((v8->f0x0_32 ^ (uint32_t)v6) > 255) goto continue_14205781e;
            v10 = v8->f0x4_32;
            if (((uint32_t)v10 & 0x7fffffff) != 0x2e8f0f05) goto continue_14205781e;
            if (v10 < 0) {
                if (this->f0x10_32 != 0) {
                    return v3;
                }
                v11 = 1;
            } else {
                v11 = (v8->f0x14_8 & 4) == 0;
                if (this->f0x10_32 != 0) {
                    v12 = v8->f0x10_32;
                    if (v12 == -1) {
                        return v3;
                    }
                    if (!((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v12 >> 5) << 2) + 16) >> (v12 & 0x1f)) & 1)) {
                        return v3;
                    }
                }
            }
            return (rbx & 0xffffffffffffff00) | (uint8_t)(2 - ((~this->f0x14_8 | v11) & 1));
        continue_14205781e:
            v8 = ((struct s_142057750_35 *)(((char *)((void *)v8)) + 24));
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    return v3;
}
