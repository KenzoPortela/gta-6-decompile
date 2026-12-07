#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_140faa810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/task/ai_1403e2250.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/control/control_14044e9a0.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_14061ae20.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/peds/peds_1407f0910.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_1409750a0.h"
#include "americas/src/sub_story/game/audio/audio_140975ab0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8610.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/renderer/renderer_1418048c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d174b0.h"
#include "americas/src/sub_story/game/task/ai_1435317d0.h"
#include "americas/src/sub_story/game/text/text_144ae1160.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_145097580.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_1451c86d0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/control/control_145282ed0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145431080.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140faa810(struct s_140faa810_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t v4;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x2ba8_32;
    if (v2 != v1) {
        if (v2 == 0) {
            a1->f0x2ba8_32 = v1;
            v3 = v1;
        } else {
            v3 = v2;
        }
        v4 = sub_1452da5b0(v1, v3);
        a1->f0x2a28_64 = (uint64_t)a1;
        sub_140faa870((void *)a1 + 7600, v4);
        a1->f0x2ba8_32 = v1;
    }
    return;
}

void sub_140faa870(struct s_140faa870_0 *a1, uint128_t a2)
{
    void *v1, *v7, *v10;
    uint32_t v2, v5, v6, v8;
    struct s_14117c1a0_0 *v3;
    struct s_140faa870_32 *v4;
    uint8_t v9;
    int32_t v11;

    v1 = (void *)a1 + 3224;
    sub_140004b40(v1);
    sub_140faaab0(a1);
    v2 = a1->f0xc30_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14a943ce0;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_14117c1a0_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if ((int32_t)a1->f0xc10_32 < 1) {
        a1->f0xc70_8 = 0;
        sub_144d9dab0(v1); return;
    }
    v7 = (void *)a1 + 16;
    v8 = 0;
    v9 = 0;
    do {
        v10 = v7 + (uint64_t)v8 * 192;
        if ((uint8_t)sub_140faaa00(a1, v10 + 64, *(uint32_u *)(v10 + 160)) == 0) {
            sub_140fabec0(a1, v8);
            v8 = v8 - 1;
        } else {
            if (a1->f0xc71_8 == 0) {
                if ((uint8_t)sub_140fab050(a1, v10) == 0) {
                    sub_140fabec0(a1, v8);
                    v8 = v8 - 1;
                    goto continue_b12;
                }
            }
            if (v3 != NULL) {
                sub_140faad90(v10, v3);
            }
            sub_140fab4d0(a1, v10, a2);
            sub_140fab920(v10);
            sub_140fab220(a1, v10);
            sub_140faacc0(a1, v10);
            v9 = v9 | (*(int32_u *)(v10 + 164) > 2);
        }
    continue_b12:
        v11 = v8 + 1;
        v8 = v11;
    } while ((int32_t)v8 < (int32_t)a1->f0xc10_32);
    if ((v9 & 1) != 0) {
        if (a1->f0xc70_8 != 0) {
            sub_144d9dab0(v1); return;
        }
        a1->f0xc70_8 = 1;
        sub_144d9dab0(v1); return;
    }
    a1->f0xc70_8 = 0;
    sub_144d9dab0(v1); return;
}

int32_t sub_140faaa00(struct s_140faab60_0 *a1, struct s_140faaa00_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140faaa00_32 *v3;
    struct s_140faab60_1 *v6;

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return 0;
    }
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_140faab60_1 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            return sub_140faab60(a1, v6, a3);
        }
    }
    v6 = NULL;
    return sub_140faab60(a1, v6, a3);
}

void sub_140faaab0(struct s_140faaab0_0 *a1)
{
    uint32_t v1;
    struct s_140faaed0_0 *v2, *v5;
    uint128_t v3;
    void *v4;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0xc90_32 != v1) {
        a1->f0xc90_32 = v1;
        v2 = (struct s_140faaed0_0 *)a1->f0xc78_64;
        if (v2 != NULL) {
            sub_145431080(v2, &local_38, sub_140975ab0);
            v3 = local_38;
            v4 = (void *)a1 + 3200;
            *(uint128_t *)v4 = v3;
            v5 = (struct s_140faaed0_0 *)a1->f0xc78_64;
            local_58 = v3;
            sub_140faaed0(v5, &local_58, &local_48);
            *(uint128_t *)v4 = v_shuffle32x4(v3, v_fmin_x86_32x4(v_fmax_x86_32x4(local_48, u128(0x4120000041200000, 0x4120000041200000)), u128(0x4220000042200000, 0x4220000042200000)), 0, 1, 2, 7);
        }
    }
    return;
}

int32_t sub_140faab60(struct s_140faab60_0 *a1, struct s_140faab60_1 *a2, uint32_t a3)
{
    void *v1;
    struct s_144e92640_0 *v2;
    uint32_t v3, v8;
    struct s_140faab60_32 *v4;
    uint64_t v5, v6, v7, v9;

    v1 = (void *)a1 + 3224;
    sub_140004b40(v1);
    if (a3 == 3 && (int32_t)a1->f0xc10_32 > 1) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return (uint64_t)v2;
    }
    v2 = (struct s_144e92640_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
    if (a2 == NULL || a2->f0x30_8 != 3) {
        sub_144d9dab0(v1);
        return (uint64_t)v2;
    }
    v3 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v3) != 0) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return (uint64_t)v2;
    }
    if ((uint8_t)sub_144ed25d0(v3) != 0) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return (uint64_t)v2;
    }
    v4 = (struct s_140faab60_32 *)sub_144fa1860(v3);
    if (v4 != NULL && (v4->f0xe44_8 & 2) != 0) {
        v2 = NULL;
        sub_144d9dab0(v1);
        return (uint64_t)v2;
    }
    v5 = sub_144f3aef0(v3);
    if (v5 != 0) {
        v6 = sub_1450e52e0(v5 + 16, 46);
        if ((uint32_t)v6 != 0) {
            v7 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 46);
            if ((uint32_t)v7 < *(uint32_u *)&g_14a94b9b0) {
                sub_144d9dab0(v1);
                return (uint64_t)v2;
            }
        }
    }
    v8 = a2->f0x9c_32;
    v9 = sub_144da10f0(v8);
    if (v9 == 0) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            v2 = (struct s_144e92640_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
            sub_144d9dab0(v1);
            return (uint64_t)v2;
        }
    } else {
        v2 = (struct s_144e92640_0 *)(v9 + 288);
        if ((uint32_t)sub_144e92640(v2, 207) != -1) {
            v2 = NULL;
            sub_144d9dab0(v1);
            return (uint64_t)v2;
        }
        if ((uint32_t)sub_144e92640(v2, 130) != -1) {
            v2 = NULL;
            sub_144d9dab0(v1);
            return (uint64_t)v2;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ead9e0)(*(uint32_u *)(a2->f0x20_64 + 612), 130)   != 0) {
            v2 = (struct s_144e92640_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
            sub_144d9dab0(v1);
            return (uint64_t)v2;
        }
        if ((uint32_t)sub_144e92640(v2, 403) != -1) {
            v2 = (struct s_144e92640_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
            sub_144d9dab0(v1);
            return (uint64_t)v2;
        }
    }
    if ((uint8_t)sub_144f8be40(v8, 0, 0) != 0) {
        v2 = NULL;
        v2 = (struct s_144e92640_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        sub_144d9dab0(v1);
        return (uint64_t)v2;
    }
    v2 = NULL;
    sub_144d9dab0(v1);
    return (uint64_t)v2;
}

void sub_140faacc0(struct s_140faacc0_0 *a1, struct s_140faacc0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_140faacc0_32 *v3;
    void *v6, *v7;
    uint8_t local_28[12];

    if (a2->f0xa8_32 == 0) {
        return;
    }
    a2->f0xac_8 = a2->f0xac_8 & 0xfe;
    sub_140faaab0(a1);
    sub_1451c86d0(a2, local_28);
    if (!(*(float_u *)&local_28[8] - a1->f0xc88_f32 > 2.0f)) {
        return;
    }
    v1 = a2->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(v7 + 48) == 3) {
            if ((uint8_t)sub_140fabcf0(v7) != 0) {
                a2->f0xac_8 = a2->f0xac_8 | 1;
            }
        }
    }
    return;
}

void sub_140faad90(struct s_140faad90_0 *a1, struct s_14117c1a0_0 *a2)
{
    uint32_t v1, v3, v5, v6, v10;
    uint64_t v2, v8;
    struct s_140faad90_32 *v4;
    void *v7;
    struct s_140faad90_33 *v9;

    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
        a1->f0x80_32 = v3;
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        v3 = 0x1ffff;
        a1->f0x80_32 = v3;
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
        v3 = 0x1ffff;
        a1->f0x80_32 = v3;
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v3 = 0x1ffff;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v3 = 0x1ffff;
        } else {
            v8 = sub_140faae50(a2, v7 + (uint32_t)v2 * v4->f0x8_32);
            if (v8 == 0) {
                v3 = 0x1ffff;
            } else {
                v9 = *(ptr_u *)&g_14a943c70;
                v10 = (uint32_t)((v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v3 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            }
        }
    }
    a1->f0x80_32 = v3;
    return;
}

uint64_t sub_140faae50(struct s_14117c1a0_0 *a1, struct s_140c29a80_1 *a2)
{
    struct s_140faae50_32 *v1;
    uint32_t v2;

    v1 = (struct s_140faae50_32 *)sub_14117c1a0(a1, a2);
    if (v1 == NULL) {
        sub_140004b40(&g_148766360);
        v2 = (uint32_t)sub_1435317d0(a1, a2);
        if (v2 > 15) {
            sub_144d9dab0(&g_148766360);
            return 0;
        }
        v1 = *(ptr_u *)((void *)a1 + ((uint64_t)v2 << 3) + 2584);
        sub_144d9dab0(&g_148766360);
        if (v1 == NULL) {
            return 0;
        }
    }
    v1->f0x114_32 = (uint32_t)sub_144fd53c0() + 3000;
    return (uint64_t)v1;
}

void sub_140faaed0(struct s_140faaed0_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint128_t v2, v6, v12, v13, v14, v15, v16;
    struct s_140faaed0_32 *v3;
    uint64_t v4, v5;
    uint32_t v7, v8, v9;
    void *v10, *v11;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x1c98_32;
    local_a0 = a3;
    if (v1 >= 1) {
        v2 = *(uint128_t *)a2;
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)((void *)a1 + v5 + 5336);
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v3->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
            v10 = (void *)v3->f0x0_64;
            if (v10 == NULL) goto continue_b10;
            v11 = v10 + v8 * v3->f0x8_32;
            if (sub_144dd7510(*(uint32_u *)(v11 + 156)) != 0) goto continue_b10;
            local_98 = *(uint128_t *)(v11 + 112);
            sub_144dc3790(&local_98, &local_88);
            v12 = v_fsub32x4(v2, local_88);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v6, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v15 = v6;
            }
            v6 = v15;
        continue_b10:
            v5 = v5 + 40;
            if (v4 == v5) {
                v16 = rsqrtps(v6);
                *(uint128_t *)local_a0 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v6);
                return;
            }
        }
    }
    v6 = 0;
    v16 = rsqrtps(v6);
    *(uint128_t *)local_a0 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v6);
    return;
}

int32_t sub_140fab050(struct s_140faab60_0 *a1, struct s_140fab050_1 *a2)
{
    void *v1;
    uint128_t v2, v4, v5, v6;
    uint64_t v3, v9, v15, v17;
    uint32_t v7, v8, v11, v12, v14;
    struct s_140fab050_32 *v10;
    struct s_140fab050_33 *v13;
    struct s_144ef62d0_0 *v16;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a2 + 64;
    if ((uint8_t)sub_140faaa00(a1, v1, a2->f0xa0_32) == 0) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)a2 + 144);
    if ((v_fcmp_ugt32x4(u128(0x4874240048742400, 0x4874240048742400), v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((v_fcmp_ugt32x4(v2, u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && a2->f0xa4_32 == 0) {
            v3 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(a2->f0x24_32, (uint32_t)v3) > 0x3a97) {
                return 0;
            }
            sub_1451c86d0(a2, &local_48);
            sub_144fa06a0(v1, &local_58);
            v4 = v_fsub32x4(local_58, local_48);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 0;
            }
        }
    }
    v7 = a2->f0x68_32;
    v8 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    v9 = (uint64_t)v7 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return v8;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return v8;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v7 >> 22) {
        return v8;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12 || v10->f0x0_64 == 0) {
        return v8;
    }
    v13 = (struct s_140fab050_33 *)sub_144f200a0(v7);
    if (v13 == NULL) {
        return v8;
    }
    v14 = v13->f0x9c_32;
    v15 = sub_144da10f0(v14);
    v16 = (struct s_144ef62d0_0 *)sub_144e59150(v14);
    if ((uint8_t)sub_144ef62d0(v16, 0) == 0) {
        return v8;
    }
    v17 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a2->f0x24_32, (uint32_t)v17) < 5000) {
        return v8;
    }
    if (v15 != 0) {
        if ((uint32_t)sub_144e92640(v15 + 848, 402) != -1) {
            return v8;
        }
    }
    return 0;
}

void sub_140fab220(struct s_140fab850_0 *a1, struct s_140fab220_1 *a2)
{
    uint32_t v1, v4, v5, v12, v34, v35;
    uint64_t v2, v7, v8, v9, v10, v11, v16, v25, v29, v31, v32, v33, v37;
    struct s_140fab220_32 *v3;
    void *v6, *v13, *v28;
    uint8_t v14, v19, v24, v27;
    uint128_t v15, v20, v21, v22, v30, v36;
    bool v17;
    float v18, v23;
    struct s_140fab220_33 *v26;

    v1 = a2->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (uint32_t)v2 * v3->f0x8_32;
    v8 = sub_144fd53c0();
    v9 = sub_140fab7f0(a2->f0x80_32);
    v10 = sub_144dc06d0((uint32_t)v9, (uint32_t)v8);
    if ((uint32_t)v10 <= *(uint32_u *)&g_14a943ddc) {
        v11 = sub_140fab850(a1);
        v12 = a2->f0xa8_32;
        v13 = v6 + v7;
        v14 = *(uint8_t *)(v13 + 48);
        v15 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)a2 + 16));
        v16 = v12 == 3;
        v17 = v12 != 2;
        v18 = *(float_u *)(v11 + (v16 << 2) + 8);
        v19 = v14 == 3;
        v20 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = *(float_u *)(v11 + ((uint64_t)(v12 == 2) << 2));
        if (v17 || v14 != 3) {
            if ((v17 & v19) == 0) {
                v24 = 0;
                goto L_b20;
            }
            v24 = 0;
        } else if ((uint8_t)sub_1403e2250(*(uint32_u *)(v13 + 156)) == 0) {
            v24 = 0;
        } else {
            v25 = sub_144fd53c0();
            a2->f0xb0_32 = (uint32_t)v25 + *(uint32_u *)(v11 + 40);
            v24 = 1;
        }
        v26 = (struct s_140fab220_33 *)sub_144dd7510(*(uint32_u *)(v13 + 156));
        if (v26 != NULL) {
            v27 = v26->f0xfa_8;
            if (v27 <= 6) {
                if (((uint32_t)98 >> ((uint32_t)v27 & 0x1f)) & 1) {
                    v28 = (void *)v26->f0x0_64;
                    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v28, 144))(v26, 1, v28, v16)   != 0) {
                        a2->f0xa8_32 = 2;
                        v29 = sub_144fd53c0();
                        a2->f0xb0_32 = (uint32_t)v29 + *(uint32_u *)(v11 + 36);
                    }
                }
            }
        }
    L_b20:
        v30 = (uint128_t)as_u32(v18 * v18);
        if ((v_fcmp_ugt32x4(v22, v_shuffle32x4(v30, v30, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (a2->f0xa8_32 == 2) {
                v31 = sub_144fd53c0();
                if ((uint8_t)sub_144db7780(a2->f0xb0_32, (uint32_t)v31) == 0) {
                    return;
                }
            }
            v32 = sub_144fd53c0();
            v33 = sub_140fabc90(a2->f0x80_32);
            v34 = (uint32_t)v33 + *(uint32_u *)(v11 + 44);
            if ((uint8_t)sub_144e3f230(v34, (uint32_t)v32) == 0) {
                return;
            }
            a2->f0xa8_32 = 3;
            return;
        }
        v35 = a2->f0xa8_32;
        v36 = (uint128_t)as_u32(v23 * v23);
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v22) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if (v35 != 2) {
                if ((uint8_t)sub_141d174b0(a1, a2) == 0) {
                    return;
                }
                a2->f0xa8_32 = 2;
            } else if (v24 != 0) {
                return;
            }
            v37 = sub_144fd53c0();
            a2->f0xb0_32 = (uint32_t)v37 + *(uint32_u *)(v11 + 36);
            return;
        }
        if (v35 == 2) {
            return;
        }
    } else if (a2->f0xa8_32 == 2) {
        return;
    }
    a2->f0xa8_32 = 0;
    return;
}

void sub_140fab4d0(struct s_140fab850_0 *a1, struct s_140fab4d0_1 *a2, uint128_t a3)
{
    uint32_t v1, v4, v5, v6, v13;
    uint64_t v2, v10, v26;
    struct s_140fab4d0_32 *v3;
    void *v7, *v8, *v14, *v16;
    uint8_t v9;
    struct s_140fab4d0_33 *v11;
    struct s_140fab4d0_34 *v12;
    struct s_144ef6ee0_0 *v15;
    uint128_t v17, v18, v19, v20, v21, v22, v24, v25, v27;
    float v23;
    uint128_t local_98;
    uint128_t local_88;

    sub_144fa06a0((void *)a2 + 64, &local_88);
    *(uint128_t *)a2 = local_88;
    v1 = a2->f0x80_32;
    v2 = sub_140fab7f0(v1);
    if (v1 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14a943c70;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v5 ^ v1) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = v7 + v4 * v3->f0x8_32;
                    if ((uint8_t)sub_144fd5390(*(uint32_u *)(v8 + 80)) == 0) {
                        v9 = 0;
                    } else if ((uint8_t)sub_140fabc60(v1) == 0) {
                        v9 = 0;
                    } else {
                        v10 = sub_144fd53c0();
                        if ((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06d0((uint32_t)v2, (uint32_t)v10) * 0.001f > as_f32((uint32_t)a3)) {
                            v9 = (uint32_t)sub_144dc06d0(a2->f0x20_32, (uint32_t)v10) > 5000;
                        } else {
                            v9 = 0;
                        }
                        v11 = (struct s_140fab4d0_33 *)sub_144f200a0(a2->f0x68_32);
                        if (v11 != NULL) {
                            v12 = (struct s_140fab4d0_34 *)sub_144dd7540(v11->f0x9c_32);
                            if (v12 != NULL) {
                                v13 = v9;
                                v9 = (v12->f0x10_8 & 0x20) == 0 ? v13 : (v12->f0x898_64 == 0 ? v13 : 1);
                            }
                            if (v9 == 0) {
                                v9 = sub_140fab880(v11) == 0 ? (uint32_t)v9 : 1;
                            }
                        }
                    }
                    if ((*(uint8_t *)(v8 + 92) & 1) != 0) {
                        if (a2->f0x28_32 != 0) {
                            if (!(a2->f0x2c_f32 > *(float_u *)&g_14a943cac)) {
                                a2->f0x2c_32 = 0;
                            } else {
                                sub_144ae1160(a2, 1);
                                a2->f0x2c_32 = 0;
                            }
                        } else {
                            v14 = (void *)sub_144f200a0(a2->f0x68_32);
                            if (v14 == NULL) {
                                a2->f0x2c_32 = 0;
                            } else if ((uint8_t)sub_140fabc60(a2->f0x80_32) == 0) {
                                a2->f0x2c_32 = 0;
                            } else {
                                v15 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
                                local_98 = 0;
                                if ((int32_t)sub_144ef66d0(v15, v14, 0x800000402, 0, __unset(stack_28), __unset(stack_30)) > 0) {
                                    sub_144ae1160(a2, 1);
                                    a2->f0x2c_32 = 0;
                                } else {
                                    a2->f0x2c_32 = 0;
                                }
                            }
                        }
                    } else {
                        a2->f0x2c_f32 = as_f32((uint32_t)a3) + a2->f0x2c_f32;
                    }
                    if (v9 != 0) {
                        *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)a2;
                        a2->f0x20_32 = v2;
                        return;
                    }
                }
            }
        }
    }
    v16 = (void *)a2 + 16;
    v17 = *(uint128_t *)v16;
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)a2, v17), u128(0xc1f00000c1f00000, 0xc1f00000c1f00000)), u128(0x41f0000041f00000, 0x41f0000041f00000));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21));
    if (!(v23 > 0.5f)) {
        a2->f0x20_32 = v2;
        return;
    }
    v24 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
    v25 = rcpps(v24);
    v26 = sub_140fab850(a1);
    v27 = (uint128_t)as_u32(f32_max_x86(*(float_u *)(v26 + 32), v23 * *(float_u *)(v26 + ((uint64_t)(a2->f0xa8_32 != 2) << 2) + 24)) * as_f32((uint32_t)a3));
    *(uint128_t *)v16 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v18), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v17);
    a2->f0x20_32 = v2;
    return;
}

int32_t sub_140fab7f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140fab7f0_32 *v2;
    void *v6;

    if (a1 == 0x1ffff) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v2 = *(ptr_u *)&g_14a943c70;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                return *(uint32_u *)(v6 + v3 * v2->f0x8_32 + 80);
            }
        }
    }
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v1;
}

void *sub_140fab850(struct s_140fab850_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    return (void *)((uint32_t)v1 < a1->f0xc6c_32 ? (uint64_t)a1 + 3128 : (uint64_t)&g_14a943b00);
}

void *sub_140fab880(struct s_140fab880_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_140fab880_32 *v3;
    struct s_140fab880_33 *v4;
    struct s_14044e9a0_1 *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144e58980(v1);
    if (v2 != NULL) {
        return v2;
    }
    v3 = (struct s_140fab880_32 *)sub_144da6540(v1);
    if (v3 != NULL) {
        v4 = (struct s_140fab880_33 *)v3->f0x1080_64;
        if (v4 != NULL) {
            return sub_140bc0170(v4->f0xf8_32);
        }
    }
    local_30 = 0;
    sub_145282ed0(a1, 0, 0, &local_30, 0);
    v5 = (struct s_14044e9a0_1 *)local_30;
    if (v5 != NULL) {
        local_28 = *(uint128_t *)((void *)a1 + 112);
        v2 = (uint8_t)sub_14044e9a0(&local_28, v5, 0.0) != 0 ? (void *)v5 : NULL;
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_140fab920(struct s_140fab920_0 *a1)
{
    uint32_t v1, v4, v5, v22, v23;
    uint64_t v2, v18, v21, v25, v26, v29, v30;
    struct s_140fab920_32 *v3;
    void *v6, *v7, *v8, *v17, *v24;
    struct s_140fab920_33 *v9;
    struct s_140fab920_36 *v10;
    uint8_t v11, v19, v27, v28;
    struct s_140fab920_37 *v12;
    struct s_1406b8d70_0 *v13;
    uint128_t v14;
    struct s_140fab920_34 *v15;
    struct s_144f3ea40_0 *v16;
    struct s_140fab920_35 *v20;

    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(v7 + 48) == 3) {
                            if ((uint8_t)sub_140fabc60(a1->f0x80_32) != 0) {
                                v8 = v7 + 156;
                                v9 = (struct s_140fab920_33 *)sub_145097580(*(uint32_u *)v8, 0);
                                if (v9 != NULL) {
                                    v10 = (struct s_140fab920_36 *)v9->f0x28_64;
                                    if (v10 == NULL) {
                                        v11 = 0;
                                    } else {
                                        v12 = (struct s_140fab920_37 *)v10->f0x28_64;
                                        if (v12->f0x20_32 == 0xf4c67a9e) {
                                            v11 = 0;
                                        } else if ((uint8_t)sub_1450e1330(v10, 45) != 0) {
                                            v11 = 0;
                                        } else if (*(int8_t *)(v12->f0x10_64 + 849) < 0) {
                                            v11 = 0;
                                        } else {
                                            v13 = (struct s_1406b8d70_0 *)((void * (*)(FD_ANYARGS))sub_144fab120)(*(uint32_u *)v8, 45);
                                            if (v13 == NULL) {
                                                v11 = 1;
                                            } else {
                                                ((void (*)(FD_ANYARGS))sub_1418048c0)(((void * (*)(FD_ANYARGS))sub_1406b8d70)(v13, 45), v7, 0,   &v14);
                                                if (!(a1->f0x90_f32 > as_f32((uint32_t)v14) * as_f32((uint32_t)v14))) {
                                                    v11 = 1;
                                                } else {
                                                    v11 = 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v11 = 0;
                                }
                                v15 = (struct s_140fab920_34 *)sub_144da10f0(*(uint32_u *)v8);
                                if (v15 != NULL) {
                                    v16 = (struct s_144f3ea40_0 *)v15->f0x650_64;
                                    if (sub_14061ae20(v16) == 0) {
                                        if (sub_1407f0910(v16) == 0) {
                                            if (sub_1452dd690(v16) == 0) {
                                                v17 = (void *)v15 + 848;
                                                if ((uint32_t)sub_144e92640(v17, 403) == -1) {
                                                    if ((uint8_t)sub_1450a0e20(v7, 0) != 0) goto L_b18;
                                                    if ((uint32_t)sub_144e92640(v17, 408) != -1) goto L_b18;
                                                    goto L_b41;
                                                }
                                            }
                                        }
                                    }
                                    a1->f0xa4_32 = (uint32_t)v11 + 3;
                                    goto L_b27;
                                }
                                if ((uint8_t)sub_1450a0e20(v7, 0) == 0) {
                                L_b41:
                                    sub_1400825f0(v7);
                                    if ((uint8_t)sub_144e238f0(*(uint32_u *)v8) == 0) {
                                        if (a1->f0xa4_32 != 0) goto L_b7;
                                        a1->f0xa4_32 = 1;
                                        goto L_b7;
                                    }
                                }
                            L_b18:
                                v18 = sub_144edb790(*(uint32_u *)v8);
                                if (v18 == 0) {
                                    v19 = 0;
                                } else {
                                    v20 = (struct s_140fab920_35 *)sub_145451d80(v18);
                                    if (v20 != NULL) {
                                        v19 = (v20->f0x3d_8 & 4) >> 2;
                                    } else {
                                        v19 = 0;
                                    }
                                }
                                v21 = sub_144f3aef0(*(uint32_u *)v8);
                                if (v21 == 0) {
                                    v22 = 0;
                                    v23 = 0;
                                } else {
                                    v24 = (void *)(v21 + 16);
                                    v23 = (uint32_t)sub_1450e52e0(v24, 45);
                                    v22 = (uint32_t)sub_1450e52e0(v24, 93);
                                }
                                if (v19 != 0) {
                                    a1->f0xa4_32 = 2;
                                } else {
                                    v25 = sub_144dc06c0(v22);
                                    v26 = sub_144dc06c0(v23);
                                    v27 = v22 != 0;
                                    v28 = (uint32_t)v25 < 5001;
                                    if (((v23 != 0) & ((uint32_t)v26 < 0x2711)) == 0) {
                                        if ((v27 & v28) == 0) {
                                            a1->f0xa4_32 = 2;
                                            goto L_b27;
                                        }
                                    }
                                    if (v11 == 0) {
                                        a1->f0xa4_32 = 3;
                                    } else {
                                        a1->f0xa4_32 = 4;
                                    }
                                }
                            L_b27:
                                a1->f0x24_32 = (uint32_t)sub_144fd53c0();
                            }
                        }
                    }
                }
            }
        }
    }
L_b7:
    if (a1->f0xa0_32 != 2) {
        v29 = sub_144fd53c0();
        v30 = sub_140fab7f0(a1->f0x80_32);
        if ((uint32_t)sub_144dc06d0((uint32_t)v30, (uint32_t)v29) >= 0x2710) {
            a1->f0xa4_32 = 0;
        }
    }
    return;
}

int8_t sub_140fabc60(uint32_t a1)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_144fd53c0();
    v2 = sub_140fabc90(a1);
    v3 = (uint32_t)sub_144dc06d0((uint32_t)v2, (uint32_t)v1) < 2000;
    return v3;
}

int32_t sub_140fabc90(uint32_t a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140fabc90_32 *v2;
    void *v6;

    if (a1 == 0x1ffff) {
        v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
        return v1;
    }
    v2 = *(ptr_u *)&g_14a943c70;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((a1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                return *(uint32_u *)(v6 + v3 * v2->f0x8_32 + 84);
            }
        }
    }
    v1 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v1;
}

int32_t sub_140fabcf0(struct s_140fabcf0_0 *a1)
{
    struct s_140fabcf0_33 *v1;
    uint32_t v2, v4, v7, v9, v10;
    struct s_140fabcf0_34 *v3;
    void *v5, *v6;
    uint64_t v8, v11;
    struct s_140fabcf0_37 *v12;
    uint128_t local_248;
    uint8_t local_238[32];
    uint8_t local_218[72];

    v1 = (struct s_140fabcf0_33 *)sub_145238d70(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x64_32;
    if (v2 == -1) {
        return 0;
    }
    if (v1->f0x68_32 == 0xffff) {
        return 0;
    }
    v3 = (struct s_140fabcf0_34 *)sub_144f0eb80(v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v1->f0x68_32;
    if (v4 >= v3->f0xc4_32) {
        return 0;
    }
    v5 = *(ptr_u *)(*(uint64_u *)(v3->f0x98_64 + 16) + ((v4 / 372) << 4));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5 + (uint64_t)(v4 % 372) * 44;
    v7 = *(uint32_u *)(v6 + 24);
    if ((v7 >> 12) & 1) {
        local_248 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_248, local_218);
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_218[16] = 0;
        *(uint8_t *)&local_218[24] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)&g_14ab77448;
        *(uint32_u *)&local_218[56] = 109;
        *(uint128_u *)&local_218[40] = 0;
        *(uint128_u *)&local_218[28] = 0;
        *(uint32_u *)&local_218[44] = 0x400000;
        *(uint32_u *)&local_218[60] = 2;
        *(uint64_u *)&local_218[64] = v8;
        v9 = sub_1452afc90(local_238) != 0;
        return v9;
    }
    v10 = *(uint32_u *)(v6 + 8);
    if (((v7 & 0x42010000) | (v10 & 8)) != 0) {
        return 0;
    }
    if (((v7 & 0x2000) | (*(uint32_u *)(v6 + 36) & 0x20000)) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(v6 + 42) & 6) != 0 || (*(uint8_t *)(v6 + 35) & 0x28) != 0) {
        return 0;
    }
    if ((int8_t)v10 >= 0) {
        v11 = sub_1403fbfb0(a1, 0);
        return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    v12 = (struct s_140fabcf0_37 *)sub_144dd1230(a1->f0x9c_32);
    if (v12 != NULL && (v12->f0x10_8 & 1) != 0) {
        if (v12->f0x14_32 == 1) {
            return 0;
        }
    }
    v11 = sub_1403fbfb0(a1, 0);
    return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
}

void sub_140fabec0(struct s_140fabec0_0 *a1, int32_t a2)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;
    v256_t v6, v7;

    *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)a2 * 192 + 144) = 0x1ffff;
    v1 = (void *)a1 + (int64_t)a2 * 192;
    v2 = v1 + 80;
    v3 = (int64_t)(int32_t)a1->f0xc10_32 - 1;
    a1->f0xc10_32 = v3;
    v4 = (void *)a1 + v3 * 192;
    v5 = v4 + 80;
    v6 = *(v256_u *)(v4 + 16);
    *(v256_u *)(v1 + 32) = *(v256_u *)(v4 + 32);
    *(v256_u *)(v1 + 16) = v6;
    if ((uint8_t)sub_1451ab600(v5, v2, 1.1920929e-7f) == 0) {
        *(uint64_u *)(v1 + 93) = *(uint64_u *)(v4 + 93);
        *(uint128_t *)v2 = *(uint128_t *)v5;
        sub_1453c60b0(v1 + 104, v4 + 104);
        *(uint64_u *)(v1 + 128) = *(uint64_u *)(v4 + 128);
    }
    v7 = *(v256_u *)(v4 + 144);
    *(v256_u *)(v1 + 156) = *(v256_u *)(v4 + 156);
    *(v256_u *)(v1 + 144) = v7;
    *(uint64_u *)(v1 + 188) = *(uint64_u *)(v4 + 188);
    return;
}
