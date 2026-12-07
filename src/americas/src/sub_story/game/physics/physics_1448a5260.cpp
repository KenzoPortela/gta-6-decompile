#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a5260.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/camera/camera_144792050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbadf0.h"

int32_t class_14668b1a0::vf1(uint128_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v9;
    struct s_1448a5260_32 *v3, *v7;
    uint32_t v4, v5, v8;
    void *v6, *v10;
    uint8_t local_498[56];
    uint32_t local_460;
    uint8_t local_459;
    uint8_t local_458[16];
    uint64_t local_448;

    v1 = this->f0x90_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        local_460 = 0;
        local_448 = v1;
        v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)a3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x8_32;
            v4 = v3->f0xc_32;
            local_460 = v5;
            v6 = (void *)v3->f0x0_64;
            memcpy(&local_448, v6, (uint64_t)(v5 + 1) << 3);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
            *(uint64_u *)a3 = 0;
        }
        ((struct class_14668b1b8 *)((struct class_14668b1b8 *)local_458))->ctor();
        local_459 = this->f0xd5_8 & 1;
        v2 = ((struct class_14668b1b8 *)(local_458))->sub_1448a5450(a2, &local_448, &local_460, v4, ((uint64_t)(&local_459)));
        this->f0xd5_8 = (this->f0xd5_8 & 0xfe) | local_459;
        if ((uint32_t)v2 != 0) {
            v7 = (struct s_1448a5260_32 *)sub_144f97130(16);
            v8 = local_460;
            v9 = (uint64_t)(v8 + 1) << 3;
            v10 = (void *)sub_144f97130(v9);
            v7->f0x0_64 = (uint64_t)v10;
            memcpy(v10, &local_448, v9);
            v7->f0x8_32 = v8;
            v7->f0xc_32 = v2;
            *(ptr_u *)a3 = v7;
            *(uint64_u *)a4 = *(uint64_u *)(local_498 + ((uint64_t)v8 << 3) + 80);
            v2 = (uint32_t)v2;
        }
    }
    return v2;
}

uint64_t class_14668b1a0::vf2(uint128_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_45d;
    uint32_t local_45c;
    uint8_t local_458[16];
    uint64_t local_448;

    v1 = this->f0x90_64;
    if (v1 != 0) {
        local_448 = v1;
        local_45c = 0;
        ((struct class_14668b1b8 *)((struct class_14668b1b8 *)local_458))->ctor();
        local_45d = this->f0xd5_8 & 1;
        v2 = ((struct class_14668b1b8 *)(local_458))->sub_1448a5450(a2, &local_448, &local_45c, 0, ((uint64_t)(&local_45d)));
        v3 = (this->f0xd5_8 & 0xfe) | local_45d;
        this->f0xd5_8 = v3;
        v1 = (v2 & 0xffffffffffffff00) | v3;
    }
    return v1;
}

int32_t class_14668b1b8::sub_1448a5450(float a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    void *v1, *v14, *v19;
    int64_t v2;
    struct s_1448a5450_32 *v3, *v18, *v26;
    uint32_t v4, v5, v20, v29, v33;
    uint64_t v6, v8, v9, v15, v16, v22, v25, v28;
    int32_t v7, v21, v27;
    uint16_t v10, v11, v17, v32, v36;
    struct s_1448a5450_33 *v12, *v13, *v30, *v31, *v34, *v35;
    uint8_t v23, v24;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[12];
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    this->f0x8_32 = 1;
    this->f0xc_32 = as_u32(a2);
    v1 = (void *)a6;
    local_80 = (uint64_t)a4;
    local_90 = (uint64_t)a3;
    local_88 = (uint64_t)this;
    v2 = (uint64_t)*(uint32_u *)a4 << 3;
    v3 = ((struct s_1448a5450_32 *)(*(ptr_u *)(((char *)(a3)) + v2)));
    v4 = a5;
    *(ptr_u *)local_60 = &local_68;
    *(ptr_u *)local_50 = &local_68;
    local_68 = (uint64_t)this;
    *(uint32_u *)&local_50[8] = 0x10004;
    *(uint32_u *)&local_60[8] = 0x10005;
    *(uint8_t *)v1 = 1;
    v5 = (rbp & 0xffffffffffffff00) | (uint8_t)(v4 == 2);
    for (;;) {
        v6 = v5;
        for (;;) {
            v7 = v3->f0x18_32;
            v8 = (uint64_t)(uint32_t)v7 & 0x7fffffff;
            if (v8 == 0) {
                v9 = 0;
            } else if (v7 < 0) {
                v9 = v8 + *(uint64_u *)&g_149fe64f0;
            } else {
                v9 = v8 + *(uint64_u *)&g_149fe5f78;
            }
            prefetch_nta(v9);
            v3->f0xa_16 = v3->f0xa_16 + 1;
            v10 = v3->f0x8_16;
            v11 = v3->f0x16_16;
            if (__builtin_expect(!!(((uint8_t)v6 & 1) == 0), 1)) {
                if (__builtin_expect(!!(a5 == 0 && ((uint32_t)v11 & 8) != 0), 0)) {
                    local_94 = v6;
                    *(ptr_u *)local_78 = &local_68;
                    *(uint32_u *)&local_78[8] = 0x10003;
                    if (((uint8_t)v11 & 8) != 0) {
                        v12 = (struct s_1448a5450_33 *)v3->f0x30_64;
                        while (v12 != NULL) {
                            v13 = (struct s_1448a5450_33 *)v12->f0x10_64;
                            VCALL(v12, 2)(v12, local_78);
                            v12 = v13;
                        }
                    }
                    v6 = local_94;
                }
                if (((uint8_t)v10 & 1) != 0) {
                    v14 = (void *)v3->f0x0_64;
                    v15 = local_88;
                    local_94 = v6;
                    v16 = VTCALL(v14, 3)(v3, v15, local_78, v6);
                    v6 = local_94;
                    if (__builtin_expect(!!((uint8_t)v16 == 0), 0)) {
                        v17 = v3->f0xa_16;
                        v3->f0xa_16 = v17 - 1;
                        if (v17 == 1) {
                            VCALL(v3, 0)(v3, 1, local_78, v6);
                        }
                        v18 = v3;
                        v19 = (void *)local_90;
                        v20 = 1;
                        goto break_b51;
                    }
                }
            }
            v21 = v3->f0x18_32;
            v22 = (uint64_t)(uint32_t)v21 & 0x7fffffff;
            if (v22 == 0) {
                v18 = v3;
                v23 = v11;
                v24 = v10;
                break;
            }
            v25 = v21 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78;
            if (((uint8_t)v6 & 1) != 0) {
                v18 = v3;
                v23 = v11;
                v24 = v10;
                break;
            }
            if (v2 > 1023) {
                *(uint8_t *)a6 = 0;
                v18 = v3;
                v23 = v11;
                v24 = v10;
                break;
            }
            v26 = (struct s_1448a5450_32 *)(v22 + *(uint64_u *)v25);
            *(ptr_u *)(local_90 + v2) = v3;
            v3 = v26;
            v6 = 0;
            v2 = v2 + 8;
        }
        for (;;) {
            v27 = v18->f0x1c_32;
            v28 = (uint64_t)(uint32_t)v27 & 0x7fffffff;
            if (v28 == 0) {
                v3 = NULL;
            } else if (v27 < 0) {
                v3 = (struct s_1448a5450_32 *)(v28 + *(uint64_u *)&g_149fe64f0);
            } else {
                v3 = (struct s_1448a5450_32 *)(v28 + *(uint64_u *)&g_149fe5f78);
            }
            prefetch_nta((uint64_t)v3);
            if ((((uint8_t)v5 | ((v23 & 0x10) == 0)) & 1) == 0) {
                v29 = *(uint32_u *)&local_50[8];
                if ((v29 & 0xff0000) == 0x10000 || v18->f0x14_8 == (uint8_t)(v29 >> 16)) {
                    if ((uint16_t)v29 <= 15 && !(((uint32_t)v18->f0x16_16 >> ((uint32_t)(uint16_t)v29 & 0x1f)) & 1)) goto L_b34;
                }
                v30 = (struct s_1448a5450_33 *)v18->f0x30_64;
                while (v30 != NULL) {
                    v31 = (struct s_1448a5450_33 *)v30->f0x10_64;
                    VCALL(v30, 2)(v30, local_50);
                    v30 = v31;
                }
            }
        L_b34:
            v18->f0x8_8 = v18->f0x8_8 & 0xc7;
            if ((v24 & 2) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 2))(v18, local_88)   == 0) {
                    v32 = v18->f0xa_16;
                    v18->f0xa_16 = v32 - 1;
                    if (v32 == 1) {
                        VCALL(v18, 0)(v18, 1);
                    }
                    v19 = (void *)local_90;
                    v20 = 2;
                    goto break_b51;
                }
            }
            if ((v23 & 0x20) != 0) {
                v33 = *(uint32_u *)&local_60[8];
                if ((v33 & 0xff0000) == 0x10000 || v18->f0x14_8 == (uint8_t)(v33 >> 16)) {
                    if ((uint16_t)v33 <= 15 && !(((uint32_t)v18->f0x16_16 >> ((uint32_t)(uint16_t)v33 & 0x1f)) & 1)) goto L_b43;
                }
                v34 = (struct s_1448a5450_33 *)v18->f0x30_64;
                while (v34 != NULL) {
                    v35 = (struct s_1448a5450_33 *)v34->f0x10_64;
                    VCALL(v34, 2)(v34, local_60);
                    v34 = v35;
                }
            }
        L_b43:
            v36 = v18->f0xa_16;
            v18->f0xa_16 = v36 - 1;
            if (v36 == 1) {
                VCALL(v18, 0)(v18, 1);
            }
            if (v3 != NULL) {
                v5 = 0;
                break;
            }
            if (v2 < 1) {
                v20 = 0;
                *(uint32_u *)(local_88 + 8) = 0;
                return v20;
            }
            v18 = ((struct s_1448a5450_32 *)(*(ptr_u *)(local_90 + v2 - 8)));
            v23 = v18->f0x16_16;
            v5 = 0;
            v24 = v18->f0x8_16;
            v2 = v2 - 8;
        }
    }
break_b51:
    *(ptr_u *)(((char *)(v19)) + v2) = v18;
    *(uint32_u *)local_80 = (uint32_t)((uint64_t)v2 >> 3);
    *(uint32_u *)(local_88 + 8) = 0;
    return v20;
}
