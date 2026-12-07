#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdab0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/system/system_140320330.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/audio/audio_141613890.h"
#include "americas/src/sub_story/game/renderer/renderer_14175b290.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/script/script_1425967d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"
#include "americas/src/sub_story/game/system/system_144c6c270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451620e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cba60.h"
#include "americas/src/sub_story/game/peds/peds_145b72450.h"

int32_t class_146704bb0::vf15(struct s_14023cbc0_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14184eec0_32 *v1;
    struct s_14184eec0_34 *v2;
    uint64_t v3, v5, v11, v14, v16;
    uint32_t v4, v7, v8, v9, v19;
    struct s_14184eec0_35 *v6;
    void *v10, *v12;
    float v13;
    bool v15;
    uint8_t v17, v18;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[32];

    if ((this->f0xc8_8 & 8) != 0) {
        sub_14184f100(a2, this);
        a4 = __clobbered_r9;
    }
    v1 = (struct s_14184eec0_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL || *(uint8_t *)(v1->f0x58_64 + 69) == 0), 1)) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_38);
        v2 = (struct s_14184eec0_34 *)local_38;
        if (v2 == NULL) {
            return 5;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 18))(v2)   == 0) {
            return 5;
        }
        v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
        if ((uint32_t)v3 != 0) {
            return v3;
        }
        v4 = v2->f0x110_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return 5;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            return 5;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22) {
            return 5;
        }
        v9 = v6->f0x30_32;
        if ((v7 & v9) != v9) {
            return 5;
        }
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) {
            return 5;
        }
        v11 = (uint32_t)v5 * v6->f0x8_32;
        v12 = ((char *)(v10)) + v11;
        if (__builtin_expect(!!(this->f0xd4_8 == 1), 0)) {
            v13 = this->f0xd8_f32;
            v14 = (v11 & 0xffffffffffffff00) | 1;
            v15 = f32_unordered(v13, 0.0f);
            if (f32_lessgreater(v13, 0.0f) || v15) {
                v14 = sub_1451620e0(*(uint32_u *)(((char *)(v12)) + 156));
                v16 = __clobbered_r9;
            } else {
                v16 = v8;
            }
            this->f0xd6_8 = v14;
        } else {
            v16 = v8;
        }
        v17 = this->f0xc8_8;
        if ((v17 & 4) == 0) {
            *(ptr_u *)local_30 = &local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_144c6d3f0;
            local_40 = (uint64_t)this;
            *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_140242550(local_30);
            return 2;
        }
        if (__builtin_expect(!!((v17 & 8) != 0), 0)) {
            v3 = sub_14184fe50(this);
            return v3;
        }
        this->sub_1457cb610(__noarg, __noarg, v16);
        if (this->f0xd5_8 == 0) {
            v18 = this->f0xd6_8;
            if (__builtin_expect(!!(((~this->f0xd4_8 | v18) & 1) != 0 && (v18 & 1) == 0), 0)) {
                return 5;
            }
        }
        v19 = this->f0xd0_32;
        if (v19 == -1) {
            return 5;
        }
        v3 = (uint32_t)((uint8_t)sub_1418502d0(((struct s_14003d350_38 *)(v12)), v19) ^ 1) << 1;
        return v3;
    }
    if ((this->f0xc8_8 & 8) != 0) {
        return sub_14184fe50(this);
    }
    if (this->f0xd4_8 == 0) {
        if (this->f0xd5_8 != 1) {
            return 5;
        }
    }
    this->sub_1457cb610(__noarg, __noarg, a4);
    return 0;
}

void sub_14184f100(struct s_14184f100_0 *a1, struct class_146704bb0 *a2)
{
    uint64_t v1, v3, v5, v6, v10, v16, v18, v19, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v38, v39, v42, v45, v46, v47, v52, v53, v54, v55, v58, v59, v60;
    int32_t v2;
    void *v4, *v11, *v20;
    uint32_t v7, v8, v9, v12, v13, v14, v15, v17, v21, v25, v40, v43, v48, v56, v61;
    uint16_t v26, v41;
    float v37, v50;
    uint8_t v44, v49, v57;
    bool v51;
    uint8_t local_170[8];
    uint32_t local_164;
    uint8_t local_160[17];
    uint8_t local_148[120];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a2))->sub_14184f7c0();
    v2 = (uint32_t)sub_14184f750((uint32_t)v1);
    if (__builtin_expect(!!(v2 == -1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0))); return;
    }
    v3 = (int64_t)v2 * 392;
    v4 = ((char *)((void *)&g_14ab42198)) + v3;
    v5 = v3 + (uint64_t)g_14ab421d4;
    if (__builtin_expect(!!(*(uint8_t *)v5 == 0), 1)) {
        if ((uint8_t)sub_14184fc00(((struct s_14184fc00_0 *)(v4)), a1) != 0) {
            v6 = v3 + (uint64_t)g_14ab421b0;
            v7 = *(uint32_u *)v6;
            if (__builtin_expect(!!((uint32_t)sub_141850110(v7) != -1), 0)) {
                v8 = v7;
            } else {
                if ((uint8_t)sub_1455347f0(*(uint32_u *)(g_14ab421c4 + v3), 1) == 0) goto L_b9;
                v8 = *(uint32_u *)v6;
            }
            v9 = (uint32_t)sub_141850110(v8);
            if (__builtin_expect(!!(v9 == -1), 0)) {
                v10 = v3 + (uint64_t)g_14ab421c4;
                v11 = ((char *)((void *)g_14ab421d8)) + v3;
                sub_141850290(*(uint32_u *)v10, v11);
                v12 = *(uint32_u *)v10;
                v13 = (uint32_t)sub_14020b510(v12);
                *(uint32_u *)(g_14ab422e8 + v3) = v13;
                v14 = (uint32_t)sub_14020b550(v12);
                *(uint32_u *)(g_14ab422ec + v3) = v14;
                memcpy(local_148, v11, 264);
                v15 = *(uint32_u *)v6;
                v16 = *(uint64_u *)(g_14ab422f8 + v3);
                *(uint32_u *)local_170 = v15;
                sub_1457cb730(((struct s_1400155c0_1 *)(local_160)), local_170);
                v17 = *(uint32_u *)&local_160[12];
                if (*(uint8_t *)&local_160[16] == 0) {
                    v18 = v17 >> 4;
                    v19 = v17 & 0xf;
                    v20 = *(ptr_u *)local_160;
                } else {
                    v20 = *(ptr_u *)local_160;
                    v21 = v17 & 0xf;
                    v18 = v17 >> 4;
                    *(uint32_u *)(((char *)(v20)) + v18 * 4624 + v21 * 288 + 16) = v15;
                    v19 = v21;
                }
                v22 = ((uint32_t)(v19 * 9) << 5) + (v18 * 4624 + (uint64_t)v20);
                memcpy(((void *)(v22 + 24)), local_148, 264);
                *(uint32_u *)(v22 + 288) = v13;
                *(uint32_u *)(v22 + 292) = v14;
                *(uint64_u *)(v22 + 296) = v16;
            } else {
                v23 = (v9 & 0xf) * 288 + ((uint64_t)(v9 >> 4) * 4624 + *(uint64_u *)&g_14ab41fa8);
                memcpy(g_14ab421d8 + v3, ((void *)(v23 + 24)), 264);
                *(uint64_u *)(g_14ab422e8 + v3) = *(uint64_u *)(v23 + 288);
                *(uint64_u *)(g_14ab422f8 + v3) = *(uint64_u *)(v23 + 296);
            }
            v24 = v3 + (uint64_t)g_14ab421c4;
            v25 = *(uint32_u *)v24;
            if (v25 != 0) {
                sub_14175b290(v25);
                *(uint32_u *)v24 = 0;
            }
            v26 = a1->f0x78_32 == 1 ? (uint32_t)43 : 18;
            v27 = (uint32_t)((struct class_146704bb0 *)(a2))->sub_14184f7c0();
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            sub_145373ee0(local_148, ((void *)("%u_%i")), v27, 1);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_148,   &v28);
            *(uint32_u *)(g_14ab422e0 + v3) = v28;
            v29 = v3 + (uint64_t)g_14ab42228;
            v30 = v3 + (uint64_t)g_14ab42238;
            v31 = v3 + (uint64_t)g_14ab421e0;
            v32 = v3 + (uint64_t)g_14ab421d8;
            v33 = v3 + (uint64_t)g_14ab421dc;
            v34 = v3 + (uint64_t)g_14ab421e8;
            v35 = v3 + (uint64_t)g_14ab421e4;
            v36 = v3 + (uint64_t)g_14ab422f8;
            sub_1457cb570((uint32_t)v28, *(uint64_u *)v36, *(uint32_u *)v35, *(uint32_u *)v34, *(uint32_u *)v33, *(uint32_u *)v31, *(uint32_u *)(g_14ab422e8 + v3), *(uint32_u *)(g_14ab422ec + v3), *(uint32_u *)v32, *(uint32_u *)v30 == 1, *(uint32_u *)v29 == 1, v26);
            *(uint8_t *)v5 = 1;
            v37 = *(float_u *)(g_14ab421c0 + v3);
            if (v37 != -1.0f) {
                sub_145373ee0(local_148, ((void *)("%u_%i")), v27, 2);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_148,   &v38);
                *(uint32_u *)(g_14ab422e4 + v3) = v38;
                sub_1457cb570((uint32_t)v38, *(uint64_u *)v36, *(uint32_u *)v35, *(uint32_u *)v34, *(uint32_u *)v33, *(uint32_u *)v31, 0, 0, *(uint32_u *)v32, *(uint32_u *)v30 == 1, *(uint32_u *)v29 == 1, v26);
                *(uint8_t *)v5 = 2;
            }
        }
    L_b9:
        if (*(uint8_t *)v5 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0))); return;
        }
    }
    v39 = v3 + (uint64_t)g_14ab422e0;
    v40 = *(uint32_u *)v39;
    v41 = a1->f0x78_32 == 1 ? (uint32_t)43 : 18;
    *(uint64_u *)local_160 = 0;
    *(uint64_u *)local_170 = 0;
    if ((uint8_t)sub_14184f740(v40) != 0) {
        v42 = v3 + (uint64_t)g_14ab421b4;
        if (*(uint32_u *)v42 == 0) {
            sub_1457cb4e0(*(uint32_u *)v39, ((uint64_t)(local_160)), local_170);
            v43 = *(uint32_u *)(g_14ab421b0 + v3);
            v44 = *(uint8_t *)(g_14ab422f1 + v3);
            *(uint64_u *)&local_148[80] = 0;
            v45 = *(uint64_u *)local_170;
            *(uint128_u *)&local_148[64] = 0;
            *(uint128_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[40] = 0;
            *(uint32_u *)local_148 = v43;
            *(uint16_u *)&local_148[4] = v41;
            *(uint8_t *)&local_148[6] = 1;
            *(uint128_u *)&local_148[8] = 0;
            *(uint32_u *)&local_148[23] = 0;
            *(uint8_t *)&local_148[27] = v44;
            v46 = *(uint64_u *)local_160;
            v47 = *(uint64_u *)(g_14ab422f8 + v3);
            *(uint8_t *)&local_148[48] = 0;
            *(uint8_t *)&local_148[44] = 1;
            *(uint64_u *)&local_148[56] = v45;
            *(uint64_u *)&local_148[88] = v47;
            *(uint64_u *)&local_148[112] = 0;
            *(uint128_u *)&local_148[96] = 0;
            *(uint64_u *)&local_148[32] = v46;
            *(uint32_u *)&local_148[40] = 0x1010101;
            sub_1418501e0(&local_164, ((struct s_1418501e0_1 *)(local_148)));
            v48 = local_164;
            *(uint32_u *)v42 = v48;
            *(uint32_u *)(g_14ab42304 + v3) = *(uint32_u *)v39;
            if (v48 != 0) {
                sub_14184fe30(v48, 1);
                sub_14184ff80(*(uint32_u *)v42, *(uint32_u *)(g_14ab421bc + v3));
            }
        }
    }
    v49 = *(uint8_t *)v5;
    if (v49 == 1) {
        v50 = *(float_u *)(g_14ab421c0 + v3);
        v51 = f32_unordered(v50, -1.0f);
        if (f32_lessgreater(v50, -1.0f) || v51) {
            v52 = (uint32_t)((struct class_146704bb0 *)(a2))->sub_14184f7c0();
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            sub_145373ee0(local_148, ((void *)("%u_%i")), v52, 2);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_148,   &v53);
            *(uint32_u *)(g_14ab422e4 + v3) = v53;
            sub_1457cb570((uint32_t)v53, *(uint64_u *)(g_14ab422f8 + v3), *(uint32_u *)(g_14ab421e4 + v3), *(uint32_u *)(g_14ab421e8 + v3), *(uint32_u *)(g_14ab421dc + v3), *(uint32_u *)(g_14ab421e0 + v3), 0, 0, *(uint32_u *)(g_14ab421d8 + v3), *(uint32_u *)(g_14ab42238 + v3) == 1, *(uint32_u *)(g_14ab42228 + v3) == 1, v41);
            *(uint8_t *)v5 = 2;
            goto L_b28;
        }
    }
    if (v49 != 2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0))); return;
    }
L_b28:
    v54 = v3 + (uint64_t)g_14ab422e4;
    if ((uint8_t)sub_14184f740(*(uint32_u *)v54) != 0) {
        v55 = v3 + (uint64_t)g_14ab421b8;
        if (*(uint32_u *)v55 == 0) {
            sub_1457cb4e0(*(uint32_u *)v54, ((uint64_t)(local_160)), local_170);
            v56 = *(uint32_u *)(g_14ab421b0 + v3);
            v57 = *(uint8_t *)(g_14ab422f1 + v3);
            *(uint64_u *)&local_148[80] = 0;
            v58 = *(uint64_u *)local_170;
            *(uint128_u *)&local_148[64] = 0;
            *(uint128_u *)&local_148[24] = 0;
            *(uint64_u *)&local_148[40] = 0;
            *(uint32_u *)local_148 = v56;
            *(uint16_u *)&local_148[4] = v41;
            *(uint8_t *)&local_148[6] = 1;
            *(uint128_u *)&local_148[8] = 0;
            *(uint32_u *)&local_148[23] = 0;
            *(uint8_t *)&local_148[27] = v57;
            v59 = *(uint64_u *)local_160;
            v60 = *(uint64_u *)(g_14ab422f8 + v3);
            *(uint8_t *)&local_148[48] = 0;
            *(uint8_t *)&local_148[44] = 1;
            *(uint64_u *)&local_148[56] = v58;
            *(uint64_u *)&local_148[88] = v60;
            *(uint64_u *)&local_148[112] = 0;
            *(uint128_u *)&local_148[96] = 0;
            *(uint64_u *)&local_148[32] = v59;
            *(uint32_u *)&local_148[40] = 0x1010101;
            sub_1418501e0(&local_164, ((struct s_1418501e0_1 *)(local_148)));
            v61 = local_164;
            *(uint32_u *)v55 = v61;
            if (v61 != 0) {
                sub_14184fe30(v61, 1);
                sub_14184ff80(*(uint32_u *)v55, *(uint32_u *)(g_14ab421c0 + v3));
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0))); return;
}

int32_t sub_14184f740(uint32_t a1)
{
    return sub_14184f840(a1);
}

int32_t sub_14184f750(uint32_t a1)
{
    uint32_t v1;

    if (*(uint32_u *)&g_146dd5b90 == a1) {
        return 0;
    }
    if (*(uint32_u *)&g_146dd5b94 == a1) {
        return 1;
    }
    if (*(uint32_u *)&g_146dd5b98 == a1) {
        return 2;
    }
    if (*(uint32_u *)&g_146dd5b9c == a1) {
        return 3;
    }
    if (*(uint32_u *)&g_146dd5ba0 == a1) {
        v1 = 4;
    } else if (*(uint32_u *)&g_146dd5ba4 == a1) {
        v1 = 5;
    } else if (*(uint32_u *)&g_146dd5ba8 == a1) {
        v1 = 6;
    } else {
        v1 = ((uint64_t)(*(uint32_u *)&g_146dd5bac == a1) << 3) - 1;
    }
    return v1;
}

int32_t class_146704bb0::sub_14184f7c0()
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4;
    uint64_t local_20;

    v1 = this->f0xc4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = this->f0xc0_32;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
        v3 = (((uint64_t)*(uint32_u *)(local_20 + 92) + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
        v5 = ((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69;
        this->f0xc4_32 = v5;
        v6 = v5;
    } else {
        v6 = v1;
    }
    return v6;
}

int32_t sub_14184f840(uint32_t a1)
{
    int32_t v1, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v20, v29;
    uint64_t v2, v18, v19, v21, v22, v24, v27, v28;
    void *v3, *v11, *v14, *v23, *v26;
    uint128_t v8, v12;
    uint16_t v25;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149165a30)));
    v1 = *(uint32_u *)&g_149165aa0;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
        return v2;
    }
    v3 = *(ptr_u *)&g_149165aa8;
    v4 = v1 - 1;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != a1) goto continue_14184f9d8;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)v3 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v16 & 0xf) * 24;
                v19 = v17 != -1 ? v18 + 16 : 0;
                if (v17 == -1) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                    return v2;
                }
                sub_14184fa20(((struct s_1400155c0_1 *)(local_38)), &local_3c);
                v20 = *(uint32_u *)&local_38[12];
                v21 = v20 & 0xf;
                v22 = v20 >> 4;
                if (*(uint8_t *)&local_38[16] != 0) {
                    v23 = *(ptr_u *)local_38;
                    v24 = v22 * 208 + (uint64_t)v23 + v21 * 12;
                    *(uint32_u *)(v24 + 16) = a1;
                    *(uint64_u *)(v24 + 20) = 0xfffffff;
                } else {
                    v23 = *(ptr_u *)local_38;
                }
                if ((uint8_t)sub_1455347e0(((char *)(v23)) + v22 * 208 + v21 * 12 + 20) == 0) {
                    v2 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                    return v2;
                }
                v25 = *(uint16_u *)(v18 + 32);
                if (v25 == 0) {
                    v2 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                    return v2;
                }
                v26 = *(ptr_u *)(v19 + 8);
                v27 = (uint64_t)((uint32_t)v25 << 4) * 3;
                v2 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
                v28 = 0;
                do {
                    if (__builtin_expect(!!(((uint8_t)v2 & 1) != 0), 0)) {
                        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(((char *)(v26)) + v28 + 20) & 0xfe) == 2);
                    } else {
                        v2 = 0;
                    }
                    v28 = v28 + 48;
                } while (v27 != v28);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                return v2;
            continue_14184f9d8:
                v29 = (v15 - 1) & v15;
                v15 = v29;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
    return v2;
}

void sub_14184fa20(struct s_14184fa20_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30;
    void *v8, *v11, *v14;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149165a50;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149165a58;
            v10 = (v7 >> 7) & v4;
            v9 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 12) != v3) goto continue_14184fb34;
                        v18 = v16 | (v10 << 4);
                        v17 = v1 << 4;
                        if (__builtin_expect(!!(v18 == v17), 1)) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v20 >> 4) * 208 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b10;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b10:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_14184fb34:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v24 = *(uint32_u *)&g_149165a54;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v25) = v9;
                *(uint32_u *)&g_149165a54 = v24 + 1;
                v27 = (v10 << 4) | v25;
                if (__builtin_expect(!!(v27 == v26), 1)) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b21;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v24;
        }
        sub_1457cba60(v2 << 1);
    }
    return;
}

int32_t sub_14184fc00(struct s_14184fc00_0 *a1, struct s_14184fc00_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v18, v22, v23;
    void *v7, *v11, *v14, *v19;
    uint128_t v8, v12;
    uint64_t v17, v20, v24;
    uint16_t v21;
    uint32_t local_b4;
    uint8_t local_b0[120];

    if (__builtin_expect(!!(a1->f0x15a_8 == 0), 0)) {
        *(uint32_u *)local_b0 = a1->f0x0_32;
        *(uint32_u *)&local_b0[8] = 0;
        *(uint64_u *)&local_b0[16] = 0;
        *(uint64_u *)&local_b0[32] = 0;
        *(uint64_u *)&local_b0[38] = 0;
        *(uint32_u *)&local_b0[48] = 2;
        *(uint128_u *)&local_b0[52] = 0;
        sub_145b72450(((struct s_14000b810_32 *)(local_b0)));
        a1->f0x15a_8 = 1;
    }
    v1 = *(uint32_u *)&g_14ab41fa0;
    if (v1 != 0) {
        v2 = a1->f0x18_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v7 = *(ptr_u *)&g_14ab41fa8;
        v6 = (v5 >> 16) ^ v5;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 4624;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + v16 * 288) == v2) {
                        if ((v16 | (v10 << 4)) == -1) {
                            v17 = v3;
                            goto break_b2;
                        }
                        v17 = v3;
                        return (v17 & 0xffffffffffffff00) | 1;
                    }
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v17 = v3;
                break;
            }
            v9 = v10 + 1;
        }
    } else {
        v17 = v1;
    }
break_b2:
    if (__builtin_expect(!!(a1->f0x2c_32 != 0), 0)) {
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v19 = ((char *)((void *)a1)) + 372;
    v20 = sub_1455347e0(v19);
    if (__builtin_expect(!!((uint8_t)v20 == 0), 1)) {
        return (v20 & 0xffffffffffffff00) | (uint8_t)(a1->f0x2c_32 != 0);
    }
    v21 = a2->f0x78_32 == 1 ? (uint32_t)43 : 18;
    *(uint8_t *)&local_b0[6] = 0;
    *(uint128_u *)&local_b0[64] = 0;
    *(uint64_u *)&local_b0[80] = 0;
    *(v256_u *)&local_b0[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b0[40] = 0;
    *(uint32_u *)local_b0 = a1->f0x18_32;
    *(uint16_u *)&local_b0[4] = v21;
    *(uint8_t *)&local_b0[45] = 1;
    *(uint8_t *)&local_b0[48] = 0;
    *(uint32_u *)&local_b0[40] = 0x1010101;
    *(uint64_u *)&local_b0[56] = sub_140f83c30(v19);
    *(uint64_u *)&local_b0[88] = a1->f0x160_64;
    *(uint64_u *)&local_b0[112] = 0;
    *(uint128_u *)&local_b0[96] = 0;
    sub_1418501e0(&local_b4, ((struct s_1418501e0_1 *)(local_b0)));
    v22 = local_b4;
    a1->f0x2c_32 = v22;
    v23 = ((uint64_t)local_b0 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
    if (__builtin_expect(!!(v22 == 0), 0)) {
        v24 = 344;
    } else {
        sub_1457cb4f0(v22, ((struct s_140001550_33 *)(v19)), a1->f0x160_64);
        v24 = 360;
    }
    *(uint8_t *)(((char *)((void *)a1)) + v24) = 1;
    return v23;
}

void sub_14184fe30(uint32_t a1, uint8_t a2)
{
    struct s_14184fe30_32 *v1;

    v1 = (struct s_14184fe30_32 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v1->f0x510_8 = a2;
    }
    return;
}

int32_t sub_14184fe50(struct class_146704bb0 *a1)
{
    uint64_t v1, v4;
    int32_t v2;
    uint32_t v3;
    float v5, v6;
    bool v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v2 = (uint32_t)sub_14184f750((uint32_t)v1);
    if (v2 == -1) {
        v3 = 5;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return v3;
    }
    v4 = (int64_t)v2 * 392;
    if (__builtin_expect(!!(*(uint8_t *)(g_14ab422f0 + v4) != 0), 0)) {
        v3 = 5;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return v3;
    }
    if (__builtin_expect(!!(*(uint8_t *)(g_14ab421d4 + v4) == 0), 0)) {
        v3 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return v3;
    }
    v5 = *(float_u *)(g_14ab421bc + v4);
    if (v5 != -1.0f && *(uint32_u *)(g_14ab421b4 + v4) == 0) {
        v3 = 2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return v3;
    }
    v6 = *(float_u *)(g_14ab421c0 + v4);
    v7 = f32_unordered(v6, -1.0f);
    if (__builtin_expect(!!((f32_lessgreater(v6, -1.0f) || v7) && *(uint32_u *)(g_14ab421b8 + v4) == 0), 1)) {
        v3 = 2;
    } else if ((uint8_t)sub_14184ff20(*(uint32_u *)(g_14ab42304 + v4)) == 0) {
        v3 = (uint32_t)((uint8_t)sub_14184ff20(*(uint32_u *)(g_14ab42308 + v4)) ^ 1) << 1;
    } else {
        v3 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return v3;
}

int32_t sub_14184ff20(uint32_t a1)
{
    struct s_14184ff20_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14184ff20_32 *)sub_1406c0e90(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x76_8 & 2) == 0) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((v1->f0x75_8 & 0xc) != 0), 0)) {
            v3 = 0;
        } else {
            v3 = v1->f0x48_64;
        }
        if (__builtin_expect(!!(v3 == 0 && (int8_t)v1->f0x77_8 < 0), 0)) {
            v3 = sub_1401cdab0(v1->f0x78_8);
        }
        v2 = v3 != 0;
    }
    return v2;
}

struct s_14184ffc0_0 *sub_14184ff80(uint32_t a1, uint128_t a2)
{
    struct s_14184ffc0_0 *v1;

    v1 = (struct s_14184ffc0_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140320330_0 *)(sub_14184ffc0(v1, a2)));
}

uint64_t sub_14184ffc0(struct s_14184ffc0_0 *a1, uint128_t a2)
{
    struct s_14184ffc0_32 *v1, *v2, *v6;
    bool v3;
    uint8_t v4, v5;
    uint32_t v7;

    v1 = (struct s_14184ffc0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_14184ffc0_32 *)a1->f0x8_64;
        v3 = v1->f0x1c4_8 == 9;
        v4 = v3;
        if (v2 != NULL && a1->f0x5f2_8 == 1) {
            v5 = a1->f0x8ae_8;
            v4 = v3 | v5;
            if (!v3 && v5 != 0) {
                if (v2->f0x1c4_8 != 6) goto L_141850072;
                goto L_b6;
            }
        }
        if (v4 == 0) goto L_141850072;
    L_b6:
        if (a1->f0x50c_8 != 0) {
            v6 = (struct s_14184ffc0_32 *)a1->f0x8_64;
            if (v6 == NULL || (a1->f0x4f8_8 & 4) != 0) {
                return (uint64_t)v6;
            }
            return sub_1418500a0(v6, a2);
        }
        if (__builtin_expect(!!(sub_140051b80(a1->f0x4c8_32) != 0), 0)) {
            v6 = (struct s_14184ffc0_32 *)a1->f0x8_64;
            if (v6 == NULL || (a1->f0x4f8_8 & 4) != 0) {
                return (uint64_t)v6;
            }
            return sub_1418500a0(v6, a2);
        }
    }
L_141850072:
    a1->f0x294_32 = a2;
    v7 = (a1->f0x298_32 & 0x5fffffff) | 0x20000000;
    a1->f0x298_32 = v7;
    return v7;
}

float sub_1418500a0(struct s_1418500a0_0 *a1, float a2)
{
    float v1;
    uint64_t v2;

    v1 = f32_max_x86(0.0f, a2);
    v2 = sub_14442f580(a1, v1);
    a1->f0x1cc_32 = v2;
    if (a1->f0x1d4_8 == 0) {
        if (__builtin_expect(!!(a1->f0x1dc_32 <= 1 && a1->f0x1f0_32 <= 1), 1)) {
            return (float)(int64_t)(uint64_t)((uint32_t)v2 - 1) / a1->f0x204_f32 - v1;
        }
    }
    sub_141613890(a1, (uint32_t)v2);
    return (float)(int64_t)(uint64_t)((uint32_t)v2 - 1) / a1->f0x204_f32 - v1;
}

int32_t sub_141850110(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v17;
    void *v6, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_14ab41fa0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_14ab41fa8;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 4624;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + v15 * 288) == a1) {
                    return v15 | (v9 << 4);
                }
                v16 = (v14 - 1) & v14;
                v14 = v16;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0xffffffff;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}

void sub_1418501e0(void *a1, struct s_1418501e0_1 *a2)
{
    uint32_t v1, v2, v3;
    struct s_143a16650_0 *v4;
    uint32_t local_3c;
    uint8_t local_38[17];

    if (a2->f0x0_32 != 0xb7003dff) {
        sub_143a16260(&local_3c, a2);
        v1 = local_3c;
        if (v1 == 0) {
            v2 = 0;
        } else {
            if (a2->f0x29_8 == 1 && a2->f0x4_16 == 37) {
                sub_1406d25e0(((struct s_14016dd30_0 *)(&g_149187420)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
                if (*(uint8_t *)&local_38[16] == 1) {
                    v3 = *(uint32_u *)&local_38[12];
                    *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_38 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v1;
                }
            }
            v4 = (struct s_143a16650_0 *)sub_140051b60(v1);
            if (v4 == NULL) {
                v2 = v1;
            } else {
                sub_143a16650(v4, ((void *)(a2->f0x8_64)), 0);
                v2 = v1;
            }
        }
        *(uint32_u *)a1 = v2;
    } else {
        *(uint32_u *)a1 = 0;
    }
    return;
}

int8_t sub_141850290(uint32_t a1, void *a2)
{
    struct s_141850290_32 *v1;
    void *v2;

    v1 = (struct s_141850290_32 *)sub_140051b60(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            memcpy(a2, ((char *)(v2)) + 88, 264);
            return 1;
        }
    }
    return 0;
}

int32_t sub_1418502d0(struct s_1418502d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v13, v14, v15, v16, v17, v18, v23, v25, v26, v29, v31, v32, v33,
        v35, v37, v39, v40, v41, v42, v44, v45, v48, v49, v50, v51, v52, v54, v55;
    uint8_t v2, v12;
    struct s_1418502d0_32 *v3;
    struct s_1418502d0_33 *v6;
    uint64_t v7, v11, v19, v21, v22, v30, v34, v36, v53;
    void *v20, *v27, *v38, *v46;
    uint128_t v24, v28, v43, v47;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    if (v4 == 0x1ffff) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v5 = (uint32_t)v2 & 0x1f;
    v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
    if (v6 == NULL) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v7 = (uint64_t)v4 << 2;
    v8 = *(uint32_u *)(v3->f0x28_64 + v7);
    v9 = *(uint32_u *)(v6->f0x28_64 + v7);
    if (((v9 ^ v8) & 0x7fe0000) != 0 || (v10 = v6->f0x30_32, (v10 & v9) != v10) || v6->f0x0_64 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v11 = (uint64_t)a2 << 7;
    v12 = *(uint8_t *)(g_1476627e5 + v11);
    if ((v12 & 0x40) != 0) {
        v13 = v8 << 5;
        if (((v9 >> 17) & 0x3ff) != v13 >> 22) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v1;
        }
        v14 = *(uint32_u *)&g_147661238;
        if (v14 != 0) {
            v15 = v14 - 1;
            v16 = (v13 & 0xffc00000) | (v5 << 17) | v4;
            v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = *(ptr_u *)&g_147661240;
            v21 = v19 * 0xff51afd7ed558ccd;
            v22 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = (uint8_t)v23 & 0x7f;
            v25 = v23 >> 7;
            for (;;) {
                v26 = v25 & v15;
                v27 = ((char *)(v20)) + (uint64_t)v26 * 272;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = (uint64_t)v27 + 16;
                    v31 = (uint16_t)v29;
                    for (;;) {
                        v32 = ctz32(v31);
                        if (*(uint64_u *)(v30 + (v32 << 4)) == v19) {
                            v33 = (v26 << 4) | v32;
                            if (v33 == -1) goto break_b34;
                            v34 = ((v32 & 0xf) << 4) + ((uint64_t)v20 + (uint64_t)(v33 >> 4) * 272);
                            v35 = *(uint32_u *)(v34 + 24);
                            if (((v35 == 0) | ((*(uint8_t *)(v34 + 29) & 2) == 0)) == 0) {
                                v36 = ((uint64_t (*)(FD_ANYARGS))sub_1425d7320)(v35, 112);
                                v1 = (v30 & 0xffffffffffffff00) | (uint8_t)(v36 != 0);
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                                return v1;
                            }
                            v37 = *(uint32_u *)&g_147661208;
                            if (v37 == 0) goto break_b34;
                            v38 = *(ptr_u *)&g_147661210;
                            v39 = v37 - 1;
                            v40 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                            v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
                            v42 = (v41 >> 16) ^ v41;
                            v43 = (uint8_t)v42 & 0x7f;
                            v44 = v42 >> 7;
                            for (;;) {
                                v45 = v44 & v39;
                                v46 = ((char *)(v38)) + (uint64_t)v45 * 2192;
                                v47 = *(uint128_t *)v46;
                                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v48 != 0) {
                                    v30 = (uint64_t)v46 + 16;
                                    v49 = (uint16_t)v48;
                                    do {
                                        v50 = ctz32(v49);
                                        if (*(uint32_u *)(v30 + ((v50 << 7) + ((uint64_t)v50 << 3))) != v35) goto continue_14185059f;
                                        v51 = (v45 << 4) | v50;
                                        if (v51 == -1) goto break_b34;
                                        v52 = v50 & 0xf;
                                        v53 = (v52 << 7) + ((uint64_t)v52 << 3) + ((uint64_t)v38 + (uint64_t)(v51 >> 4) * 2192);
                                        if ((*(uint8_t *)(v53 + 133) & 0xc) != 0) {
                                            v36 = 0;
                                        } else {
                                            v36 = *(uint64_u *)(v53 + 88);
                                        }
                                        if (v36 != 0 || *(int8_t *)(v53 + 135) > -1) {
                                            v1 = (v30 & 0xffffffffffffff00) | (uint8_t)(v36 != 0);
                                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                                            return v1;
                                        }
                                        v36 = ((uint64_t (*)(FD_ANYARGS))sub_1401cdab0)(*(uint8_t *)(v53 + 136), 112);
                                        v1 = (v30 & 0xffffffffffffff00) | (uint8_t)(v36 != 0);
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                                        return v1;
                                    continue_14185059f:
                                        v54 = (v49 - 1) & v49;
                                        v49 = v54;
                                    } while (v49 != 0);
                                }
                                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) goto break_b34;
                                v44 = v45 + 1;
                            }
                        }
                        v55 = (v31 - 1) & v31;
                        if (v55 == 0) break;
                        v31 = v55;
                    }
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                v25 = v26 + 1;
            }
        }
    break_b34:
        if ((*(uint8_t *)(g_1476627e6 + v11) & 0x20) != 0) {
            v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144e3ee00)(*(uint32_u *)(g_147662794 + v11), 112);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v1;
        }
    } else if ((v12 & 2) != 0) {
        v1 = (v12 & 0xc) == 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
    return v1;
}

void sub_141850650(uint32_t a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v14, v15, v16, v19, v20, v22, v23, v24, v25, v26, v29, v30,
        v33, v35, v36, v37, v39, v41, v42, v45, v47, v48, v49, v57, v67, v68;
    void *v2, *v10, *v13, *v18, *v21, *v31, *v34, *v40, *v43, *v46, *v58, *v63;
    uint128_t v7, v11, v27, v28, v32, v44;
    uint64_t v17, v51, v52, v54, v55, v56, v59, v60, v61, v62, v64, v65, v66;
    bool v38, v50;
    struct s_141850650_32 *v53;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[37];
    uint128_t local_78;
    uint8_t local_66[14];

    if ((uint8_t)sub_14184f840(a1) == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149165a30)));
    v1 = *(uint32_u *)&g_149165a50;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149165a58;
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 208;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 12) != a1) goto continue_141850715;
                    v16 = (v9 << 4) | v15;
                    v17 = v16 != -1 ? (uint64_t)v2 + (uint64_t)(v16 >> 4) * 208 + (uint64_t)(v15 & 0xf) * 12 + 16 : 0;
                    if (v16 == -1) goto break_b12;
                    v18 = (void *)(v17 + 4);
                    if ((uint8_t)sub_1455347e0(v18) == 0) {
                        sub_1425967d0(((struct s_140001550_33 *)(v18)));
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                    }
                    *(uint64_u *)a3 = sub_140f83c30(v18);
                    goto break_b12;
                continue_141850715:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b12:
    v20 = *(uint32_u *)&g_149165aa0;
    local_c8 = a2;
    if (v20 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
    }
    v21 = *(ptr_u *)&g_149165aa8;
    v22 = v20 - 1;
    v23 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
    v25 = (v24 >> 16) ^ v24;
    v26 = v25 >> 7;
    v27 = (uint8_t)v25 & 0x7f;
    v28 = v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v29 = v26;
    for (;;) {
        v30 = v29 & v22;
        v31 = ((char *)(v21)) + (uint64_t)v30 * 400;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_eq8x16(v32, v28));
        if (v33 != 0) {
            v34 = ((char *)(v31)) + 16;
            v35 = (uint16_t)v33;
            do {
                v36 = ctz32(v35);
                if (*(uint32_u *)(((char *)(v34)) + (uint64_t)v36 * 24) != a1) goto continue_14185080c;
                v37 = (v30 << 4) | v36;
                v38 = v37 == -1;
                local_b0 = v38 ? 0 : (v38 ? 0 : (uint64_t)v21 + (uint64_t)(v37 >> 4) * 400 + (uint64_t)(v36 & 0xf) * 24 + 16) + 8;
                if (v38) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                }
                v39 = *(uint32_u *)&g_149165a60;
                if (v39 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                }
                v40 = *(ptr_u *)&g_149165a68;
                v41 = v39 - 1;
                for (;;) {
                    v42 = v26 & v41;
                    v43 = ((char *)(v40)) + (uint64_t)v42 * 272;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v28));
                    if (v45 != 0) {
                        v46 = ((char *)(v43)) + 16;
                        v47 = (uint16_t)v45;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint32_u *)(((char *)(v46)) + (v48 << 4)) != a1) goto continue_1418508bf;
                            v49 = (v42 << 4) | v48;
                            v50 = v49 == -1;
                            v51 = (v50 ? 0 : ((v48 & 0xf) << 4) + ((uint64_t)v40 + (uint64_t)(v49 >> 4) * 272) + 16) + 8;
                            v52 = v49 != -1 ? v51 : 0;
                            if (v50) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                            }
                            v53 = ((struct s_141850650_32 *)(*(ptr_u *)v51));
                            if (v53->f0x28_16 >= 5) {
                                v54 = 0;
                                v55 = 0;
                                do {
                                    local_c0 = v54;
                                    local_b8 = v55;
                                    v56 = 5;
                                    do {
                                        v57 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v52 + 32) + (v55 << 2));
                                        if (v57 == -2) goto continue_b37;
                                        v58 = (void *)local_b0;
                                        v59 = ((uint64_t)v57 << 4) + ((uint64_t)v57 << 5);
                                        v60 = sub_140f83c30(((void *)(*(uint64_u *)v58 + v59 + 40)));
                                        v61 = v55 << 3;
                                        *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v52 + 16) + v61) = v60;
                                        v62 = *(uint64_u *)v58 + v59;
                                        v63 = (void *)(v62 + 32);
                                        v64 = *(uint64_u *)v63;
                                        if (__builtin_expect(!!(v64 == 0), 0)) {
                                            sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), 61, (uint16_t)*(uint32_u *)v62, (uint16_t)*(uint32_u *)(v62 + 4), 1, 0, 0, 1, 1);
                                            v65 = *(uint32_u *)(v62 + 8);
                                            v66 = sub_140f83c30(((void *)(v62 + 40)));
                                            *(uint128_t *)local_a8 = 0;
                                            *(uint64_u *)&local_a8[16] = v66;
                                            *(uint64_u *)&local_a8[24] = v65;
                                            *(uint32_u *)&local_a8[32] = 0;
                                            *(uint8_t *)&local_a8[36] = 0;
                                            local_78 = 0;
                                            *(uint128_u *)local_d8 = 0;
                                            v64 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_66)), 2, 2, ((uint64_t)(local_a8)), 264, 1, ((uint64_t)(&local_78)), *(uint64_u *)local_d8, __unset(stack_50));
                                            *(uint64_u *)v63 = v64;
                                        }
                                        *(uint8_t *)(v62 + 20) = 4;
                                        *(uint64_u *)(*(uint64_u *)*(uint64_u *)v52 + v61) = v64;
                                    continue_b37:
                                        v55 = v55 + 1;
                                        v56 = v56 - 1;
                                    } while (v56 != 0);
                                    v53 = ((struct s_141850650_32 *)(*(ptr_u *)v52));
                                    v54 = local_c0 + 1;
                                    v55 = local_b8 + 5;
                                } while (v54 < v53->f0x28_16 / 5);
                            }
                            *(uint64_u *)local_c8 = *(uint64_u *)v52;
                            v53->f0x30_8 = 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30)));
                            return;
                        continue_1418508bf:
                            v67 = (v47 - 1) & v47;
                            v47 = v67;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
                    }
                    v26 = v42 + 1;
                }
            continue_14185080c:
                v68 = (v35 - 1) & v35;
                v35 = v68;
            } while (v35 != 0);
        }
        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165a30))); return;
        }
        v29 = v30 + 1;
    }
}
