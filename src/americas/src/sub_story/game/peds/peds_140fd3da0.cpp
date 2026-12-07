#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fd3da0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_1465c3730 *class_1465c3730::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18;
    void *v2, *v6, *v7, *v15;
    uint32_t v3;

    this->vt = ((struct class_1465c3730_vtbl *)((void *)&g_1465c3730));
    this->f0x744_32 = 0;
    v1 = this->f0x748_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x740_32 = 0;
    this->f0x748_64 = 0;
    v2 = (void *)this->f0x738_64;
    v3 = this->f0x734_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            *(uint32_u *)(((char *)(v6)) + 12) = 0;
            v7 = ((char *)(v6)) + 16;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v6)) + 8) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 24;
        } while (v4 != v5);
        v2 = (void *)this->f0x738_64;
    }
    this->f0x734_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x730_32 = 0;
    this->f0x738_64 = 0;
    this->f0x724_32 = 0;
    v9 = this->f0x728_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x720_32 = 0;
    this->f0x728_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 1800)));
    v10 = this->f0x710_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x710_64 = 0;
    this->f0x6fc_32 = 0;
    v11 = this->f0x700_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x6f8_32 = 0;
    this->f0x700_64 = 0;
    this->f0x6ec_32 = 0;
    v12 = this->f0x6f0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x6e8_32 = 0;
    this->f0x6f0_64 = 0;
    this->f0x6dc_32 = 0;
    v13 = this->f0x6e0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x6d8_32 = 0;
    this->f0x6e0_64 = 0;
    this->f0x6cc_32 = 0;
    v14 = this->f0x6d0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x6c8_32 = 0;
    this->f0x6d0_64 = 0;
    this->f0x6bc_32 = 0;
    v15 = ((char *)((void *)this)) + 1416;
    v16 = this->f0x6c0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x6b8_32 = 0;
    this->f0x6c0_64 = 0;
    sub_140fd44a0(((struct s_1401d4770_34 *)(v15)));
    this->f0x57c_32 = 0;
    v17 = this->f0x580_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x578_32 = 0;
    this->f0x580_64 = 0;
    this->f0x56c_32 = 0;
    v18 = this->f0x570_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x568_32 = 0;
    this->f0x570_64 = 0;
    sub_140fd4090(((struct s_140fd4090_0 *)(((char *)((void *)this)) + 712)));
    sub_140fd4090(((struct s_140fd4090_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1465c3730_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_140fd4090(struct s_140fd4090_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    void *v6, *v10, *v11;
    uint32_t v7;

    a1->f0x27c_32 = 0;
    v1 = a1->f0x280_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)a1)) + 616)));
    v2 = a1->f0x270_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x25c_32 = 0;
    v3 = a1->f0x260_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x258_32 = 0;
    a1->f0x260_64 = 0;
    a1->f0x24c_32 = 0;
    v4 = a1->f0x250_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x248_32 = 0;
    a1->f0x250_64 = 0;
    a1->f0x23c_32 = 0;
    v5 = a1->f0x240_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x238_32 = 0;
    a1->f0x240_64 = 0;
    v6 = (void *)a1->f0x230_64;
    v7 = a1->f0x22c_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        v9 = 0;
        do {
            v10 = ((char *)(v6)) + v9;
            *(uint32_u *)(((char *)(v10)) + 12) = 0;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v10)) + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v8 != v9);
        v6 = (void *)a1->f0x230_64;
    }
    a1->f0x22c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x228_32 = 0;
    a1->f0x230_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 528)));
    v13 = a1->f0x218_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x218_64 = 0;
    a1->f0x204_32 = 0;
    v14 = a1->f0x208_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x200_32 = 0;
    a1->f0x208_64 = 0;
    a1->f0x1f4_32 = 0;
    v15 = a1->f0x1f8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 472)));
    v16 = a1->f0x1e0_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x1e0_64 = 0;
    a1->f0x1cc_32 = 0;
    v17 = a1->f0x1d0_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x1c8_32 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1bc_32 = 0;
    v18 = a1->f0x1c0_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x1b8_32 = 0;
    a1->f0x1c0_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 416)));
    v19 = a1->f0x1a8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x1a8_64 = 0;
    a1->f0x194_32 = 0;
    v20 = a1->f0x198_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    a1->f0x184_32 = 0;
    v21 = a1->f0x188_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x180_32 = 0;
    a1->f0x188_64 = 0;
    a1->f0x174_32 = 0;
    v22 = a1->f0x178_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x164_32 = 0;
    v23 = a1->f0x168_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    a1->f0x154_32 = 0;
    v24 = a1->f0x158_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x144_32 = 0;
    v25 = a1->f0x148_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    a1->f0x134_32 = 0;
    v26 = a1->f0x138_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    sub_140fd44a0(((struct s_1401d4770_34 *)(a1))); return;
}
