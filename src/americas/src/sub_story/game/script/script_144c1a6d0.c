#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1a6d0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_141b6b810.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/network/network_1441fa9c0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6da0.h"

void sub_144c1a6d0(uint32_t a1, struct s_144c1a6d0_1 *a2, void *a3)
{
    uint128_t xmm6;
    struct s_144c1a6d0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v18;
    uint32_t v6, v17, v20;
    struct s_144c1a6d0_33 *v7;
    struct s_144c1a6d0_34 *v15;
    struct s_144c1a6d0_35 *v16;
    float v19;
    uint8_t local_1e8[44];
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[48];
    uint8_t local_158[256];
    uint128_t local_58;

    local_58 = xmm6;
    v1 = (struct s_144c1a6d0_32 *)sub_1432400b0(sub_141cd6820(), a1);
    if (v1 == NULL) {
        return;
    }
    *(v256_u *)&local_158[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        sub_144c1aaf0(local_158, local_158);
    } else {
        v3 = (void *)v1->f0x8_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v3 + v5);
            sub_143ecd7c0(v7->f0x28_64, v7->f0x30_16, local_1b8);
            if (*(uint32_u *)local_1b8 != a2->f0x0_32 || *(uint32_u *)&local_1b8[4] != a2->f0x4_32 || *(uint32_u *)&local_1b8[8] != a2->f0x8_32 || *(uint32_u *)&local_1b8[12] != a2->f0xc_32) goto continue_b9;
            *(ptr_u *)(local_1e8 + ((uint64_t)v6 << 3) + 144) = v7;
            if (v6 > 30) {
                sub_144c1aaf0(local_158, &local_58);
                v8 = 32;
                break;
            }
            v6 = v6 + 1;
        continue_b9:
            v5 = v5 + 8;
            if (v4 == v5) {
                v8 = v6;
                sub_144c1aaf0(local_158, local_1e8 + (v8 << 3) + 144);
                if (v6 != 0) break;
                return;
            }
        }
        v9 = 0;
        do {
            v10 = *(uint64_u *)&g_14abce178;
            *(uint128_t *)local_1b8 = 0;
            local_1a8 = 0;
            if (v10 == 0) {
                v11 = *(uint64_u *)&g_14abce1e8;
                v12 = (uint64_t)&local_1a8 - v11;
                if ((((uint64_t)&local_1a8 >= v11) & (v12 < 0x1000000)) == 0) {
                    local_1a0 = 0;
                } else {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                    local_1a0 = 0;
                    if (*(uint64_u *)&g_14abce178 != 0) {
                        local_198 = 0;
                        goto L_144c1a83a;
                    }
                }
                v13 = (uint64_t)&local_1a0 - v11;
                if ((((uint64_t)&local_1a0 >= v11) & (v13 < 0x1000000)) == 0) {
                    local_198 = 0;
                } else {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v13 >> 9)) = 1;
                    local_198 = 0;
                    if (*(uint64_u *)&g_14abce178 != 0) goto L_144c1a83a;
                }
                v14 = (uint64_t)&local_198 - v11;
                if (((v14 > 0xffffff) | ((uint64_t)&local_198 < v11)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                }
            } else {
                local_1a0 = 0;
                local_198 = 0;
            }
        L_144c1a83a:
            v15 = *(ptr_u *)(local_1e8 + (v9 << 3) + 144);
            *(v256_u *)&local_190[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_190 = v256(0, 0, 0, 0);
            *(uint128_t *)local_1b8 = *(uint128_u *)((void *)v15 + 8);
            sub_14323dc10(&local_1a8, v15->f0x18_64, v15->f0x20_16, 0x72aad81d);
            sub_14323dc10(&local_1a0, v15->f0x18_64, v15->f0x20_16, 0x8c255aa8);
            sub_14323dc10(&local_198, v15->f0x18_64, v15->f0x20_16, 0x134a257d);
            sub_14323d2e0(local_190, &local_190[16], v15, 0xc6276ea7);
            sub_14323d2e0(&local_190[8], &local_190[20], v15, 0xc191a1fa);
            sub_144c1acd0(&local_190[24], v15);
            sub_14323d290(&local_190[32], v15->f0x28_64, v15->f0x30_16, 0xf082bc9);
            sub_14323d290(&local_190[36], v15->f0x28_64, v15->f0x30_16, 0x7c2387eb);
            sub_14323d290(&local_190[40], v15->f0x28_64, v15->f0x30_16, 0xf8d326ad);
            sub_143ecd750(v15->f0x28_64, v15->f0x30_16, &local_1bc, 0x6be5e827);
            *(uint32_u *)&local_190[44] = local_1bc;
            v16 = *(ptr_u *)a3;
            v17 = v16->f0x8_32;
            if (v17 != v16->f0xc_32) goto continue_b19;
            if (v17 < 32) {
                v18 = 32;
            } else {
                v19 = (float)(int64_t)(uint64_t)v17;
                v20 = f32_to_i64_trunc(v19 + v19);
                v18 = (v17 == v20) + v20;
            }
            v16 = (struct s_144c1a6d0_35 *)sub_140aeb590(v17, v18, v16->f0x20_64);
            sub_1410752f0(v16, *(uint64_u *)a3);
        continue_b19:
            sub_140e5eee0(v16, local_1b8);
            sub_1414a2360(a3, v16);
            v9 = v9 + 1;
        } while (v8 != v9);
    }
    return;
}

void sub_144c1aaf0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v8, v9, v13, v14;
    void *v4, *v5, *v10, *v11, *v16, *v17;
    struct s_144c1aaf0_32 *v6, *v7;
    struct s_144c1aaf0_33 *v12, *v15;
    uint8_t local_1060[32];
    uint8_t local_1040[4096];

    __chkstk();
    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    if ((int64_t)v1 > 32) {
        v2 = v1 - (v1 >> 1);
        if (v2 > 512) {
            sub_1441fbc90(local_1060, v2);
            v3 = *(uint64_u *)local_1060;
            v2 = *(uint64_u *)&local_1060[8];
            if (v2 <= 512) {
                sub_14101b450(v3);
                v3 = (uint64_t)local_1040;
                v2 = 512;
            }
            *(uint64_u *)&local_1060[16] = v3;
            *(uint64_u *)&local_1060[24] = v2;
        } else {
            *(ptr_u *)&local_1060[16] = local_1040;
            *(uint64_u *)&local_1060[24] = v2;
            v3 = (uint64_t)local_1040;
        }
        sub_144c1b170(a1, a2, v1, v3, v2);
        if (*(uint64_u *)&local_1060[24] >= 513) {
            sub_14101b450(*(uint64_u *)&local_1060[16]);
        }
    } else {
        v4 = a1 + 8;
        if (((v4 == a2) | (a1 == a2)) != 0) {
            return;
        }
        v5 = a1;
        do {
            v6 = *(ptr_u *)a1;
            v7 = *(ptr_u *)(v5 + 8);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = sub_143ecd790(v7->f0x28_64, v7->f0x30_16);
            }
            if (v6 == NULL) {
                v9 = 0;
            } else {
                v9 = sub_143ecd790(v6->f0x28_64, v6->f0x30_16);
            }
            if ((int32_t)v8 >= (int32_t)v9) {
                if (v7 != NULL) {
                    v10 = v4;
                    for (;;) {
                        v11 = v10 - 8;
                        v12 = *(ptr_u *)v11;
                        v13 = sub_143ecd790(v7->f0x28_64, v7->f0x30_16);
                        if (v12 == NULL) {
                            v14 = 0;
                        } else {
                            v14 = sub_143ecd790(v12->f0x28_64, v12->f0x30_16);
                        }
                        if ((int32_t)v14 <= (int32_t)v13) break;
                        *(uint64_u *)v10 = *(uint64_u *)v11;
                        v10 = v11;
                    }
                } else {
                    v15 = *(ptr_u *)(v4 - 8);
                    if (v15 == NULL) {
                        v10 = v4;
                        goto continue_b20;
                    }
                    v16 = v4;
                    for (;;) {
                        if ((int32_t)sub_143ecd790(v15->f0x28_64, v15->f0x30_16) < 1) break;
                        v10 = v16 - 8;
                        v15 = *(ptr_u *)(v16 - 16);
                        *(uint64_u *)v16 = *(uint64_u *)v10;
                        if (v15 == NULL) goto continue_b20;
                        v16 = v10;
                    }
                    v10 = v16;
                }
            } else {
                sub_140301860(a1, v4, v5 + 16);
                v10 = a1;
            }
        continue_b20:
            v17 = v4 + 8;
            *(ptr_u *)v10 = v7;
            v5 = v4;
            v4 = v17;
        } while (v4 != a2);
    }
    return;
}

void sub_144c1acd0(void *a1, struct s_144c1acd0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v12, v13, v15, v21, v22, v23, v24, v25, v26, v29, v31, v32;
    uint32_t v6, v10, v11, v17;
    struct s_144c1acd0_32 *v9;
    void *v14, *v16, *v18, *v28, *v30;
    struct s_1451a42f0_0 *v19;
    struct s_144c1acd0_33 *v20, *v27;
    uint8_t local_c8[40];
    uint8_t local_a0[56];
    uint8_t local_68[40];
    uint64_t local_38;
    uint32_t local_2c;

    if (*(uint64_u *)&g_14abce178 == 0) {
        v1 = *(uint64_u *)&g_14abce1e8;
        *(uint128_t *)&local_a0[24] = 0;
        v2 = (uint64_t)&local_a0[32] - v1;
        if ((((uint64_t)&local_a0[32] >= v1) & (v2 < 0x1000000)) == 0) {
            *(uint128_t *)&local_a0[40] = 0;
            *(uint64_u *)local_68 = 0;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v2 >> 9)) = 1;
            *(uint128_t *)&local_a0[40] = 0;
            *(uint64_u *)local_68 = 0;
            if (*(uint64_u *)&g_14abce178 != 0) {
                *(uint128_u *)&local_68[8] = 0;
                *(uint64_u *)&local_68[24] = 0;
                goto L_b2;
            }
        }
        v3 = (uint64_t)local_68 - v1;
        if ((((uint64_t)local_68 >= v1) & (v3 < 0x1000000)) == 0) {
            *(uint128_u *)&local_68[8] = 0;
            *(uint64_u *)&local_68[24] = 0;
            v4 = (uint64_t)&local_68[24];
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            *(uint128_u *)&local_68[8] = 0;
            *(uint64_u *)&local_68[24] = 0;
            if (*(uint64_u *)&g_14abce178 != 0) goto L_b2;
            v4 = (uint64_t)&local_68[24];
        }
        v5 = v4 - v1;
        if (((v5 > 0xffffff) | (v4 < v1)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    } else {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a0[24] = v256(0, 0, 0, 0);
    }
L_b2:
    *(uint64_u *)&local_68[32] = 0;
    *(uint64_u *)&local_a0[4] = 0;
    *(uint64_u *)&local_a0[16] = 0;
    if ((uint8_t)sub_14323d360(local_a0, a2->f0x28_64, a2->f0x30_16, 0) == 0) {
        v6 = 0;
    } else {
        *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_a0[4];
        sub_14323dc10(&local_a0[32], a2->f0x18_64, a2->f0x20_16, 0xd9de9b8);
        *(uint64_u *)&local_a0[40] = *(uint64_u *)&local_a0[16];
        v6 = 1;
    }
    *(uint64_u *)&local_a0[4] = 0;
    *(uint64_u *)&local_a0[16] = 0;
    if ((uint8_t)sub_14323d360(local_a0, a2->f0x28_64, a2->f0x30_16, 1) != 0) {
        v7 = (uint64_t)local_c8 + (uint64_t)v6 * 24;
        *(uint64_u *)(v7 + 64) = *(uint64_u *)&local_a0[4];
        sub_14323dc10(v7 + 72, a2->f0x18_64, a2->f0x20_16, 0x71d35cca);
        *(uint64_u *)(v7 + 80) = *(uint64_u *)&local_a0[16];
        v6 = v6 + 1;
    }
    *(uint64_u *)&local_a0[4] = 0;
    *(uint64_u *)&local_a0[16] = 0;
    if ((uint8_t)sub_14323d360(local_a0, a2->f0x28_64, a2->f0x30_16, 2) == 0) {
        if (v6 == 0) {
            return;
        }
    } else {
        v8 = (uint64_t)local_c8 + (uint64_t)v6 * 24;
        *(uint64_u *)(v8 + 64) = *(uint64_u *)&local_a0[4];
        sub_14323dc10(v8 + 72, a2->f0x18_64, a2->f0x20_16, 0x1783522e);
        *(uint64_u *)(v8 + 80) = *(uint64_u *)&local_a0[16];
        v6 = v6 + 1;
    }
    sub_144f61f00(&local_2c);
    v9 = (struct s_144c1acd0_32 *)sub_144f61f30(local_2c);
    local_38 = 0xdeb3f814a747b2be;
    v10 = v9->f0x248_32;
    if (v10 != 0) {
        v11 = v10 - 1;
        v12 = v9->f0x250_64;
        v13 = v11 & 0xa747b2be;
        v14 = (void *)(v12 + (v13 << 4));
        v15 = *(uint64_u *)v14;
        if (v15 != 0xdeb3f814a747b2be && v15 != 0) {
            v16 = (void *)(v12 + 16);
            do {
                v13 = (uint32_t)(((v13 << 4) + (uint64_t)v16 - v12) >> 4) & v11;
                v14 = (void *)(v12 + (v13 << 4));
                v15 = *(uint64_u *)v14;
            } while (v15 != 0 && v15 != 0xdeb3f814a747b2be);
        }
        if (v15 != 0) {
            v17 = ((uint64_t)v14 - v12) >> 4;
            for (;;) {
                if (v10 == v17) break;
                v18 = (void *)(v12 + ((uint64_t)v17 << 4));
                if (*(uint64_u *)v18 == 0) goto continue_144c1aef0;
                if (v17 == v10) break;
                v19 = *(ptr_u *)(v18 + 8);
                if (v19 != NULL) goto L_b35;
                return;
            continue_144c1aef0:
                v17 = v17 + 1;
            }
        }
    }
    v19 = (struct s_1451a42f0_0 *)sub_140c275f0(v9->f0x270_64, 0xdeb3f814a747b2be);
    if (v19 == NULL) {
        return;
    }
    sub_140c27880((void *)v9 + 584, local_a0, &local_38);
    if (*(uint8_t *)&local_a0[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_a0 + ((uint64_t)*(uint32_u *)&local_a0[12] << 4) + 8) = v19;
    }
L_b35:
    v20 = (struct s_144c1acd0_33 *)sub_140aeb590(v6, 0, v19);
    *(ptr_u *)a1 = v20;
    v21 = *(uint64_u *)&g_14abce178;
    v22 = *(uint64_u *)&g_14abce1e8;
    if (((v21 + 0x1fffff >= (uint64_t)v20) & (v21 <= (uint64_t)v20)) == 1) {
        v23 = (uint64_t)a1 - v22;
        if (((v23 > 0xffffff) | ((uint64_t)a1 < v22)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
        }
    }
    v24 = v6 + (v6 == 0);
    v25 = (uint64_t)&local_a0[40];
    v26 = 0;
    for (;;) {
        v27 = *(ptr_u *)a1;
        v28 = (void *)v27 + v27->f0x10_32 * (uint32_t)v26;
        *(uint64_u *)(v28 + 40) = *(uint64_u *)(v25 - 16);
        v29 = *(uint64_u *)(v25 - 8);
        v30 = v28 + 48;
        *(uint64_u *)v30 = v29;
        v31 = *(uint64_u *)&g_14abce178;
        if (((v31 + 0x1fffff >= v29) & (v31 <= v29)) != 1) goto continue_144c1b12b;
        v32 = (uint64_t)v30 - v22;
        if (((v32 > 0xffffff) | ((uint64_t)v30 < v22)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v32 >> 9)) = 1;
        }
    continue_144c1b12b:
        v26 = v26 + 1;
        *(uint64_u *)(v28 + 56) = *(uint64_u *)v25;
        if (v24 == v26) {
            return;
        }
        v25 = v25 + 24;
    }
}

uint64_t sub_144c1b170(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v3;
    uint64_t v2, v9, v10, v14, v15;
    void *v4, *v5, *v6, *v11, *v12, *v17, *v18;
    struct s_144c1b170_32 *v7, *v8;
    struct s_144c1b170_33 *v13, *v16;

    v1 = a5;
    if ((int64_t)a3 > 32) {
        v2 = a3 >> 1;
        v3 = a3 - v2;
        v4 = a1 + (v3 << 3);
        if (v3 <= v1) {
            sub_144c1b350(a1, v4, v3, a4);
            sub_144c1b350(v4, a2, v2, a4);
        } else {
            sub_144c1b170(a1, v4, v3, a4, v1);
            sub_144c1b170(v4, a2, v2, a4, v1);
        }
        v5 = (void *)sub_144c1b400(a1, v4, a2, v3, v2, a4, v1);
    } else {
        v5 = a1 + 8;
        if (((v5 == a2) | (a1 == a2)) != 0) {
            return (uint64_t)v5;
        }
        v6 = a1;
        do {
            v7 = *(ptr_u *)a1;
            v8 = *(ptr_u *)(v6 + 8);
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = sub_143ecd790(v8->f0x28_64, v8->f0x30_16);
            }
            if (v7 == NULL) {
                v10 = 0;
            } else {
                v10 = sub_143ecd790(v7->f0x28_64, v7->f0x30_16);
            }
            if ((int32_t)v9 >= (int32_t)v10) {
                if (v8 != NULL) {
                    v11 = v5;
                    for (;;) {
                        v12 = v11 - 8;
                        v13 = *(ptr_u *)v12;
                        v14 = sub_143ecd790(v8->f0x28_64, v8->f0x30_16);
                        if (v13 == NULL) {
                            v15 = 0;
                        } else {
                            v15 = sub_143ecd790(v13->f0x28_64, v13->f0x30_16);
                        }
                        if ((int32_t)v15 <= (int32_t)v14) break;
                        *(uint64_u *)v11 = *(uint64_u *)v12;
                        v11 = v12;
                    }
                } else {
                    v16 = *(ptr_u *)(v5 - 8);
                    if (v16 == NULL) {
                        v11 = v5;
                        goto continue_b20;
                    }
                    v17 = v5;
                    for (;;) {
                        if ((int32_t)sub_143ecd790(v16->f0x28_64, v16->f0x30_16) < 1) break;
                        v11 = v17 - 8;
                        v16 = *(ptr_u *)(v17 - 16);
                        *(uint64_u *)v17 = *(uint64_u *)v11;
                        if (v16 == NULL) goto continue_b20;
                        v17 = v11;
                    }
                    v11 = v17;
                }
            } else {
                sub_140301860(a1, v5, v6 + 16);
                v11 = a1;
            }
        continue_b20:
            v18 = v5 + 8;
            *(ptr_u *)v11 = v8;
            v6 = v5;
            v5 = v18;
        } while (v5 != a2);
        v5 = v18;
    }
    return (uint64_t)v5;
}

uint64_t sub_144c1b350(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    int64_t v3;

    v1 = sub_144c1baf0(a1, a2, a3);
    if ((int64_t)a3 >= 33) {
        sub_144c1bd70(a1, a2, a4, a3);
        v2 = a4 + (a3 << 3);
        v1 = sub_144c1bde0(a4, v2, a1, 64, a3);
        if (a3 >= 129) {
            v3 = 128;
            do {
                sub_144c1bde0(a1, a2, a4, v3, a3);
                v1 = sub_144c1bde0(a4, v2, a1, v3 << 1, a3);
                v3 = v3 << 2;
            } while (v3 < (int64_t)a3);
        }
    }
    return v1;
}

uint64_t sub_144c1b400(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v7, v8, v10, v14, v15;
    uint8_t v4;
    struct s_144c1b400_32 *v5;
    struct s_144c1b400_33 *v6;
    void *v9, *v11;
    struct s_144c1b400_34 *v12;
    struct s_144c1b400_35 *v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a2 == a3;
    if (((a1 == a2) | v4) != 0) {
        return (rax & 0xffffffffffffff00) | v4;
    }
    local_50 = v3;
    local_48 = v2;
    do {
        v5 = *(ptr_u *)a1;
        v6 = *(ptr_u *)a2;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = sub_143ecd790(v6->f0x28_64, v6->f0x30_16);
            v6 = (struct s_144c1b400_33 *)v7;
        }
        if (v5 == NULL) {
            v8 = 0;
        } else {
            v8 = sub_143ecd790(v5->f0x28_64, v5->f0x30_16);
            v6 = (struct s_144c1b400_33 *)v8;
        }
        if ((int32_t)v7 >= (int32_t)v8) goto continue_144c1b491;
        v9 = a3 - 8;
        v10 = v1 + 1;
        do {
            v11 = v9 + 8;
            if (v9 == a2) {
                return sub_1441fb390(a1, a2, v11);
            }
            v12 = *(ptr_u *)(a2 - 8);
            v13 = *(ptr_u *)v9;
            local_58 = (uint64_t)v11;
            if (v13 == NULL) {
                v14 = 0;
            } else {
                v14 = sub_143ecd790(v13->f0x28_64, v13->f0x30_16);
            }
            if (v12 == NULL) {
                v15 = 0;
            } else {
                v15 = sub_143ecd790(v12->f0x28_64, v12->f0x30_16);
            }
            v10 = v10 - 1;
            v9 = v9 - 8;
        } while ((int32_t)v14 >= (int32_t)v15);
        if (a4 != 1) {
            v6 = (struct s_144c1b400_33 *)sub_144c1b580(a1, a2, v11, a4, v10, v2, v3);
            return (uint64_t)v6;
        }
        return sub_1441fb3b0(a1, a2, v11);
    continue_144c1b491:
        a1 = a1 + 8;
        a4 = a4 - 1;
    } while (a1 != a2);
    return (uint64_t)v6;
}

uint64_t sub_144c1b580(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1;
    int64_t v2, v3;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (((a4 > v2) | (a4 > v3)) == 0) {
        return sub_144c1b5f0(a1, a2, a3, v1);
    }
    if (v3 <= v2) {
        return sub_144c1b6e0(a1, a2, a3, v1);
    }
    return sub_144c1b7e0(a1, a2, a3, a4, v3, v1, v2);
}

void *sub_144c1b5f0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v3, *v4, *v5, *v6, *v11, *v12, *v14;
    uint64_t v2, v9, v10, v13;
    struct s_144c1b5f0_32 *v7;
    struct s_144c1b5f0_33 *v8;
    uint64_t local_48;

    v1 = (void *)sub_140ee4d50(a1, a2, a4);
    v2 = *(uint64_u *)a2;
    local_48 = (uint64_t)v1;
    v3 = v1 - 8;
    *(uint64_u *)a1 = v2;
    v4 = a1 + 8;
    v5 = a2 + 8;
    do {
        v6 = v4;
        for (;;) {
            v7 = *(ptr_u *)a4;
            v8 = *(ptr_u *)v5;
            if (v8 == NULL) {
                v9 = 0;
            } else {
                v9 = sub_143ecd790(v8->f0x28_64, v8->f0x30_16);
            }
            if (v7 == NULL) {
                v10 = 0;
            } else {
                v10 = sub_143ecd790(v7->f0x28_64, v7->f0x30_16);
            }
            v4 = v6 + 8;
            if ((int32_t)v9 >= (int32_t)v10) break;
            v11 = v5 + 8;
            *(uint64_u *)v6 = *(uint64_u *)v5;
            if (v11 == a3) {
                return sub_140ee4d50(a4, v1, v4);
            }
            v5 = v11;
            v6 = v4;
        }
        v12 = a4 + 8;
        *(uint64_u *)v6 = *(uint64_u *)a4;
        a4 = v12;
    } while (a4 != v3);
    v13 = *(uint64_u *)v3;
    v14 = (void *)sub_140ee4d50(v5, a3, v4);
    *(uint64_u *)v14 = v13;
    return v14;
}

uint64_t sub_144c1b6e0(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v8, *v10;
    struct s_144c1b6e0_32 *v4;
    struct s_144c1b6e0_33 *v5;
    uint64_t v6, v7, v9;

    v1 = (void *)(sub_140ee4d50(a2, a3, a4) - 8);
    v2 = a3 - 8;
    *(uint64_u *)v2 = *(uint64_u *)(a2 - 8);
    v3 = a2 - 16;
    for (;;) {
        v2 = v2 - 8;
        for (;;) {
            v4 = *(ptr_u *)v3;
            v5 = *(ptr_u *)v1;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = sub_143ecd790(v5->f0x28_64, v5->f0x30_16);
            }
            if (v4 == NULL) {
                v7 = 0;
            } else {
                v7 = sub_143ecd790(v4->f0x28_64, v4->f0x30_16);
            }
            if ((int32_t)v6 < (int32_t)v7) break;
            v8 = v1 - 8;
            *(uint64_u *)v2 = *(uint64_u *)v1;
            v2 = v2 - 8;
            if (v8 == a4) {
                *(uint64_u *)v2 = *(uint64_u *)v3;
                sub_140301860(a1, v3, v2);
                v9 = *(uint64_u *)a4;
                *(uint64_u *)a1 = v9;
                return v9;
            }
            v1 = v8;
        }
        *(uint64_u *)v2 = *(uint64_u *)v3;
        if (v3 == a1) {
            v10 = v2 - 8;
            *(uint64_u *)v10 = *(uint64_u *)v1;
            return sub_140301860(a4, v1, v10);
        }
        v3 = v3 - 8;
    }
}

uint64_t sub_144c1b7e0(void *a1, void *a2, uint64_t a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    int64_t v1, v8, v18;
    uint64_t v2, v3, v4, v6, v12, v13, v14, v16, v22, v23;
    void *v5, *v7, *v10, *v15, *v17, *v20;
    struct s_144c1b7e0_34 *v9;
    struct s_144c1b7e0_35 *v11;
    struct s_144c1b7e0_32 *v19;
    struct s_144c1b7e0_33 *v21;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a4 <= v1) {
        v4 = a4 >> 1;
        v5 = a1 + (v4 << 3);
        v6 = (int64_t)(a3 - (uint64_t)a2) >> 3;
        if ((int64_t)v6 < 1) {
            v7 = a2;
        } else {
            local_60 = (uint64_t)a1;
            local_50 = a3;
            local_48 = a4;
            local_58 = (uint64_t)a2;
            v7 = a2;
            v8 = v6;
            do {
                v6 = v6 >> 1;
                v9 = *(ptr_u *)v5;
                v10 = v7 + (v6 << 3);
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v12 = sub_143ecd790(v11->f0x28_64, v11->f0x30_16);
                }
                if (v9 == NULL) {
                    v13 = 0;
                } else {
                    v13 = sub_143ecd790(v9->f0x28_64, v9->f0x30_16);
                }
                if ((int32_t)v12 < (int32_t)v13) {
                    v6 = ~v6 + v8;
                    v7 = v10 + 8;
                }
                v8 = v6;
            } while (v8 > 0);
        }
        local_70 = v4;
        local_78 = (uint64_t)v7;
        local_80 = (uint64_t)v5;
        local_88 = v3;
        local_90 = v2;
        local_98 = v1;
        local_68 = (int64_t)((uint64_t)v7 - (uint64_t)a2) >> 3;
    } else {
        v14 = v1 >> 1;
        v15 = a2 + (v14 << 3);
        v16 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
        if ((int64_t)v16 < 1) {
            v17 = a1;
        } else {
            local_58 = (uint64_t)a2;
            local_50 = a3;
            local_48 = a4;
            local_60 = (uint64_t)a1;
            v17 = a1;
            v18 = v16;
            do {
                v16 = v16 >> 1;
                v19 = *(ptr_u *)v15;
                v20 = v17 + (v16 << 3);
                v21 = *(ptr_u *)v20;
                if (v19 == NULL) {
                    v22 = 0;
                } else {
                    v22 = sub_143ecd790(v19->f0x28_64, v19->f0x30_16);
                }
                if (v21 == NULL) {
                    v23 = 0;
                } else {
                    v23 = sub_143ecd790(v21->f0x28_64, v21->f0x30_16);
                }
                if ((int32_t)v22 >= (int32_t)v23) {
                    v16 = ~v16 + v18;
                    v17 = v20 + 8;
                }
                v18 = v16;
            } while (v18 > 0);
        }
        local_68 = v14;
        local_78 = (uint64_t)v15;
        local_80 = (uint64_t)v17;
        local_88 = v3;
        local_90 = v2;
        local_98 = v1;
        local_70 = (int64_t)((uint64_t)v17 - (uint64_t)a1) >> 3;
    }
    return sub_144c1ba10(a1, a2, a3, a4, local_98, local_90, local_88, local_80, local_78, local_70, local_68);
}

uint64_t sub_144c1ba10(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v4, v5, v6, v7, v9;
    void *v2, *v3;
    int64_t v8;
    uint64_t local_48;

    v1 = a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a6;
    v6 = a11;
    v7 = a10;
    local_48 = a3;
    v8 = a4 - v7;
    v9 = sub_1441fb860(v3, a2, v2, v8, v6, v5, v4);
    sub_144c1b400(a1, v3, v9, v7, v6, v5, v4);
    return sub_144c1b400(v9, v2, a3, v8, v1 - v6, v5, v4);
}

uint64_t sub_144c1baf0(void *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v3, *v10, *v11, *v16, *v17, *v18, *v23, *v24, *v29, *v30;
    uint64_t v4, v5, v8, v9, v13, v14, v21, v22, v26, v27;
    struct s_144c1baf0_32 *v6, *v7, *v19, *v20;
    struct s_144c1baf0_33 *v12, *v15, *v25, *v28;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_60 = (uint64_t)a2;
    if (a3 >= 33) {
        v1 = a1 + 8;
        for (;;) {
            v2 = a1 + 16;
            local_50 = a3;
            local_58 = (uint64_t)v1;
            local_48 = (uint64_t)v2;
            v3 = v1;
            v4 = 0;
            v5 = 8;
            do {
                v6 = *(ptr_u *)v3;
                v7 = *(ptr_u *)a1;
                if (v6 == NULL) {
                    v8 = 0;
                } else {
                    v8 = sub_143ecd790(v6->f0x28_64, v6->f0x30_16);
                }
                if (v7 == NULL) {
                    v9 = 0;
                } else {
                    v9 = sub_143ecd790(v7->f0x28_64, v7->f0x30_16);
                }
                if ((int32_t)v8 >= (int32_t)v9) {
                    if (v6 != NULL) {
                        v10 = v3;
                        for (;;) {
                            v11 = v10 - 8;
                            v12 = *(ptr_u *)v11;
                            v13 = sub_143ecd790(v6->f0x28_64, v6->f0x30_16);
                            if (v12 == NULL) {
                                v14 = 0;
                            } else {
                                v14 = sub_143ecd790(v12->f0x28_64, v12->f0x30_16);
                            }
                            if ((int32_t)v14 <= (int32_t)v13) break;
                            *(uint64_u *)v10 = *(uint64_u *)v11;
                            v10 = v11;
                        }
                    } else {
                        v15 = *(ptr_u *)(v3 - 8);
                        if (v15 == NULL) {
                            v10 = v3;
                            goto continue_b20;
                        }
                        v16 = v3;
                        for (;;) {
                            if ((int32_t)sub_143ecd790(v15->f0x28_64, v15->f0x30_16) < 1) break;
                            v10 = v16 - 8;
                            v15 = *(ptr_u *)(v16 - 16);
                            *(uint64_u *)v16 = *(uint64_u *)v10;
                            if (v15 == NULL) goto continue_b20;
                            v16 = v10;
                        }
                        v10 = v16;
                    }
                } else {
                    sub_140301860(a1, v3, v2 + v4);
                    v10 = a1;
                }
            continue_b20:
                *(ptr_u *)v10 = v6;
                v3 = v3 + 8;
                v4 = v5;
                v5 = v5 + 8;
            } while (v4 != 256);
            a1 = a1 + 256;
            if (a3 > 64) {
                a3 = a3 - 32;
                v1 = v1 + 256;
            } else {
                break;
            }
        }
    }
    v17 = a1 + 8;
    if (((v17 == a2) | (a1 == a2)) != 0) {
        return (uint64_t)v17;
    }
    v18 = a1;
    do {
        v19 = *(ptr_u *)a1;
        v20 = *(ptr_u *)(v18 + 8);
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = sub_143ecd790(v20->f0x28_64, v20->f0x30_16);
        }
        if (v19 == NULL) {
            v22 = 0;
        } else {
            v22 = sub_143ecd790(v19->f0x28_64, v19->f0x30_16);
        }
        if ((int32_t)v21 >= (int32_t)v22) {
            if (v20 != NULL) {
                v23 = v17;
                for (;;) {
                    v24 = v23 - 8;
                    v25 = *(ptr_u *)v24;
                    v26 = sub_143ecd790(v20->f0x28_64, v20->f0x30_16);
                    if (v25 == NULL) {
                        v27 = 0;
                    } else {
                        v27 = sub_143ecd790(v25->f0x28_64, v25->f0x30_16);
                    }
                    if ((int32_t)v27 <= (int32_t)v26) break;
                    *(uint64_u *)v23 = *(uint64_u *)v24;
                    v23 = v24;
                }
            } else {
                v28 = *(ptr_u *)(v17 - 8);
                if (v28 == NULL) {
                    v23 = v17;
                    goto continue_b43;
                }
                v29 = v17;
                for (;;) {
                    if ((int32_t)sub_143ecd790(v28->f0x28_64, v28->f0x30_16) < 1) break;
                    v23 = v29 - 8;
                    v28 = *(ptr_u *)(v29 - 16);
                    *(uint64_u *)v29 = *(uint64_u *)v23;
                    if (v28 == NULL) goto continue_b43;
                    v29 = v23;
                }
                v23 = v29;
            }
        } else {
            sub_140301860(a1, v17, v18 + 16);
            v23 = a1;
        }
    continue_b43:
        v30 = v17 + 8;
        *(ptr_u *)v23 = v20;
        v18 = v17;
        v17 = v30;
    } while (v17 != a2);
    return (uint64_t)v30;
}

void sub_144c1bd70(void *a1, void *a2, void *a3, int64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    do {
        v1 = a4 - 32;
        v2 = v1 < 32 ? v1 : 32;
        a4 = v1 - v2;
        v3 = a1 + ((uint64_t)(uint32_t)v2 << 3) + 256;
        a3 = (void *)sub_144c1be50(a1, a1 + 256, v3, a3);
        a1 = v3;
    } while (a4 > 32);
    sub_140ee4d50(v3, a2, a3); return;
}

uint64_t sub_144c1bde0(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5)
{
    int64_t v1, v3, v5;
    void *v2, *v4;

    v1 = a5;
    if (v1 <= a4) {
        v2 = a1;
    } else {
        do {
            v3 = v1 - a4;
            v4 = a1 + (a4 << 3);
            v5 = v3 < a4 ? v3 : a4;
            v2 = v4 + (v5 << 3);
            v1 = v3 - v5;
            a3 = (void *)sub_144c1be50(a1, v4, v2, a3);
            a1 = v2;
        } while (v1 > a4);
    }
    return sub_140ee4d50(v2, a2, a3);
}

uint64_t sub_144c1be50(void *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v7, *v8;
    struct s_144c1be50_32 *v3, *v4;
    uint64_t v5, v6;

    v1 = a2;
    for (;;) {
        v2 = a4;
        for (;;) {
            v3 = *(ptr_u *)a1;
            v4 = *(ptr_u *)v1;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                v5 = sub_143ecd790(v4->f0x28_64, v4->f0x30_16);
            }
            if (v3 == NULL) {
                v6 = 0;
            } else {
                v6 = sub_143ecd790(v3->f0x28_64, v3->f0x30_16);
            }
            a4 = v2 + 8;
            if ((int32_t)v5 >= (int32_t)v6) break;
            v7 = v1 + 8;
            *(uint64_u *)v2 = *(uint64_u *)v1;
            if (v7 == a3) {
                return sub_140ee4d50(a1, a2, a4);
            }
            v1 = v7;
            v2 = a4;
        }
        v8 = a1 + 8;
        *(uint64_u *)v2 = *(uint64_u *)a1;
        if (v8 == a2) {
            a1 = v1;
            a2 = a3;
            break;
        }
        a1 = v8;
    }
    return sub_140ee4d50(a1, a2, a4);
}

int8_t sub_144c1bf00(uint32_t a1, int32_t a2, struct s_144c1bf80_0 *a3, uint32_t a4)
{
    struct s_144c1bf00_32 *v1;
    struct s_14323ec00_1 *v2;
    struct s_143240110_0 *v3;
    uint64_t v4;

    v1 = (struct s_144c1bf00_32 *)sub_1432400b0(sub_141cd6820(), a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x10_16 > a2) {
        v2 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)(uint32_t)a2 << 3));
        if (v2 != NULL) {
            v3 = (struct s_143240110_0 *)sub_141cd6820();
            if ((uint8_t)sub_143240180(v3, v2, v1->f0x5a_8) != 0) {
                v4 = sub_144c1bf80(a3, v2, (uint8_t)a4);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_144c1bf80(struct s_144c1bf80_0 *a1, struct s_144c1bf80_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_90[24];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[21];

    *(uint128_u *)a1 = *(uint128_u *)((void *)a2 + 8);
    if (a3 == 0) {
        sub_14323dc10((void *)a1 + 16, a2->f0x18_64, a2->f0x20_16, 0x72aad81d);
        sub_14323dc10((void *)a1 + 24, a2->f0x18_64, a2->f0x20_16, 0x8c255aa8);
        sub_14323dc10((void *)a1 + 32, a2->f0x18_64, a2->f0x20_16, 0x134a257d);
        sub_14323dc10((void *)a1 + 40, a2->f0x18_64, a2->f0x20_16, 0x67bd5a47);
    }
    sub_14323d2e0((void *)a1 + 48, (void *)a1 + 64, a2, 0x53cc2f40);
    sub_14323d2e0((void *)a1 + 56, (void *)a1 + 68, a2, 0xc6276ea7);
    sub_144c1acd0((void *)a1 + 72, a2);
    sub_14323e1a0(a2->f0x28_64, a2->f0x30_16, (void *)a1 + 80, (void *)a1 + 84);
    sub_143ecd750(a2->f0x28_64, a2->f0x30_16, local_90, 0x6be5e827);
    a1->f0x58_32 = *(uint32_u *)local_90;
    *(uint32_u *)local_90 = 0xffffffff;
    *(uint128_u *)&local_90[4] = 0;
    *(uint32_u *)&local_90[20] = 0;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint128_t *)local_68 = 0;
    sub_141b6bad0(local_58);
    *(uint8_t *)&local_58[20] = 0;
    v1 = sub_14323d750(a2->f0x28_64, a2->f0x30_16, local_90, local_68);
    a1->f0x64_32 = *(uint32_u *)local_90;
    a1->f0x5c_64 = *(uint64_u *)local_68;
    a1->f0x68_64 = *(uint64_u *)&local_68[8];
    sub_142afc5d0((void *)a1 + 112, local_58);
    a1->f0x84_8 = *(uint8_t *)&local_58[20];
    sub_145bb6da0(local_90);
    return v1;
}
