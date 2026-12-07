#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ca7d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_142789430.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/peds/peds_142c8cea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_14634d170::dtor()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    uint64_t v3, v24, v25, v36, v39, v40;
    struct s_1452e2b10_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint16_t v22;
    void *v23, *v26, *v37;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;
    struct s_1450cb0e0_0 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1450cb0e0_0 *v35;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v41;

    this->vt = ((struct class_14634d170_vtbl *)((void *)&g_14634d170));
    v1 = (struct s_1450cb0e0_0 *)this->f0x3698_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 0x3698);
    }
    this->f0x3698_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x3678_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 0x3678);
    }
    this->f0x3678_64 = 0;
    this->f0x34f0_64 = (uint64_t)&g_1466e4b68;
    this->f0x35ec_32 = 0;
    v3 = this->f0x35f0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x35e8_32 = 0;
    this->f0x35f0_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0x35e0_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x35d8_16);
    }
    this->f0x35e0_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)this->f0x34e0_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)this)) + 0x34e0);
    }
    this->f0x34e0_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0x3408_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 0x3408);
    }
    this->f0x3408_64 = 0;
    v7 = (struct s_1450cb0e0_0 *)this->f0x33e0_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)this)) + 0x33e0);
    }
    this->f0x33e0_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)this->f0x3368_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)this)) + 0x3368);
    }
    this->f0x3368_64 = 0;
    v9 = (struct s_1450cb0e0_0 *)this->f0x3238_64;
    if (v9 != NULL) {
        sub_1450cb0e0(v9, ((char *)((void *)this)) + 0x3238);
    }
    this->f0x3238_64 = 0;
    v10 = (struct s_1450cb0e0_0 *)this->f0x3228_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 0x3228);
    }
    this->f0x3228_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0x3218_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 0x3218);
    }
    this->f0x3218_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0x31e8_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 0x31e8);
    }
    this->f0x31e8_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2fe0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2f80)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2f20)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2ec0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2e60)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2e00)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2da0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2d40)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2ce0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2c80)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2c20)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2bc0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2b60)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2b00)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2aa0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2a40)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x29e0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2980)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2920)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x28c0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2860)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2800)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x27a0)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2740)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9952)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9856)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9760)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9664)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9568)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9472)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9376)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9280)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9184)));
    v13 = (struct s_1450cb0e0_0 *)this->f0x23b0_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 9136);
    }
    this->f0x23b0_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0x2320_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 8992);
    }
    this->f0x2320_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0x2290_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 8848);
    }
    this->f0x2290_64 = 0;
    v16 = (struct s_1450cb0e0_0 *)this->f0x2200_64;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, ((char *)((void *)this)) + 8704);
    }
    this->f0x2200_64 = 0;
    v17 = (struct s_1450cb0e0_0 *)this->f0x2170_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)this)) + 8560);
    }
    this->f0x2170_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)this->f0x20e0_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)this)) + 8416);
    }
    this->f0x20e0_64 = 0;
    v19 = (struct s_1450cb0e0_0 *)this->f0x2050_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 8272);
    }
    this->f0x2050_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0x1fc0_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 8128);
    }
    this->f0x1fc0_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7936)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7840)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7744)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7648)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7552)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7456)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7360)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7264)));
    v21 = (struct s_1450cb0e0_0 *)this->f0x1c30_64;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, ((char *)((void *)this)) + 7216);
    }
    this->f0x1c30_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7080)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7040)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7000)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6960)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6920)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6880)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6840)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 6800)));
    v22 = this->f0x19fa_16;
    if (v22 != 0) {
        v23 = (void *)this->f0x19f0_64;
        v24 = (uint32_t)v22 << 3;
        v25 = 0;
        do {
            v26 = ((char *)(v23)) + v25;
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, v26);
            }
            v25 = v25 + 8;
            *(uint64_u *)v26 = 0;
        } while (v24 != v25);
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
    }
    v28 = (struct s_1450cb0e0_0 *)this->f0x1920_64;
    if (v28 != NULL) {
        sub_1450cb0e0(v28, ((char *)((void *)this)) + 6432);
    }
    this->f0x1920_64 = 0;
    v29 = (struct s_1450cb0e0_0 *)this->f0x1890_64;
    if (v29 != NULL) {
        sub_1450cb0e0(v29, ((char *)((void *)this)) + 6288);
    }
    this->f0x1890_64 = 0;
    v30 = (struct s_1450cb0e0_0 *)this->f0x1800_64;
    if (v30 != NULL) {
        sub_1450cb0e0(v30, ((char *)((void *)this)) + 6144);
    }
    this->f0x1800_64 = 0;
    v31 = (struct s_1450cb0e0_0 *)this->f0x1770_64;
    if (v31 != NULL) {
        sub_1450cb0e0(v31, ((char *)((void *)this)) + 6000);
    }
    this->f0x1770_64 = 0;
    v32 = (struct s_1450cb0e0_0 *)this->f0x16e0_64;
    if (v32 != NULL) {
        sub_1450cb0e0(v32, ((char *)((void *)this)) + 5856);
    }
    this->f0x16e0_64 = 0;
    v33 = (struct s_1450cb0e0_0 *)this->f0x1650_64;
    if (v33 != NULL) {
        sub_1450cb0e0(v33, ((char *)((void *)this)) + 5712);
    }
    this->f0x1650_64 = 0;
    v34 = (struct s_1450cb0e0_0 *)this->f0x15c0_64;
    if (v34 != NULL) {
        sub_1450cb0e0(v34, ((char *)((void *)this)) + 5568);
    }
    this->f0x15c0_64 = 0;
    v35 = (struct s_1450cb0e0_0 *)this->f0x1530_64;
    if (v35 != NULL) {
        sub_1450cb0e0(v35, ((char *)((void *)this)) + 5424);
    }
    this->f0x1530_64 = 0;
    v36 = 5288;
    do {
        v37 = ((char *)((void *)this)) + v36;
        v38 = ((struct s_1400016d0_33 *)(*(ptr_u *)v37));
        if (v38 != NULL) {
            sub_1450cb0e0(v38, v37);
        }
        *(uint64_u *)v37 = 0;
        if (*(uint16_u *)(((char *)(v37)) - 30) != 0) {
            v39 = *(uint64_u *)(((char *)(v37)) - 40);
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
        }
        if (*(uint16_u *)(((char *)(v37)) - 46) == 0) goto continue_b74;
        v40 = *(uint64_u *)(((char *)(v37)) - 56);
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    continue_b74:
        v36 = v36 - 80;
    } while (v36 != 168);
    this->vt = ((struct class_14634d170_vtbl *)((void *)&g_14634d250));
    v41 = (struct s_1450cb0e0_0 *)this->f0xb0_64;
    if (v41 != NULL) {
        sub_1450cb0e0(v41, ((char *)((void *)this)) + 176);
    }
    this->f0xb0_64 = 0;
    return;
}
