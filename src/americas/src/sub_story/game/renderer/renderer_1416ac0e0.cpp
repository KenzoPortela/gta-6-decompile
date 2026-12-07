#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ac0e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac790.h"
#include "americas/src/sub_story/game/animation/animation_144caa080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

void class_14671af20::dtor()
{
    struct s_1457b52e0_0 *v1;
    struct s_1457b52e0_0 *v2;
    struct s_144caa080_0 *v3;
    void *v4, *v6, *v14, *v17, *v25, *v28, *v36;
    uint32_t v5, v7, v8, v9, v15, v16, v18, v19, v20, v26, v27, v29, v30, v31, v37;
    uint64_t v10, v11, v12, v13, v21, v22, v23, v24, v32, v33, v34, v35, v38, v39, v40, v41, v42;

    this->vt = ((struct class_14671af20_vtbl *)((void *)&g_14671af20));
    v1 = (struct s_1457b52e0_0 *)this->f0x8_64;
    if (v1 != NULL) {
        sub_1457b52e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (struct s_1457b52e0_0 *)this->f0x60_64;
    if (v2 != NULL) {
        sub_1457b52e0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    v3 = (struct s_144caa080_0 *)this->f0x68_64;
    if (v3 != NULL) {
        sub_144caa080(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 136);
    }
    v4 = (void *)this->f0x70_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = this->f0x88_32;
    v6 = (void *)this->f0x90_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 != v10) {
        v12 = v10 + 16;
        v13 = v11 + 16;
        do {
            v14 = *(ptr_u *)(((char *)(v6)) + v13 + 8);
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
            }
            if (v8 == v7) {
                v15 = v7;
                goto continue_b16;
            }
            v15 = v8 + 1;
            for (;;) {
                if (v15 >= v7) {
                    if (v15 == v7) {
                        v15 = v7;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
                v15 = v15 + 1;
            }
        continue_b16:
            v13 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
            v8 = v15;
        } while (v13 != v12);
    }
    v16 = this->f0x98_32;
    v17 = (void *)this->f0xa0_64;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v16 & 0xfffffff) * 272;
    v22 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
    if (v22 != v21) {
        v23 = v21 + 16;
        v24 = v22 + 16;
        do {
            v25 = *(ptr_u *)(((char *)(v17)) + v24 + 8);
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 1);
            }
            if (v19 == v18) {
                v26 = v18;
                goto continue_b32;
            }
            v26 = v19 + 1;
            for (;;) {
                if (v26 >= v18) {
                    if (v26 == v18) {
                        v26 = v18;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                v26 = v26 + 1;
            }
        continue_b32:
            v24 = (uint64_t)(v26 >> 4) * 272 + (uint8_t)(v26 << 4) + 16;
            v19 = v26;
        } while (v24 != v23);
    }
    v27 = this->f0xa8_32;
    v28 = (void *)this->f0xb0_64;
    v29 = v27 << 4;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v30 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
            v31 = v30 + 1;
            if (v29 == v31) {
                v30 = v29;
                break;
            }
            v30 = v31;
        }
    }
    v32 = (uint64_t)(v27 & 0xfffffff) * 272;
    v33 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4);
    if (v33 != v32) {
        v34 = v32 + 16;
        v35 = v33 + 16;
        do {
            v36 = *(ptr_u *)(((char *)(v28)) + v35 + 8);
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1);
            }
            if (v30 == v29) {
                v37 = v29;
                goto continue_b48;
            }
            v37 = v30 + 1;
            for (;;) {
                if (v37 >= v29) {
                    if (v37 == v29) {
                        v37 = v29;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) break;
                v37 = v37 + 1;
            }
        continue_b48:
            v35 = (uint64_t)(v37 >> 4) * 272 + (uint8_t)(v37 << 4) + 16;
            v30 = v37;
        } while (v35 != v34);
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 304)));
    v38 = this->f0x138_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    this->f0x138_64 = 0;
    sub_1457b5050(((struct s_1457b5050_0 *)(((char *)((void *)this)) + 224)));
    if (this->f0xda_16 != 0) {
        v39 = this->f0xd0_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    }
    ((struct class_14671b390 *)((struct class_14671b390 *)((uint64_t)this + 184)))->dtor();
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 168)));
    v40 = this->f0xb0_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    this->f0xb0_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 152)));
    v41 = this->f0xa0_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    this->f0xa0_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(((char *)((void *)this)) + 136)));
    v42 = this->f0x90_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    this->f0x90_64 = 0;
    sub_1457b5350(((struct s_1457b5350_0 *)(((char *)((void *)this)) + 120))); return;
}
