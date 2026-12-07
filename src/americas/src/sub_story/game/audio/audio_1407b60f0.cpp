#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407b60f0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b6330.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_1454067b0.h"

struct s_1407b60f0_16 *class_1461ced80::vf6(uint32_t a2, void *a3)
{
    v256_t v1, v2, v6, v9, v10, v11, v12, v13, v14;
    void *v3;
    uint8_t v4, v5;
    uint64_t v7;
    struct s_1407b60f0_16 *v8;
    uint32_t local_150;
    uint8_t local_14c[116];
    uint8_t local_d0[144];

    sub_144d9edb0(this->f0x8_32, local_14c, a2);
    sub_1454067b0(local_d0, *(uint32_u *)local_14c);
    v1 = *(v256_u *)&local_d0[24];
    v2 = *(v256_u *)&local_d0[88];
    v3 = *(ptr_u *)&local_d0[16];
    v4 = *(uint8_t *)&local_d0[136];
    v5 = *(uint8_t *)&local_d0[137];
    *(v256_u *)&local_14c[36] = *(v256_u *)&local_d0[56];
    v6 = *(v256_u *)&local_d0[104];
    *(v256_u *)&local_14c[68] = v2;
    *(v256_u *)&local_14c[4] = v1;
    *(v256_u *)&local_14c[84] = v6;
    sub_144d9edb0(this->f0x8_32, &local_150, a2);
    sub_1407b6330(local_150);
    v7 = ((uint64_t)(sub_144da24a0(this, a2)));
    v8 = (struct s_1407b60f0_16 *)VCALL(v3, 1)(v3, a2);
    if ((v5 & 1) != 0) {
        v9 = *(v256_u *)a3;
        v10 = *(v256_u *)(((char *)(a3)) + 32);
        v11 = *(v256_u *)(((char *)(a3)) + 64);
        *(v256_u *)&local_14c[84] = *(v256_u *)(((char *)(a3)) + 80);
        *(v256_u *)&local_14c[68] = v11;
        *(v256_u *)&local_14c[36] = v10;
        *(v256_u *)&local_14c[4] = v9;
    }
    v8->f0x28_64 = (uint64_t)v3;
    v12 = *(v256_u *)&local_14c[4];
    v13 = *(v256_u *)&local_14c[36];
    v14 = *(v256_u *)&local_14c[84];
    *(v256_u *)(((char *)((void *)v8)) + 112) = *(v256_u *)&local_14c[68];
    *(v256_u *)(((char *)((void *)v8)) + 48) = v12;
    *(v256_u *)(((char *)((void *)v8)) + 80) = v13;
    *(v256_u *)(((char *)((void *)v8)) + 128) = v14;
    v8->f0xa0_8 = v4;
    v8->f0xa1_8 = v5;
    v8->f0xa2_32 = *(uint32_u *)&local_d0[138];
    v8->f0xa6_16 = *(uint16_u *)&local_d0[142];
    *(ptr_u *)v7 = v8;
    return v8;
}
