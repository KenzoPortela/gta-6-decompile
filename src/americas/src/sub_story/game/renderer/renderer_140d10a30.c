#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/control/control_140d114c0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/peds/peds_143202900.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144edd2a0.h"
#include "americas/src/sub_story/game/camera/camera_144edd2d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f780.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f810.h"
#include "americas/src/sub_story/game/renderer/renderer_14570f8e0.h"

void sub_140d10a30(struct s_140d10a30_0 *a1, struct s_140d10a30_1 *a2)
{
    uint32_t v1, v6, v7, v8, v9, v10, v11, v13;
    struct s_140d10a30_32 *v2;
    struct s_14570f8e0_1 *v3;
    uint8_t v4;
    void *v5;
    float v12, v14, v15, v16, v18, v19, v20, v21;
    uint64_t v17;
    uint8_t local_58[8];
    uint32_t local_4c;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) == 0), 1)) {
        return;
    }
    v2 = (struct s_140d10a30_32 *)sub_144e6e9f0(sub_144e6ea40(v1));
    v3 = (struct s_14570f8e0_1 *)sub_144d9f7c0(v1);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x1_8 & 8) != 0), 0)) {
        sub_1402bbf80(a1, v2, 0);
        a1->f0x1_8 = a1->f0x1_8 & 0xf7;
    }
    sub_140d10e50(a1, a2, v2);
    v4 = a1->f0x4_8;
    if (v4 != 0 && (~a1->f0x0_32 & 0xc0000) != 0) {
        a1->f0xc_32 = *(uint32_u *)&g_14abbef40;
    }
    v5 = (void *)v3 + 8144;
    if (__builtin_expect(!!((v4 & 0xf) != 0), 0)) {
        v6 = a1->f0x0_32;
        if (((uint8_t)~v6 & 3) == 0) {
            *(uint8_t *)local_58 = 1;
            sub_140264ac0(v2, 0x5358aee0, local_58, 0x8000);
            sub_14570f7b0(a1, v2);
            v7 = a1->f0x0_32;
        } else {
            v7 = v6;
        }
        if ((v7 & 6) == 4) {
            if ((v7 >> 10) & 1) {
                sub_14570f8e0(a1, v3, v2);
            }
        } else if (((uint8_t)v7 & 1) != 0) {
            sub_140d114c0(local_58, (void *)v2 + 0x4088);
            sub_140438010(v2->f0x13d0_32, v2->f0x13e0_64, 0x3f19c6fd);
            sub_140465670(*(uint64_u *)local_58);
            if ((a1->f0x2_8 & 1) != 0) {
                sub_143202900(a1, a2->f0x9c_32);
            } else {
                sub_14570f810(a1, a2);
            }
            v8 = a1->f0x1e4_32;
            if (v8 != 0 && a1->f0x1fc_32 != 1) {
                *(uint8_t *)local_58 = v8;
                sub_140d83df0((void *)a1 + 488, local_58, 0x55759ac2, a2);
            }
            sub_14570f780(v5);
            a1->f0x28_32 = (uint32_t)sub_1401ff510(v2, 0xd5d68f59);
            a1->f0x20_32 = 0;
        }
    } else if ((v4 & 0xf0) != 0) {
        if (__builtin_expect(!!((a1->f0x1_8 & 2) != 0), 0)) {
            sub_14570f780(v5);
            a1->f0x20_32 = 0;
            *(uint8_t *)local_58 = 1;
            sub_140264ac0(v2, 0x5358aee0, local_58, 0x8000);
            a1->f0x28_32 = (uint32_t)sub_1401ff510(v2, 0xd5d68f59);
        }
        sub_14570f7b0(a1, v2);
    }
    v9 = a1->f0x0_32;
    v10 = a1->f0x4_32;
    if (__builtin_expect(!!((~v9 & 0xc0000) != 0), 1)) {
        if (((v10 == 0) | !((v9 >> 10) & 1)) == 0) {
            v11 = *(uint32_u *)&g_14abbef40;
            v12 = a1->f0x14_f32;
            v13 = a1->f0x10_32;
            v14 = v12 * 1000.0f;
            v15 = (float)(int64_t)(uint64_t)(v11 - a1->f0xc_32);
            v16 = f32_min_x86(1.0f, v15 / f32_max_x86(v14, 0.001f));
            *(float_u *)local_58 = v16;
            if (!(v15 > v14)) {
                if (!((float)(int64_t)(uint64_t)(v11 - v13) > v12 * 2000.0f)) {
                    if (!(0.1f > v16)) {
                        v17 = (uint64_t)local_58;
                    } else {
                        sub_14570f780(v5);
                        a1->f0x1c_32 = 0;
                        local_4c = 0;
                        v17 = (uint64_t)&local_4c;
                    }
                    sub_14017c310(v2, 0x7603e029, v17, 0x8000);
                    a1->f0x8_32 = a1->f0x8_32 + 1;
                    return;
                }
            }
            a1->f0x0_32 = v9 | 0xc0000;
            sub_14570f8e0(a1, v3, v2);
            a1->f0x8_32 = a1->f0x8_32 + 1;
            return;
        }
    }
    if ((uint8_t)sub_145126dc0(v9, (uint8_t)v10) != 0) {
        v18 = a1->f0x14_f32;
        v19 = *(float_u *)&g_14abbef4c;
        a1->f0x20_f32 = v19;
        if (((uint8_t)v9 & 1) == 0) {
            a1->f0x1c_f32 = v19 + a1->f0x1c_f32;
        }
        if (v18 > 0.0f) {
            v20 = a1->f0x1c_f32 / v18;
            *(uint32_u *)local_58 = ~(uint128_t)(uint32_t)-(int32_t)(v20 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32);
            sub_14017c310(v2, 0x7603e029, local_58, 0x8000);
        }
        v21 = a1->f0x1c_f32;
        if (__builtin_expect(!!(v21 >= v18), 0)) {
            sub_14570f8e0(a1, v3, v2);
            v21 = a1->f0x1c_f32;
        }
        if (v21 > v18) {
            a1->f0x20_f32 = v18 - v21 + a1->f0x20_f32;
        }
        a1->f0x24_32 = (uint32_t)sub_140d11490(a1->f0x1dc_32, v18);
        if ((a1->f0x1_8 & 0x10) == 0) {
            sub_1402651e0(v5);
        }
    }
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}

void sub_140d10e50(struct s_140d10e50_0 *a1, struct s_140d10e50_1 *a2, struct s_140066b50_0 *a3)
{
    uint32_t v1, v2, v6, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    uint64_t v3, v4, v5, v7, v18;
    struct s_140741c50_0 *v16;
    uint32_t local_24;

    v1 = a1->f0x0_32;
    if (a1->f0x8_32 == 0) {
        v2 = v1;
    } else {
        a1->f0x0_32 = (v1 & 0xfffffffb) + ((uint64_t)(v1 & 2) << 1);
        v3 = sub_140d11020(a2);
        v2 = (a1->f0x0_32 & 0xfffffffd) + ((uint64_t)(uint8_t)v3 << 1);
    }
    a1->f0x0_32 = v2 & 0xfffffeff;
    v4 = sub_140d110c0(a2, 2);
    a1->f0x0_32 = (a1->f0x0_32 & 0xfffffff7) + ((uint64_t)(uint8_t)v4 << 3);
    v5 = sub_140d110c0(a2, 1);
    v6 = a1->f0x0_32;
    a1->f0x0_32 = ((v6 & 6) == 2) | (((uint32_t)(uint8_t)v5 << 4) | (v6 & 0xffffffee));
    if (__builtin_expect(!!((uint8_t)sub_14044d3a0(a3, 0x7c784639) != 0), 0)) {
        v7 = sub_140066b50(a3, 0x7c784639);
    } else {
        v7 = 0;
    }
    v8 = a1->f0x0_32;
    a1->f0x0_32 = ((uint32_t)((uint8_t)((v8 & 2) >> 1) & (uint8_t)v7) << 5) | (v8 & 0xffffffdf);
    if (__builtin_expect(!!((uint8_t)sub_14044d3a0(a3, 0x85f13c30) != 0), 0)) {
        if ((uint8_t)sub_140066b50(a3, 0x85f13c30) == 0) {
            v9 = a1->f0x0_32 & 0xffffffbf;
        } else {
            v9 = a1->f0x0_32 | 0x40;
        }
    } else {
        v9 = a1->f0x0_32 & 0xffffffbf;
    }
    a1->f0x0_32 = v9;
    local_24 = 0;
    if ((uint8_t)sub_140140130(a3, 0x9fc9ee37, &local_24) != 0) {
        v10 = local_24;
        if (__builtin_expect(!!(v10 != 0x7fe3323f), 0)) {
            v11 = a1->f0x0_32 & 0xffff1fff;
            if (!(v10 != 0x8da2e8b)) {
                v13 = v11 | 0x8000;
            } else {
                v12 = v11;
                v13 = v12 | 0x2000;
            }
        } else {
            v13 = (a1->f0x0_32 & 0xffff1fff) | 0x4000;
        }
    } else {
        v14 = a1->f0x0_32 & 0xffff1fff;
        v13 = v14 | 0x2000;
    }
    v15 = ((uint32_t)(a1->f0x8_32 == 0) << 9) | (v13 & 0xfffffdff);
    a1->f0x0_32 = v15;
    v16 = (struct s_140741c50_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (__builtin_expect(!!(v16 == NULL || (a1->f0x4_8 & 0xf) == 0), 1)) {
        v17 = v15 | 0x80000;
    } else {
        v18 = sub_140741c50(v16);
        v17 = ((uint32_t)(uint8_t)v18 << 19) | (a1->f0x0_32 & 0xfff7ffff);
    }
    a1->f0x0_32 = v17;
    return;
}

int32_t sub_140d11020(struct s_140d11020_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140d11070(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if ((uint8_t)sub_145268800(a1) == 0) {
        if ((uint8_t)sub_144edd2a0(a1->f0x9c_32) == 0) {
            return 0;
        }
    }
    sub_140d110c0(a1, 1);
    return v2;
}

int32_t sub_140d11070(struct s_1452c44c0_0 *a1)
{
    uint64_t rsi;
    struct s_140066b50_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1434d3660_0 *v4;

    v1 = (struct s_140066b50_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140066b50(v1, 0x50b6e7d4);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = (struct s_1434d3660_0 *)sub_1453932c0(a1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1434d3660(v4) != 0), 0)) {
            return v3;
        }
    }
    return 0;
}

int32_t sub_140d110c0(struct s_140d110c0_0 *a1, uint32_t a2)
{
    uint64_t r9;
    void *v1, *v2, *v11, *v26, *v30, *v38, *v48;
    struct s_140d110c0_32 *v3;
    uint32_t v4, v5, v6, v7, v9, v10, v12, v14, v16, v18, v27, v29, v31, v34, v35, v37, v39, v42, v43,
        v44, v45, v46, v47, v49, v51, v53, v55;
    uint64_t v8, v13, v21, v32, v33, v40, v41, v50;
    uint8_t v15, v17, v22, v28, v36, v52, v54;
    struct s_140d110c0_33 *v19;
    struct s_140d110c0_34 *v20;
    struct s_140d110c0_35 *v23;
    struct s_140d110c0_36 *v24;
    struct s_140d110c0_37 *v25;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_140d110c0_32 *)sub_144f3a100(v1, 0, 0);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            r9 = __clobbered_r9;
            v2 = (void *)v3->f0x28_64;
        } else {
            r9 = __clobbered_r9;
            v2 = NULL;
        }
    }
    v4 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144edd2a0(v4) == 0), 0)) {
        if (v2 == NULL) {
            return 0;
        }
        if (__builtin_expect(!!(a2 == 1), 0)) {
            v5 = *(uint32_u *)(v2 + 4);
            if (v5 > 15 || !(((uint32_t)0x8320 >> (v5 & 0x1f)) & 1)) {
                v6 = v4;
                v7 = 0;
                v8 = sub_144edd2a0(v6);
                return (uint8_t)v8 | v7;
            }
            v9 = (uint32_t)sub_140d11480(1);
            local_3c = v9;
            if (v9 == 0) {
                v7 = 0;
                v6 = a1->f0x9c_32;
                v8 = sub_144edd2a0(v6);
                return (uint8_t)v8 | v7;
            }
            v10 = *(uint32_u *)&g_149fefaf8;
            if (v10 == 0) {
                v7 = 0;
                v6 = a1->f0x9c_32;
                v8 = sub_144edd2a0(v6);
                return (uint8_t)v8 | v7;
            }
            v11 = *(ptr_u *)&g_149fefb00;
            v12 = v10 - 1;
            v13 = v12 & v9;
            v14 = *(uint32_u *)(v11 + (v13 << 3));
            v15 = v14 != 0;
            if (__builtin_expect(!!(((v14 == v9) | (v14 == 0)) == 0), 0)) {
                for (;;) {
                    v13 = (uint32_t)(((v13 << 3) + 8) >> 3) & v12;
                    v16 = *(uint32_u *)(v11 + (v13 << 3));
                    v17 = v16 != 0;
                    v15 = v17;
                    if ((v17 & (v16 != v9)) == 0) break;
                }
            }
            if (v15 == 0) {
                v7 = 0;
            } else {
                sub_14013dc10(&g_149fefaf8, local_38, &local_3c);
                v18 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                if ((int32_t)v18 < 0) {
                    v7 = 0;
                } else {
                    v7 = (*(uint32_u *)(v2 + ((uint64_t)(v18 >> 5) << 2) + 24) >> ((uint8_t)v18 & 0x1f)) & 1;
                }
            }
            v6 = a1->f0x9c_32;
            v8 = sub_144edd2a0(v6);
        } else {
            if (a2 != 2) {
                v19 = (struct s_140d110c0_33 *)sub_1450e1520(v4);
                if (v19 == NULL) {
                    return 0;
                }
                v20 = (struct s_140d110c0_34 *)v19->f0x90_64;
                v21 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                v22 = 1;
                if (v20 != NULL) {
                    v23 = (struct s_140d110c0_35 *)v20->f0x20_64;
                    if (v23 != NULL) {
                        v24 = (struct s_140d110c0_36 *)v23->f0x28_64;
                        if (v24 != NULL) {
                            v25 = (struct s_140d110c0_37 *)v24->f0x10_64;
                            v22 = (v25->f0x364_8 & 8) == 0;
                        }
                    }
                }
                v26 = v2 + 4;
                v27 = *(uint32_u *)v26;
                v28 = (v27 == 10) & v22;
                if (v27 != 9) {
                    v21 = ((uint64_t)a1 & 0xffffffffffffff00) | ((v27 == 7) | v28);
                }
                v29 = *(uint32_u *)&g_149fefaf8;
                local_3c = 0xafd53e15;
                if (v29 != 0) {
                    v30 = *(ptr_u *)&g_149fefb00;
                    v31 = v29 - 1;
                    v32 = v31 & 0xafd53e15;
                    for (;;) {
                        v33 = v32 << 3;
                        v34 = *(uint32_u *)(v30 + v33);
                        if (__builtin_expect(!!(v34 == 0xafd53e15), 0)) {
                            sub_14013dc10(&g_149fefaf8, local_38, &local_3c);
                            v35 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                            if ((int32_t)v35 < 0 || !((*(uint32_u *)(v2 + ((uint64_t)(v35 >> 5) << 2) + 24) >> (v35 & 0x1f)) & 1)) break;
                            v36 = 1;
                            return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & v36);
                        }
                        if (v34 == 0) break;
                        v32 = (uint32_t)((v33 + 8) >> 3) & v31;
                    }
                }
                v37 = *(uint32_u *)&g_149fefaf8;
                local_3c = 0x8b081223;
                if (v37 == 0) {
                    v36 = v28 | (*(uint32_u *)v26 == 7);
                    return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & v36);
                }
                v38 = *(ptr_u *)&g_149fefb00;
                v39 = v37 - 1;
                v40 = v39 & 0x8b081223;
                for (;;) {
                    v41 = v40 << 3;
                    v42 = *(uint32_u *)(v38 + v41);
                    if (v42 == 0x8b081223) break;
                    if (v42 == 0) {
                        v36 = v28 | (*(uint32_u *)v26 == 7);
                        return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & v36);
                    }
                    v40 = (uint32_t)((v41 + 8) >> 3) & v39;
                }
                sub_14013dc10(&g_149fefaf8, local_38, &local_3c);
                v43 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                if (__builtin_expect(!!((int32_t)v43 >= 0 && (*(uint32_u *)(v2 + ((uint64_t)(v43 >> 5) << 2) + 24) >> (v43 & 0x1f)) & 1), 0)) {
                    v36 = 1;
                    return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & v36);
                }
                v36 = v28 | (*(uint32_u *)v26 == 7);
                return (v21 & 0xffffffffffffff00) | ((uint8_t)v21 & v36);
            }
            v44 = *(uint32_u *)(v2 + 4);
            if (__builtin_expect(!!(v44 > 15 || !(((uint32_t)0x8320 >> (v44 & 0x1f)) & 1)), 1)) {
                v45 = v4;
                v7 = 0;
                v8 = sub_144edd2d0(v45);
                return (uint8_t)v8 | v7;
            }
            v46 = (uint32_t)sub_140d11480(2);
            local_3c = v46;
            if (v46 == 0) {
                v7 = 0;
                v45 = a1->f0x9c_32;
                v8 = sub_144edd2d0(v45);
                return (uint8_t)v8 | v7;
            }
            v47 = *(uint32_u *)&g_149fefaf8;
            if (v47 == 0) {
                v7 = 0;
                v45 = a1->f0x9c_32;
                v8 = sub_144edd2d0(v45);
                return (uint8_t)v8 | v7;
            }
            v48 = *(ptr_u *)&g_149fefb00;
            v49 = v47 - 1;
            v50 = v49 & v46;
            v51 = *(uint32_u *)(v48 + (v50 << 3));
            v52 = v51 != 0;
            if (__builtin_expect(!!(((v51 == v46) | (v51 == 0)) == 0), 0)) {
                for (;;) {
                    v50 = (uint32_t)(((v50 << 3) + 8) >> 3) & v49;
                    v53 = *(uint32_u *)(v48 + (v50 << 3));
                    v54 = v53 != 0;
                    v52 = v54;
                    if ((v54 & (v53 != v46)) == 0) break;
                }
            }
            if (v52 == 0) {
                v7 = 0;
            } else {
                sub_14013dc10(&g_149fefaf8, local_38, &local_3c);
                v55 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                if ((int32_t)v55 < 0) {
                    v7 = 0;
                } else {
                    v7 = (*(uint32_u *)(v2 + ((uint64_t)(v55 >> 5) << 2) + 24) >> ((uint8_t)v55 & 0x1f)) & 1;
                }
            }
            v45 = a1->f0x9c_32;
            v8 = sub_144edd2d0(v45);
        }
        return (uint8_t)v8 | v7;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

int32_t sub_140d11480(uint32_t a1)
{
    return *(uint32_u *)(g_1463d8e5c + ((uint64_t)(a1 - 1) << 2));
}

float sub_140d11490(uint128_t a1, float a2)
{
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), insert128(a1, as_u32(as_f32((uint32_t)a1) / a2), 0, 32), 0x3f800000), 0x3f800000));
}
