#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415264a0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/task/ai_1406abcf0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t class_1465f8980::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4)
{
    uint64_t v1, v2, v3, v7, v8;
    void *v4, *v5, *v6;
    uint8_t v9;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    this->vt->vf23(this, a4);
    this->f0xf9_8 = this->f0xf9_8 | 4;
    v2 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
    v3 = sub_144e66270(*(uint32_u *)v2);
    v4 = (void *)(v2 + 6);
    if ((uint32_t)v3 == (uint32_t)sub_144e66270(*(uint32_u *)v4)) {
        v1 = 20;
    } else {
        v5 = ((char *)((void *)this)) + 256;
        sub_144dd3330(((void *)(*(uint32_u *)v2)), &local_2c);
        v1 = sub_1406abcf0(((struct s_1406ab8d0_32 *)(v5)), ((struct class_1465f9120 *)(this)), local_2c, 0);
        if ((uint32_t)v1 != 0) {
            return v1;
        }
        if ((uint32_t)sub_144e66270(*(uint32_u *)v4) != 0) {
            v6 = ((char *)((void *)this)) + 312;
            sub_144dd3330(((void *)(*(uint32_u *)v4)), &local_30);
            v1 = sub_1406abcf0(((struct s_1406ab8d0_32 *)(v6)), ((struct class_1465f9120 *)(this)), local_30, 0);
            if ((uint32_t)v1 != 0) {
                return v1;
            }
        }
        sub_144dd3330(((void *)(*(uint32_u *)(v2 + 12))), &local_34);
        this->f0x21c_32 = local_34;
        v7 = this->f0x38_64;
        v8 = v7 & 0xc000000000;
        this->f0x227_8 = (((v7 & 0x30000000000) == 0x10000000000) << 2) | (this->f0x227_8 & 0xfa) | (v8 == 0x4000000000);
        this->f0x228_8 = (v7 & 0xc0000000000) == 0x40000000000;
        this->f0x20c_32 = *(uint16_u *)(v2 + 4);
        this->f0x214_32 = *(uint16_u *)(v2 + 10);
        v9 = *(uint8_t *)(v2 + 16);
        this->f0x224_8 = (uint8_t)(v9 - 1) < 16 ? (uint32_t)v9 : 16;
        if (v8 != 0x4000000000) {
            v1 = 0;
        } else {
            this->f0xf9_8 = this->f0xf9_8 & 0xf7;
            v1 = 0;
        }
    }
    return v1;
}
