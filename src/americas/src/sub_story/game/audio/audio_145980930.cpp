#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145980930.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_1417144f0.h"
#include "americas/src/sub_story/game/network/network_141c8da40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14662fe20__vf1(uint64_t a1, uint64_t a2)
{
    struct s_145980930_32 *v1;
    struct class_14662b830 *v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e2e5f8)));
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149e2e5f0));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct class_14662b830 *)sub_141c8da40();
        if (v2 != NULL) {
            ((struct class_14662b830 *)(v2))->ctor(a2);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e5f8)));
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2e5f8)));
    return (uint64_t)v2;
}

struct class_14662b830 *class_14662b830::ctor(uint64_t a2)
{
    void *v1;
    uint8_t v2;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 276;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->vt = ((struct class_14662b830_vtbl *)((void *)&g_14662b830));
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 140) = v256(0, 0, 0, 0);
    this->f0xac_16 = this->f0xac_16 | 0x7ff;
    v2 = (this->f0xb6_8 & 0xe0) | 0xf;
    this->f0xae_8 = (this->f0xae_8 & 0xe0) | 0xf;
    this->f0xb0_32 = 0;
    this->f0xb4_16 = this->f0xb4_16 | 0x7ff;
    this->f0xb6_8 = v2;
    this->f0xb8_32 = 0;
    this->f0xbc_16 = this->f0xbc_16 | 0x7ff;
    this->f0xbe_8 = (this->f0xbe_8 & 0xe0) | 0xf;
    this->f0xc0_32 = 0;
    this->f0xc4_16 = this->f0xc4_16 | 0x7ff;
    this->f0xc6_8 = (this->f0xc6_8 & 0xe0) | 0xf;
    this->f0xc8_32 = 0;
    this->f0xcc_16 = this->f0xcc_16 | 0x7ff;
    this->f0xce_8 = (this->f0xce_8 & 0xe0) | 0xf;
    this->f0xd0_32 = 0;
    this->f0xd4_16 = this->f0xd4_16 | 0x7ff;
    this->f0xd6_8 = (this->f0xd6_8 & 0xe0) | 0xf;
    this->f0xd8_32 = 0;
    this->f0xdc_16 = this->f0xdc_16 | 0x7ff;
    this->f0xde_8 = (this->f0xde_8 & 0xe0) | 0xf;
    this->f0xe4_32 = 3;
    *(v256_u *)(((char *)((void *)this)) + 244) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 232) = v256(0, 0, 0, 0);
    sub_140891d40(((struct s_140223560_0 *)(v1)));
    sub_140891d20(((struct s_140223560_0 *)(v1)), 0.0005f, 0.0005f, 1);
    return this;
}
