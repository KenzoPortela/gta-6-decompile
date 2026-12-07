#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d040.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2280.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144fd1ab0(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 == (uint64_t)sub_144fd1ad0), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_144fd1ad0)(208);
    }
    return ((fn_t)v1)(sub_144fd1ad0);
}

uint64_t sub_144fd1ad0(void)
{
    sub_144fd1af0(1);
    sub_14011f740();
    sub_144fd1b20();
    return ((uint64_t (*)(FD_ANYARGS))sub_144fd1af0)(0);
}

void sub_144fd1af0(uint8_t a1)
{
    *(uint8_t *)&g_1498c13c4 = a1;
    return;
}

void sub_144fd1b00(uint8_t a1)
{
    *(uint8_t *)&g_14909074c = a1;
    if (a1 == 0) {
        sub_14011f800(); return;
    }
    sub_14011f7f0(); return;
}

void sub_144fd1b20(void)
{
    uint32_t v1;
    bool v2, v17;
    void *v3, *v9, *v11, *v28, *v31;
    uint64_t v4, v7, v8, v10, v13, v20, v21, v24, v27, v29;
    struct s_140122190_0 *v5;
    struct s_14011fc20_0 *v6;
    uint8_t v12, v30;
    struct s_144fd1b20_35 *v14, *v19, *v22, *v23, *v25, *v26, *v33;
    struct s_144fc6950_2 *v15;
    struct s_144fd1b20_37 *v16, *v18;
    struct s_144fd1b20_51 *v32;
    uint8_t local_58[4];
    uint8_t local_40[8];

    v1 = *(uint32_u *)&g_147453ed0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144fd2280() != 0) {
        return;
    }
    if (*(uint8_t *)&g_147453ee0 == 0) {
        return;
    }
    sub_14011fa50();
    if ((uint8_t)sub_140120530() != 0) {
        return;
    }
    if ((uint8_t)sub_14011f950() == 0) {
        return;
    }
    if ((uint8_t)sub_140120ce0() == 0) {
        sub_14011f920(); return;
    }
    sub_14011f840();
    sub_14011f930();
    sub_140123730();
    if (*(uint8_t *)&g_148d45568 != 0) {
        sub_14011f970();
    }
    v2 = v1 == 5;
    if (v2 || *(uint64_u *)&g_148564288 != 0) {
        sub_140123950();
    }
    sub_14011fa20(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_140369a50(*(uint64_u *)v4, 187);
    sub_14011f8e0(1.0f / *(float_u *)&g_14693a05c);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14011f850(*(uint64_u *)v4);
    v5 = *(ptr_u *)&g_149aae570;
    if (v5 != NULL) {
        sub_140122190(v5, 1);
    }
    v6 = *(ptr_u *)&g_148564288;
    if (v6 != NULL) {
        sub_14011f870(v6);
    }
    v7 = sub_144fd22c0();
    if (v2) {
        v8 = *(uint64_t __seg_gs *)0x58;
        if (__builtin_expect(!!(*(int32_u *)&g_147454680 > *(int32_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_147454680);
            if (__builtin_expect(!!(*(uint32_u *)&g_147454680 != -1), 1)) {
                v8 = __clobbered_rdx;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v9 = (void *)*(uint64_t __seg_gs *)0x58;
                    v10 = *(uint64_u *)(*(uint64_u *)v9 + 4792);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                        sub_1455db994();
                        v11 = (void *)*(uint64_t __seg_gs *)0x58;
                        v12 = *(uint8_t *)(*(uint64_u *)v11 + 4368);
                        if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    } else {
                        v12 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
                    }
                } else {
                    v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
                    v12 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
                }
                memcpy(&g_147453f50, *(uint64_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) + ((uint32_t)v12 + 1 - (v10 == 0))) << 3)), 1840);
                sub_1455db934(&g_147454680);
                v8 = __clobbered_rdx;
            }
        }
        sub_145003f30(&g_147453f50, (v8 & 0xffffffffffffff00) | 1);
        sub_1417bd7f0(0xffffffff);
    } else if ((uint8_t)v7 != 0) {
        if (*(uint8_t *)&g_14a9438f4 == 1) {
            v13 = sub_14011f9c0();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(ptr_u *)v4;
            *(uint64_u *)local_40 = v13;
            sub_14011fb90(v14, v13 != 0, local_40, 0, 1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)(*(uint64_u *)v4 + 0x1237c) = 0;
        }
    }
    if (*(uint8_t *)&g_14801335c != 1) {
        v15 = (struct s_144fc6950_2 *)sub_140121830();
    } else {
        v15 = (struct s_144fc6950_2 *)sub_14031a7b0();
    }
    v16 = (struct s_144fd1b20_37 *)sub_14011f990();
    v17 = (uint8_t)v7 != 0;
    if (v17) {
        v18 = (struct s_144fd1b20_37 *)sub_142257300();
    } else {
        if (v16 != NULL) {
            v18 = v16;
            goto L_b24;
        }
        v18 = (struct s_144fd1b20_37 *)sub_14031a7f0(0);
    }
    if (v18 == NULL) {
        sub_14011fd60();
        sub_14011f920();
        sub_14011f860(); return;
    }
L_b24:
    if (v2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(ptr_u *)v4;
        *(ptr_u *)local_40 = v18;
        *(uint8_t *)local_58 = 0;
        v20 = (uint64_t)local_40;
        sub_14011fb90(v19, 1, v20, v15, *(uint32_u *)local_58);
    } else {
        if (__builtin_expect(!!((uint64_t)v18 != sub_14031a7f0(0)), 0)) {
            v21 = sub_14031a7f0(0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(ptr_u *)v4;
            *(uint64_u *)local_40 = v21;
            sub_14011fb90(v22, v21 != 0, local_40, 0, 1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)(*(uint64_u *)v4 + 0x1237c) = 0;
        }
        if (*(uint8_t *)&g_14a9438f4 == 1) {
            if ((uint8_t)v7 != 0) {
                v15 = (struct s_144fc6950_2 *)sub_144e6b070();
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = *(ptr_u *)v4;
            *(ptr_u *)local_40 = v18;
            *(uint8_t *)local_58 = 1;
            v24 = (uint64_t)local_40;
            sub_14011fb90(v23, 1, v24, v15, *(uint32_u *)local_58);
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = *(ptr_u *)v4;
            *(ptr_u *)local_40 = v18;
            sub_14011fb90(v25, 1, local_40, v15, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = *(ptr_u *)v4;
            v26->f0x121a4_8 = 1;
            sub_14011f830(v26, 255, &g_146520df0, 0, 0, 0, 0);
        }
    }
    v27 = *(uint64_u *)&g_14a94d9f8;
    if (v27 != 0) {
        sub_145003f30(sub_144e3bfa0(v27), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    if (v17) {
        sub_142257350(v18);
    } else {
        sub_140124760(v18);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
        v28 = (void *)*(uint64_t __seg_gs *)0x58;
        v29 = *(uint64_u *)(*(uint64_u *)v28 + 4792);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 0)) {
            v30 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        } else {
            sub_1455db994();
            v31 = (void *)*(uint64_t __seg_gs *)0x58;
            v30 = *(uint8_t *)(*(uint64_u *)v31 + 4368);
            if (*(uint8_t *)(*(uint64_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v30 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    }
    sub_145003f30(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) + ((uint32_t)v30 + 1 - (v29 == 0))) << 3)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v17 && *(uint8_t *)&g_14a9438f4 == 0), 1)) {
        sub_140125ba0(sub_14011f990(), v18);
    } else {
        if (__builtin_expect(!!(v16 != NULL && *(uint8_t *)&g_14a9438f4 == 0), 1)) {
            sub_140125ba0(v18, 0);
        }
        if (!v17) goto L_144fd1e83;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = (struct s_144fd1b20_51 *)v18->f0x8_64;
    if ((uint16_t)(v32->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        sub_142618030(1, v18, 0);
    } else {
        v33 = *(ptr_u *)v4;
        *(uint16_u *)&local_40[4] = v18->f0x1c_16;
        *(uint32_u *)local_40 = v18->f0x18_32;
        v33->f0x121a4_8 = 1;
        sub_144dbce00(v33, 0, v32, local_40, 259);
        sub_142618030(1, v18, 0);
    }
L_144fd1e83:
    sub_14011fd60();
    sub_14011f860();
    sub_14011f920(); return;
}
