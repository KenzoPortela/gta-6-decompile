#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442cba70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1412a9500.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca8d0.h"
#include "americas/src/sub_story/game/camera/camera_1442cb950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void *class_1465d7570::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442cba70_32 *v1;
    uint16_t v2, v4, v13, v18;
    bool v3;
    void *v5, *v9, *v10, *v22, *v23, *v29;
    uint32_t v6, v12, v14, v15, v19;
    uint64_t v7, v8, v11, v17, v20, v21, v24, v25, v27, v28;
    struct s_1442cba70_33 *v16;
    float v26;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_1442cba70_32 *)sub_1412a9500(a3);
    if (v1 == NULL) {
        *(uint32_u *)a2 = this->f0x28_32;
    } else {
        v2 = this->f0x20_16;
        v3 = v2 == 0;
        if (v3) {
            v4 = 0;
            v5 = NULL;
            v6 = 0;
        } else {
            v7 = (uint64_t)v2 << 3;
            v5 = (void *)sub_144d9c140(4, v7);
            v8 = 0;
            do {
                v9 = ((char *)(v5)) + v8;
                if (v9 != NULL) {
                    sub_1442ca8d0(v9);
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v10 = (void *)this->f0x18_64;
            v11 = 0;
            do {
                *(uint64_u *)(((char *)(v5)) + v11) = *(uint64_u *)(((char *)(v10)) + v11);
                v11 = v11 + 8;
            } while (v7 != v11);
            v4 = v2;
            v6 = v2;
        }
        v12 = this->f0x28_32;
        v13 = this->f0x10_16;
        local_4c = v12;
        if (v13 == 0) {
            v14 = v12;
        } else {
            local_48 = (uint64_t)a2;
            v15 = v1->f0x40_32 - 1;
            v16 = (struct s_1442cba70_33 *)this->f0x8_64;
            v17 = (uint32_t)v13 << 5;
            while (v15 > 1 || v16->f0x18_32 != 0x4ad48d2) {
                if (((v1->f0x24_8 & 8) != 0 && v16->f0x18_32 == 0x4d86e0c9) || (v1->f0x34_32 == 3 && v16->f0x18_32 == 0x1a53e8e4)) break;
                if ((uint8_t)sub_144e2c670(0x3c6a65d6) != 0 && v16->f0x18_32 == 0x36710f71) break;
                if (v17 == 32) {
                    v14 = v12;
                    goto L_b41;
                }
                v16 = ((struct s_1442cba70_33 *)(((char *)((void *)v16)) + 32));
                v17 = v17 - 32;
            }
            v18 = v16->f0x8_16;
            if (((v4 == v18) | v3) != 0) {
                v19 = v18;
            } else if (v5 == NULL) {
                v19 = v18;
                v5 = NULL;
            } else {
                sub_144d9c130(((uint64_t)(v5)));
                v19 = v16->f0x8_16;
            }
            if (v4 != (uint16_t)v19) {
                if ((uint16_t)v19 == 0) {
                    v4 = 0;
                    v5 = NULL;
                    v6 = v4;
                    v14 = v16->f0x10_32;
                    goto L_b41;
                }
                v20 = (uint32_t)(uint16_t)v19 << 3;
                v5 = (void *)sub_144d9c140(4, v20);
                v21 = 0;
                do {
                    v22 = ((char *)(v5)) + v21;
                    if (v22 != NULL) {
                        sub_1442ca8d0(v22);
                    }
                    v21 = v21 + 8;
                } while (v20 != v21);
                v4 = v19;
                v6 = (uint16_t)v19;
            }
            if (v4 == 0) {
                v6 = v4;
                v14 = v16->f0x10_32;
            } else {
                v23 = (void *)v16->f0x0_64;
                v24 = v6 << 3;
                v25 = 0;
                do {
                    *(uint64_u *)(((char *)(v5)) + v25) = *(uint64_u *)(((char *)(v23)) + v25);
                    v25 = v25 + 8;
                } while (v24 != v25);
                v6 = v4;
                v14 = v16->f0x10_32;
            }
        }
    L_b41:
        if (v4 == 0) {
            *(uint32_u *)a2 = v14;
        } else {
            v26 = v1->f0x0_f32;
            v27 = v6 << 3;
            v28 = 0;
            for (;;) {
                v29 = ((char *)(v5)) + v28;
                if (*(float_u *)v29 > v26) {
                    v14 = *(uint32_u *)(((char *)(v29)) + 4);
                    break;
                }
                v28 = v28 + 8;
                if (v27 == v28) break;
            }
            *(uint32_u *)a2 = v14;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
        }
    }
    return a2;
}
