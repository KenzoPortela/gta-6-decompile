#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_14077d8b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/peds/peds_140ca6b60.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141117760.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412aa760.h"
#include "americas/src/sub_story/game/audio/audio_141f736b0.h"
#include "americas/src/sub_story/game/audio/audio_14240d800.h"
#include "americas/src/sub_story/game/audio/audio_142419100.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/scene/scene_1450068b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_1450069a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140196350_32 *class_1465fb670::vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3)
{
    sub_14068d200(a2, this, a3, ((struct s_140260a80_0 *)(sub_14068bfb0(((struct s_1400016d0_33 *)(this->f0xb0_64))))));
    return a2;
}

uint64_t sub_14068bfb0(struct s_144e7de50_0 *a1)
{
    return sub_14068bfc0(a1);
}

uint64_t sub_14068bfc0(struct s_144e7de50_0 *a1)
{
    return sub_144e7de50(a1, 0xffffffff);
}

int32_t sub_14068bfd0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_14068bfd0_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v10, v14, v15, v17, v18;
    uint64_t v4, v5, v7, v9, v11, v12, v13, v16, v19, v20;
    void *v6;
    uint8_t local_1d8[44];
    uint32_t local_1ac;
    uint8_t local_1a8[24];
    uint8_t local_190[66];
    uint8_t local_14c[8];

    v1 = (struct s_14068bfd0_32 *)a5;
    v2 = a6;
    *(ptr_u *)local_1a8 = (void *)&g_146682458;
    *(uint64_u *)&local_1a8[16] = 16;
    *(uint8_t *)&local_190[64] = 0;
    *(uint64_u *)local_14c = 32;
    *(uint64_u *)&local_1a8[8] = a4;
    *(uint8_t *)&local_190[65] = v2;
    if (v1 != NULL && (void *)local_14c != v1) {
        v3 = v1->f0x4_32;
        if (v3 != 0) {
            if (v3 > 32) {
                *(uint32_u *)local_14c = v3;
            }
            v4 = (uint64_t)v3 << 3;
            v5 = 0;
            do {
                v6 = ((char *)((void *)v1)) + v5;
                v7 = (uint64_t)local_1d8 + v5;
                *(uint32_u *)(v7 + 148) = *(uint32_u *)(((char *)(v6)) + 8);
                *(uint32_u *)(v7 + 152) = *(uint32_u *)(((char *)(v6)) + 12);
                v5 = v5 + 8;
            } while (v4 != v5);
            *(uint32_u *)&local_14c[4] = v3;
        }
    }
    local_1ac = 0;
    sub_14068c2c0(a2, local_1a8, &local_1ac);
    v8 = *(uint32_u *)&local_1a8[20];
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = (uint64_t)local_190;
        v10 = 0;
    } else {
        v11 = (uint64_t)v8 << 2;
        v12 = v11 - 4;
        v13 = 0;
        for (;;) {
            if ((uint8_t)sub_14068c1b0(*(uint32_u *)(local_1d8 + v13 + 72)) != 0) {
                v9 = (uint64_t)local_190 + v13;
                if (__builtin_expect(!!(v12 == v13), 1)) {
                    v10 = v8;
                    break;
                }
                do {
                    v14 = *(uint32_u *)(local_1d8 + v13 + 76);
                    if ((uint8_t)sub_14068c1b0(v14) == 0) {
                        *(uint32_u *)v9 = v14;
                        v9 = v9 + 4;
                    }
                    v13 = v13 + 4;
                } while (v12 != v13);
                v10 = *(uint32_u *)&local_1a8[20];
                break;
            }
            v13 = v13 + 4;
            if (v11 == v13) {
                v15 = v8;
                goto L_b12;
            }
        }
    }
    v16 = (uint64_t)local_1d8 + ((uint64_t)v8 << 2) + 72;
    if (v9 == v16) {
        v15 = v10;
    } else {
        memmove(((void *)(v9)), ((void *)(v16)), (v10 - (uint64_t)v8) << 2);
        v17 = *(uint32_u *)&local_1a8[20] - (uint32_t)((v16 - v9) >> 2);
        *(uint32_u *)&local_1a8[20] = v17;
        v15 = v17;
    }
L_b12:
    *(uint32_u *)a3 = v15;
    if (v15 != 0) {
        if (v15 == 1) {
            v18 = *(uint32_u *)local_190;
            *(uint32_u *)a1 = v18;
            return (uint64_t)v18;
        }
        v19 = 0xffffffff;
    } else {
        v19 = 0xfffffffe;
    }
    v20 = sub_144e65ca0(a1, v19);
    return v20;
}

int8_t sub_14068c1b0(uint32_t a1)
{
    return sub_14068c1c0(a1);
}

int8_t sub_14068c1c0(uint32_t a1)
{
    uint8_t v1;
    void *v2, *v4, *v7, *v9;
    uint32_t v3, v8;
    uint64_t v5, v6;

    if (__builtin_expect(!!(a1 > 0xfffffffd), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_149ab7d98;
        v3 = *(uint32_u *)&g_149ab7d94;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = v2;
        } else {
            v5 = v3;
            v4 = v2;
            do {
                v6 = v5 >> 1;
                v7 = ((char *)(v4)) + (v6 << 2);
                v8 = *(uint32_u *)v7;
                v5 = v8 >= a1 ? v6 : ~v6 + v5;
                v4 = (void *)(v8 < a1 ? (uint64_t)v7 + 4 : (uint64_t)v4);
            } while ((int64_t)v5 > 0);
        }
        v9 = ((char *)(v2)) + ((uint64_t)v3 << 2);
        if (__builtin_expect(!!(v4 == v9 || *(uint32_u *)v4 > a1), 0)) {
            v4 = v9;
        }
        v1 = v4 != v9;
    }
    return v1;
}

void sub_14068c230(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t local_30;

    local_30 = 0;
    sub_14068c290(a2, ((struct s_1401cbc20_1 *)(&local_30)));
    if (*(uint8_t *)a2 != 0) {
        v1 = *(uint32_u *)local_30;
        if (v1 != -1) {
            sub_145367850(a1, v1); return;
        }
    }
    sub_144e65ca0(a1, 0xffffffff); return;
}

void sub_14068c290(void *a1, struct s_14068c290_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 0;
    v1 = ((char *)(a1)) + 1;
    v2 = *(uint8_t *)a1;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 1) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}

uint64_t sub_14068c2c0(uint64_t a1, void *a2, void *a3)
{
    struct s_14068c2c0_33 *v1;
    uint64_t v2, v3, v5, v10, v11, v13, v16, v17, v23, v24, v26, v27, v28, v29, v30, v34, v36;
    struct s_14068c2c0_39 *v4;
    uint32_t v6, v8, v9, v12, v14, v15, v18, v19, v20, v21, v22, v31, v32, v33, v35, v37, v38, v39, v40,
        v41, v42;
    uint8_t v7, v25;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint8_t local_1d4[4];
    uint8_t local_1d0[4];
    uint8_t local_1cc[4];
    uint8_t local_1c8[4];
    uint32_t local_1c4;
    uint8_t local_1c0[4];
    uint8_t local_1bc[4];
    uint8_t local_1b8[4];
    uint8_t local_1b4[4];
    uint8_t local_1b0[4];
    uint8_t local_1ac[4];
    uint8_t local_1a8[4];
    uint8_t local_1a4[4];
    uint32_t local_1a0;
    uint8_t local_19c[4];
    uint8_t local_198[4];
    uint8_t local_194[4];
    uint8_t local_190[4];
    uint8_t local_18c[4];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_17c[4];
    uint32_t local_178;
    uint8_t local_174[4];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[4];
    uint8_t local_15c[4];
    uint8_t local_158[4];
    uint32_t local_154;
    uint8_t local_150[4];
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_144[4];
    uint32_t local_140;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_12e[254];

    sub_1450069a0(((struct s_140196350_32 *)(&local_138)), a1);
    v1 = (struct s_14068c2c0_33 *)sub_1450068b0(local_138);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint8_t *)local_12e = 255;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint16_u *)&local_12e[1] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_12e[10] = 0;
        *(uint64_u *)&local_12e[3] = 0;
    }
    *(uint64_u *)&local_12e[14] = 0xaaaaaaaaaaaaaaaa;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_12e[22] = 0;
    }
    *(uint32_u *)&local_12e[34] = 0;
    *(uint64_u *)&local_12e[26] = 0;
    *(uint16_u *)&local_12e[38] = 0xffff;
    *(uint128_u *)&local_12e[40] = 0;
    *(uint32_u *)&local_12e[56] = 0xffffffff;
    *(uint16_u *)&local_12e[60] = 100;
    *(uint32_u *)&local_12e[62] = 0;
    *(uint16_u *)&local_12e[66] = 0x5dc0;
    *(uint32_u *)&local_12e[75] = 0;
    *(uint64_u *)&local_12e[68] = 0;
    *(uint16_u *)&local_12e[79] = 100;
    *(uint8_t *)&local_12e[81] = 0;
    *(uint64_u *)&local_12e[82] = 0xffffffff0096001e;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint8_t *)&local_12e[90] = 0;
    }
    *(v256_u *)&local_12e[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[91] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_12e[211] = 0x64006400640064;
    *(uint8_t *)&local_12e[219] = 0;
    *(uint16_u *)&local_12e[220] = 71;
    *(uint8_t *)&local_12e[222] = 0;
    *(uint64_u *)&local_12e[223] = 0x4700015dc00047;
    *(uint64_u *)&local_12e[231] = 0x4700015dc0;
    *(uint64_u *)&local_12e[239] = 0xffffffff00640064;
    *(uint16_u *)&local_12e[247] = 100;
    *(uint8_t *)&local_12e[249] = 0;
    *(uint32_u *)&local_12e[250] = 0;
    *(uint32_u *)&local_12e[10] = 0xffffffff;
    *(uint64_u *)&local_12e[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_12e[1] = 4095;
    v4 = (struct s_14068c2c0_39 *)sub_144ed7230(v1, ((struct s_144ed6990_3 *)(local_12e)));
    v5 = VCALL(a2, 1)(a2, v1->f0x0_8, v4, local_12e);
    if ((uint8_t)v5 != 0) {
        return v5;
    }
    v6 = *(uint32_u *)a3;
    v7 = v1->f0x0_8;
    if (v7 != 6) {
        v8 = (uint32_t)v7 - 1;
        if (v8 > 47) {
            return v6;
        }
        switch ((uint64_t)v8) {
        case 0:
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
                v9 = v6;
            } else {
                sub_1455db994();
                v9 = *(uint32_u *)a3;
            }
            local_13c = v9;
            v10 = v4->f0x6_32;
            v11 = (uint64_t)&local_13c;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 1:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = *(uint32_u *)a3;
            } else {
                v12 = v6;
            }
            local_140 = v12;
            v10 = v4->f0x38_32;
            v11 = (uint64_t)&local_140;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 2:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (v4->f0x1c_8 == 0) {
                return v6;
            }
            v13 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1d8 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v13 << 2) + 29), ((struct class_146683cc8 *)(a2)), &local_1d8);
                v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x1c_8;
                v13 = v13 + 1;
            } while (v13 < (uint64_t)v1);
            break;
        case 3: case 5: case 11: case 12: case 15: case 16: case 17: case 20: case 32:
            v1 = (struct s_14068c2c0_33 *)(uint64_t)v6;
            break;
        case 4:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = *(uint32_u *)a3;
            } else {
                v14 = v6;
            }
            local_148 = v14;
            sub_1453664e0(v4->f0x0_32, ((struct class_146683cc8 *)(a2)), &local_148);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_14c = *(uint32_u *)a3;
            sub_1453664e0(v4->f0x8_32, ((struct class_146683cc8 *)(a2)), &local_14c);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = *(uint32_u *)a3;
            v11 = (uint64_t)local_150;
            v10 = v4->f0x4_32;
            *(uint32_u *)v11 = v15;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 6:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (v4->f0x2_8 == 0) {
                return v6;
            }
            v16 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1dc = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v16 << 2) + 3), ((struct class_146683cc8 *)(a2)), &local_1dc);
                v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x2_8;
                v16 = v16 + 1;
            } while (v16 < (uint64_t)v1);
            break;
        case 7:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (v4->f0x5_8 == 0) {
                return v6;
            }
            v17 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1e0 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v17 << 2) + 6), ((struct class_146683cc8 *)(a2)), &local_1e0);
                v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x5_8;
                v17 = v17 + 1;
            } while (v17 < (uint64_t)v1);
            break;
        case 8:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v18 = v6;
            } else {
                sub_1455db994();
                v18 = *(uint32_u *)a3;
            }
            local_164 = v18;
            sub_1453664e0(v4->f0x14_32, ((struct class_146683cc8 *)(a2)), &local_164);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_168 = *(uint32_u *)a3;
            sub_1453664e0(v4->f0x10_32, ((struct class_146683cc8 *)(a2)), &local_168);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = v4->f0x18_32;
            local_16c = *(uint32_u *)a3;
            v11 = (uint64_t)&local_16c;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 9:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v19 = v6;
            } else {
                sub_1455db994();
                v19 = *(uint32_u *)a3;
            }
            local_170 = v19;
            sub_1453664e0(v4->f0x4_32, ((struct class_146683cc8 *)(a2)), &local_170);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint32_u *)a3;
            v11 = (uint64_t)local_174;
            goto L_b22;
        case 10:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v21 = v6;
            } else {
                sub_1455db994();
                v21 = *(uint32_u *)a3;
            }
            local_178 = v21;
            sub_1453664e0(v4->f0x0_32, ((struct class_146683cc8 *)(a2)), &local_178);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(uint32_u *)a3;
            v11 = (uint64_t)local_17c;
            *(uint32_u *)v11 = v22;
            v10 = v4->f0x4_32;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 13:
            if (((uint8_t)v6 & 1) != 0 || v4->f0x0_8 == 0) {
                return v6;
            }
            v23 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1e4 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v23 << 2) + 1), ((struct class_146683cc8 *)(a2)), &local_1e4);
                v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x0_8;
                v23 = v23 + 1;
            } while (v23 < (uint64_t)v1);
            break;
        case 14:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x6_8;
            v24 = (uint64_t)v4 + (uint64_t)v1 + 7;
            v25 = *(uint8_t *)v24;
            if (v25 == 0) {
                return (uint64_t)v1;
            }
            v26 = (uint64_t)v25 * 9;
            v27 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1ec = *(uint32_u *)a3;
                v1 = (struct s_14068c2c0_33 *)sub_1453664e0(*(uint32_u *)(v24 + v27 + 1), ((struct class_146683cc8 *)(a2)), &local_1ec);
                v27 = v27 + 9;
            } while (v26 != v27);
            break;
        case 18:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (v4->f0x20_8 == 0) {
                return v6;
            }
            v28 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1f0 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v28 << 3) + 33), ((struct class_146683cc8 *)(a2)), &local_1f0);
                v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x20_8;
                v28 = v28 + 1;
            } while (v28 < (uint64_t)v1);
            break;
        case 19:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (v4->f0x14_8 == 0) {
                return v6;
            }
            v29 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1f4 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v29 << 2) + 21), ((struct class_146683cc8 *)(a2)), &local_1f4);
                v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x14_8;
                v29 = v29 + 1;
            } while (v29 < (uint64_t)v1);
            break;
        case 21:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_190;
            goto L_b22;
        case 22:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1c8;
            goto L_b22;
        case 23:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (v4->f0x5_8 == 0) {
                return v6;
            }
            v30 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1f8 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v30 << 2) + 6), ((struct class_146683cc8 *)(a2)), &local_1f8);
                v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x5_8;
                v30 = v30 + 1;
            } while (v30 < (uint64_t)v1);
            break;
        case 24:
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_194;
            goto L_b22;
        case 25:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_198;
            goto L_b22;
        case 26:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            } else {
                v20 = v6;
            }
            v11 = (uint64_t)local_19c;
            goto L_b22;
        case 27:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v31 = v6;
            } else {
                sub_1455db994();
                v31 = *(uint32_u *)a3;
            }
            local_1a0 = v31;
            sub_1453664e0(v4->f0x0_32, ((struct class_146683cc8 *)(a2)), &local_1a0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint32_u *)a3;
            v11 = (uint64_t)local_1a4;
            *(uint32_u *)v11 = v32;
            v10 = v4->f0x4_32;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 28:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1a8;
            goto L_b22;
        case 29:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1b0;
            goto L_b22;
        case 30:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1ac;
            goto L_b22;
        case 31:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1b4;
            goto L_b22;
        case 33:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v33 = v6;
            } else {
                sub_1455db994();
                v33 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_160;
            *(uint32_u *)v11 = v33;
            v10 = v4->f0x4_32;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 34:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1b8;
            goto L_b22;
        case 35:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1d0;
            goto L_b22;
        case 36:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (v4->f0x7_8 != 0) {
                v34 = 0;
                do {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    local_1fc = *(uint32_u *)a3;
                    sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v34 << 3) + 12), ((struct class_146683cc8 *)(a2)), &local_1fc);
                    v34 = v34 + 1;
                } while (v34 < v4->f0x7_8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint32_u *)a3;
            v11 = (uint64_t)local_1c0;
            goto L_b22;
        case 37:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v35 = v6;
            } else {
                sub_1455db994();
                v35 = *(uint32_u *)a3;
            }
            local_180 = v35;
            v10 = v4->f0x8_32;
            v11 = (uint64_t)&local_180;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 38:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (v4->f0x8_8 == 0) {
                return v6;
            }
            v36 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1e8 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v36 << 2) + 9), ((struct class_146683cc8 *)(a2)), &local_1e8);
                v1 = (struct s_14068c2c0_33 *)(uint64_t)v4->f0x8_8;
                v36 = v36 + 1;
            } while (v36 < (uint64_t)v1);
            break;
        case 39:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_144;
            goto L_b22;
        case 40:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v37 = v6;
            } else {
                sub_1455db994();
                v37 = *(uint32_u *)a3;
            }
            local_1c4 = v37;
            v10 = v4->f0xc_32;
            v11 = (uint64_t)&local_1c4;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 41:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v38 = v6;
            } else {
                sub_1455db994();
                v38 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1d4;
            *(uint32_u *)v11 = v38;
            v10 = v4->f0x4_32;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 42:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_15c;
            goto L_b22;
        case 43:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1cc;
            goto L_b22;
        case 44:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_1bc;
            goto L_b22;
        case 45:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v39 = *(uint32_u *)a3;
            } else {
                v39 = v6;
            }
            local_184 = v39;
            v10 = v4->f0x9_32;
            v11 = (uint64_t)&local_184;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 46:
            if (((uint8_t)v6 & 1) != 0) {
                return v6;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v40 = v6;
            } else {
                sub_1455db994();
                v40 = *(uint32_u *)a3;
            }
            local_188 = v40;
            sub_1453664e0(v4->f0x0_32, ((struct class_146683cc8 *)(a2)), &local_188);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v41 = *(uint32_u *)a3;
            v11 = (uint64_t)local_18c;
            *(uint32_u *)v11 = v41;
            v10 = v4->f0x4_32;
            v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
            break;
        case 47:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v20 = v6;
            } else {
                sub_1455db994();
                v20 = *(uint32_u *)a3;
            }
            v11 = (uint64_t)local_158;
            goto L_b22;
        default:
            __unreachable();
        }
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v42 = *(uint32_u *)a3;
        } else {
            v42 = v6;
        }
        local_154 = v42;
        v1 = (struct s_14068c2c0_33 *)sub_1453678c0(v4->f0x0_64, a2, &local_154);
    }
    return (uint64_t)v1;
L_b22:
    *(uint32_u *)v11 = v20;
    v10 = v4->f0x0_32;
    v1 = (struct s_14068c2c0_33 *)sub_1453664e0(v10, ((struct class_146683cc8 *)(a2)), ((void *)(v11)));
    return (uint64_t)v1;
}

void sub_14068d1c0(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t local_24;

    sub_144dd3330(((void *)((uint32_t)a2)), &local_24);
    sub_141117760(a1, local_24, a3, a4, a5, a6); return;
}

void sub_14068d200(struct s_14068d200_0 *a1, struct s_14068d200_1 *a2, struct s_14068d200_2 *a3, struct s_14068d200_3 *a4)
{
    uint32_t v1, v2, v3, v6, v9, v11, v12, v15, v16, v19, v21, v22, v24, v26, v29, v30, v31, v32, v35,
        v36, v37, v40, v42, v43, v45, v46, v47, v50, v51, v53, v54;
    uint64_t v4, v5, v8, v10, v14, v18, v25, v33, v34, v38, v39, v44, v48, v49;
    struct s_144dd3550_0 *v7;
    struct s_144dd3550_0 *v13;
    void *v17, *v23;
    struct s_14068d200_32 *v20;
    struct s_14068d200_33 *v27;
    struct s_1451fcd90_0 *v28;
    struct s_1451fcd90_0 *v41;
    struct s_145006910_0 *v52;
    uint8_t local_88[8];
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[20];
    uint64_t local_60;
    uint8_t local_58[24];

    local_7c = 19;
    v1 = a3->f0x164_32;
    if (__builtin_expect(!!((uint8_t)sub_1454bfbc0(a3, v1, &local_80) != 0), 0)) {
        v2 = local_80;
        if (v2 == 0xbef83f1b) {
            v3 = v1 + 1;
            a3->f0x164_32 = v3;
            v4 = sub_1454bfbc0(a3, v3, &local_80);
            if (a4 == NULL || (uint8_t)v4 == 0) {
                v5 = 0;
            } else {
                v6 = a4->f0xf4_32;
                v7 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v6)), local_78);
                v8 = ((uint64_t)(sub_144dd3550(v7, *(uint32_u *)local_78, 52)));
                if (v8 == 0) {
                    v5 = 0;
                } else {
                    v5 = ((uint64_t)(sub_14240d800(((void *)(v8)), local_80, &local_7c)));
                }
            }
        } else if (v2 != 0x8da61c38) {
            v5 = 0;
        } else {
            v9 = v1 + 1;
            a3->f0x164_32 = v9;
            v10 = sub_1454bfbc0(a3, v9, &local_80);
            if (a4 == NULL || (uint8_t)v10 == 0) {
                v5 = 0;
            } else {
                v11 = local_80;
                if (v11 != 0xc6379a30) {
                    v5 = ((uint64_t)(sub_142419100(a4, v11, &local_7c)));
                } else {
                    if ((uint32_t)sub_144e66270(a4->f0xf0_32) == 0) {
                        if (a4->f0x198_32 == 0) {
                            v5 = 0;
                            goto L_b22;
                        }
                        if ((uint32_t)sub_144e66270(a4->f0x19c_32) == 0) {
                            v5 = 0;
                            goto L_b22;
                        }
                        if ((uint32_t)sub_144e66270(a4->f0x1a0_32) == 0) {
                            v5 = 0;
                            goto L_b22;
                        }
                        v12 = a4->f0x1a0_32;
                    } else {
                        v12 = a4->f0xf0_32;
                    }
                    v13 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    sub_144dd3330(((void *)(v12)), local_78);
                    v14 = ((uint64_t)(sub_144dd3550(v13, *(uint32_u *)local_78, 10)));
                    if (v14 == 0) {
                        v5 = 0;
                    } else {
                        v15 = a3->f0x164_32 + 1;
                        a3->f0x164_32 = v15;
                        if ((uint8_t)sub_1454bfbc0(a3, v15, &local_80) == 0) {
                            v5 = 0;
                        } else {
                            v5 = ((uint64_t)(sub_14077d8b0(((void *)(v14)), local_80, &local_7c)));
                        }
                    }
                }
            }
        }
    L_b22:
        if (((uint64_t)a2 | v5) != 0) {
            v16 = local_80;
            if (v16 != 0x6ea99dd8) {
                if (v16 == 0x177fad9f) {
                    v17 = ((char *)((void *)a3)) + 48;
                    *(uint32_u *)local_58 = 0xffffffff;
                    *(uint32_u *)local_78 = 0xffffffff;
                    sub_1412aa760(((struct s_1404a5170_0 *)(sub_144da31b0(((struct s_140837590_37 *)(a3))))), ((struct s_140001550_33 *)(v17)), local_78, local_58);
                    v18 = ((uint64_t)(sub_1443dfe00(*(uint32_u *)local_78, *(uint32_u *)local_58)));
                    if (v18 == 0) goto L_b74;
                    v19 = a3->f0x164_32 + 1;
                    a3->f0x164_32 = v19;
                    if ((uint8_t)sub_1454bfbc0(a3, v19, &local_80) == 0) goto L_b74;
                    v5 = ((uint64_t)(sub_14077d8b0(((void *)(v18)), local_80, &local_7c)));
                    goto L_b74;
                }
                if (__builtin_expect(!!(v16 != 0xf48be66a), 1)) {
                    if (a2 == NULL) goto L_b74;
                    v20 = (struct s_14068d200_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a2, 44)(a2))), v16);
                    if (v20 == NULL) goto L_b74;
                    v21 = a3->f0x164_32 + 1;
                    a3->f0x164_32 = v21;
                    if ((uint8_t)sub_1454bfbc0(a3, v21, &local_80) == 0) goto L_b74;
                    v22 = local_80;
                    *(uint32_u *)local_78 = 19;
                    v23 = (void *)sub_140ca6170(((struct s_1401a30f0_1 *)(v20->f0x10_64)), v22, local_78);
                    if (v23 == NULL) goto L_b74;
                    local_7c = *(uint32_u *)local_78;
                    v5 = (uint64_t)v23;
                    goto L_b74;
                }
            }
            v24 = a3->f0x164_32 + 1;
            a3->f0x164_32 = v24;
            if ((uint8_t)sub_1454bfbc0(a3, v24, &local_80) != 0) {
                v25 = ((uint64_t)(sub_141f736b0(a2)));
                v26 = local_80;
                if (v25 == 0) {
                    if (v26 == 0x3550f5e || v26 == 0xacb1c61c) {
                        v27 = (struct s_14068d200_33 *)sub_1450dd360(a2->f0x2b0_64);
                        if (a4 != NULL) {
                            v27 = (struct s_14068d200_33 *)sub_140260a80(a4, v27, 0xffffffff00000000);
                        }
                        if (__builtin_expect(!!(v27 != NULL), 0)) {
                            *(uint64_u *)local_78 = 0;
                            *(uint64_u *)&local_78[8] = 0xffffffff00000000;
                            *(uint32_u *)&local_78[16] = 0;
                            sub_1453c08a0(((struct s_14132ad80_0 *)(local_78)), v27->f0x2ac_64);
                            v28 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_78));
                            if (v28 != NULL) {
                                v29 = a3->f0x164_32 + 1;
                                a3->f0x164_32 = v29;
                                if ((uint8_t)sub_1454bfbc0(a3, v29, &local_80) != 0) {
                                    v30 = local_80;
                                    v31 = (uint32_t)sub_1451fcdb0(v28);
                                    if (__builtin_expect(!!(v31 == 0), 0)) {
                                        *(uint64_u *)local_58 = 0xffffffffffffffff;
                                        v32 = 0xffffffff;
                                    } else {
                                        v33 = 0;
                                        v34 = v31 - 1;
                                        do {
                                            v35 = (uint32_t)(v33 + v34) >> 1;
                                            v36 = (uint32_t)sub_1451fcd90(v28, v35);
                                            if (__builtin_expect(!!(v36 < v30), 0)) {
                                                v33 = v35 + 1;
                                            } else {
                                                if (v36 <= v30) {
                                                    sub_145213f90(((struct s_140196350_32 *)(local_58)), v28, 0xffffffff, v35);
                                                    v37 = *(uint32_u *)&local_58[4];
                                                    v38 = *(uint64_u *)local_58;
                                                    *(uint32_u *)local_88 = v37;
                                                    sub_140d81ab0(a1, ((struct class_1465fb480 *)(a2)), v38, a3, *(uint64_u *)local_88);
                                                    return;
                                                }
                                                v34 = v35 - 1;
                                            }
                                        } while ((int32_t)v33 <= (int32_t)v34);
                                        *(uint64_u *)local_58 = 0xffffffffffffffff;
                                        v32 = 0xffffffff;
                                    }
                                    v38 = *(uint64_u *)local_58;
                                    *(uint32_u *)local_88 = v32;
                                    sub_140d81ab0(a1, ((struct class_1465fb480 *)(a2)), v38, a3, *(uint64_u *)local_88);
                                    return;
                                }
                            }
                        }
                    }
                } else if (v26 == 0x3550f5e || v26 == 0xacb1c61c) {
                    *(uint64_u *)local_78 = 0;
                    *(uint64_u *)&local_78[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_78[16] = 0;
                    if (v26 == 0xacb1c61c) {
                        v39 = 16;
                    } else {
                        if (v26 != 0x3550f5e) {
                            v40 = v26;
                            v5 = ((uint64_t)(sub_14241a440(((void *)(v25)), v40, &local_7c)));
                            goto L_b74;
                        }
                        v39 = 24;
                    }
                    sub_1453c08a0(((struct s_14132ad80_0 *)(local_78)), *(uint64_u *)(v25 + v39));
                    v41 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_78));
                    if (v41 == NULL) {
                        v42 = v26;
                        v5 = ((uint64_t)(sub_14241a440(((void *)(v25)), v42, &local_7c)));
                    } else {
                        v43 = a3->f0x164_32 + 1;
                        a3->f0x164_32 = v43;
                        v44 = sub_1454bfbc0(a3, v43, &local_80);
                        v45 = local_80;
                        if ((uint8_t)v44 == 0) {
                            v46 = v45;
                            v5 = ((uint64_t)(sub_14241a440(((void *)(v25)), v46, &local_7c)));
                        } else {
                            v47 = (uint32_t)sub_1451fcdb0(v41);
                            if (v47 == 0) {
                                local_60 = 0xffffffffffffffff;
                            } else {
                                v48 = 0;
                                v49 = v47 - 1;
                                do {
                                    *(uint64_u *)&local_58[16] = v48;
                                    v50 = (uint32_t)(v48 + v49) >> 1;
                                    v51 = (uint32_t)sub_1451fcd90(v41, v50);
                                    if (v51 < v45) {
                                        v48 = v50 + 1;
                                    } else {
                                        if (v51 <= v45) {
                                            sub_145213f90(((struct s_140196350_32 *)(&local_60)), v41, 0xffffffff, v50);
                                            goto L_b70;
                                        }
                                        v48 = *(uint64_u *)&local_58[16];
                                        v49 = v50 - 1;
                                    }
                                } while ((int32_t)v48 <= (int32_t)v49);
                                local_60 = 0xffffffffffffffff;
                            }
                        L_b70:
                            v52 = (struct s_145006910_0 *)sub_144ddb100(1);
                            v38 = local_60;
                            if ((uint8_t)sub_145217d90(v52, v38, ((struct s_140194450_2 *)(local_58))) != 0) {
                                *(uint32_u *)local_88 = (uint32_t)(v38 >> 32);
                                sub_140d81ab0(a1, ((struct class_1465fb480 *)(a2)), v38, a3, *(uint64_u *)local_88);
                                return;
                            }
                            v53 = v45;
                            v5 = ((uint64_t)(sub_14241a440(((void *)(v25)), v53, &local_7c)));
                        }
                    }
                } else {
                    v54 = v26;
                    v5 = ((uint64_t)(sub_14241a440(((void *)(v25)), v54, &local_7c)));
                }
            }
        L_b74:
            if (v5 == 0) {
                sub_140ca6b60(a1, ((struct class_1465fb480 *)(a2)), 0xe38fcf16, a3);
                return;
            }
            sub_140ca5a30(a1, ((struct class_1465fb480 *)(a2)), ((void *)(v5)), local_7c, ((uint64_t)(a3)));
            return;
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_14ab4344c;
    a1->f0x4_32 = 0xffffffff;
    return;
}
