#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2c210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7690.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b790.h"

int8_t sub_141d2c210(struct s_141d2c210_0 *a1, struct s_141d2c210_1 *a2, struct s_141d2c210_2 *a3, struct s_141d2c210_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v8, v9, v11, v13, v14, v17, v19, v20, v21, v33, v35, v37, v38;
    struct s_141d2c210_32 *v2;
    void *v3, *v4, *v10, *v15, *v18, *v25;
    v256_t v5, v28, v29, v30;
    struct s_141d2c210_33 *v7;
    uint128_t v12, v16;
    bool v22;
    int32_t v23;
    uint64_t v24, v39;
    uint8_t v26, v40;
    struct s_141d2c210_34 *v27;
    struct s_141d2c210_35 *v31, *v32;
    struct s_141d2c210_36 *v34, *v36;
    uint64_t local_160;
    uint128_t local_158;
    uint8_t local_148[48];
    uint8_t local_118[31];
    uint8_t local_f8[170];

    if ((uint8_t)sub_141b52750(((struct s_140380920_0 *)(a3))) == 0) {
        return 0;
    }
    v1 = a5;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141d2c210_32 *)a6;
    sub_140817870(((struct s_140813400_34 *)(a4)));
    sub_140817870(((struct s_140813400_34 *)(((char *)((void *)a4)) + 56)));
    v3 = ((char *)((void *)a4)) + 112;
    sub_141ff7690(((struct s_140817c70_0 *)(v3)));
    v4 = ((char *)((void *)a4)) + 136;
    local_160 = (uint64_t)v4;
    sub_140817ef0(((struct s_1400df830_33 *)(v4)));
    ((struct class_1461ba660 *)((struct class_1461ba660 *)v3))->vf9(0);
    *(uint32_u *)&local_148[8] = 0;
    *(ptr_u *)local_148 = (void *)&g_1466e1730;
    *(uint32_u *)&local_148[16] = v1;
    ((struct class_1466e1730 *)((struct class_1466e1730 *)local_148))->vf3(v3);
    *(uint128_t *)local_118 = 0;
    *(uint32_u *)&local_118[16] = 0x1ffff;
    *(uint64_u *)&local_118[20] = 0;
    *(uint16_u *)&local_118[28] = 255;
    *(uint8_t *)&local_118[30] = 0;
    *(uint128_t *)&local_f8[80] = 0;
    *(uint64_u *)&local_f8[96] = 0;
    *(v256_u *)&local_f8[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[144] = 0x358637bd;
    *(uint16_u *)&local_f8[148] = 0;
    *(uint64_u *)&local_f8[152] = 0xbf800000bf800000;
    *(uint32_u *)&local_f8[160] = 0xbf800000;
    *(uint8_t *)&local_f8[164] = 1;
    *(uint32_u *)&local_f8[165] = 0;
    *(uint8_t *)&local_f8[169] = 0;
    *(ptr_u *)&local_f8[128] = a2;
    v5 = *(v256_u *)a3;
    *(v256_u *)&local_148[16] = *(v256_u *)(((char *)((void *)a3)) + 16);
    *(v256_u *)local_148 = v5;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(local_118)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 48)));
    v6 = a3->f0x4b_32;
    *(uint32_u *)&local_118[24] = a3->f0x48_32;
    *(uint32_u *)&local_118[27] = v6;
    sub_145404590(a2->f0x9c_32, &local_158);
    v7 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    *(uint128_t *)&local_f8[112] = local_158;
    v8 = v7->f0x20_32;
    if (v8 == 0) {
        v9 = 0xffffffff;
        v10 = (void *)v7->f0x28_64;
    } else {
        v10 = (void *)v7->f0x28_64;
        v11 = v8 - 1;
        v12 = (uint8_t)v1 & 0x7f;
        v13 = v1 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = ((char *)(v15)) + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) == v1) {
                        v9 = v20 | (v14 << 4);
                        goto break_b14;
                    }
                    v21 = (v19 - 1) & v19;
                    v19 = v21;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v9 = 0xffffffff;
                break;
            }
            v13 = v14 + 1;
        }
    }
break_b14:
    v22 = v9 == -1;
    *(uint64_u *)&local_f8[136] = v22 ? 0 : (v22 ? 0 : ((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + (uint64_t)v10) + 16) + 4;
    *(uint8_t *)&local_f8[166] = 1;
    *(uint16_u *)&local_f8[148] = 257;
    if (v2 != NULL) {
        v23 = v2->f0x68_32;
        if (v23 >= 1) {
            v24 = 0;
            do {
                v25 = ((char *)((void *)v2)) + (v24 << 3);
                v24 = v24 + 1;
                *(uint32_u *)(((char *)((void *)a4)) + ((int64_t)*(int32_u *)v25 << 2)) = *(uint32_u *)(((char *)(v25)) + 4);
            } while ((uint64_t)v23 != v24);
        }
    }
    sub_140817720(((struct s_140817720_0 *)(a4)), ((struct s_1408172e0_1 *)(local_148)));
    if ((int32_t)a4->f0xc8_32 < 1) {
        v26 = 1;
    } else {
        v27 = ((struct s_141d2c210_0 *)(*(ptr_u *)local_160));
        if (v27 == NULL) {
            v26 = 1;
        } else {
            v28 = *(v256_u *)v27;
            v29 = *(v256_u *)(((char *)((void *)v27)) + 32);
            v30 = *(v256_u *)(((char *)((void *)v27)) + 52);
            *(v256_u *)(((char *)((void *)a1)) + 52) = v30;
            *(v256_u *)(((char *)((void *)a1)) + 32) = v29;
            *(v256_u *)a1 = v28;
            v31 = (struct s_141d2c210_35 *)v27->f0x58_64;
            v32 = (struct s_141d2c210_35 *)a1->f0x58_64;
            if (v32 != v31) {
                if (v31 != NULL) {
                    v33 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
                    v34 = (struct s_141d2c210_36 *)v31->f0x18_64;
                    if (v34 != NULL) {
                        v35 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
                    }
                    v32 = (struct s_141d2c210_35 *)a1->f0x58_64;
                }
                if (v32 != NULL) {
                    v36 = (struct s_141d2c210_36 *)v32->f0x18_64;
                    v37 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
                    if (v37 == 1) {
                        VCALL(v32, 0)(v32, 1, trunc128_256(v30));
                    }
                    if (v36 != NULL) {
                        v38 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                        if (v38 == 1) {
                            VCALL(v36, 0)(v36, 1);
                        }
                    }
                }
                a1->f0x58_64 = (uint64_t)v31;
            }
            v26 = 0;
        }
    }
    v39 = *(uint64_u *)&local_f8[96];
    if (v39 != 0) {
        ((fn_t)v39)(local_f8,   &v39);
    }
    v40 = 1;
    if (v26 == 0) {
        return v40;
    }
    return 0;
}
