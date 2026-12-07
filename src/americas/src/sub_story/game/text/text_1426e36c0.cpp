#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426e36c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_1426e3610.h"

struct class_14620a5d0 *class_14620a5d0::vf1()
{
    struct class_14620a5d0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1426e36c0_32 *v4;
    struct s_1426e3610_1 *v7;
    uint8_t local_28[24];

    v1 = (struct class_14620a5d0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    *(uint64_u *)&local_28[16] = this->f0xb8_64;
    *(uint128_t *)local_28 = *(uint128_u *)(((char *)((void *)this)) + 168);
    v2 = this->f0xa0_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = (struct s_1426e3610_1 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            ((struct class_14620a5d0 *)(v1))->ctor(v7, ((struct s_140001830_35 *)(local_28)));
            return v1;
        }
    }
    v7 = NULL;
    ((struct class_14620a5d0 *)(v1))->ctor(v7, ((struct s_140001830_35 *)(local_28)));
    return v1;
}
