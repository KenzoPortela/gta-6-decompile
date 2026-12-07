#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc270.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/task/ai_144f11d80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_14513afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145237350.h"
#include "americas/src/sub_story/game/renderer/renderer_145237680.h"
#include "americas/src/sub_story/game/renderer/renderer_145237900.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/task/ai_1452ef660.h"
#include "americas/src/sub_story/game/renderer/renderer_145350de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14556ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b3b50.h"
#include "americas/src/sub_story/game/physics/physics_1455be270.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1403a8f50(void)
{
    struct s_1403a8f50_33 *v1;
    uint8_t v2, v6;
    uint64_t v3, v5;
    uint32_t v4;
    struct s_1403a8f50_37 *v7;

    v1 = ((struct s_1403a8f50_33 *)(*(ptr_u *)&g_14a943760));
    v1->f0x295e0_64 = ((uint64_t)(sub_14513afb0(0)));
    v1->f0x295d8_32 = *(uint32_u *)&g_14abbef40;
    sub_1403a9080();
    v2 = *(uint8_t *)&g_149dd8f65;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3;
    if (((uint8_t)v4 & 6) != 0) {
        v5 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = *(uint32_u *)v3;
        } else {
            v6 = v4;
        }
        if ((v6 & 0x20) == 0) {
            v5 = 88;
        } else {
            v5 = 92;
        }
    }
    *(uint8_t *)(g_149dd8f66 + *(int32_u *)(g_14a210cb8 + v5)) = v2;
    v7 = ((struct s_14008df00_32 *)(*(ptr_u *)&g_149e44f08));
    *(uint8_t *)&g_149dd8f65 = 1;
    v7->f0x20be8_8 = 0;
    sub_1403a9030(); return;
}

void sub_1403a9030(void)
{
    sub_145237900();
    sub_1403a93e0(((struct class_1463dd810 *)(sub_14523b600())));
    sub_1403a93e0(((struct class_1463dd810 *)(sub_1403a9070())));
    sub_1403a93e0(((struct class_1463dd810 *)(*(uint64_u *)&g_1485f9be8))); return;
}

struct class_1463dd9c0 *sub_1403a9070(void)
{
    return ((struct class_1463dd9c0 *)(*(ptr_u *)&g_148527b08));
}

void sub_1403a9080(void)
{
    uint32_t local_2c;
    uint64_t local_28;
    uint8_t local_20[32];

    sub_1403a9100();
    local_28 = (uint64_t)&local_2c;
    local_2c = 0;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1455be270;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_144f11d80(((struct s_140007b80_0 *)(local_20)));
    sub_1403a90e0();
    return;
}

void sub_1403a90e0(void)
{
    return;
}

void sub_1403a9100(void)
{
    if (*(uint64_u *)&g_14a943760 == 0) {
        return;
    }
    sub_1403a9130();
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_1403a9160(); return;
}

void sub_1403a9130(void)
{
    if (*(uint8_t *)&g_149dd8050 == 1) {
        sub_1455b3b50();
        sub_14556ab20(*(uint32_u *)&g_149dd804c);
    }
    *(uint8_t *)&g_149dd8050 = 0;
    sub_145350de0(); return;
}

void class_1466d16a0::sub_1403a9160()
{
    void *v1, *v2;

    if (this->f0x2b7a0_8 == 0) {
        this->sub_1403a91e0();
    }
    sub_1403a9210();
    if (this->f0x29615_8 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a943ab0;
    *(uint8_t *)v1 = *(uint8_t *)v1 + 1;
    if (__builtin_expect(!!(*(uint8_t *)v1 >= 2), 0)) {
        *(uint8_t *)v1 = 0;
    }
    v2 = ((char *)(v1)) + 1;
    *(uint8_t *)v2 = *(uint8_t *)v2 + 1;
    if (__builtin_expect(!!(*(uint8_t *)v2 >= 2), 0)) {
        *(uint8_t *)v2 = 0;
    }
    sub_1403a9250();
    sub_145237680();
    sub_1400bc270(((struct s_1400384c0_0 *)(((char *)((void *)this)) + 0x29528)));
    sub_145237350();
    this->f0x29615_8 = 0;
    return;
}

void class_1466d16a0::sub_1403a91e0()
{
    sub_1402a1be0(this->f0x2b798_64, 1);
    this->f0x2b7a0_8 = 1;
    return;
}

void sub_1403a9210(void)
{
    *(v256_t *)&g_14a92d540 = or256(*(v256_t *)&g_14a92d540, *(v256_u *)&g_14a92d500);
    *(v256_t *)&g_14a92d560 = or256(*(v256_t *)&g_14a92d560, *(v256_u *)&g_14a92d520);
    return;
}

int32_t sub_1403a9250(void)
{
    int32_t v1, v2;

    v1 = *(uint32_u *)&g_146dcc3a0;
    *(uint32_u *)&g_146dcc3a4 = v1;
    *(uint32_u *)&g_146dcc3a0 = *(uint32_u *)&g_146dcc3a4;
    *(uint32_u *)(g_146dcc3a8 + ((int64_t)v1 << 2)) = 0;
    *(uint32_u *)(g_146dcc3b0 + ((int64_t)*(int32_u *)&g_146dcc3a4 << 2)) = 0;
    v2 = *(uint32_u *)&g_146dcc3a4;
    *(uint32_u *)(g_146dcc3b8 + ((int64_t)v2 << 2)) = 0;
    return v2;
}

void sub_1403a92a0(void)
{
    int32_t v1, v2, v3, v8;
    uint64_t v4, v6, v11, v13, v15;
    uint32_t v5, v10, v12;
    v256_t v7, v14;
    void *v9;

    v1 = *(uint32_u *)&g_14a92fa84;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (int64_t)v2 << 7;
            if (*(uint8_t *)(g_14a92ead5 + v4) == 0) {
                v5 = v3 - 1;
                v6 = (int64_t)v3 << 7;
                v7 = *(v256_u *)(g_14a92ea20 + v6);
                *(v256_u *)(g_14a92eaab + v4) = *(v256_u *)(g_14a92ea2b + v6);
                *(v256_u *)(g_14a92eaa0 + v4) = v7;
                *(uint32_u *)(g_14a92ead0 + v4) = *(uint32_u *)(g_14a92ea50 + v6);
                *(uint16_u *)(g_14a92ead4 + v4) = *(uint16_u *)(g_14a92ea54 + v6);
                *(uint32_u *)(g_14a92eae0 + v4) = *(uint32_u *)(g_14a92ea60 + v6);
                *(uint8_t *)(g_14a92eaf0 + v4) = *(uint8_t *)(g_14a92ea70 + v6);
                *(uint32_u *)&g_14a92fa84 = v5;
                v3 = v5;
            } else {
                v2 = v2 + 1;
            }
            if (v2 >= v3) break;
        }
    }
    v8 = *(uint32_u *)&g_14a92fa80;
    if (__builtin_expect(!!(v8 <= 0), 1)) {
        return;
    }
    v9 = ((char *)((void *)&g_14a92faf0)) - ((int64_t)v8 << 7);
    v10 = v8;
    v11 = 33 - (int64_t)v8;
    for (;;) {
        if (*(uint8_t *)(((char *)(v9)) - 27) == 0) {
            v12 = v10 - 1;
            v13 = (int64_t)(int32_t)(32 - v10) << 7;
            v14 = *(v256_u *)(g_14a92eaa0 + v13);
            *(v256_u *)(((char *)(v9)) - 69) = *(v256_u *)(g_14a92eaab + v13);
            *(v256_u *)(((char *)(v9)) - 80) = v14;
            *(uint32_u *)(((char *)(v9)) - 32) = *(uint32_u *)(g_14a92ead0 + v13);
            *(uint16_u *)(((char *)(v9)) - 28) = *(uint16_u *)(g_14a92ead4 + v13);
            *(uint32_u *)(((char *)(v9)) - 16) = *(uint32_u *)(g_14a92eae0 + v13);
            *(uint8_t *)v9 = *(uint8_t *)(g_14a92eaf0 + v13);
            *(uint32_u *)&g_14a92fa80 = v12;
            v10 = v12;
        }
        v9 = ((char *)(v9)) + 128;
        v15 = v11 + 1;
        if ((uint32_t)v11 == 32) break;
        v11 = v15;
    }
    return;
}

void sub_1403a93e0(struct class_1463dd810 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v4, v5, v7, v16, v21, v22, v23, v27, v29;
    bool v6, v20;
    uint128_t v8, v14;
    uint64_t v9, v10, v24, v25, v26;
    struct s_1403a93e0_33 *v11;
    struct s_1403a93e0_34 *v12;
    uint8_t v13, v15, v18;
    struct s_1403a93e0_35 *v17;
    uint8_t v19;
    struct class_1463dd810 *v28;
    uint32_t local_a8;
    uint8_t local_9d;
    uint8_t local_9c[4];
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;

    local_98 = (uint64_t)a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1485f9bc8)));
    sub_144f2b0e0(&local_78);
    v1 = a1->f0x8_32;
    v2 = v1 - 10;
    v3 = v1 - 22;
    if (__builtin_expect(!!(v3 > 6 && v1 != 85 && v1 != 48), 0)) {
        v4 = v1 == 43;
        *(uint32_u *)local_8c = v4;
        *(uint32_u *)local_9c = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        v5 = v4 << 5;
    } else {
        *(uint32_u *)local_8c = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v1 == 43);
        *(uint32_u *)local_9c = 0;
        v5 = 30;
    }
    local_90 = v2;
    v6 = v1 == 60;
    v7 = v6 ? 1 : (v2 < 6 ? 1 : v5);
    if (*(uint16_u *)&g_1485f9bb8 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485f9bc8))); return;
    }
    v8 = local_78;
    local_9d = v6 | *(uint8_t *)local_8c;
    v9 = 0;
    do {
        v10 = v9 << 3;
        v11 = (struct s_1403a93e0_33 *)sub_144e40400(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1485f9bb0 + v10) + 224));
        if (v11 == NULL) goto continue_b8;
        v12 = (struct s_1403a93e0_34 *)v11->f0x0_64;
        if (v12 == NULL || v11->f0x2c3_8 == 3) goto continue_b8;
        if (v11->f0x2b8_32 + v11->f0x2bc_32 == 0) goto continue_b8;
        v13 = v12->f0x58_8;
        local_88 = v8;
        v14 = sub_144ed1e80(v11, &local_88, v13 != 0);
        v15 = v11->f0xc59_8;
        v16 = v11->f0x3bc_32;
        v17 = ((struct s_140057960_0 *)(*(ptr_u *)(*(uint64_u *)&g_1485f9bb0 + v10)));
        v18 = v11->f0xc58_8;
        v19 = v11->f0xc56_8;
        v20 = v1 != 60;
        if (v20) {
            if ((v16 >> 20) & 1) goto continue_b8;
        } else if ((v16 & 0x180000) == 0) goto continue_b8;
        v21 = ((uint32_t)rbx & 0xffff8000) | 0x2001;
        if ((*(uint8_t *)local_9c & ((uint8_t)((v16 & 4) >> 2) | ((v19 & 0x20) >> 5))) == 0) {
            v22 = v15 & v7;
        } else {
            v23 = v15 & v7;
            if (((v18 & v7) | v23) == 0) {
                rbx = v21;
                goto continue_b8;
            }
            v17->f0x34_8 = v17->f0x34_8 | 8;
            if (local_90 > 5) {
                if (*(uint8_t *)local_8c != 0 || !v20) {
                    v24 = *(uint32_u *)(local_98 + 12);
                    local_a8 = 5;
                    sub_1452ef660(v24, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, local_a8);
                    v22 = v23;
                } else {
                    v22 = v23;
                }
            } else {
                v25 = *(uint32_u *)(local_98 + 12);
                local_a8 = (v16 >> 28) & 1 ? (uint32_t)33 : 23;
                sub_1452ef660(v25, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, local_a8);
                v22 = v23;
            }
        }
        if (((uint8_t)v16 & 0xc) != 0 && (v19 & 0x40) != 0 && v22 != 0) {
            v17->f0x34_8 = v17->f0x34_8 | 4;
            if (__builtin_expect(!!(*(uint8_t *)local_9c == 0), 0)) {
                v26 = local_98 + 12;
                sub_1452ef660(*(uint32_u *)v26, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, 1);
                sub_1452ef660(*(uint32_u *)v26, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, 24);
                sub_1452ef660(*(uint32_u *)v26, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, 47);
                sub_1452ef660(*(uint32_u *)v26, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, 70);
                if (v19 > -1) {
                    rbx = v21;
                    goto continue_b8;
                }
                v17->f0x34_8 = v17->f0x34_8 | 0x20;
                goto L_b39;
            }
            if (!(local_90 > 5)) {
                v27 = (uint32_t)((int32_t)(v16 << 3) >> 31) & 0x1f;
            } else {
                if (local_9d == 0) goto L_b33;
                v27 = 0;
            }
            sub_1452ef660(*(uint32_u *)(local_98 + 12), (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, v27);
        }
    L_b33:
        if (v19 > -1 || (v16 & 0xc) == 0 || v22 == 0) {
            rbx = v21;
            goto continue_b8;
        }
        v17->f0x34_8 = v17->f0x34_8 | 0x20;
        if (*(uint8_t *)local_9c != 0) {
            if (local_90 <= 5) {
                v28 = (struct class_1463dd810 *)local_98;
                v29 = (v16 >> 28) & 1 ? (uint32_t)32 : 11;
                goto L_b40;
            }
            v28 = (struct class_1463dd810 *)local_98;
            if (local_9d == 0) {
                rbx = v21;
                goto continue_b8;
            }
            v29 = 2;
            goto L_b40;
        }
    L_b39:
        v28 = (struct class_1463dd810 *)local_98;
        sub_1452ef660(v28->f0xc_32, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, 16);
        sub_1452ef660(v28->f0xc_32, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, 39);
        sub_1452ef660(v28->f0xc_32, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, 62);
        v29 = 85;
    L_b40:
        sub_1452ef660(v28->f0xc_32, (uint16_t)v21, ((struct s_1400016d0_33 *)(v17)), v14, v29);
        rbx = v21;
    continue_b8:
        v9 = v9 + 1;
    } while (v9 < *(uint16_u *)&g_1485f9bb8);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1485f9bc8))); return;
}
