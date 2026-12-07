#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144bc56d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/task/ai_1406b7ae0.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418b4060.h"
#include "americas/src/sub_story/game/vfx/vfx_141a10c20.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7a40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/script/script_142fd99f0.h"
#include "americas/src/sub_story/game/task/ai_143f58820.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146335da0__vf6(uint64_t a1, struct s_144bc56d0_1 *a2, struct s_144bc56d0_2 *a3)
{
    uint32_t v1, v5, v12, v21, v22, v29, v30, v31, v35;
    struct s_144bc56d0_33 *v2;
    void *v3, *v6, *v18, *v32;
    struct s_144bc56d0_34 *v4;
    uint64_t v7, v8, v16, v17, v25, v26, v36;
    struct s_144bc56d0_35 *v9;
    struct s_144bc56d0_36 *v10;
    struct s_144bc56d0_37 *v11;
    v256_t v13, v14;
    int32_t v15, v34;
    struct s_140871920_16 *v19;
    struct s_144bc56d0_38 *v20;
    struct class_146659830 *v23;
    struct class_146714550 *v24;
    struct s_144bc56d0_41 *v27;
    struct s_144bc56d0_42 *v28;
    struct s_1402425d0_0 *v33;
    uint64_t local_290;
    uint8_t local_288[32];
    uint8_t local_268[56];
    uint64_t local_230;
    uint64_t local_228;
    uint8_t local_21c[4];
    uint8_t local_218[32];
    uint8_t local_1f8[24];
    uint8_t local_1d8[16];
    uint8_t local_1c8[224];
    uint8_t local_e8[124];
    uint8_t local_6c[36];

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144bc56d0_33 *)a2->f0x18_64;
    *(uint64_u *)&local_288[24] = a2->f0x20_64;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_268[48] = ((char *)((void *)a3)) + (uint64_t)v1 * 120 + 32;
    local_290 = *(uint64_u *)v3 + 5120;
    v4 = ((struct s_140245e50_32 *)(((char *)((void *)a3)) + 32));
    do {
        v5 = v4->f0x4c_32;
        if (v5 == 0) goto continue_b44;
        v6 = (void *)v4->f0x50_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_144bc56d0_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if ((uint8_t)sub_1400c71d0(v9->f0x15f0_8) == 0) {
                v10 = NULL;
            } else {
                v10 = (struct s_144bc56d0_36 *)((v9->f0x6b0_8 & 2) != 0 ? (uint64_t)v9 + 64 : 0);
            }
            if ((v10->f0x82_8 & 1) == 0) goto continue_b41;
            v11 = (struct s_144bc56d0_37 *)v10->f0x40_64;
            if (v11 == NULL) goto continue_b41;
            if (v11->f0x30_8 != 2 || (v10->f0x230_8 & 0x10) == 0) goto continue_b41;
            v12 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)local_1f8 = *(uint128_u *)(((char *)((void *)v10)) + 400);
            *(uint64_u *)&local_1f8[16] = v10->f0x1a0_64;
            ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1c8))->ctor_2(v11, v12, ((struct s_140001830_35 *)(local_1f8)));
            v13 = *(v256_u *)(((char *)((void *)v9)) + 1384);
            v14 = *(v256_u *)(((char *)((void *)v9)) + 1436);
            *(v256_u *)&local_e8[40] = *(v256_u *)(((char *)((void *)v9)) + 1416);
            *(v256_u *)&local_e8[8] = v13;
            *(v256_u *)&local_e8[60] = v14;
            *(uint64_u *)&local_e8[96] = v9->f0x5c0_64;
            *(uint32_u *)&local_e8[120] = v9->f0x5d8_32;
            *(uint128_u *)&local_e8[104] = *(uint128_u *)(((char *)((void *)v9)) + 1480);
            if ((uint64_t)local_e8 != (uint64_t)v9 + 1376) {
                v15 = v9->f0x5fc_32;
                *(uint32_u *)&local_6c[32] = v15;
                if (v15 != 0) {
                    memcpy(local_6c, ((char *)((void *)v9)) + 1500, (int64_t)v15 << 2);
                }
            }
            if (sub_144fdf400(v2->f0x9c_32) == 0) {
                v16 = *(uint64_u *)&local_288[24] + 22;
                *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfe;
            } else if ((uint8_t)sub_1418b4060(local_1c8, v2, local_21c) == 0) {
                v17 = *(uint64_u *)&local_288[24] + 22;
                *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfe;
            } else {
                *(ptr_u *)&local_268[40] = v4;
                v18 = ((char *)((void *)v10)) + 576;
                v19 = (struct s_140871920_16 *)sub_140871920(((struct class_14625c0a0 *)(local_1c8)));
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v21 = (uint32_t)(((uint64_t)v11 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                *(ptr_u *)local_218 = local_268;
                *(ptr_u *)&local_218[8] = (void *)sub_144bc5cc0;
                *(ptr_u *)&local_218[16] = (void *)sub_142254ff0;
                *(uint32_u *)local_268 = (v22 & 0xfffe0000) | v21;
                *(ptr_u *)&local_218[24] = (void *)sub_140004380;
                *(ptr_u *)&local_268[8] = v2;
                sub_143f58820(v2->f0x9c_32, v19, local_218);
                sub_1406b8080(((struct s_1406b7ae0_0 *)(v18)), local_268);
                *(uint128_t *)local_288 = *(uint128_t *)(((char *)((void *)v10)) + 832);
                sub_1406b7e20(((struct s_1406b7ae0_0 *)(v18)), local_1d8);
                sub_1453752a0(((struct s_1406b7ae0_0 *)(v18)), ((struct s_1402c5990_0 *)(&local_228)));
                sub_1406b7ae0(((struct s_1406b7ae0_0 *)(v18)), ((struct s_1402c5990_0 *)(&local_230)));
                v23 = (struct class_146659830 *)sub_144631c00(local_268, local_288, local_1d8, local_228, local_230, v10->f0x320_32, v10->f0x324_32);
                v24 = (struct class_146714550 *)sub_140871a00();
                if (v24 == NULL) {
                    v25 = v2->f0x9c_32;
                    v24 = NULL;
                } else {
                    ((struct class_146209880 *)((struct class_146209880 *)v24))->ctor();
                    v24->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
                    v24->f0x10_32 = 344;
                    v24->f0xa0_16 = 0;
                    v24->f0xa8_64 = (uint64_t)v23;
                    v25 = v2->f0x9c_32;
                }
                sub_140871790(v25, v24);
                v4 = ((struct s_140245e50_32 *)(*(ptr_u *)&local_268[40]));
                v26 = *(uint64_u *)&local_288[24] + 20;
                *(uint32_u *)v26 = (((uint32_t)v10->f0x161_8 & 0x10) << 12) | (*(uint32_u *)v26 & 0xfffeffff);
            }
            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v29 = (uint32_t)(((uint64_t)v2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v30 = (uint32_t)(((uint64_t)v11 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
            v31 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v30 << 2));
            *(uint32_u *)local_288 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
            *(uint32_u *)&local_288[4] = (v31 & 0xfffe0000) | v30;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(ptr_u *)local_290;
            if (v32 == NULL) {
                sub_144bc5df0(((struct s_140005030_32 *)(local_288)));
                sub_140557e50(((struct class_146209880 *)(local_1c8)));
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v32 = *(ptr_u *)local_290;
                }
                v33 = ((struct s_1402425d0_0 *)(*(ptr_u *)(((char *)(v32)) + 32)));
                if (v33 == NULL) {
                    v34 = *(uint32_u *)&g_14ab56e50;
                    if (v34 == -1) {
                        sub_144bc5df0(((struct s_140005030_32 *)(local_288)));
                        sub_140557e50(((struct class_146209880 *)(local_1c8)));
                        goto continue_b41;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v32 = *(ptr_u *)local_290;
                    }
                    v33 = ((struct s_1402425d0_0 *)(*(ptr_u *)(((char *)(v32)) + ((int64_t)v34 << 3))));
                    if (v33 == NULL) {
                        sub_144bc5df0(((struct s_140005030_32 *)(local_288)));
                        sub_140557e50(((struct class_146209880 *)(local_1c8)));
                        goto continue_b41;
                    }
                    v35 = v34;
                } else {
                    v35 = 4;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + (int32_t)v35 + 5136) & 1) != 0) {
                    sub_144bc5df0(((struct s_140005030_32 *)(local_288)));
                    sub_140557e50(((struct class_146209880 *)(local_1c8)));
                } else {
                    *(ptr_u *)local_268 = local_288;
                    *(ptr_u *)&local_268[8] = (void *)sub_144bc5df0;
                    *(ptr_u *)&local_268[16] = (void *)sub_14236c450;
                    *(ptr_u *)&local_268[24] = (void *)sub_140004380;
                    sub_1402425d0(v33, ((struct s_1400548c0_2 *)(local_268)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v36 = *(uint64_u *)(*(uint64_u *)local_290 + 256);
                    if (v36 == 0) {
                        sub_140557e50(((struct class_146209880 *)(local_1c8)));
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v36 = *(uint64_u *)(*(uint64_u *)local_290 + 256);
                        }
                        ((fn_t)v36)(v35);
                        sub_140557e50(((struct class_146209880 *)(local_1c8)));
                    }
                }
            }
        continue_b41:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b44:
        v4 = ((struct s_140245e50_32 *)(((char *)((void *)v4)) + 120));
    } while ((uint64_t)v4 != *(uint64_u *)&local_268[48]);
    return;
}

void sub_144bc5cc0(struct s_144bc5cc0_0 *a1, struct s_144bc5cc0_1 *a2)
{
    uint32_t v1, v4, v5, v9;
    struct s_142fd99f0_0 *v2;
    struct s_144bc5cc0_32 *v3;
    uint8_t v6, v7;
    struct s_144bc5cc0_33 *v8;
    struct s_144bc5cc0_35 *v10;
    struct s_144bc5cc0_36 *v11;
    struct s_144bc5cc0_34 *v12;
    uint8_t local_38[24];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x10_32 != 32) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_142fd99f0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a2->f0xb3_8;
    v7 = a2->f0xe8_8;
    if ((((v7 & 4) >> 2) & v6) == 0) {
        if ((((v7 & 8) >> 3) & v6) != 1) {
            v8 = (struct s_144bc5cc0_33 *)a1->f0x8_64;
            v9 = v8->f0x9c_32;
            v10 = (struct s_144bc5cc0_35 *)sub_144dd1230(v9);
            v11 = (struct s_144bc5cc0_36 *)sub_144e63d10(v9);
            if ((v10 != NULL && (v10->f0x10_8 & 1) != 0) || (v11->f0x234_8 & 0x40) != 0) {
                return;
            }
            if (*(uint8_t *)(v11->f0x928_64 + 12) == 3) {
                return;
            }
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v8->f0x20_64 + 612)) == 0) {
                return;
            }
            sub_142fd99f0(v2, v8); return;
        }
    }
    v12 = (struct s_144bc5cc0_34 *)sub_141fc7a40(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)v12)) + 16)), v2);
    sub_141a10c20(local_38);
    v12->f0x30_64 = *(uint64_u *)&local_38[16];
    *(uint128_u *)(((char *)((void *)v12)) + 32) = *(uint128_u *)local_38;
    return;
}

void sub_144bc5df0(struct s_144bc5df0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_144bc5df0_33 *v2;
    struct s_144bc5df0_32 *v3;
    struct s_144bc5df0_34 *v7;
    void *v10, *v11, *v13;
    struct s_144bc5df0_35 *v12;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v29, v31, v32;
    struct s_144bc5df0_36 *v26;
    float v28, v30;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_144bc5df0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return;
    }
    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
    v12 = (struct s_144bc5df0_35 *)sub_1450bb780(*(uint32_u *)(((char *)(v11)) + 156));
    if (v12 == NULL) {
        return;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_c8, &local_f8);
    v13 = ((char *)(v11)) + 112;
    local_d8 = *(uint128_t *)v13;
    sub_144dc3790(&local_d8, &local_88);
    v14 = *(uint128_t *)(((char *)(v11)) + 96);
    v15 = v_fsub32x4(local_f8, local_88);
    v16 = v_shuffle32x4(v_fmul32x4(v14, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fmuladd32x4(v_fneg32x4(v14), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v15);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v21) > 1e-6f)) {
        return;
    }
    v22 = rsqrtps(v21);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
    sub_144e40a00(v12, &local_f8);
    v24 = v_shuffle32x4(v_fmul32x4(v23, local_f8), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = (struct s_144bc5df0_36 *)sub_144db7b80(v2->f0x9c_32);
    if (v26 == NULL || (v26->f0x16_8 & 1) == 0) {
        v27 = v_shuffle64x2(v23, v23, 1, 2);
        v23 = v_shuffle32x4(v23, insert128(v27, as_u32(as_f32((uint32_t)v27) + -0.2f), 0, 32), 0, 1, 4, 3);
    }
    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) * *(float_u *)(g_146184b30 + ((uint64_t)((uint8_t)(*(uint8_t *)(((char *)(v11)) + 250) - 7) < 2) << 2));
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v12->f0x8_64,   &v29);
    v30 = f32_min_x86(as_f32((uint32_t)v29), 1600.0f);
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v12->f0x8_64,   &v31);
    v32 = (uint128_t)as_u32(v28 * (v30 * f32_min_x86(1.0f, as_f32((uint32_t)v31) * 0.000625f)));
    local_98 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v23);
    local_e8 = *(uint128_t *)v13;
    sub_144dc3790(&local_e8, &local_b8);
    local_a8 = v_fmuladd32x4(v18, u128(0x3e8000003e800000, 0x3e8000003e800000), local_b8);
    sub_1417cb5f0(v12->f0x8_64, &local_a8, &local_98);
    return;
}
