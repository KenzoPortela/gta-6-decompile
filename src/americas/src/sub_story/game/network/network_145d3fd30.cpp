#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3fd30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"

void class_1463d5a10::vf16(struct s_140ca9500_1 *a2, uint128_t a3)
{
    struct s_145d3fd30_32 *v1;
    struct s_145d3fd30_33 *v2, *v3;
    uint64_t v4, v7;
    struct s_145d3fd30_34 *v5, *v6;

    v1 = (struct s_145d3fd30_32 *)this->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145d3fd30_33 *)v1->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xeb547ef9)   != 0) {
        v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)(this->f0x80_64 + 24)));
        v4 = VCALL(v3, 1)(v3, 0xeb547ef9);
        sub_140ca9a70(((struct s_14014bac0_33 *)((uint8_t)v4 != 0 ? (uint64_t)v3 : 0)), a2, 0xd5fb789d, 0x942f97f9, this->f0x60_64, ((uint64_t)(((char *)((void *)this)) + 136)));
    }
    v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(this->f0x80_64 + 32)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xeb547ef9)   != 0) {
        v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(this->f0x80_64 + 32)));
        v7 = VCALL(v6, 1)(v6, 0xeb547ef9);
        sub_140ca9a70(((struct s_14014bac0_33 *)((uint8_t)v7 != 0 ? (uint64_t)v6 : 0)), a2, 0xb86a6c05, 0xa2eb8f73, this->f0x60_64, ((uint64_t)(((char *)((void *)this)) + 148)));
    }
    sub_140ca96f0(((struct s_140215660_0 *)(((char *)((void *)this)) + 16)), a2, a3); return;
}
