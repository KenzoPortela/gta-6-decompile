#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a040.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2fd0.h"
#include "americas/src/sub_story/game/network/blendMode.h"

uint64_t class_146634630::vf7(struct s_1400095a0_32 *a2)
{
    void *v1, *v4;
    struct class_146634630 *v2;
    v256_t v3;
    uint64_t v5;

    v1 = (void *)a2->f0x28_64;
    v2 = (struct class_146634630 *)VCALL(v1, 10)(v1, 160, 0);
    if (v2 != NULL) {
        v2->f0x8_16 = this->f0x8_16;
        v2->f0xa_16 = this->f0xa_16 & 0xffcf;
        v2->vt = ((struct class_146634630_vtbl *)((void *)&g_14663fbb0));
        v3 = *(v256_u *)(((char *)((void *)this)) + 32);
        *(v256_u *)(((char *)((void *)v2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
        *(v256_u *)(((char *)((void *)v2)) + 32) = v3;
        *(uint128_t *)(((char *)((void *)v2)) + 64) = 0;
        *(v256_u *)(((char *)((void *)v2)) + 80) = *(v256_u *)(((char *)((void *)this)) + 80);
        *(uint128_t *)(((char *)((void *)v2)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
        *(uint128_t *)(((char *)((void *)v2)) + 128) = *(uint128_t *)(((char *)((void *)this)) + 128);
        v2->vt = ((struct class_146634630_vtbl *)((void *)&g_146634630));
        v4 = (void *)this->f0x90_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            VCALL(v4, 1)(v4, trunc128_256(v3));
            v5 = this->f0x90_64;
        }
        v2->f0x90_64 = v5;
    }
    return ((uint64_t)(sub_140284bd0(((struct s_140180f00_0 *)(a2)), ((struct class_14663fbb0 *)(v2)))));
}
