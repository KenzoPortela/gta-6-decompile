#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14547dc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/physics/physics_1402e9480.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/scene/scene_140634180.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73f40.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/scene/scene_140b74960.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/scene/scene_143209330.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143209dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"
#include "americas/src/sub_story/game/task/ai_1452f00f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a60.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/text/text_14547fa30.h"
#include "americas/src/sub_story/game/scene/scene_14547fd00.h"
#include "americas/src/sub_story/game/peds/peds_1456f2620.h"
#include "americas/src/sub_story/game/system/system_1456f2c80.h"

void sub_14547dc20(struct s_14547dc20_0 *a1)
{
    void *v1, *v2, *v35, *v36;
    uint32_t v3, v6, v7, v15, v23, v26, v28, v33, v34;
    uint64_t v4, v14, v18, v20, v22, v29;
    uint8_t v5, v8, v9, v10, v13, v16, v19, v25, v27, v30, v31, v32;
    struct s_14547dc20_32 *v11;
    struct s_14547dc20_33 *v12;
    bool v17, v21;
    struct s_14547dc20_35 *v24;
    struct s_14547dc20_36 *v37;
    uint8_t local_71[9];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = sub_144d9f7c0(v3);
    v5 = a1->f0x600_8;
    v6 = a1->f0x224_32;
    v7 = a1->f0x234_32;
    *(uint64_u *)&local_71[1] = v4;
    v8 = v5 >> 1;
    v9 = ((a1->f0xb79_8 & 4) == 0) & v8;
    v10 = v9;
    v11 = (struct s_14547dc20_32 *)sub_144dd1230(v3);
    if (v11 != NULL) {
        if (v9 != 0) {
            sub_1453f8460(v11);
            v10 = 1;
        } else {
            v10 = (uint8_t)sub_145332a60(v11->f0x30_32);
        }
    }
    v12 = *(ptr_u *)&local_71[1];
    v13 = v8 & (a1->f0x5e0_32 == 0);
    if ((v6 >> 17) & 1 || v12 == NULL) {
        v14 = 0;
    } else if (a1->f0x5ec_f32 > 0.0f) {
        v14 = sub_144f14c70(v12->f0x14_32, 3);
    } else {
        v14 = 0;
    }
    v15 = v7 & 0x40;
    if ((v13 | (uint8_t)v14) == 1) {
        sub_14547e340((void *)a1 + 576);
    }
    v16 = v5 & 2;
    *(uint8_t *)local_71 = 0;
    v17 = v15 != 0;
    v18 = sub_14547e020(a1, local_71, v17, (v6 >> 17) & 1, v10, v16 >> 1);
    v19 = *(uint8_t *)local_71;
    v20 = sub_144ead8e0(v1, 0);
    v21 = (v19 | (uint8_t)v18) != 0;
    if (v21) {
        v20 = (uint32_t)v20;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 612)) == 0) {
            v22 = 0;
            v23 = 64;
        } else {
            v24 = *(ptr_u *)&local_71[1];
            if (v24 == NULL || v24->f0x1d14_8 == 0) {
                if ((uint8_t)sub_144ead8e0(v1, 0) != 0) {
                    v22 = (uint32_t)sub_143209dc0(v1);
                    v23 = 64;
                } else {
                    v22 = 0;
                    v23 = 64;
                }
            } else {
                v22 = 0;
                v23 = 64;
            }
        }
    } else {
        v23 = 0;
        v22 = 0;
    }
    v25 = ((uint8_t)v20 ^ 1) & *(uint8_t *)local_71;
    v26 = (v20 & 0xffffffffffffff00) | v25;
    v27 = (uint8_t)v22 | v25;
    v28 = (v22 & 0xffffffffffffff00) | v27;
    a1->f0x234_32 = (a1->f0x234_32 & 0xf7ffffbf) | v23 | (v15 << 21);
    if (v16 == 0) {
        v26 = v26;
        v29 = sub_140b74960(v1);
        if ((uint8_t)v29 != 0) {
            if (v17 || !v21) {
                v30 = a1->f0xb79_8;
                v31 = v30;
                if (((v15 == 0) | v21) != 0) {
                    if (((~v30 | v21) & 1) == 0) {
                        sub_143209990(v1);
                        v31 = a1->f0xb79_8;
                    }
                    a1->f0xb79_8 = v31 & 0xfc;
                    v32 = v28;
                    goto L_b14;
                }
                if ((v30 & 2) != 0) {
                    if ((uint8_t)sub_1452effe0(*(uint32_u *)v2, 0) == 0) {
                        sub_1456f2c80(v1, 0);
                        a1->f0xb79_8 = a1->f0xb79_8 & 0xfd;
                        v32 = v28;
                        goto L_b14;
                    }
                    a1->f0x234_8 = a1->f0x234_8 | 0x40;
                    v32 = v28;
                    goto L_b14;
                }
                a1->f0x234_8 = a1->f0x234_8 | 0x40;
                sub_143209990(v1);
                a1->f0xb79_8 = a1->f0xb79_8 | 2;
                v32 = 1;
            } else {
                if ((a1->f0xb79_8 & 1) != 0) {
                    if ((uint8_t)sub_1452f00f0(v1, 0) != 0) {
                        if ((uint8_t)sub_143209c60(*(uint32_u *)v2, __noarg, __noarg, __noarg) == 0) {
                            a1->f0x234_8 = a1->f0x234_8 & 0xbf;
                            v32 = v28;
                            goto L_b14;
                        }
                    }
                    sub_144e40a00(a1, local_68);
                    sub_1456f2620(v1, local_68, __noarg);
                    a1->f0xb79_8 = a1->f0xb79_8 & 0xfe;
                    v32 = v28;
                    goto L_b14;
                }
                a1->f0x234_8 = a1->f0x234_8 & 0xbf;
                sub_143209af0(v1);
                a1->f0xb79_8 = a1->f0xb79_8 | 1;
                v32 = 1;
            }
            goto L_b14;
        }
    }
    if (v17 || !v21) {
        if (((v15 == 0) | v21) == 0) {
            sub_1456f2c80(v1, 0);
            v33 = v26;
            v26 = v33;
            v32 = 1;
            a1->f0xb79_8 = a1->f0xb79_8 & 0xfc;
        } else {
            v32 = v28;
            a1->f0xb79_8 = a1->f0xb79_8 & 0xfc;
        }
    } else {
        sub_144e40a00(a1, local_58);
        sub_1456f2620(v1, local_58, __noarg);
        v34 = v26;
        v26 = v34;
        v32 = 1;
        a1->f0xb79_8 = a1->f0xb79_8 & 0xfc;
    }
L_b14:
    if (v27 != 0) {
        if ((uint8_t)v26 != 0) {
            sub_143209520(v1);
        }
        sub_1456f2ab0(v1, *(uint8_t *)local_71);
        v35 = *(ptr_u *)&local_71[1];
    } else {
        v35 = *(ptr_u *)&local_71[1];
    }
    if (((v32 ^ 1) | (v35 == NULL)) == 0) {
        v36 = v35 + 8144;
        sub_140a00ca0(v36);
        sub_140bd3520(v36);
        v37 = (struct s_14547dc20_36 *)sub_144e371c0(*(uint32_u *)v2);
        if (v37 != NULL) {
            v37->f0x62_8 = 1;
        }
    }
    return;
}

int32_t sub_14547e020(struct s_14547e020_0 *a1, void *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    void *v1, *v2, *v13;
    uint32_t v3, v9, v16;
    struct s_14547e020_32 *v4;
    bool v5, v15, v24;
    uint64_t v6, v10, v11, v17, v26;
    uint8_t v7, v12, v14;
    struct s_14547e020_33 *v8;
    uint128_t v18, v20, v23, v25;
    float v19, v21, v22;
    uint8_t local_c8[12];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_14547e020_32 *)sub_144dd1230(v3);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = 1.0f == v4->f0x44_f32;
    }
    v7 = a5;
    if (a1->f0x5e0_32 != 0) {
        if ((uint8_t)a4 == 0 && v7 == 0) {
            return 0;
        }
        v8 = (struct s_14547e020_33 *)sub_144dd7540(v3);
        if (v8 != NULL) {
            v9 = v8->f0x10_32;
            if (((uint8_t)v9 & 0x20) == 0 || v8->f0x898_64 == 0) {
                if (!((v9 >> 11) & 1) || v8->f0x8e8_64 == 0) {
                    v10 = 0;
                    goto L_b10;
                }
                v11 = 0;
            } else {
                v11 = a4;
            }
            if (!((v9 >> 21) & 1)) {
                return 0;
            }
            v10 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v10 = 0;
        }
    L_b10:
        if (a6 == 0) {
            v12 = a1->f0xb79_8;
            v13 = (void *)a1 + 576;
            v14 = v12 & 2;
            v15 = v14 != 0;
            if (!v15) {
                if ((v12 & 1) == 0) {
                    if ((uint8_t)sub_140b76130(v13, a2, -1.0f) == 0) goto L_b25;
                    v16 = (v10 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v10 != 0) goto L_b45;
                    return v16;
                }
            }
            v16 = (v10 & 0xffffffffffffff00) | (uint8_t)(v14 == 0);
            if (v15) {
                return v16;
            }
            if ((v12 & 1) != 0) {
                return v16;
            }
            if ((uint8_t)sub_140b76130(v13, a2, -1.0f) == 0) goto L_b25;
            v16 = (v10 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v10 == 0) {
                return v16;
            }
        L_b45:
            v17 = sub_145430e70(*(uint32_u *)v2, 69);
            *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)v17;
            return v16;
        }
        if ((v5 | (uint8_t)v6) != 0) {
            return (v10 & 0xffffffffffffff00) | (uint8_t)(v4 != NULL);
        }
        if ((v4->f0x10_8 & 1) == 0) {
            return 0;
        }
        if (v4->f0x14_32 == 0) {
            v18 = 0xccbebc20;
        } else {
            v18 = v4->f0x18_32;
        }
        sub_140b74120(local_c8, v1, sub_144d9f7c0(v3));
        v19 = *(float_u *)&local_c8[8];
        if (!(as_f32((uint32_t)v18) >= v19)) {
            v20 = *(uint128_t *)(v1 + 112);
            local_a8 = v20;
            sub_144dc3790(&local_a8, local_c8);
            if (!(as_f32((uint32_t)v18) >= *(float_u *)&local_c8[8])) {
                v21 = as_f32((uint32_t)v18) - v19;
                if (!(0.1f > f32_max_x86(as_f32((uint32_t)(insert128(v18, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v21))) {
                    local_b8 = v20;
                    sub_144dc3790(&local_b8, local_98);
                    v22 = as_f32((uint32_t)v18) - *(float_u *)&local_98[8];
                    if (!(0.1f > f32_max_x86(as_f32((uint32_t)(insert128(v18, as_u32(v22), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v22))) {
                        return 0;
                    }
                }
            }
        }
        return (v10 & 0xffffffffffffff00) | 1;
    }
    return (v6 & 0xffffffffffffff00) | (((uint8_t)v6 & v7) | (uint8_t)a4);
L_b25:
    if (v5) {
        v23 = 0x3f000000;
    } else {
        v24 = v4->f0x14_32 == 2;
        if ((v4->f0x10_8 & 1) != 0) {
            v23 = *(uint32_u *)(g_1461684b0 + ((uint64_t)v24 << 2));
        } else {
            v23 = 0x3f000000;
        }
    }
    v25 = sub_1405288e0(v1);
    if (((a3 ^ 1) | !(a1->f0x5ec_f32 > as_f32((uint32_t)v25))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b76770(v13, v23, 0, __noarg) == 0) {
        return 0;
    }
    v26 = sub_143209330(*(uint32_u *)v2);
    return ((uint64_t)(uint32_t)v26 & 0xffffffffffffff00) | ((uint8_t)v26 ^ 1);
}

void sub_14547e340(struct s_14547e340_0 *a1)
{
    bool v1, v5;
    uint64_t v2;
    struct s_14547e340_32 *v3, *v13;
    struct s_14547e340_33 *v4;
    uint8_t v6, v7, v8, v11;
    float v9, v10;
    struct s_14547e340_34 *v12;
    uint8_t local_58[16];
    uint128_t local_48;

    if (a1->f0x360_64 == 0) {
        return;
    }
    if ((uint8_t)sub_1402e9480() != 0) {
        v1 = (uint8_t)sub_140b73e20(a1) != 0;
        if (v1 && (a1->f0x3c0_8 & 2) == 0) {
            sub_140b76a30(a1, 0);
        }
        v2 = sub_140b73f40(a1->f0x360_64);
        sub_140b73e00(a1, (uint32_t)v2);
        if ((a1->f0x3c0_8 & 0x40) != 0) {
            sub_14547e560(a1);
            a1->f0x3c0_8 = a1->f0x3c0_8 & 0xbf;
        } else {
            if (a1->f0x3a0_32 == 0) {
                return;
            }
            v3 = (struct s_14547e340_32 *)a1->f0x360_64;
            v4 = (struct s_14547e340_33 *)sub_144dd1230(v3->f0x9c_32);
            v5 = v4 == NULL;
            if (v5) {
                v6 = 0;
            } else {
                v6 = v4->f0x10_8;
            }
            v7 = a1->f0x3c1_8;
            v8 = ~v6;
            a1->f0x3c1_8 = (v7 & 0xf7) | ((((v7 & 8) >> 3) & v6) << 3);
            if (((v5 | v8) & 1) == 0) {
                local_48 = *(uint128_t *)((void *)v3 + 112);
                sub_144dc3790(&local_48, local_58);
                v9 = *(float_u *)&local_58[8];
                if (v4->f0x14_32 == 0) {
                    v10 = -100000000.0f;
                } else {
                    v10 = v4->f0x18_f32 + 1.0f;
                }
                if (!(v9 > v10)) {
                    v11 = 0;
                } else if (!(0.2f >= v4->f0x44_f32)) {
                    v11 = 0;
                } else {
                    v11 = (uint8_t)sub_1401e84d0(v3, 0);
                    v3 = (struct s_14547e340_32 *)a1->f0x360_64;
                }
            } else {
                v11 = 0;
            }
            v12 = (struct s_14547e340_34 *)sub_144fa1860(v3->f0x9c_32);
            if (v1) {
                sub_14547e560(a1);
            } else if (((v11 | v8) & 1) == 0) {
                sub_140b74ae0(a1);
            } else if (v12 == NULL) {
                sub_14547e560(a1);
            } else if ((v12->f0xe65_8 & 8) != 0) {
                sub_140b74ae0(a1);
            } else {
                sub_14547e560(a1);
            }
        }
        v13 = (struct s_14547e340_32 *)a1->f0x360_64;
        sub_140b74120(local_58, v13, sub_144d9f7c0(v13->f0x9c_32));
        *(uint128_t *)((void *)a1 + 704) = *(uint128_t *)local_58;
    } else {
        sub_14547e560(a1);
    }
    sub_14547eb80(a1);
    sub_14547e8e0(a1); return;
}

void sub_14547e560(struct s_14547e560_0 *a1)
{
    uint8_t v1, v2;
    uint128_t local_48;

    sub_14547e690(a1);
    a1->f0x388_32 = 0;
    *(uint128_t *)((void *)a1 + 672) = 0;
    *(uint64_u *)((void *)a1 + 872) = 0;
    *(uint64_u *)((void *)a1 + 880) = 0x4cbebc204cbebc20;
    v1 = a1->f0x3c0_8;
    *(uint64_u *)((void *)a1 + 940) = 0;
    *(uint64_u *)((void *)a1 + 948) = 0x4cbebc204cbebc20;
    v2 = (v1 & 0x42) | 0xc;
    sub_144f7ac60(&local_48);
    *(uint128_t *)((void *)a1 + 752) = local_48;
    sub_144f7ac60(&local_48);
    *(uint128_t *)((void *)a1 + 768) = local_48;
    sub_144f7ac60(&local_48);
    *(uint128_t *)((void *)a1 + 784) = local_48;
    sub_144f7ac60(&local_48);
    *(uint128_t *)((void *)a1 + 800) = local_48;
    sub_144f7ac60(&local_48);
    *(uint128_t *)((void *)a1 + 816) = local_48;
    sub_144f7ac60(&local_48);
    *(uint128_t *)((void *)a1 + 832) = local_48;
    a1->f0x350_64 = 0;
    *(uint128_t *)((void *)a1 + 720) = 0;
    a1->f0x2b0_32 = 0;
    a1->f0x358_32 = 0;
    a1->f0x3a4_32 = 0;
    a1->f0x3c0_8 = v2;
    a1->f0x3c1_8 = a1->f0x3c1_8 & 0xe7;
    return;
}

void sub_14547e690(struct s_14547e690_0 *a1)
{
    void *v1, *v5, *v9, *v13;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16;

    a1->f0x50_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x1c_16);
        }
    }
    a1->f0xb0_32 = 0;
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x78_32);
    a1->f0x7e_16 = 0;
    a1->f0x80_32 = 0;
    v5 = (void *)a1->f0x60_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x7c_16 << 6);
        if (a1->f0x7c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x60_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x7c_16);
        }
    }
    a1->f0x110_32 = 0;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0xd8_32);
    a1->f0xde_16 = 0;
    a1->f0xe0_32 = 0;
    v9 = (void *)a1->f0xc0_64;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)a1->f0xdc_16 << 6);
        if (a1->f0xdc_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a1->f0xc0_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a1->f0xdc_16);
        }
    }
    a1->f0x170_32 = 0;
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x138_32);
    a1->f0x13e_16 = 0;
    a1->f0x140_32 = 0;
    v13 = (void *)a1->f0x120_64;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)a1->f0x13c_16 << 6);
        if (a1->f0x13c_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0x120_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0x13c_16);
        }
    }
    a1->f0x3a8_8 = ((a1->f0x3a0_32 == 3) << 1) + 2;
    return;
}

void sub_14547e8e0(struct s_14547e8e0_0 *a1)
{
    uint8_t v1, v3;
    struct s_14547e8e0_32 *v2;
    float v4, v9;
    uint32_t v5, v8;
    uint64_t v6, v11;
    uint128_t v7, v12;
    struct s_14547e8e0_33 *v10;
    uint8_t local_91;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x3c1_8;
    v2 = (struct s_14547e8e0_32 *)a1->f0x360_64;
    v3 = (3.4028235e38f >= a1->f0x3bc_f32) & (v1 >> 2);
    if (v2 != NULL) {
        if ((uint8_t)sub_14547eb20(v2->f0x9c_32, a1->f0x3a0_32) != 0) {
            v4 = 250.0f;
        } else {
            v4 = 1000.0f;
        }
        v5 = *(uint32_u *)&g_14abbef40;
        if (v4 > (float)(int64_t)(uint64_t)(v5 - a1->f0x39c_32)) {
            return;
        }
        if ((v1 & 2) != 0) {
            v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v7 = 0;
            sub_140b73ea0(a1, v6, v3, v7); return;
        }
        local_68 = *(uint128_t *)((void *)v2 + 112);
        sub_144dc3790(&local_68, local_88);
        a1->f0x39c_32 = v5;
        *(uint128_t *)((void *)a1 + 736) = *(uint128_t *)local_88;
        if (v3 != 0) {
            v8 = 0x41000000;
        } else {
            v8 = 0x40c00000;
        }
        local_48 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0);
        local_58 = 0xffffffffffffffff;
        if ((uint8_t)sub_14547fa30(local_88, local_6c, &local_8c, &local_91, &local_58, &local_48, 1) != 0) {
            v9 = f32_max_x86(0.0f, *(float_u *)&local_88[8] - as_f32(local_8c));
            sub_140b73ea0(a1, 1, v3, v9);
            if (10.0f > v9) {
                a1->f0x3c1_8 = (a1->f0x3c1_8 & 0xfc) | local_91 | 2;
                a1->f0x380_32 = 0x40000000;
            }
        } else {
            v10 = *(ptr_u *)&g_1492db3b0;
            if ((uint8_t)sub_140b74610(v10->f0x0_64, v10->f0x8_16, *(uint32_u *)local_88, *(uint32_u *)&local_88[4], v8, &local_90) != 0) {
                v11 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                v12 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)&local_88[8] - as_f32(local_90)));
            } else {
                v11 = 0;
                v12 = 0;
            }
            sub_140b73ea0(a1, v11, v3, v12);
        }
        return;
    }
    v6 = 0;
    v7 = 0;
    sub_140b73ea0(a1, v6, v3, v7); return;
}

int8_t sub_14547eb20(uint32_t a1, uint32_t a2)
{
    struct s_14547eb20_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_144da28f0(a1) == 0 && a2 != 3) {
        return 0;
    }
    v1 = (struct s_14547eb20_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = sub_145126e40((void *)v1 + 8144);
        if ((uint8_t)v2 != 0 || v1->f0x1cd4_32 != 0x8451f94f) {
            return 1;
        }
    }
    return 0;
}

void sub_14547eb80(struct s_14547eb80_0 *a1)
{
    struct s_14547eb80_32 *v1;
    uint32_t v2, v16;
    struct s_14547eb80_33 *v3;
    uint128_t v4, v18, v19, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41;
    float v5, v6, v17, v20, v21, v23, v24;
    uint8_t v7, v8, v11, v13, v14, v15;
    uint64_t v9, v43, v44, v45, v46, v48, v49, v50;
    struct s_140264ac0_0 *v10;
    struct s_14547eb80_34 *v12;
    void *v42, *v47;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_14547eb80_32 *)a1->f0x360_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14547eb80_33 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_145126e40((void *)v3 + 8144) == 0) {
        v4 = 0x3e99999a;
        v5 = 4.0f;
    } else if ((uint8_t)sub_144da28f0(v2) != 0) {
        v4 = 0x3dcccccd;
        v5 = 3.0f;
    } else if (a1->f0x3a0_32 == 3) {
        v6 = v3->f0x1490_f32;
        v4 = v_select32x4(insert128(0x40000000, (uint32_t)-(int32_t)(2.0f <= v6), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
        if (v6 >= 2.0f) {
            v5 = 3.0f;
        } else {
            v5 = 4.0f;
        }
    } else {
        v4 = 0x3e99999a;
        v5 = 4.0f;
    }
    v7 = a1->f0x3c1_8;
    v8 = v7;
    v9 = sub_144e6ea40(v2);
    if (v9 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(v9);
    }
    v11 = v7 & 2;
    v12 = (struct s_14547eb80_34 *)sub_144dd1230(v2);
    if (v12 == NULL || (v12->f0x10_8 & 1) == 0) {
        if ((uint8_t)sub_144f874e0(v2) == 0) {
            if ((uint8_t)sub_144ead8e0(v1, 0) == 0) {
                if (a1->f0x260_32 == 4) {
                    if ((uint8_t)sub_14547f230(a1, local_108, __noarg, __noarg) != 0) {
                        a1->f0x380_32 = 0x40000000;
                        a1->f0x3c1_8 = (a1->f0x3c1_8 & 0xfe) | *(uint8_t *)local_108;
                    }
                }
                v13 = a1->f0x3c1_8;
                v14 = a1->f0x380_f32 > 0.0f;
                v15 = ((__clobbered_rcx & 0xffffffffffffff00) | v14) << 1;
                a1->f0x3c1_8 = (v13 & 0xfc) | (v14 & v13) | v15;
                if (((v15 == v11) | (v10 == NULL)) == 0) {
                    *(uint8_t *)local_108 = v15 >> 1;
                    sub_140264ac0(v10, 0x890a9ecc, local_108, 0x8000);
                }
                if (a1->f0x260_32 != 0) {
                    return;
                }
                sub_144fb81a0(sub_144e2c880(v3), local_108, 1);
                local_e8 = *(uint128_t *)(a1->f0x360_64 + 112);
                sub_144dc3790(&local_e8, &local_f8);
                v16 = *(uint32_u *)&g_14abbef40;
                v17 = (float)(int64_t)(uint64_t)v16 - (float)(int64_t)(uint64_t)a1->f0x398_32;
                if (as_f32((uint32_t)v4) > v17 * 0.001f) {
                    return;
                }
                v18 = *(uint128_t *)local_108;
                v19 = v_fmuladd32x4(v18, u128(0x4000000040000000, 0x4000000040000000), local_f8);
                a1->f0x398_32 = v16;
                v20 = f32_max_x86(0.0f, a1->f0x380_f32 - as_f32((uint32_t)v4));
                a1->f0x380_f32 = v20;
                v21 = f32_fma(v17, 0.002f, a1->f0x378_f32);
                v22 = fmodf(v21, 3.1415927f);
                a1->f0x378_32 = v22;
                v23 = as_f32((uint32_t)as_u128(fmodf(f32_fma(v17, 0.010000001f, a1->f0x37c_f32), 3.1415927f)));
                a1->f0x37c_f32 = v23;
                if (v21 > 3.1415927f || !(v20 > 0.5f)) {
                    v24 = v23 + -1.5707964f;
                    v25 = (uint128_t)as_u32(v24 * 0.63661975f);
                    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                    v27 = (v26 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v28 = v_ftosi_rtz32x4(v_fadd32x4(v26, v27));
                    v29 = v_sitof32x4(v28);
                    v30 = v28 & u128(0x100000001, 0x100000001);
                    v31 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v24), (uint128_t)as_u32(v24), 0, 0, 0, 0)));
                    v32 = v_fmul32x4(v31, v31);
                    v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v34 = v_fmuladd32x4(v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v32, v31), v31);
                    v35 = v_select32x4(v_sub32x4(0, v30), v34, v33);
                    v36 = v_select32x4(v_eq32x4(v30, 0), v34, v33);
                    v37 = v_fmul32x4(v18, v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v27, v27)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v38 = v_fmul32x4(v18, v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v39 = v_shuffle32x4(v37, v37, 1, 0, 7, 7);
                    v40 = v_fadd32x4(v38, v39);
                    v41 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)as_u128(sinf(v22))), v5, 2.0f));
                    local_d8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v39, v38), v40, 0, 4, 1, 5), v_shuffle32x4(v18, v40, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19);
                    sub_14547f600(a1, &local_d8);
                    return;
                }
                a1->f0x290_32 = 0;
                *(v256_u *)((void *)a1 + 624) = v256(0, 0, 0, 0);
                sub_144e71130(a1->f0x258_32);
                a1->f0x25e_16 = 0;
                a1->f0x260_32 = 0;
                v42 = (void *)a1->f0x240_64;
                if (v42 == NULL) {
                    return;
                }
                memset(v42, 0, (uint32_t)a1->f0x25c_16 << 6);
                if (a1->f0x25c_16 == 0) {
                    return;
                }
                v43 = 0;
                v44 = 42;
                do {
                    v43 = v43 + 1;
                    v45 = a1->f0x240_64 + v44;
                    *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v45 = 0;
                    *(uint16_u *)(v45 - 2) = 0xffff;
                    v44 = v44 + 64;
                } while (v43 < a1->f0x25c_16);
                return;
            }
            v8 = a1->f0x3c1_8;
            v1 = (struct s_14547eb80_32 *)a1->f0x360_64;
        }
    }
    a1->f0x3c1_8 = v8 | 2;
    v46 = sub_14522e150(v1->f0x9c_32);
    a1->f0x3c1_8 = (a1->f0x3c1_8 & 0xfe) | (uint8_t)v46;
    a1->f0x380_32 = 0x40000000;
    *(v256_u *)((void *)a1 + 624) = v256(0, 0, 0, 0);
    a1->f0x290_32 = 0;
    sub_144e71130(a1->f0x258_32);
    a1->f0x25e_16 = 0;
    a1->f0x260_32 = 0;
    v47 = (void *)a1->f0x240_64;
    if (v47 != NULL) {
        memset(v47, 0, (uint32_t)a1->f0x25c_16 << 6);
        if (a1->f0x25c_16 != 0) {
            v48 = 0;
            v49 = 42;
            do {
                v48 = v48 + 1;
                v50 = a1->f0x240_64 + v49;
                *(uint64_u *)(v50 - 10) = 0xffffffff00000000;
                *(uint8_t *)v50 = 0;
                *(uint16_u *)(v50 - 2) = 0xffff;
                v49 = v49 + 64;
            } while (v48 < a1->f0x25c_16);
        }
    }
    if (((v10 == NULL) | (v11 != 0)) == 0) {
        *(uint8_t *)local_108 = 1;
        sub_140264ac0(v10, 0x890a9ecc, local_108, 0x8000);
    }
    return;
}

int32_t sub_14547f230(struct s_14547f230_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v23, *v26;
    uint128_t v2, v6;
    uint32_t v3, v7, v8, v11, v13, v15, v22;
    uint64_t v4, v10, v25, v31, v32, v33;
    float v5;
    bool v9, v12, v17, v21;
    int64_t v14, v16, v18, v19, v20;
    uint8_t v24, v29;
    v256_t v27, v28;
    struct s_14547f230_32 *v30;
    uint8_t local_111;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[80];
    uint8_t local_78[24];

    v1 = (void *)a1 + 624;
    local_d8 = *(uint128_t *)v1;
    ((int32_t (*)(FD_ANYARGS))sub_140b74770)(a1->f0x360_64, &local_d8, 1, (a4 & 0xffffffffffffff00) | 1, &local_111,   &v2);
    if (!(100000000.0f > as_f32((uint32_t)v2))) {
        v3 = 0;
    } else {
        v4 = a1->f0x360_64 + 112;
        local_e8 = *(uint128_t *)v4;
        sub_144dc3790(&local_e8, local_c8);
        v5 = *(float_u *)&local_c8[8] - as_f32((uint32_t)v2);
        if (!(8.0f > v5) || a1->f0x25e_16 == 0) {
            if (!(8.0f > v5)) {
                v3 = 0;
                goto L_b5;
            }
        } else if (*(float_u *)(a1->f0x240_64 + 8) > as_f32((uint32_t)v2) + 0.25f) {
            v3 = 0;
            goto L_b5;
        }
        *(uint8_t *)a2 = 0;
        sub_14547fd00(local_c8);
        if (local_111 == 1) {
            local_f8 = *(uint128_t *)v4;
            sub_144dc3790(&local_f8, &local_108);
        } else {
            local_108 = *(uint128_t *)v1;
        }
        v6 = local_108;
        v7 = *(uint32_u *)&g_147bb4860;
        for (;;) {
        continue_b14:
            if ((v7 & 0x1ff0000) == 0) {
                v8 = atomic_cas32((uint64_t)&g_147bb4860, v7, v7 + 1);
                v9 = v7 == v8;
                if (v7 == v8) break;
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            } else {
                v10 = v7;
                v11 = atomic_cas32((uint64_t)&g_147bb4860, v7, v7 + 256);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v10 : (uint64_t)v11;
                    continue;
                }
                v13 = ((uint32_t)*(uint64_u *)&g_147bb4868 >> 7) & 0xffffff;
                v14 = *(uint64_u *)&g_147bb4868;
                v15 = v13;
                while (v15 != 0) {
                    if (v14 < 4294967296) {
                        pause();
                        v14 = *(uint64_u *)&g_147bb4868;
                    } else {
                        v16 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v17 = v14 == v16;
                        v18 = v17 ? v14 : v16;
                        if (v14 == v18) {
                            v7 = v10;
                            goto continue_b14;
                        }
                        v14 = v18;
                    }
                    v15 = v15 - 1;
                }
                v19 = *(uint64_u *)&g_147bb4868;
                do {
                    local_110 = v19;
                    for (; v19 <= 4294967295; v19 = local_110) {
                        if ((uint8_t)sub_140006180(&g_147bb4868, 1, &local_110) != 0) {
                            v7 = v10;
                            goto continue_b14;
                        }
                    }
                    v20 = atomic_cas64((uint64_t)&g_147bb4868, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v21 = v19 == v20;
                    v19 = v21 ? v19 : v20;
                } while (local_110 != (uint64_t)v19);
                v7 = v10;
            }
        }
        v22 = *(uint32_u *)&g_147b9a854;
        if (v22 == 0) {
            sub_140323580(&g_147bb4860);
        } else {
            v23 = (void *)&g_147b9a8c0;
            v24 = 1;
            v25 = 1;
            for (;;) {
                if (*(int32_u *)(v23 + 20) > 5) goto continue_b32;
                v26 = v23 - 80;
                if (((uint128_t)((uint64_t)v_fcmp_olt32x4(*(uint128_t *)(v23 - 64), v6) | (uint64_t)v_fcmp_olt32x4(v6, *(uint128_u *)v26)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b32;
                v27 = *(v256_u *)v26;
                v28 = *(v256_u *)(v23 - 48);
                *(v256_u *)&local_c8[48] = *(v256_u *)(v23 - 32);
                *(v256_u *)&local_c8[32] = v28;
                *(v256_u *)local_c8 = v27;
                sub_144e9e0a0(local_78, v23);
                *(uint128_u *)&local_78[8] = *(uint128_u *)(v23 + 8);
                sub_140323580(&g_147bb4860);
                if ((v24 & 1) == 0) {
                    sub_144e3af50(local_78);
                    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    goto L_b5;
                }
                v29 = *(uint8_t *)&local_78[16];
                if (v29 == 255) {
                    *(uint8_t *)a2 = (uint8_t)sub_1426197b0(*(uint64_u *)&local_c8[64]);
                    sub_144e3af50(local_78);
                    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    goto L_b5;
                }
                *(uint8_t *)a2 = ((v29 - 6) & 0xfb) == 0;
                sub_144e3af50(local_78);
                v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                goto L_b5;
            continue_b32:
                if (v25 != v22) {
                    v23 = v23 + 128;
                    v24 = v25 < v22;
                    v25 = v25 + 1;
                } else {
                    break;
                }
            }
            sub_140323580(&g_147bb4860);
        }
        sub_144e3af50(local_78);
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
L_b5:
    a1->f0x290_32 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x258_32);
    a1->f0x25e_16 = 0;
    a1->f0x260_32 = 0;
    v30 = (struct s_14547f230_32 *)a1->f0x240_64;
    if (v30 != NULL) {
        memset(v30, 0, (uint32_t)a1->f0x25c_16 << 6);
        if (a1->f0x25c_16 != 0) {
            v31 = 0;
            v32 = 42;
            do {
                v31 = v31 + 1;
                v33 = a1->f0x240_64 + v32;
                *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                *(uint8_t *)v33 = 0;
                *(uint16_u *)(v33 - 2) = 0xffff;
                v32 = v32 + 64;
            } while (v31 < a1->f0x25c_16);
        }
    }
    return v3;
}

void sub_14547f600(struct s_14547f600_0 *a1, void *a2)
{
    void *v1, *v6, *v17, *v22;
    struct s_14547f600_32 *v2, *v21, *v23;
    uint64_t v3, v4, v5, v8, v18, v20, v24;
    uint32_t v7;
    v256_t v9, v10, v11, v12, v13, v14;
    uint128_t v15, v16;
    uint16_t v19;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint8_t local_db8[40];
    uint8_t local_d90[1224];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    a1->f0x290_32 = 0;
    v1 = (void *)a1 + 624;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x258_32);
    a1->f0x25e_16 = 0;
    a1->f0x260_32 = 0;
    v2 = (struct s_14547f600_32 *)a1->f0x240_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)a1->f0x25c_16 << 6);
        if (a1->f0x25c_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0x240_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x25c_16);
        }
    }
    sub_144f7ac60(local_8c8);
    *(uint128_t *)v1 = v_fmuladd32x4(*(uint128_t *)local_8c8, u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)a2);
    sub_144f7ac60(local_8c8);
    v6 = (void *)a1 + 640;
    *(uint128_t *)v6 = v_fmuladd32x4(*(uint128_t *)local_8c8, u128(0xc1000000c1000000, 0xc1000000c1000000), *(uint128_u *)a2);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1451ae520(local_db8);
    if (*(uint8_t *)(*(uint64_u *)local_db8 + 30) != 3) {
        memcpy(local_8c8, local_db8, 1264);
    } else {
        v7 = *(uint32_u *)&local_db8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_db8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 2;
            if (v7 >= 257) {
                *(uint32_u *)&local_8c8[32] = v7;
            }
            memcpy(local_8a0, local_d90, v8);
            *(uint32_u *)&local_8c8[36] = v7;
        }
        v9 = *(v256_u *)&local_d90[1024];
        v10 = *(v256_u *)&local_d90[1101];
        v11 = *(v256_u *)&local_d90[1088];
        *(v256_u *)&local_8a0[1056] = *(v256_u *)&local_d90[1056];
        v12 = *(v256_u *)&local_d90[1144];
        *(v256_u *)&local_8a0[1101] = v10;
        *(v256_u *)&local_8a0[1088] = v11;
        *(v256_u *)&local_8a0[1024] = v9;
        v13 = *(v256_u *)&local_d90[1176];
        *(v256_u *)local_428 = v12;
        v14 = *(v256_u *)&local_d90[1192];
        *(v256_u *)&local_428[32] = v13;
        *(v256_u *)&local_428[48] = v14;
    }
    *(ptr_u *)local_8c8 = local_428;
    v15 = *(uint128_t *)v1;
    v16 = *(uint128_t *)v6;
    v17 = (void *)sub_144febb80(local_8c8);
    local_dd8 = v16;
    local_dc8 = v15;
    sub_1451ae4b0(v17, &local_dc8, &local_dd8);
    *(uint64_u *)&local_8a0[1096] = 8196;
    *(uint64_u *)&local_8a0[1112] = 0x24800c1e00;
    sub_144f64030(local_8c8, a1->f0x360_64, 0);
    *(ptr_u *)&local_428[376] = (void *)a1 + 576;
    if (a1->f0x260_32 == 3) {
        sub_144e710b0((void *)a1 + 576);
    }
    v18 = a1->f0x240_64;
    if (v18 == 0) {
        sub_144ec6720();
        v19 = a1->f0x25c_16;
        v20 = (uint32_t)v19 << 6;
        v21 = (struct s_14547f600_32 *)sub_144f97130(v20);
        if (v19 != 0 && v21 != NULL) {
            v22 = (void *)v21 + v20;
            v23 = v21;
            do {
                *(v256_u *)((void *)v23 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v23 = v256(0, 0, 0, 0);
                v23->f0x20_64 = 0xffffffff00000000;
                v23->f0x28_16 = 0xffff;
                v23 = (void *)v23 + 64;
            } while (v23 != v22);
        }
        a1->f0x240_64 = (uint64_t)v21;
        sub_144ec6670();
        a1->f0x264_8 = 1;
        v18 = a1->f0x240_64;
    }
    sub_144f65500(*(uint64_u *)local_8c8, v18, a1->f0x25c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = (void *)a1 + 576;
    sub_1400d0610(local_8c8, 1);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v24 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(local_8c8);
    return;
}
