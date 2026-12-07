#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vfx/vfx_14053dc50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/network/network_140e14280.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6a0.h"
#include "americas/src/sub_story/game/peds/peds_140e1f6b0.h"
#include "americas/src/sub_story/game/camera/camera_140f0b830.h"
#include "americas/src/sub_story/game/network/network_1411a0df0.h"
#include "americas/src/sub_story/game/peds/peds_141700c80.h"
#include "americas/src/sub_story/game/script/script_141700ee0.h"
#include "americas/src/sub_story/game/text/text_1417b3b00.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbab0.h"
#include "americas/src/sub_story/game/network/network_141a20fa0.h"
#include "americas/src/sub_story/game/script/script_141f95550.h"
#include "americas/src/sub_story/game/script/script_141f95580.h"
#include "americas/src/sub_story/game/script/script_141f95730.h"
#include "americas/src/sub_story/game/network/network_141fbc370.h"
#include "americas/src/sub_story/game/animation/animation_142224250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/task/ai_145009230.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"

uint64_t sub_14266bc20(void *a1, uint32_t a2)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v7;
    struct s_14266bc20_32 *v4;
    uint64_t v8;

    v1 = *(uint128_t *)a1;
    v2 = a2 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v5 >> 17) & 0x3ff) == a2 >> 22) {
        v6 = v4->f0x30_32;
        v7 = v5 & v6;
        if (v7 == v6) {
            v8 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            if (v4->f0x0_64 != 0) {
                return v8;
            }
        }
    }
    v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v1, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v1, u128(0x358637bd358637bd, 0x358637bd358637bd))));
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
}

int8_t sub_14266bcc0(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_38;

    sub_140e142f0(((struct s_140e142f0_0 *)(((char *)(a1)) + 48)), &local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = (uint128_t)as_u32(a3 * a3);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_14266bd30(void *a1)
{
    sub_145a6d140(a1); return;
}

void sub_14266bd40(struct s_14266bd40_0 *a1, uint64_t a2, uint128_t a3, struct s_14266bd40_3 *a4)
{
    uint32_t v1, v3, v21, v23, v25;
    uint64_t v2, v6, v7, v9, v15, v20;
    bool v4, v22, v27, v31;
    int32_t v5, v8, v10, v17, v18;
    float v11, v12, v13, v14;
    uint64_t v16, v24, v26, v28, v29, v30;
    struct s_140e14280_1 *v19;
    uint8_t local_3e8[40];
    uint8_t local_3c0[16];
    uint8_t local_3b0[24];
    uint128_t local_398;
    uint64_t local_388;

    *(uint64_u *)&local_3b0[16] = a2;
    v1 = a1->f0xf8_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 + 1);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            local_398 = *(uint128_t *)*(uint64_u *)&local_3b0[16];
            sub_140e142d0(local_3b0, &local_398, a3);
            v5 = (uint32_t)sub_140f0b830(((struct s_140f0b850_0 *)(a1)), ((struct s_140303700_1 *)(local_3b0)), &local_388);
            if (v5 >= 1) {
                v6 = *(uint64_u *)&g_14a4bbff8;
                v7 = 0;
                do {
                    v8 = a4->f0x60_32;
                    if (v8 == 96) break;
                    v9 = sub_14266bfa0(v6, ((void *)(*(uint64_u *)(local_3e8 + (v7 << 3) + 96))));
                    v7 = v7 + 1;
                    a4->f0x60_32 = v8 + 1;
                    *(uint8_t *)(((char *)((void *)a4)) + v8) = v9;
                } while ((uint32_t)v5 != v7);
            }
            v10 = a1->f0xe8_32;
            if (v10 < 1) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 248))); return;
            }
            v11 = *(float_u *)local_3b0;
            v12 = *(float_u *)&local_3b0[4];
            v13 = *(float_u *)&local_3b0[8];
            v14 = *(float_u *)&local_3b0[12];
            v15 = *(uint64_u *)&g_14a4bbff8;
            v16 = 0;
            v17 = v10;
            do {
                v18 = a4->f0x60_32;
                if (v18 == 96) break;
                v19 = ((struct s_1400ff240_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v16 << 3) + 40)));
                sub_140e14280(local_3c0, v19);
                if (v11 > *(float_u *)&local_3c0[8]) goto continue_b29;
                if (*(float_u *)local_3c0 > v13 || v14 > *(float_u *)&local_3c0[4]) goto continue_b29;
                if (__builtin_expect(!!(!(*(float_u *)&local_3c0[12] > v12)), 1)) {
                    v20 = sub_14266bfa0(v15, v19);
                    a4->f0x60_32 = v18 + 1;
                    *(uint8_t *)(((char *)((void *)a4)) + v18) = v20;
                    v17 = a1->f0xe8_32;
                }
            continue_b29:
                v16 = v16 + 1;
            } while (v16 < v17);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 248))); return;
        }
        v21 = atomic_cas32((uint64_t)&a1->f0xf8_32, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v2 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)a1->f0x100_64 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = a1->f0x100_64;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = a1->f0x100_64;
                } else {
                    v26 = atomic_cas64((uint64_t)&a1->f0x100_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = a1->f0x100_64;
        do {
            local_388 = v29;
            for (; v29 <= 4294967295; v29 = local_388) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 256, 1, &local_388) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&a1->f0x100_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_388 != (uint64_t)v29);
    L_b17:
        v1 = v2;
    }
}

int8_t sub_14266bfa0(uint64_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = a1 + 3776;
    v2 = 0;
    for (;;) {
        v1 = v1 + 256;
        if (v1 == (uint64_t)a2) {
            v3 = (uint8_t)v2 + 100;
            break;
        }
        if (v2 == 127) {
            v3 = 0;
            break;
        }
        v2 = v2 + 1;
    }
    return v3;
}

void sub_14266bfd0(struct s_1417b3ba0_0 *a1, struct s_14266bfd0_1 *a2)
{
    if ((uint8_t)sub_1417b3b40(a2->f0x50_32) == 0) {
        sub_1417bbae0(a1, a2);
        sub_1417b3b00(a1, a2); return;
    }
    return;
}

void sub_14266c010(struct s_1417b3ba0_0 *a1, struct s_1417b3b00_1 *a2)
{
    sub_1417bbbf0(a1, a2);
    sub_1417b3b00(a1, a2); return;
}

void sub_14266c040(void *a1, uint8_t a2, void *a3, uint8_t a4)
{
    uint128_t local_18;

    if (a2 != 0) {
        local_18 = *(uint128_t *)a3;
        sub_14266c070(a1, a2, &local_18, a4);
    }
    return;
}

void sub_14266c070(void *a1, uint8_t a2, void *a3, uint8_t a4)
{
    struct s_14266c070_32 *v1;
    void *v2, *v7;
    uint128_t v3, v4;
    uint64_t v5, v6;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_14266c070_32 *)sub_140e1f6a0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 48;
    sub_140e142f0(((struct s_140e142f0_0 *)(v2)), &local_68);
    v3 = *(uint128_t *)a3;
    v4 = local_68;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 0)) {
        v5 = sub_1417b3b40(v1->f0x50_32);
        local_58 = v3;
        sub_141f95550(((struct s_140e142f0_0 *)(v2)), &local_58, a4);
        v6 = sub_1417b3b40(v1->f0x50_32);
        v7 = ((char *)(a1)) + 0x8fd8;
        if ((uint8_t)v5 == (uint8_t)v6) {
            sub_14266bfd0(((struct s_1417b3ba0_0 *)(v7)), v1); return;
        }
        sub_14266c010(((struct s_1417b3ba0_0 *)(v7)), v1); return;
    }
    return;
}

void sub_14266c170(void *a1)
{
    sub_14266bd30(((char *)(a1)) + 0x8fd8); return;
}

int32_t sub_14266c180(struct s_14266c180_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v25, v27, v29, v30, v32, v34, v36, v38, v40, v42, v44, v46;
    uint64_t v24, v26, v28;
    uint8_t v31, v33, v35, v37, v39, v41, v43, v45, v47;
    uint64_t local_60;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a1->f0x40_32;
    v2 = (rsi & 0xffffffffffffff00) | 100;
    if (v1 == 1) {
        return v2;
    }
    v3 = a1->f0x180_32;
    v4 = (rsi & 0xffffffffffffff00) | 101;
    if (v3 == 1) {
        return v4;
    }
    v5 = a1->f0x2c0_32;
    v6 = (rsi & 0xffffffffffffff00) | 102;
    if (v5 == 1) {
        return v6;
    }
    v7 = a1->f0x400_32;
    v8 = (rsi & 0xffffffffffffff00) | 103;
    if (v7 == 1) {
        return v8;
    }
    v9 = a1->f0x540_32;
    v10 = (rsi & 0xffffffffffffff00) | 104;
    if (__builtin_expect(!!(v9 == 1), 0)) {
        return v10;
    }
    v11 = a1->f0x680_32;
    v12 = (rsi & 0xffffffffffffff00) | 105;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        return v12;
    }
    v13 = a1->f0x7c0_32;
    v14 = (rsi & 0xffffffffffffff00) | 106;
    if (v13 == 1) {
        return v14;
    }
    v15 = a1->f0x900_32;
    v16 = (rsi & 0xffffffffffffff00) | 107;
    if (v15 == 1) {
        return v16;
    }
    v17 = a1->f0xa40_32;
    v18 = (rsi & 0xffffffffffffff00) | 108;
    if (v17 == 1) {
        return v18;
    }
    v19 = a1->f0xb80_32;
    v20 = (rsi & 0xffffffffffffff00) | 109;
    if (v19 == 1) {
        return v20;
    }
    v21 = a1->f0xcc0_32;
    v22 = (rsi & 0xffffffffffffff00) | 110;
    if (v21 == 1) {
        return v22;
    }
    v23 = a1->f0xe00_32;
    v24 = (rsi & 0xffffffffffffff00) | 111;
    if (v23 == 1) {
        return v24;
    }
    local_60 = (uint64_t)a1;
    local_4c = v23;
    local_50 = v21;
    local_54 = v19;
    if (v1 != 2) {
        v25 = a1->f0x44_32;
        if (v3 == 2) {
            v26 = v25;
        } else {
            v27 = a1->f0x184_32;
            local_44 = v25;
            local_48 = v27;
            v28 = sub_144e3f250(v27, v25);
            v2 = v28 + 100;
            v26 = (uint8_t)v28 != 0 ? v27 : v25;
        }
    } else {
        if (v3 == 2) {
            if (v5 != 2) {
                v29 = a1->f0x2c4_32;
                v2 = v6;
                goto L_b32;
            }
            if (v7 != 2) {
                v29 = a1->f0x404_32;
                v2 = v8;
                goto L_b34;
            }
            if (v9 != 2) {
                v29 = a1->f0x544_32;
                v2 = v10;
                goto L_b36;
            }
            if (v11 != 2) {
                v29 = a1->f0x684_32;
                v2 = v12;
                goto L_b38;
            }
            if (v13 != 2) {
                v29 = a1->f0x7c4_32;
                v2 = v14;
                goto L_b40;
            }
            if (v15 != 2) {
                v29 = a1->f0x904_32;
                v2 = v16;
                goto L_b42;
            }
            if (v17 != 2) {
                v29 = a1->f0xa44_32;
                v2 = v18;
                goto L_b44;
            }
            if (v19 != 2) {
                v29 = a1->f0xb84_32;
                v2 = v20;
                goto L_b46;
            }
            if (v21 != 2) {
                v29 = a1->f0xcc4_32;
                v2 = v22;
                goto L_b48;
            }
            if (v23 != 2) {
                return (v24 & 0xffffffffffffff00) | 111;
            }
            return 0;
        }
        v26 = a1->f0x184_32;
        v2 = v4;
    }
    if (v5 != 2) {
        v30 = a1->f0x2c4_32;
        local_48 = v30;
        v31 = (uint8_t)sub_144e3f250(v30, v26);
        v29 = v31 != 0 ? v30 : (uint32_t)v26;
        v2 = v31 == 0 ? (uint32_t)(uint8_t)v2 : 102;
    } else {
        v29 = v26;
    }
L_b32:
    if (v7 != 2) {
        v32 = a1->f0x404_32;
        v33 = (uint8_t)sub_144e3f250(v32, v29);
        v29 = v33 != 0 ? v32 : v29;
        v2 = v33 == 0 ? (uint32_t)(uint8_t)v2 : 103;
    }
L_b34:
    if (v9 != 2) {
        v34 = a1->f0x544_32;
        v35 = (uint8_t)sub_144e3f250(v34, v29);
        v29 = v35 != 0 ? v34 : v29;
        v2 = v35 == 0 ? (uint32_t)(uint8_t)v2 : 104;
    }
L_b36:
    if (v11 != 2) {
        v36 = a1->f0x684_32;
        v37 = (uint8_t)sub_144e3f250(v36, v29);
        v29 = v37 != 0 ? v36 : v29;
        v2 = v37 == 0 ? (uint32_t)(uint8_t)v2 : 105;
    }
L_b38:
    if (v13 != 2) {
        v38 = a1->f0x7c4_32;
        v39 = (uint8_t)sub_144e3f250(v38, v29);
        v29 = v39 != 0 ? v38 : v29;
        v2 = v39 == 0 ? (uint32_t)(uint8_t)v2 : 106;
    }
L_b40:
    if (v15 != 2) {
        v40 = a1->f0x904_32;
        v41 = (uint8_t)sub_144e3f250(v40, v29);
        v29 = v41 != 0 ? v40 : v29;
        v2 = v41 == 0 ? (uint32_t)(uint8_t)v2 : 107;
    }
L_b42:
    if (v17 != 2) {
        v42 = a1->f0xa44_32;
        v43 = (uint8_t)sub_144e3f250(v42, v29);
        v29 = v43 != 0 ? v42 : v29;
        v2 = v43 == 0 ? (uint32_t)(uint8_t)v2 : 108;
    }
L_b44:
    if (v19 != 2) {
        v44 = a1->f0xb84_32;
        v45 = (uint8_t)sub_144e3f250(v44, v29);
        v29 = v45 != 0 ? v44 : v29;
        v2 = v45 == 0 ? (uint32_t)(uint8_t)v2 : 109;
    }
L_b46:
    if (v21 != 2) {
        v46 = a1->f0xcc4_32;
        v47 = (uint8_t)sub_144e3f250(v46, v29);
        v29 = v47 != 0 ? v46 : v29;
        v2 = v47 == 0 ? (uint32_t)(uint8_t)v2 : 110;
    }
L_b48:
    if (v23 != 2) {
        if ((uint8_t)sub_144e3f250(a1->f0xe04_32, v29) != 0) {
            v24 = v2;
            v2 = (v24 & 0xffffffffffffff00) | 111;
        }
    }
    return v2;
}

int32_t sub_14266c5c0(void *a1, struct class_1466fe130 *a2, struct class_1466fe130 *a3)
{
    uint8_t v1;
    uint128_t v2;
    int32_t v3, v4;
    uint64_t v5;
    struct s_14266c5c0_32 *v6;
    void *v7;
    uint8_t local_148[88];
    uint8_t local_e8[28];
    uint8_t local_cc[108];
    uint8_t local_50[40];

    v1 = a2->f0xd8_16;
    if ((v1 & 1) == 0) {
        v2 = *(uint128_u *)(((char *)((void *)a2)) + 8);
        *(uint128_u *)&local_148[17] = *(uint128_u *)(((char *)((void *)a2)) + 17);
        *(uint128_u *)&local_148[8] = v2;
        *(ptr_u *)local_148 = (void *)&g_1466fe130;
        *(uint128_t *)&local_148[48] = *(uint128_t *)(((char *)((void *)a2)) + 48);
        *(uint128_t *)&local_148[64] = 0;
        *(uint32_u *)&local_148[80] = a2->f0x50_32;
        *(uint32_u *)&local_148[84] = a2->f0x54_32;
        *(uint128_t *)local_e8 = 0;
        *(uint32_u *)&local_e8[16] = 0;
        v3 = a2->f0x74_32;
        *(uint32_u *)&local_e8[20] = v3;
        if (v3 != 0) {
            memcpy(local_e8, ((char *)((void *)a2)) + 96, (int64_t)v3 << 2);
        }
        *(uint32_u *)&local_e8[24] = a2->f0x78_32;
        *(v256_u *)local_cc = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc[32] = v256(0, 0, 0, 0);
        v4 = a2->f0xbc_32;
        *(uint32_u *)&local_cc[64] = v4;
        if (v4 != 0) {
            memcpy(local_cc, ((char *)((void *)a2)) + 124, (int64_t)v4 << 2);
        }
        *(uint64_u *)&local_cc[100] = a2->f0xe0_64;
        *(v256_u *)&local_cc[68] = *(v256_u *)(((char *)((void *)a2)) + 192);
        if ((v1 & 4) != 0) {
            *(uint32_u *)&local_cc[68] = 0;
        }
        *(v256_u *)&local_50[8] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_50[24] = 0xffffffffffffffff;
        *(ptr_u *)local_50 = (void *)&g_1466fe130;
        if ((uint8_t)sub_14266c7e0(a1, ((struct s_141f95730_1 *)(local_148)), ((struct class_1466fe130 *)(local_50))) != 0) {
            *(uint32_u *)a3 = 3;
            return 0;
        }
    }
    v5 = sub_14266c870(a1);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        *(uint32_u *)a3 = 4;
        return 0;
    }
    v6 = (struct s_14266c5c0_32 *)sub_140e1f6a0(a1, (uint8_t)v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        *(uint32_u *)a3 = 5;
        return 0;
    }
    sub_141f95580(((struct s_141f95580_0 *)(v6)), a2);
    if (v6->f0x8_32 != 0) {
        v7 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aad5eb0 + 104))(&g_14aad5eb0, v6, 0);
        if (v7 != NULL) {
            ((struct class_14630a0c0 *)((struct class_14630a0c0 *)local_148))->ctor((uint8_t)v5);
            VCALL(v7, 19)(v7, local_148, 0);
        }
    }
    sub_1417b3b00(((struct s_1417b3ba0_0 *)(((char *)(a1)) + 0x8fd8)), ((struct s_140082520_32 *)(v6)));
    return v5;
}

int32_t sub_14266c7e0(void *a1, struct s_141f95730_1 *a2, struct class_1466fe130 *a3)
{
    uint8_t local_b8[153];

    *(uint128_t *)local_b8 = 0;
    *(uint64_u *)&local_b8[14] = 0;
    *(v256_u *)&local_b8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[128] = 0;
    *(uint32_u *)&local_b8[136] = 0;
    *(uint64_u *)&local_b8[144] = 0xffffffffffffffff;
    *(uint8_t *)&local_b8[152] = 0;
    *(ptr_u *)&local_b8[120] = (void *)&g_1466fe130;
    sub_141f95730(((struct s_141f95730_0 *)(local_b8)), a2, a3);
    return sub_141a20fa0(a1, ((struct s_140003340_34 *)(local_b8)));
}

int8_t sub_14266c870(void *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = ((char *)(a1)) + 4280;
    v2 = 0;
    for (;;) {
        if ((*(uint8_t *)v1 & 1) == 0) {
            v3 = (uint8_t)v2 + 100;
            break;
        }
        if (v2 == 127) {
            v3 = 0;
            break;
        }
        v1 = ((char *)(v1)) + 256;
        v2 = v2 + 1;
    }
    return v3;
}

void sub_14266c8a0(struct s_14266c8a0_0 *a1)
{
    a1->f0xf0_32 = *(uint32_u *)&g_14abbef40 + 0x3a98;
    a1->f0xf8_8 = a1->f0xf8_8 | 2;
    return;
}

void sub_14266c8c0(uint64_t a1, uint8_t a2, uint16_t a3)
{
    sub_14266c8d0(a1, a2, a3); return;
}

void sub_14266c8d0(uint64_t a1, uint8_t a2, uint16_t a3)
{
    struct s_14266c8d0_32 *v1;

    v1 = (struct s_14266c8d0_32 *)sub_140e1f6a0(((void *)(a1)), a2);
    if (v1 != NULL && (v1->f0xf8_8 & 1) != 0) {
        v1->f0xd8_16 = a3;
    }
    return;
}

int8_t sub_14266c900(uint64_t a1, uint8_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = ((uint64_t)(sub_140e1f6b0(((void *)(a1)), a2)));
        if (v1 != 0) {
            v2 = v1 + 96;
            *(uint64_u *)a3 = v2;
            return 1;
        }
    }
    return 0;
}

void sub_14266c930(uint64_t a1, uint8_t a2, void *a3)
{
    struct s_14266c930_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_14266c930_32 *)sub_140e1f6b0(((void *)(a1)), a2);
        if (v1 != NULL) {
            *(uint32_u *)a3 = v1->f0x78_32;
        }
    }
    return;
}

int8_t sub_14266c960(uint64_t a1, uint8_t a2)
{
    struct s_14266c960_32 *v1;
    uint8_t v2;

    v1 = (struct s_14266c960_32 *)sub_140e1f6b0(((void *)(a1)), a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xf8_8 & 1;
    }
    return v2;
}

uint64_t sub_14266c980(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_1417bbab0(((struct s_1417b3ba0_0 *)(((char *)(a1)) + 0x8fd8)), ((uint64_t)(a2)));
    if (a3 <= 127) {
        v2 = rol32(0xfffffffe, (uint8_t)a3 & 0x1f);
        v3 = (uint64_t)a1 + ((uint64_t)(a3 >> 5) << 2) + 0x8fc0;
        *(uint32_u *)v3 = *(uint32_u *)v3 & v2;
        v1 = v2;
    }
    return v1;
}

void sub_14266c9c0(void *a1, uint8_t a2)
{
    struct s_14266c9c0_32 *v1;
    void *v2;
    uint32_t v3;
    uint128_t local_28;

    if (a2 != 0) {
        v1 = (struct s_14266c9c0_32 *)sub_140e1f6a0(a1, a2);
        if (v1 != NULL) {
            v2 = ((char *)((void *)v1)) + 48;
            local_28 = *(uint128_t *)v2;
            v3 = v1->f0x50_32;
            if ((uint8_t)sub_14266bc20(&local_28, v3) != 0) {
                sub_141700ee0(((struct s_140e142f0_0 *)(v2)));
                sub_14266c010(((struct s_1417b3ba0_0 *)(((char *)(a1)) + 0x8fd8)), v1); return;
            }
        }
    }
    return;
}

void sub_14266ca20(void *a1, void *a2)
{
    uint64_t v1;
    struct s_14266ca20_32 *v2;

    v1 = 0;
    v2 = ((struct s_14266c8a0_0 *)(((char *)(a1)) + 4032));
    do {
        if ((*(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v1 >> 5) << 2)) >> ((uint32_t)v1 & 0x1f)) & 1 && (v2->f0xf8_8 & 1) != 0) {
            sub_14266ca70(v2);
        }
        v1 = v1 + 1;
        v2 = ((struct s_14266c8a0_0 *)(((char *)((void *)v2)) + 256));
    } while (v1 != 128);
    return;
}

void sub_14266ca70(struct s_14266ca70_0 *a1)
{
    if ((a1->f0xd8_8 & 0x40) != 0 || (a1->f0xf8_8 & 4) != 0) {
        return;
    }
    sub_14266c8a0(a1); return;
}

uint64_t sub_14266ca90(void *a1, uint8_t a2, uint8_t a3)
{
    struct s_14266ca90_32 *v1;
    uint8_t v2, v4, v5, v7;
    uint64_t v3;
    uint32_t v6;
    void *v8;

    v1 = (struct s_14266ca90_32 *)sub_140e1f6a0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0xf8_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((v2 & 1) == 0) {
        return v3;
    }
    v4 = a3 & 1;
    v5 = (v2 & 4) >> 2;
    if (((v4 == 0) & v5) != 0) {
        return v3;
    }
    if (v4 == 0) {
        v6 = v1->f0xe4_32;
        if (__builtin_expect(!!((v5 | (v6 == 0)) == 0), 1)) {
            v1->f0xf4_32 = v6 + *(uint32_u *)&g_14abbef40;
            v7 = (v2 & 0xf9) | 4;
            v1->f0xf0_32 = 0;
            v1->f0xf8_8 = v7;
            return ((uint64_t)v1 & 0xffffffffffffff00) | v7;
        }
    }
    if (v1->f0x8_32 != 0) {
        v8 = (void *)((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aad5eb0 + 104))(&g_14aad5eb0, v1, 0);
        if (v8 != NULL) {
            VCALL(v8, 21)(v8, 49, a2, 0, 0);
        }
    }
    sub_141700c80(v1);
    return sub_14266c980(a1, v1, (uint32_t)a2 - 100);
}

void sub_14266cb70(uint64_t a1, uint8_t a2, uint32_t a3)
{
    struct s_14266cb70_32 *v1;

    if (a2 != 0) {
        v1 = (struct s_14266cb70_32 *)sub_140e1f6a0(((void *)(a1)), a2);
        if (v1 != NULL && (v1->f0xf8_8 & 1) != 0) {
            v1->f0xe4_32 = a3;
        }
    }
    return;
}

void sub_14266cba0(uint64_t a1, uint8_t a2, struct class_1466fe130 *a3)
{
    struct s_14266cba0_32 *v1;
    uint128_t v2;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_14266cba0_32 *)sub_140e1f6a0(((void *)(a1)), a2);
    if (v1 != NULL && (v1->f0xf8_8 & 1) != 0) {
        if ((void *)v1 != a3) {
            VCALL(v1, 6)(v1, a3);
        }
        v2 = *(uint128_u *)(((char *)((void *)a3)) + 8);
        *(uint128_u *)(((char *)((void *)v1)) + 17) = *(uint128_u *)(((char *)((void *)a3)) + 17);
        *(uint128_u *)(((char *)((void *)v1)) + 8) = v2;
    }
    return;
}

void sub_14266cbf0(void *a1, uint64_t a2)
{
    struct s_14266cbf0_32 *v1;

    if ((uint8_t)a2 != 0) {
        v1 = (struct s_14266cbf0_32 *)sub_140e1f6a0(a1, a2);
        if (v1 != NULL) {
            v1->f0xf8_8 = v1->f0xf8_8 | 8;
            if ((uint8_t)sub_14266cc50(v1) != 0) {
                sub_141700c80(v1);
                sub_14266c980(a1, v1, (uint32_t)(uint8_t)a2 - 100); return;
            }
        }
    }
    return;
}

int32_t sub_14266cc50(struct s_14266cc50_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v3, v5;
    uint64_t v4;
    void *v6;
    float v7;
    uint128_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0xf8_8;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(v2) != 0) {
        return sub_145009230(a1->f0xf4_32, v2);
    }
    if ((a1->f0xd8_8 & 2) == 0) {
        return 0;
    }
    v3 = a1->f0x50_32;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v4 = sub_14266bc20(&local_48, v3);
    v5 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 == 0) {
        return v5;
    }
    if ((v1 & 8) != 0) {
        v6 = *(ptr_u *)&g_14ab56e38;
        if (v6 == NULL) {
            return v5;
        }
        v7 = a1->f0xc4_f32;
        v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), (uint128_t)as_u32(v7), u128(0x4270000042700000, 0x4270000042700000));
        local_58 = *(uint128_t *)(((char *)(v6)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = local_38;
        if ((uint8_t)sub_14266bcc0(a1, &local_68, v8) == 0) {
            return v5;
        }
    }
    return 0;
}

void sub_14266cd40(void *a1, uint8_t a2)
{
    struct s_14266cd40_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    uint8_t v6;

    v1 = ((struct s_141700c80_0 *)(((char *)(a1)) + 4032));
    if ((a2 & 4) != 0) {
        if ((a2 & 8) != 0) {
            v2 = 0;
            for (;;) {
                if ((v1->f0xf8_8 & 1) == 0) goto continue_b21;
                if ((uint8_t)sub_14266ce70(v1) != 0) goto continue_b21;
                if ((uint8_t)sub_144fc30b0((__clobbered_rcx & 0xffffffffffffff00) | v1->f0xf8_8) != 0) {
                    sub_141700c80(v1);
                    sub_14266c980(a1, v1, (uint32_t)v2);
                }
            continue_b21:
                if (v2 == 127) {
                    return;
                }
                v1 = ((struct s_141700c80_0 *)(((char *)((void *)v1)) + 256));
                v2 = v2 + 1;
            }
        } else {
            v3 = 0;
        }
        do {
            if ((v1->f0xf8_8 & 1) == 0) goto continue_b15;
            if ((uint8_t)sub_14266ce70(v1) == 0) {
                sub_141700c80(v1);
                sub_14266c980(a1, v1, (uint32_t)v3);
            }
        continue_b15:
            v1 = ((struct s_141700c80_0 *)(((char *)((void *)v1)) + 256));
            v3 = v3 + 1;
        } while (v3 != 128);
    } else if ((a2 & 8) != 0) {
        v4 = (uint64_t)a1;
        v5 = 0;
        do {
            v6 = v1->f0xf8_8;
            v4 = (v4 & 0xffffffffffffff00) | v6;
            if ((v6 & 1) == 0) goto continue_b9;
            if ((uint8_t)sub_144fc30b0(v4) != 0) {
                sub_141700c80(v1);
                sub_14266c980(a1, v1, (uint32_t)v5);
                v4 = __clobbered_rcx;
            }
        continue_b9:
            v1 = ((struct s_141700c80_0 *)(((char *)((void *)v1)) + 256));
            v5 = v5 + 1;
        } while (v5 != 128);
    } else {
        v7 = 0;
        do {
            if ((v1->f0xf8_8 & 1) != 0) {
                sub_141700c80(v1);
                sub_14266c980(a1, v1, (uint32_t)v7);
            }
            v1 = ((struct s_141700c80_0 *)(((char *)((void *)v1)) + 256));
            v7 = v7 + 1;
        } while (v7 != 128);
    }
    return;
}

int32_t sub_14266ce70(void *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0) {
        if (((fn_t)*(uint64_u *)(*(uint64_u *)&g_14aad5eb0 + 104))(&g_14aad5eb0, a1, 0)   != 0) {
            return sub_142224250(a1);
        }
    }
    return 0;
}

void sub_14266cec0(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_14a4bbff8;
    if (a1 == 8) {
        sub_14266cd40(v1, 0); return;
    }
    if (v1 != NULL) {
        sub_14266c170(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
    }
    *(uint64_u *)&g_14a4bbff8 = 0;
    return;
}
