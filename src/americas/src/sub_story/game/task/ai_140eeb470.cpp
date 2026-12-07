#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/renderer/renderer_1401119b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411365e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ea4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1452203a0.h"
#include "americas/src/sub_story/game/task/ai_145330dd0.h"
#include "americas/src/sub_story/game/audio/audio_145331270.h"

void sub_140eeb470(struct class_146515190 *a1, struct s_140eeb470_1 *a2, struct s_140eeb470_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v4, v10;
    uint64_t v2, v6, v21;
    uint8_t v3, v9, v11, v25;
    struct s_140eeb770_1 *v5;
    void *v7, *v8;
    struct s_140eeb470_35 *v12;
    float v13, v14, v16, v17, v20;
    struct s_140eeb470_34 *v15;
    struct s_140eeb470_32 *v18, *v19;
    uint128_t v22, v23;
    struct s_140eebe30_1 *v24;
    struct s_1438a6e50_3 *v26;
    uint8_t local_89;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = a1->f0x170_32;
    v2 = (uint32_t)a4;
    v3 = (uint8_t)sub_1450903f0(v1);
    if (v3 != 0) {
        v4 = v1;
    } else {
        v4 = *(uint32_u *)*(uint64_u *)(a1->f0x70_64 + (v2 << 3) + 8);
    }
    local_89 = v3;
    if (a2 != NULL) {
        v5 = (struct s_140eeb770_1 *)sub_1400bc200(a2->f0x94_32, ((void *)(a2->f0x98_64)), v4);
        v6 = __clobbered_r9;
    } else {
        v6 = a4;
        v5 = NULL;
    }
    v7 = (void *)a7;
    v8 = (void *)a6;
    v9 = a5;
    v10 = (v6 & 0xffffffffffffff00) | v9;
    local_88 = (uint64_t)v5;
    *(uint64_u *)local_78 = 0x3f000000;
    *(uint64_u *)&local_78[8] = 0x3f80000000000000;
    *(uint64_u *)&local_78[16] = 0x3f80000000000000;
    *(uint32_u *)&local_78[40] = 0;
    *(uint128_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[44] = 0x3f8000003f800000;
    *(uint32_u *)&local_78[52] = 0x3f800000;
    if (v5 != NULL) {
        local_80 = (uint64_t)a3;
        sub_140eeb770(((struct s_140eeb770_0 *)(local_78)), v5);
        v11 = local_89;
        if (v9 != 0) {
            *(uint32_u *)(a1->f0x128_64 + (v2 << 4) + 12) = *(uint32_u *)(v11 != 0 ? (uint64_t)v5 + 4252 : (uint64_t)v5 + 4756);
        }
        if (v11 != 0) {
            v12 = (struct s_140eeb470_35 *)local_88;
            v13 = v12->f0x1094_f32;
            *(float_u *)v8 = v13 + v13;
            v14 = v12->f0x109c_f32;
        } else {
            v15 = (struct s_140eeb470_34 *)local_88;
            v16 = v15->f0x129c_f32;
            v17 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 == 0.0f), (uint128_t)v15->f0x1298_32, (uint128_t)as_u32(v16)));
            *(float_u *)v8 = v17 + v17;
            v14 = v15->f0x1294_f32;
        }
        v10 = v10;
        a3 = (struct s_140eeb470_2 *)local_80;
    } else {
        v18 = (struct s_140eeb470_32 *)a3->f0x848_64;
        if (v18 == NULL || v18->f0x30_8 != 2) {
            v14 = 0.5f;
        } else {
            sub_140eebbf0(((uint64_t)(local_78)), v4, v18);
            v19 = (struct s_140eeb470_32 *)a3->f0x848_64;
            sub_140eeb9d0(((struct s_1405f0bc0_0 *)(local_78)), v4, ((struct class_1463e5de0 *)(v19->f0x20_64)), v19->f0x9c_32);
            v10 = v10;
            v14 = *(float_u *)local_78;
            v8 = (void *)a6;
        }
        if ((uint8_t)v10 != 0) {
            *(float_u *)(a1->f0x128_64 + (v2 << 4) + 12) = v14;
        }
        v20 = *(float_u *)&local_78[16];
        *(float_u *)v8 = v20 + v20;
    }
    *(float_u *)v7 = v14 / a1->f0x184_f32;
    if ((uint8_t)v10 != 0) {
        v21 = v2 << 3;
        sub_140eeb840(a1->f0x48_32, *(uint32_u *)*(uint64_u *)(a1->f0x70_64 + v21 + 8), v8, v7);
        v22 = *(uint32_u *)v7;
        v23 = *(uint32_u *)v8;
        *(uint128_t *)(*(uint64_u *)(a1->f0x70_64 + v21 + 8) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v22, 0, 4, 2, 3), v22, 0, 1, 4, 3), v23, 0, 1, 2, 4);
    }
    v24 = (struct s_140eebe30_1 *)local_88;
    v25 = local_89;
    *(uint32_u *)(*(uint64_u *)(a1->f0x70_64 + (v2 << 3) + 8) + 32) = *(uint32_u *)v8;
    sub_140eebe30(a1, v24, ((struct s_140eebe30_2 *)(local_78)), v25, ((uint64_t)(a3)), (uint32_t)a4);
    v26 = (struct s_1438a6e50_3 *)sub_1401119b0(((struct class_14646f650 *)(a3)), v4, 2);
    if (v26 != NULL) {
        sub_1438a6e50(((void *)(a1->f0x128_64)), v24, ((struct s_140eebe30_2 *)(local_78)), v26, ((uint64_t)(a3)), (uint32_t)a4);
    }
    return;
}

void sub_140eeb770(struct s_140eeb770_0 *a1, struct s_140eeb770_1 *a2)
{
    float v1;
    uint32_t v2, v3;

    a1->f0x0_32 = a2->f0x1294_32;
    a1->f0x4_64 = 0;
    a1->f0xc_32 = a2->f0x1290_32;
    v1 = a2->f0x129c_f32;
    v2 = a2->f0x1298_32;
    a1->f0x10_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 == 0.0f), (uint128_t)v2, (uint128_t)as_u32(v1));
    a1->f0x14_32 = v2;
    a1->f0x18_64 = a2->f0x12b4_64;
    v3 = a2->f0x12a8_32;
    a1->f0x20_32 = v3;
    a1->f0x24_32 = (uint32_t)sub_140eeb810(a2->f0x1290_32, v3);
    a1->f0x28_64 = a2->f0x12a0_64;
    return;
}

float sub_140eeb810(float a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(sinf(a2))) * a1;
    return v1;
}

void sub_140eeb840(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_140eeb840_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_140eeb840_33 *v8;
    int32_t v9;
    float v17, v18;
    uint8_t local_80[40];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct class_1463e2310 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2));
            v8 = ((struct class_1463e2310 *)(((char *)(v11)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) break;
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_80))->ctor_63();
    if ((uint8_t)sub_144e682e0(v8, ((struct s_144e68240_1 *)(local_80))) != 0) {
        v17 = *(float_u *)sub_1432ea520(((void *)(*(uint64_u *)&local_80[32])));
        v18 = *(float_u *)(((char *)(sub_1432ea520(((void *)(*(uint64_u *)&local_80[32]))))) + 4);
        if (*(uint32_u *)sub_1432ea4d0(((void *)(*(uint64_u *)&local_80[32]))) != 0) {
            if (*(uint32_u *)sub_1432ea4d0(((void *)(*(uint64_u *)&local_80[32]))) != a2) {
                return;
            }
        }
        *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 != 0.0f), (uint128_t)as_u32(v17), (uint128_t)*(uint32_u *)a3);
        *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 != 0.0f), (uint128_t)as_u32(v18), (uint128_t)*(uint32_u *)a4);
    }
    return;
}

void sub_140eeb9d0(struct s_145331270_0 *a1, uint32_t a2, struct s_145331270_2 *a3, uint32_t a4)
{
    void *v1;

    if (*(uint32_u *)&g_146c31474 != a2) {
        if (*(uint32_u *)&g_146c31480 != a2) {
            if (*(uint32_u *)&g_146c3148c != a2) {
                if (*(uint32_u *)&g_146c31498 != a2) {
                    if (*(uint32_u *)&g_146c314a4 != a2) {
                        if (*(uint32_u *)&g_146c314b0 != a2) {
                            if (*(uint32_u *)&g_146c314bc != a2) {
                                if (*(uint32_u *)&g_146c314c8 != a2) {
                                    if (*(uint32_u *)&g_146c314d4 != a2) {
                                        if (*(uint32_u *)&g_146c314e0 != a2) {
                                            if (*(uint32_u *)&g_146c314ec != a2) {
                                                if (*(uint32_u *)&g_146c314f8 != a2) {
                                                    if (*(uint32_u *)&g_146c31504 != a2) {
                                                        if (*(uint32_u *)&g_146c31510 != a2) {
                                                            if (*(uint32_u *)&g_146c3151c != a2) {
                                                                if (*(uint32_u *)&g_146c31528 != a2) {
                                                                    if (*(uint32_u *)&g_146c31534 != a2) {
                                                                        if (*(uint32_u *)&g_146c31540 != a2) {
                                                                            if (*(uint32_u *)&g_146c3154c != a2) {
                                                                                if (*(uint32_u *)&g_146c31558 != a2) {
                                                                                    if (*(uint32_u *)&g_146c31564 != a2) {
                                                                                        if (*(uint32_u *)&g_146c31570 != a2) {
                                                                                            if (*(uint32_u *)&g_146c3157c != a2) {
                                                                                                if (*(uint32_u *)&g_146c31588 != a2) {
                                                                                                    if (*(uint32_u *)&g_146c31594 != a2) {
                                                                                                        if (*(uint32_u *)&g_146c315a0 != a2) {
                                                                                                            if (*(uint32_u *)&g_146c315ac != a2) {
                                                                                                                if (*(uint32_u *)&g_146c315b8 != a2) {
                                                                                                                    return;
                                                                                                                }
                                                                                                                v1 = (void *)&g_146c315b4;
                                                                                                            } else {
                                                                                                                v1 = (void *)&g_146c315a8;
                                                                                                            }
                                                                                                        } else {
                                                                                                            v1 = (void *)&g_146c3159c;
                                                                                                        }
                                                                                                    } else {
                                                                                                        v1 = (void *)&g_146c31590;
                                                                                                    }
                                                                                                } else {
                                                                                                    v1 = (void *)&g_146c31584;
                                                                                                }
                                                                                            } else {
                                                                                                v1 = (void *)&g_146c31578;
                                                                                            }
                                                                                        } else {
                                                                                            v1 = (void *)&g_146c3156c;
                                                                                        }
                                                                                    } else {
                                                                                        v1 = (void *)&g_146c31560;
                                                                                    }
                                                                                } else {
                                                                                    v1 = (void *)&g_146c31554;
                                                                                }
                                                                            } else {
                                                                                v1 = (void *)&g_146c31548;
                                                                            }
                                                                        } else {
                                                                            v1 = (void *)&g_146c3153c;
                                                                        }
                                                                    } else {
                                                                        v1 = (void *)&g_146c31530;
                                                                    }
                                                                } else {
                                                                    v1 = (void *)&g_146c31524;
                                                                }
                                                            } else {
                                                                v1 = (void *)&g_146c31518;
                                                            }
                                                        } else {
                                                            v1 = (void *)&g_146c3150c;
                                                        }
                                                    } else {
                                                        v1 = (void *)&g_146c31500;
                                                    }
                                                } else {
                                                    v1 = (void *)&g_146c314f4;
                                                }
                                            } else {
                                                v1 = (void *)&g_146c314e8;
                                            }
                                        } else {
                                            v1 = (void *)&g_146c314dc;
                                        }
                                    } else {
                                        v1 = (void *)&g_146c314d0;
                                    }
                                } else {
                                    v1 = (void *)&g_146c314c4;
                                }
                            } else {
                                v1 = (void *)&g_146c314b8;
                            }
                        } else {
                            v1 = (void *)&g_146c314ac;
                        }
                    } else {
                        v1 = (void *)&g_146c314a0;
                    }
                } else {
                    v1 = (void *)&g_146c31494;
                }
            } else {
                v1 = (void *)&g_146c31488;
            }
        } else {
            v1 = (void *)&g_146c3147c;
        }
    } else {
        v1 = (void *)&g_146c31470;
    }
    sub_145331270(a1, *(uint32_u *)v1, a3, a4); return;
}

void sub_140eebbf0(uint64_t a1, uint32_t a2, struct s_145330dd0_2 *a3)
{
    if (*(uint32_u *)&g_146c31474 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31470)), a3); return;
    }
    if (*(uint32_u *)&g_146c31480 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3147c)), a3); return;
    }
    if (*(uint32_u *)&g_146c3148c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31488)), a3); return;
    }
    if (*(uint32_u *)&g_146c31498 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31494)), a3); return;
    }
    if (*(uint32_u *)&g_146c314a4 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314a0)), a3); return;
    }
    if (*(uint32_u *)&g_146c314b0 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314ac)), a3); return;
    }
    if (*(uint32_u *)&g_146c314bc == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314b8)), a3); return;
    }
    if (*(uint32_u *)&g_146c314c8 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314c4)), a3); return;
    }
    if (*(uint32_u *)&g_146c314d4 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314d0)), a3); return;
    }
    if (*(uint32_u *)&g_146c314e0 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314dc)), a3); return;
    }
    if (*(uint32_u *)&g_146c314ec == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314e8)), a3); return;
    }
    if (*(uint32_u *)&g_146c314f8 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c314f4)), a3); return;
    }
    if (*(uint32_u *)&g_146c31504 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31500)), a3); return;
    }
    if (*(uint32_u *)&g_146c31510 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3150c)), a3); return;
    }
    if (*(uint32_u *)&g_146c3151c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31518)), a3); return;
    }
    if (*(uint32_u *)&g_146c31528 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31524)), a3); return;
    }
    if (*(uint32_u *)&g_146c31534 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31530)), a3); return;
    }
    if (*(uint32_u *)&g_146c31540 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3153c)), a3); return;
    }
    if (*(uint32_u *)&g_146c3154c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31548)), a3); return;
    }
    if (*(uint32_u *)&g_146c31558 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31554)), a3); return;
    }
    if (*(uint32_u *)&g_146c31564 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31560)), a3); return;
    }
    if (*(uint32_u *)&g_146c31570 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3156c)), a3); return;
    }
    if (*(uint32_u *)&g_146c3157c == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31578)), a3); return;
    }
    if (*(uint32_u *)&g_146c31588 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31584)), a3); return;
    }
    if (*(uint32_u *)&g_146c31594 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c31590)), a3); return;
    }
    if (*(uint32_u *)&g_146c315a0 == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c3159c)), a3); return;
    }
    if (*(uint32_u *)&g_146c315ac == a2) {
        sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c315a8)), a3); return;
    }
    if (*(uint32_u *)&g_146c315b8 != a2) {
        return;
    }
    sub_145330dd0(a1, ((struct s_145330dd0_1 *)(&g_146c315b4)), a3); return;
}

void sub_140eebe30(struct class_146515190 *a1, struct s_140eebe30_1 *a2, struct s_140eebe30_2 *a3, uint8_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v27, v31, v33, v35, v37, v39;
    struct s_140eebe30_32 *v2;
    struct s_140eebe30_33 *v3;
    struct s_140eebe30_35 *v4;
    struct s_140eebe30_36 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v28, v29;
    void *v12, *v16;
    uint128_t v13, v17, v25, v26, v30;
    bool v23;
    struct s_140eebe30_2 *v24;
    v256_t v32, v34, v36, v38, v40;
    uint8_t local_198[20];
    uint8_t local_178[20];
    uint128_t local_158;
    uint8_t local_148[240];

    v1 = a6;
    v2 = ((struct s_140aff260_32 *)(*(ptr_u *)(a1->f0x70_64 + (v1 << 3) + 8)));
    if (v2->f0x50_64 == 0) {
        return;
    }
    v3 = (struct s_140eebe30_33 *)a5;
    v2->f0x30_32 = 0;
    v4 = (struct s_140eebe30_35 *)sub_144fe37f0(*(uint32_u *)(v3->f0x848_64 + 156));
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = v4->f0x30_32;
        if (v6 == 0) {
            v5 = NULL;
        } else {
            v7 = v6 - 1;
            v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
            v11 = (v10 >> 16) ^ v10;
            v12 = (void *)v4->f0x38_64;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & v7;
                v16 = ((char *)(v12)) + (uint64_t)v15 * 144;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v8) goto continue_140eebf2a;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            v5 = NULL;
                            goto break_b13;
                        }
                        v5 = ((struct s_140eebe30_36 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3))));
                        goto break_b13;
                    continue_140eebf2a:
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v5 = NULL;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    }
break_b13:
    if (((uint64_t)a2 | (uint64_t)v5) == 0) {
        return;
    }
    if (v5 == NULL) {
        v5 = (struct s_140eebe30_36 *)a2->f0x1170_64;
    }
    *(uint64_u *)local_178 = v5->f0x1d8_64;
    *(uint32_u *)&local_178[8] = v5->f0x1e0_32;
    *(uint32_u *)&local_178[12] = v5->f0x1f4_32;
    *(uint32_u *)&local_178[16] = 0xe64382b5;
    v23 = a2 == NULL;
    if (v23) {
        v24 = a3;
    } else if (a4 == 0) {
        v24 = ((struct s_140eebe30_2 *)(((char *)((void *)a2)) + 4756));
    } else {
        v24 = ((struct s_140eebe30_2 *)(((char *)((void *)a2)) + 4252));
    }
    v25 = (uint128_t)as_u32(v24->f0x0_f32 / *(float_u *)(a1->f0x128_64 + (v1 << 4) + 12));
    v26 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v25, 0, 4, 2, 3), v25, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4);
    if (v5->f0x1cc_32 != 0) {
        v27 = 0;
        do {
            *(uint32_u *)local_148 = 0xffffffff;
            sub_140aff650(((struct s_14002cb00_35 *)(v2->f0x50_64)), *(uint32_u *)(v5->f0x1d0_64 + (v27 << 2)), local_148);
            v28 = *(uint32_u *)local_148;
            if (v28 != -1) {
                local_158 = v26;
                sub_1452203a0(v2, v28, &local_158);
            }
            v27 = v27 + 1;
        } while (v27 < v5->f0x1cc_32);
    }
    if (!v23) {
        sub_1411369f0(a2, v2);
    }
    if ((uint8_t)sub_140aff730(v2, local_178, local_198, local_148, 5) != 0) {
        v29 = *(uint32_u *)local_198;
        *(uint128_t *)&local_148[80] = v_fmul32x4(v26, *(uint128_u *)&local_148[80]);
        *(uint128_t *)&local_148[224] = v_fmul32x4(v26, *(uint128_u *)&local_148[224]);
        v30 = a3->f0x28_32;
        *(uint128_t *)&local_148[112] = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 1, 5, 4), *(uint128_u *)&local_148[112]);
        v31 = ((uint64_t)(sub_144f48a00(((void *)(v2->f0x48_64)), v29)));
        v32 = *(v256_u *)&local_148[16];
        *(v256_u *)v31 = *(v256_u *)local_148;
        *(v256_u *)(v31 + 16) = v32;
        v33 = ((uint64_t)(sub_144f48a00(((void *)(v2->f0x48_64)), *(uint32_u *)&local_198[4])));
        v34 = *(v256_u *)&local_148[64];
        *(v256_u *)v33 = *(v256_u *)&local_148[48];
        *(v256_u *)(v33 + 16) = v34;
        v35 = ((uint64_t)(sub_144f48a00(((void *)(v2->f0x48_64)), *(uint32_u *)&local_198[8])));
        v36 = *(v256_u *)&local_148[112];
        *(v256_u *)v35 = *(v256_u *)&local_148[96];
        *(v256_u *)(v35 + 16) = v36;
        v37 = ((uint64_t)(sub_144f48a00(((void *)(v2->f0x48_64)), *(uint32_u *)&local_198[12])));
        v38 = *(v256_u *)&local_148[160];
        *(v256_u *)v37 = *(v256_u *)&local_148[144];
        *(v256_u *)(v37 + 16) = v38;
        v39 = ((uint64_t)(sub_144f48a00(((void *)(v2->f0x48_64)), *(uint32_u *)&local_198[16])));
        v40 = *(v256_u *)&local_148[208];
        *(v256_u *)v39 = *(v256_u *)&local_148[192];
        *(v256_u *)(v39 + 16) = v40;
    }
    return;
}
