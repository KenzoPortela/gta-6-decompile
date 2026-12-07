#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a760.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"

uint64_t class_14663fb60::vf7(struct s_1400095a0_32 *a2)
{
    void *v1;
    struct class_14663fb60 *v2;
    v256_t v3;
    struct s_14458a760_32 *v4;
    uint64_t v5;

    v1 = (void *)a2->f0x28_64;
    v2 = (struct class_14663fb60 *)VCALL(v1, 10)(v1, 160, 0);
    if (v2 != NULL) {
        v2->f0x8_16 = this->f0x8_16;
        v2->f0xa_16 = this->f0xa_16 & 0xffcf;
        v2->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fbb0));
        v3 = *(v256_u *)(((char *)((void *)this)) + 32);
        *(v256_u *)(((char *)((void *)v2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v3;
        *(uint128_t *)(((char *)((void *)v2)) + 64) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 80) = *(v256_u *)(((char *)((void *)this)) + 80);
        *(uint128_t *)(((char *)((void *)v2)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
        *(uint128_t *)(((char *)((void *)v2)) + 128) = *(uint128_t *)(((char *)((void *)this)) + 128);
        v2->vt = ((struct class_14663fb60_vtbl *)((void *)&g_14663fb60));
        v4 = (struct s_14458a760_32 *)this->f0x90_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            VCALL(&v4->f0x10_64, 1)(((char *)((void *)v4)) + 16, trunc128_256(v3));
            v5 = this->f0x90_64;
        }
        v2->f0x90_64 = v5;
        v2->f0x98_32 = this->f0x98_32;
    }
    return ((uint64_t)(sub_140284bd0(((struct s_140180f00_0 *)(a2)), ((struct class_14663fbb0 *)(v2)))));
}
