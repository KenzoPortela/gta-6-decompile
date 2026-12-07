#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14003b350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d73b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144e4c830.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/network/network_145092970.h"

uint64_t class_146470ec0::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v6;
    struct s_14003b350_33 *v3;
    void *v4;
    uint128_t v5;

    ((struct class_14646f4c0 *)((struct class_14646f4c0 *)this))->vf2(a2, a3, a4);
    v1 = (a2->f0xb0_32 << 11) & 0x2000000;
    v2 = (this->f0xa8c_32 & 0xfdffffff) | v1;
    this->f0xa8c_32 = v2;
    if ((a2->f0x100_8 & 0x40) != 0) {
        v3 = (struct s_14003b350_33 *)sub_144dd11e0(a2->f0x9c_32);
        if (v3 != NULL) {
            v3 = (struct s_14003b350_33 *)sub_144de7c70(v3->f0x27c_32);
            if (v3 != NULL) {
                v4 = ((char *)((void *)this)) + 825;
                v5 = *(uint128_u *)v4;
                *(uint128_u *)v4 = v_select8x16(u128(0xffffffffffffffff, 0xffffffffffffff00), v5 & u128(0xfafafafafafafafa, 0xfafafafafafafafa), v5 | u128(0x101010101010101, 0x101010101010101));
                this->f0x349_32 = this->f0x349_32 & 0xfafafafa;
                this->f0x34d_8 = this->f0x34d_8 & 0xfa;
                this->f0x34e_8 = this->f0x34e_8 & 0xfa;
                this->f0x34f_8 = this->f0x34f_8 & 0xfa;
                *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)this)) + 860) = v256(0, 0, 0, 0);
            }
        }
    } else {
        v3 = (struct s_14003b350_33 *)(uint64_t)v1;
    }
    this->f0x123_8 = this->f0x123_8 & 0xf7;
    if ((this->f0x126_8 & 4) != 0) {
        v3 = (struct s_14003b350_33 *)sub_144f56f90(this);
        if (v3 != NULL) {
            this->f0xa84_32 = *(uint32_u *)(((char *)((void *)v3)) + 1664);
            v6 = (v2 & 0xfeffffff) | (((uint32_t)*(uint8_t *)(((char *)((void *)v3)) + 2224) & 1) << 24);
            this->f0xa8c_32 = v6;
            this->f0xa88_32 = *(uint32_u *)(((char *)((void *)v3)) + 1668);
            this->f0xa8c_32 = (v6 & 0xff000000) | (*(uint32_u *)(((char *)((void *)v3)) + 2220) & 0xffffff);
        }
    }
    return (uint64_t)v3;
}

uint64_t class_14646f4c0::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    struct s_14003b4a0_32 *v1;
    struct s_1401d73b0_1 *v2;
    uint64_t local_118;

    ((struct class_14646d210 *)((struct class_14646d210 *)this))->vf2(a2, a3, a4);
    v1 = (struct s_14003b4a0_32 *)sub_144e929d0(this->f0x100_32);
    if (v1 != NULL) {
        if (this->f0xa61_8 == 1) {
            v2 = (struct s_1401d73b0_1 *)sub_144e4c830(v1->f0x58_32, v1->f0x84_8);
            local_118 = 32;
            sub_1401d73b0(((struct class_14646f330 *)(this)), v2, ((struct s_140001550_33 *)(&local_118)), (this->f0x37c_8 & 0x20) >> 5);
            v1 = (struct s_14003b4a0_32 *)sub_145092b80(((struct class_14646f330 *)(this)), 0, ((struct s_1400095e0_32 *)(&local_118)));
            this->f0xa61_8 = 0;
        }
    }
    return (uint64_t)v1;
}
