#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141894d30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/audio/audio_1401104c0.h"
#include "americas/src/sub_story/game/audio/audio_141488ae0.h"
#include "americas/src/sub_story/game/audio/audio_141712580.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"
#include "americas/src/sub_story/game/audio/audio_144fb97f0.h"
#include "americas/src/sub_story/game/physics/physics_145181df0.h"

void class_1465f9580::vf13(uint32_t a2, struct s_140017050_2 *a3)
{
    uint16_t v1, v7, v17, v20;
    void *v2, *v6, *v9, *v11, *v16, *v18, *v19, *v21, *v22, *v23;
    struct s_141894d30_33 *v3;
    uint64_t v4, v5, v8, v13;
    uint32_t v10, v12, v14, v15, v26;
    v256_t v24, v25;
    uint8_t local_b0[24];
    uint8_t local_98[84];

    v1 = this->f0x7c_16;
    *(uint32_u *)&local_b0[4] = a2;
    sub_141894f60(((struct s_1401104c0_0 *)(sub_145181df0(v1))), ((struct s_141894f60_1 *)(((char *)((void *)this)) + 408)));
    *(ptr_u *)&local_b0[16] = a3;
    a3->f0x4f_8 = 1;
    v2 = *(ptr_u *)&g_149ce1000;
    v3 = ((struct s_140017050_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_b0[8] = v3;
    v4 = (uint32_t)(int8_t)v3->f0x1180_8;
    v5 = v4 << 1;
    v6 = ((char *)(v2)) + v5;
    v7 = *(uint16_u *)v6;
    v8 = sub_144ddb170(v7);
    v9 = ((char *)((void *)this)) + 400;
    sub_144ddb0d0(local_b0);
    sub_144ddb0e0(local_b0, v7);
    *(uint8_t *)&local_b0[2] = 0;
    sub_144ddb0e0(local_b0, *(uint16_u *)(*(uint64_u *)&g_149ce1000 + v5));
    sub_144ddb0e0(((void *)(v5 + *(uint64_u *)&g_149ce1000)), *(uint16_u *)((uint8_t)v8 != 0 ? (uint64_t)v6 : (uint64_t)v9));
    *(uint8_t *)&local_b0[2] = 1;
    this->f0x170_64 = this->f0x178_64;
    v10 = this->f0x184_32;
    if (v10 != 0) {
        v11 = *(ptr_u *)&local_b0[16];
        v12 = *(uint32_u *)&local_b0[4];
        v13 = *(uint64_u *)&local_b0[8] + 4480;
        v14 = 0;
        v15 = v10;
        do {
            v16 = ((char *)((void *)this)) + ((int64_t)(int32_t)v14 << 1);
            v17 = *(uint16_u *)(((char *)(v16)) + 180);
            if (v17 == 0xffff) goto continue_b7;
            v18 = *(ptr_u *)&g_14ab73aa0;
            if (v18 == NULL) goto continue_b7;
            v19 = *(ptr_u *)(((char *)(v18)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v19 == NULL) goto continue_b7;
            v20 = *(uint16_u *)(((char *)(v16)) + 264);
            v21 = ((char *)(v19)) + v17 * *(uint32_u *)&g_14ab73a88;
            if (v20 != 0xffff) {
                v22 = ((char *)(v21)) + 212;
                if (*(uint16_u *)v22 == 0xffff) {
                    *(uint16_u *)v22 = v20;
                    v23 = ((char *)(v21)) + 249;
                    *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfd;
                }
            }
            *(uint32_u *)(((char *)(v21)) + 76) = (uint32_t)sub_144f1e280(this->f0x40_32, this->f0x58_32, v12);
            sub_144ead240(v21, this->f0x178_64);
            v24 = *(v256_u *)v11;
            v25 = *(v256_u *)(((char *)(v11)) + 32);
            *(v256_u *)&local_98[52] = *(v256_u *)(((char *)(v11)) + 52);
            *(v256_u *)&local_98[32] = v25;
            *(v256_u *)local_98 = v24;
            sub_144f1e2c0(((struct class_1465f7e20 *)(v21)), v12, ((struct s_144ddab50_2 *)(local_98)));
            v15 = this->f0x184_32;
        continue_b7:
            v26 = v14 + 1;
            v14 = v26;
        } while (v14 < v15);
        v4 = (uint32_t)*(int8_t *)v13;
    }
    sub_144ddb0e0(((void *)((v4 << 1) + *(uint64_u *)&g_149ce1000)), *(uint16_u *)local_b0);
    sub_144ddb0c0(*(uint16_u *)local_b0);
    return;
}

void sub_141894f60(struct s_141894f60_0 *a1, struct s_141894f60_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ab3cf8)));
    a1->f0x848_64 = a2->f0x18_64;
    a1->f0x840_8 = a2->f0x21_8;
    sub_141488ae0(a1);
    sub_144fb98c0(a1);
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a2)) + 8;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_141712920(v2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a2->f0x4_32 = 0;
    a2->f0x18_64 = 0xbff0000000000000;
    a2->f0x20_16 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8))); return;
}
