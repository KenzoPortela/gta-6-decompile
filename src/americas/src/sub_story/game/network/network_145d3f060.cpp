#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f060.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"
#include "americas/src/sub_story/game/animation/animation_1431b94d0.h"
#include "americas/src/sub_story/game/animation/animation_1431b9500.h"
#include "americas/src/sub_story/game/animation/animation_1431b9f20.h"

void class_1463d72a0::vf1(uint64_t a2)
{
    struct s_145d3f060_32 *v1;
    struct s_145d3f060_33 *v2;
    uint32_t v3;
    void *v4, *v7, *v9, *v10, *v12;
    uint16_t v5, v11;
    uint64_t v6;
    int32_t v8;

    v1 = (struct s_145d3f060_32 *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 == NULL) {
        return;
    }
    *(uint128_u *)(((char *)((void *)v1)) + 180) = *(uint128_u *)(((char *)((void *)this)) + 12);
    v1->f0xd8_16 = 0;
    v1->f0xc8_8 = 1;
    if (this->f0x30_16 == 0) {
        return;
    }
    v2 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 32));
    v3 = 0;
    do {
        v4 = (void *)v2->f0x8_64;
        v1->f0xc8_8 = 0;
        v5 = v1->f0xd8_16;
        if (v5 != v1->f0xda_16) {
            v6 = v5;
        } else {
            sub_1431b9f20(((struct s_140145b90_0 *)(((char *)((void *)v1)) + 208)), (uint64_t)v5 + 16, v5);
            v6 = v1->f0xd8_16;
        }
        v7 = (void *)v1->f0xd0_64;
        v8 = v3 + 1;
        v1->f0xd8_16 = v6 + 1;
        v9 = ((char *)(v4)) + (uint64_t)v3 * 20;
        v10 = ((char *)(v7)) + (uint64_t)(uint16_t)v6 * 20;
        *(uint32_u *)v10 = *(uint32_u *)v9;
        *(uint128_u *)(((char *)(v10)) + 4) = *(uint128_u *)(((char *)(v9)) + 4);
        if (v8 < v2->f0x10_16) {
            v3 = v8;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (v3 != 0 || v2 != NULL);
    if ((v1->f0xc8_8 & 1) == 0) {
        v11 = v1->f0xd8_16;
        if (v11 != 0) {
            v12 = (void *)v1->f0xd0_64;
            sub_1431b9500(v12, ((char *)(v12)) + (uint64_t)v11 * 20, v11);
        }
        v1->f0xc8_8 = 1;
    }
    return;
}
