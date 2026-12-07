#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140e4b640.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void class_1465b7d20::sub_140e4b640()
{
    void *v1, *v4, *v5;
    struct class_146645c00 *v2;
    uint16_t v3;
    uint64_t v6, v7, v10, v11, v12;
    int32_t v8;
    uint32_t v9;

    v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
    if (v1 != NULL && this->f0xc8_64 != 0) {
        v2 = (struct class_146645c00 *)this->f0x8_64;
        v3 = v2->f0x30_16;
        if (v3 != 0) {
            v4 = (void *)v2->f0x28_64;
            v5 = ((char *)(v1)) + 488;
            v6 = (uint32_t)v3 << 2;
            v7 = 0;
            do {
                v8 = this->f0xb8_32;
                v9 = *(uint32_u *)(((char *)(v4)) + v7);
                v10 = v8 < 0 ? this->f0xa8_32 : (uint32_t)v8;
                v11 = (((uint64_t)v9 + 0x651e95c4d06fbfb1) ^ v10) * 0x9ddfea08eb382d69;
                v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
                sub_140e4b710(v5, v9, ((uint32_t)(v12 >> 47) ^ (uint32_t)v12) * 0xeb382d69);
                v7 = v7 + 4;
            } while (v6 != v7);
        }
    }
    return;
}

void sub_140e4b710(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 48;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    sub_144215a90(a1, a2, a3);
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}
