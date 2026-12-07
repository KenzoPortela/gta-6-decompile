#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e4aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"

uint64_t class_1465d0cc0::vf4()
{
    struct s_1419e4aa0_32 *v1;
    void *v2, *v5;
    struct s_1419e4aa0_33 *v3;
    uint32_t v4;
    uint64_t v6, v7;
    struct s_1419e4aa0_34 *v8;

    v1 = (struct s_1419e4aa0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (struct s_1419e4aa0_33 *)v1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            v1 = (struct s_1419e4aa0_32 *)VCALL(v8, 0)(v8, 0xb29ebe07);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v8->f0x20_8 = 0;
                return sub_1419e4b30(((struct s_14002fb50_34 *)(v8)), *(uint8_t *)(((char *)(v2)) + 16), *(uint8_t *)(((char *)(v2)) + 17));
            }
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_1419e4aa0_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return (uint64_t)v1;
}

float sub_1419e4b30(struct s_1419e4b30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    float v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = (float)(int32_t)(a3 - a2) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff);
    a1->f0x21_8 = f32_to_i32_trunc(v3) + a2;
    return v3;
}
