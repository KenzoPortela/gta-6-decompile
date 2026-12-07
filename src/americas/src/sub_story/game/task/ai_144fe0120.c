#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140a5c860.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/task/ai_143c59490.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int32_t sub_144fe0120(struct s_144fe0120_0 *a1, struct s_144fe0120_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v3, v21, v22;
    uint64_t v4, v7, v8, v11, v14;
    struct s_144fe0120_32 *v5;
    uint32_t v6, v12, v13, v17, v19, v26;
    struct s_144fe0120_33 *v9;
    struct s_144fe0120_37 *v10;
    struct s_144fe0120_34 *v15;
    struct s_144fe0120_35 *v16;
    struct s_144fe0120_39 *v18;
    bool v20;
    struct s_144fe0ba0_0 *v23;
    struct s_144fe0120_36 *v24;
    uint16_t v25;
    struct s_144fe0120_38 *v27;
    struct s_140447980_0 *v28;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a5;
    if (__builtin_expect(!!(a6 != 0), 1)) {
        v2 = (uint8_t)(a4 << 1) | a3;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v3 = 4;
        }
        local_49 = 0;
        if ((uint8_t)sub_144fe0660(a1, a2, v2 | v3, &local_49)   != 0) {
            v4 = local_49;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v5 = (struct s_144fe0120_32 *)sub_144fc04a0(a1->f0x9c_32);
    if (v5 != NULL && v5->f0xf8_64 == (uint64_t)a2) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    sub_1401331f0(&local_44, a1);
    v6 = local_44;
    if (v6 != 0) {
        sub_1401331f0(&local_48, a2);
        v7 = sub_1401337d0(v6, local_48);
        v4 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 != 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    } else {
        v4 = v6;
    }
    v8 = sub_144fe0b10(a1, a2);
    v4 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v8 != 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v9 = (struct s_144fe0120_33 *)sub_144ef6110(a1->f0x9c_32);
    if (v9 != NULL) {
        v10 = (struct s_144fe0120_37 *)sub_144ef6110(a2->f0x9c_32);
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = sub_144f81f90(v9->f0x128_32);
            if (v11 != 0) {
                if (v11 == sub_144f81f90(v10->f0x128_32)) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
        }
    }
    if ((uint8_t)sub_144fe05a0(a2->f0x9c_32, a1, v1)   != 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_144fe05a0(a1->f0x9c_32, a2, v1)   != 0), 0)) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v12 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e72540(v12) != 0), 0)) {
        v13 = a2->f0x9c_32;
        if ((uint8_t)sub_144e72540(v13) != 0) {
            v14 = sub_1401338a0(v12);
            if (v14 != 0) {
                if (v14 == sub_1401338a0(v13)) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
        }
    }
    v15 = (struct s_144fe0120_34 *)sub_144fc0450(a1);
    if (__builtin_expect(!!(v15 == NULL || (uint8_t)a4 == 0), 1)) {
        v16 = (struct s_144fe0120_35 *)sub_144e59150(a1->f0x9c_32);
        if (v15 == NULL) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    } else {
        if (__builtin_expect(!!(v15->f0x149_8 == 1), 0)) {
            v17 = a2->f0x9c_32;
            if ((uint8_t)sub_144efb370(v17) == 0) {
                v18 = (struct s_144fe0120_39 *)sub_144fc04a0(v17);
                if (v18 == NULL || v18->f0xe8_8 != 1) {
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
            }
        }
        v16 = (struct s_144fe0120_35 *)sub_144e59150(a1->f0x9c_32);
    }
    v19 = (uint32_t)sub_144fc00c0(a2);
    v20 = v19 > 299;
    if (__builtin_expect(!!(v20 || a3 == 0), 0)) {
        if (v20) {
            v21 = 0;
        } else {
            v21 = *(uint8_t *)((void *)v15 + v19 + 20);
        }
    } else {
        v22 = *(uint8_t *)((void *)v15 + v19 + 20);
        if (v22 == 1) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v21 = v22;
    }
    if (v21 == 2) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v23 = (struct s_144fe0ba0_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v23 != NULL) {
        if ((uint8_t)sub_144fe0ba0(v23, a2->f0x9c_32) != 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    if ((uint8_t)sub_144fe0a80(a1, a2) != 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v24 = (struct s_144fe0120_36 *)sub_144e59150(a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_144ef62d0(v16, 0) != 0), 0)) {
        if ((uint8_t)sub_144ef62d0(v24, 0) != 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v25 = v16->f0x3c_32;
    if ((v25 >> 10) & 1 && (v24->f0x3d_8 & 4) != 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if ((v25 >> 11) & 1 && (v24->f0x3d_8 & 8) != 0) {
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v26 = a1->f0x9c_32;
    if ((uint8_t)sub_144fe0550(v26) != 0) {
        v27 = (struct s_144fe0120_38 *)sub_145453850(a1);
        if (v27 != NULL) {
            if ((uint8_t)sub_140a5c950(v27->f0x20_64, v27->f0x28_16, a2) != 0) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v28 = (struct s_140447980_0 *)sub_144fe0500(v26);
    if (v28 != NULL) {
        if ((uint8_t)sub_140447980(v28) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1403dc100(a2->f0x9c_32) != 0), 0)) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void *sub_144fe0500(uint32_t a1)
{
    uint16_t v1;
    struct s_144fe0500_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 57) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x398_64 + v2->f0x390_64);
        }
    }
    return NULL;
}

int8_t sub_144fe0550(uint32_t a1)
{
    uint8_t v1;
    struct s_144fe0550_32 *v2;

    if (__builtin_expect(!!((a1 & 0x3e0000) != 0x60000 || *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 47) << 1)) == 0xffff), 1)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbeee8;
        v1 = v2->f0x2f0_64 != 0;
    }
    return v1;
}

int32_t sub_144fe05a0(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_144fe05a0_32 *v1;
    bool v2;
    uint64_t v3;
    struct s_144fe05a0_33 *v4;
    uint32_t v5;

    if (__builtin_expect(!!((uint8_t)sub_144e72540(a1) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if ((uint8_t)sub_144ed25e0(a1) == 0) {
            if ((uint8_t)sub_144e23920(a1) != 0) {
                return 0;
            }
        }
    }
    v1 = (struct s_144fe05a0_32 *)sub_144fc0920(a1);
    v2 = v1 != NULL;
    if (!v2) {
        v3 = __clobbered_rcx;
        return (v3 & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
    }
    v4 = (struct s_144fe05a0_33 *)sub_140113b30(v1->f0x14_32, v1->f0x18_64);
    if (v4 == a2) {
        v3 = __clobbered_rcx;
        v1 = (struct s_144fe05a0_32 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
    } else {
        if (v4 == NULL) {
            v3 = __clobbered_rcx;
        } else {
            v5 = *(uint32_u *)(v4->f0x20_64 + 612);
            if ((uint8_t)sub_144ead9e0(v5) != 0) {
                v1 = (struct s_144fe05a0_32 *)sub_144fe0120(a2, v4, 1, 1, 1, 1);
                v3 = __clobbered_rcx;
                return (v3 & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
            }
            v3 = v5;
        }
        v1 = NULL;
    }
    return (v3 & 0xffffffffffffff00) | (v2 & (uint8_t)(uint64_t)v1);
}

int8_t sub_144fe0660(struct s_144fe0660_0 *a1, struct s_144fe0660_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_144fe0660_32 *v1;
    uint64_t v2, v3, v4, v7, v9, v11, v12, v17, v21, v22, v23;
    uint32_t v5, v8, v10, v16, v20;
    uint8_t v6, v13, v14, v15, v18;
    void *v19;
    uint8_t local_61;
    uint8_t local_60[32];

    *(uint64_u *)&local_60[16] = a4;
    v1 = *(ptr_u *)&g_14abb6918;
    *(uint32_u *)local_60 = 0;
    *(uint16_u *)&local_60[4] = 0;
    v3 = v1->f0x8_32;
    v2 = v1->f0x0_64;
    v5 = ((uint64_t)a2 - v2) / v3;
    v4 = ((uint64_t)a1 - v2) / v3;
    v6 = (uint8_t)sub_144da28f0(a2->f0x9c_32);
    local_61 = v6;
    *(uint64_u *)&local_60[24] = v4;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = sub_144fe0940((uint32_t)v4);
        if ((int8_t)v7 < 0) {
            return 0;
        }
        v8 = *(uint32_u *)(g_1492daeac + (uint64_t)(uint8_t)v7 * 12);
        v9 = sub_144fe0940(v5);
        if ((int8_t)v9 < 0) {
            sub_144fe08e0((uint8_t)v7);
            return 0;
        }
        v10 = *(uint32_u *)(g_1492daeac + (uint64_t)(uint8_t)v9 * 12);
        v11 = (uint32_t)sub_144fe0900((uint8_t)v7, (uint8_t)v9);
        *(uint64_u *)&local_60[8] = v11;
        v12 = *(uint64_u *)(g_1492d85f0 + (v11 << 3));
        v13 = (v10 >= (uint32_t)v12) | (v8 >= (uint32_t)v12);
        *(uint64_u *)local_60 = v12;
        v14 = v7;
        v15 = v9;
    } else {
        v12 = *(uint64_u *)(g_1492d9980 + ((uint64_t)(uint32_t)v4 << 3));
        *(uint64_u *)&local_60[8] = 0xffffffff;
        *(uint64_u *)local_60 = v12;
        v13 = 0;
        v14 = 255;
        v15 = 255;
    }
    v16 = *(uint32_u *)&g_14abbef40;
    if ((v13 | (v16 - (uint32_t)v12 > 999)) != 0) {
        *(uint64_u *)local_60 = 0;
        v17 = 0;
        v18 = 0;
    } else if (*(uint32_u *)(sub_144e59150(a1->f0x9c_32) + 340) >= (uint32_t)v12) {
        *(uint64_u *)local_60 = 0;
        v17 = 0;
        v18 = 0;
    } else if (*(uint32_u *)(sub_144e59150(a2->f0x9c_32) + 340) >= (uint32_t)v12) {
        *(uint64_u *)local_60 = 0;
        v17 = 0;
        v18 = 0;
    } else {
        v17 = v12 >> 40;
        v18 = v12 >> 32;
    }
    v19 = *(ptr_u *)&local_60[16];
    if (__builtin_expect(!!((uint8_t)sub_144fe08d0(v17, (uint8_t)a3) == 0), 0)) {
        v20 = (uint8_t)a3;
        v21 = sub_144fe0120(a1, a2, (uint8_t)a3 & 1, (v20 & 2) >> 1, (uint8_t)((v20 & 4) >> 2), 0);
        *(uint32_u *)local_60 = v16;
        sub_144fe0920(local_60, (uint8_t)a3, (uint8_t)v21);
        sub_144fe0910(local_60, (uint8_t)a3);
        v22 = *(uint64_u *)local_60;
        v18 = v22 >> 32;
        *(uint64_u *)((local_61 != 0 ? ((uint64_t)*(uint32_u *)&local_60[24] << 3) + (uint64_t)g_1492d9978 : (*(uint64_u *)&local_60[8] << 3) + (uint64_t)g_1492d85e8) + 8) = v22;
        if ((int8_t)v14 < 0) goto L_b8;
    } else if ((int8_t)v14 <= -1) goto L_b8;
    sub_144fe08e0(v14);
    if ((int8_t)v15 >= 0) {
        sub_144fe08e0(v15);
        goto L_b9;
    L_b8:
        if ((int8_t)v15 > -1) {
            sub_144fe08e0(v15);
        }
    }
L_b9:
    v23 = sub_144fe08d0(v18, (uint8_t)a3);
    *(uint8_t *)v19 = v23;
    return 1;
}

int8_t sub_144fe08d0(uint8_t a1, uint8_t a2)
{
    return ((uint32_t)a1 >> ((uint32_t)a2 & 0x1f)) & 1;
}

uint64_t sub_144fe08e0(uint8_t a1)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = a1;
    v2 = v1 * 12 + (uint64_t)g_1492daeb1;
    v3 = atomic_add8(v2, 255);
    return v1 * 3;
}

int32_t sub_144fe0900(uint8_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1;
    return a2 + (uint32_t)(v1 * 5 + v1 * 20);
}

void sub_144fe0910(struct s_144fe0910_0 *a1, uint8_t a2)
{
    a1->f0x5_8 = a1->f0x5_8 | (uint8_t)((uint32_t)1 << (a2 & 0x1f));
    return;
}

void sub_144fe0920(struct s_144fe0920_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;

    v1 = a2 & 0x1f;
    a1->f0x4_8 = (uint8_t)shl32((uint32_t)a3, v1) | (~(uint8_t)shl32(1, v1) & a1->f0x4_8);
    return;
}

int32_t sub_144fe0940(uint32_t a1)
{
    uint64_t v1, v2, v4, v6, v7, v8, v9, v14, v15, v19, v20, v22, v23;
    int8_t v3;
    int32_t v5, v13, v16, v17, v24;
    uint8_t v10, v11, v12, v21, v25, v26;
    bool v18;

    v1 = a1 & 0x1ffff;
    v2 = a1 + (uint64_t)g_1492dac48;
    v3 = *(uint8_t *)v2;
    v4 = (v1 & 0xffffffffffffff00) | (uint8_t)v3;
    v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abb6918 + 40) + (v1 << 2)) >> 17;
    if (v3 >= 0) {
        v6 = (uint64_t)(uint8_t)v3 * 12;
        v7 = v6 + (uint64_t)g_1492daeb0;
        if (*(uint8_t *)v7 != 0) {
            return (v1 & 0xffffffffffffff00) | 255;
        }
        v8 = v6 + (uint64_t)g_1492daea8;
        v9 = v6 + (uint64_t)g_1492daeb1;
        v10 = atomic_add8(v9, 1);
        if (*(uint8_t *)v7 != 0) {
            v4 = (v1 & 0xffffffffffffff00) | 255;
            v11 = atomic_add8(v9, 255);
            return v4;
        }
        if ((uint16_t)a1 == *(uint16_u *)v8 && v5 == (uint32_t)*(int16_u *)(g_1492daeaa + v6)) {
            return v4;
        }
        v12 = atomic_add8(v9, 255);
    }
    v13 = 0;
    do {
        v14 = *(uint32_u *)&g_146c287c4;
        for (;;) {
            v15 = (int64_t)(int32_t)(v14 + 1) * 1374389535;
            v16 = v14 + ((uint32_t)((int64_t)v15 >> 35) + (uint32_t)(v15 >> 63)) * 0xffffffe7 + 1;
            v4 = v16;
            v17 = atomic_cas32((uint64_t)&g_146c287c4, (uint32_t)v14, v16);
            v18 = (uint32_t)v14 == v17;
            v19 = v18 ? (uint64_t)(uint32_t)v14 : (uint64_t)v17;
            if ((uint32_t)v14 != (uint32_t)v19) {
                v14 = v19;
            } else {
                break;
            }
        }
        v20 = v4 * 12;
        v9 = v20 + (uint64_t)g_1492daeb0;
        v21 = atomic_add8(v9, 1);
        if (v21 != 0) goto continue_144fe0a51;
        v22 = v20 + (uint64_t)g_1492daea8;
        v23 = v20 + (uint64_t)g_1492daeb1;
        if (*(uint8_t *)v23 == 0) {
            *(uint16_u *)v22 = a1;
            v24 = *(uint32_u *)&g_14abbef40;
            *(uint16_u *)(g_1492daeaa + v20) = v5;
            *(uint32_u *)(g_1492daeac + v20) = v24;
            *(uint8_t *)v2 = v16;
            v25 = atomic_add8(v23, 1);
            v11 = atomic_add8(v9, 255);
            return v4;
        }
    continue_144fe0a51:
        v26 = atomic_add8(v9, 255);
        v4 = (v4 & 0xffffffffffffff00) | 255;
        v13 = v13 + 1;
    } while (v13 != 26);
    return v4;
}

int32_t sub_144fe0a80(void *a1, void *a2)
{
    uint32_t v1, v2;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        v1 = 0;
    } else {
        sub_144f92f00(local_30, a1);
        sub_144f92f00(local_40, a2);
        sub_144f93030(local_40, &local_48);
        sub_144f93030(local_30, &local_44);
        v2 = local_44;
        v1 = ((uint64_t)&local_48 & 0xffffffffffffff00) | ((v2 == local_48) & (v2 != 0x1ffff));
        sub_1450422a0(local_40);
        sub_1450422a0(local_30);
    }
    return v1;
}

int32_t sub_144fe0b10(struct s_144fe0b10_0 *a1, struct s_144fe0b10_1 *a2)
{
    struct s_144f01450_0 *v1, *v5;
    uint32_t v2;
    struct s_144fe0b10_32 *v3;
    uint64_t v4, v7;
    struct s_144fe0b10_33 *v6;
    uint8_t local_12[2];

    sub_140133280(local_12, 1, 1);
    v1 = (struct s_144f01450_0 *)sub_144f013e0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return v2;
    }
    v3 = (struct s_144fe0b10_32 *)sub_144f01450(v1);
    if (v3 == NULL) {
        v2 = 0;
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return v2;
    }
    v4 = v3->f0x1018_64;
    if (v4 == 0) {
        v2 = 0;
        sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
        return v2;
    }
    v5 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_144fe0b10_33 *)sub_144f01450(v5);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = v6->f0x1018_64;
            v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v4 == v7);
            sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
            return v2;
        }
    }
    v7 = 0;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v4 == v7);
    sub_140133500(*(uint8_t *)local_12, *(uint8_t *)&local_12[1]);
    return v2;
}
