#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141be5e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004390.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140341610.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/system/system_143ce52e0.h"
#include "americas/src/sub_story/game/text/text_143cec2a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145dad9e0.h"
#include "americas/src/sub_story/game/system/system_145efc8b0.h"

void sub_141be5e00(void)
{
    struct s_141be5e00_33 *v1;
    uint64_t v2, v4, v7, v8, v11, v16, v18, v20, v22, v23, v25, v27, v28;
    struct s_141be5e00_34 *v3;
    void *v5, *v10, *v12, *v13, *v19, *v24, *v30, *v31;
    uint32_t v6, v14, v15, v17, v21, v29;
    uint8_t v9, v26;
    uint8_t local_109[9];
    uint32_t local_fc;
    uint8_t local_f8[24];
    uint64_t local_e0;
    uint8_t local_d8[24];
    uint8_t local_c0[8];
    uint8_t local_b8[97];
    uint8_t local_48[8];

    QueryPerformanceCounter(local_b8);
    if (*(uint32_u *)&g_1492df6a4 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1492df6a8;
    v2 = *(uint64_u *)local_b8;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_f8[16] = (void *)v3 + 5208;
    do {
        v4 = v1->f0x0_64;
        v5 = (void *)v1 + 8;
        v6 = (uint32_t)sub_145efc8b0(v4);
        *(uint8_t *)local_109 = 0;
        v7 = ((v6 & 0xf) << 5) + ((uint64_t)(v6 >> 4) * 528 + *(uint64_u *)&g_1492df698);
        v8 = v6 != -1 ? v7 + 16 : 0;
        if (v6 == -1) {
            v9 = 0;
        } else {
            v10 = (void *)(v7 + 40);
            if (*(uint64_u *)v10 == 0) {
                if ((uint8_t)sub_1413a4ce0(v5) != 0) {
                    v11 = sub_145efc8b0(v4);
                    if ((uint32_t)v11 == -1) {
                        sub_145dad9e0(v1);
                        continue;
                    }
                    sub_143ce8410((uint32_t)v11);
                    sub_145dad9e0(v1);
                    continue;
                }
                v12 = (void *)(v7 + 32);
                if (*(uint8_t *)v12 != 1) {
                    v9 = 0;
                    *(uint64_u *)&local_109[1] = 0;
                } else {
                    v13 = (void *)v1 + 48;
                    sub_144f16940(v13, local_b8);
                    v14 = *(uint32_u *)local_b8;
                    v15 = ~v14;
                    if ((v15 & 0xfffffff) == 0) {
                        v16 = v15;
                    } else {
                        sub_1453c6320(local_d8, v14);
                        v17 = ~*(uint32_u *)local_d8;
                        if ((v17 & 0x3fffff) != 0) {
                            v18 = sub_144e7ac10(v13);
                            v9 = (uint8_t)v18 ^ 1;
                            if ((uint8_t)v18 == 1) {
                                *(uint64_u *)&local_109[1] = 0;
                                goto L_b13;
                            }
                            goto L_b22;
                        }
                        v16 = v17;
                    }
                    *(uint8_t *)local_109 = 0;
                    *(uint64_u *)&local_109[1] = (v16 & 0xffffffffffffff00) | 1;
                    v9 = 0;
                }
            L_b13:
                sub_140644b10(local_d8, 2);
                sub_1454bfed0(local_f8, v1->f0x2c_32);
                v19 = (void *)sub_144f61f30(*(uint32_u *)local_f8);
                *(uint16_u *)&local_b8[32] = 0;
                *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_b8[40] = v256(0, 0, 0, 0);
                *(uint8_t *)&local_b8[96] = 1;
                sub_140066080(v19, 0, local_b8, 1, 0);
                if (*(uint8_t *)v12 != 1) {
                    *(uint8_t *)local_109 = 0;
                } else if (*(uint8_t *)&local_109[1] == 0) {
                    *(uint8_t *)local_109 = (uint8_t)sub_143ce85d0(*(uint32_u *)(v8 + 8), 0);
                    sub_144fefc30((void *)v1 + 48);
                }
                if (*(uint8_t *)local_109 != 1) {
                    v20 = sub_145efc8b0(v4);
                    if ((uint32_t)v20 != -1) {
                        sub_143ce8410((uint32_t)v20);
                    }
                } else {
                    *(uint64_u *)v10 = v2;
                    sub_143cec2a0(*(uint32_u *)(v8 + 8), *(uint8_t *)v12, v7 + 28);
                }
                if (*(uint8_t *)&local_b8[96] != 1) {
                    sub_140644920(local_d8);
                } else {
                    sub_140065fd0(local_b8, __noarg);
                    sub_140644920(local_d8);
                }
            } else {
                *(uint8_t *)local_109 = 1;
                v9 = 0;
            }
        }
    L_b22:
        if ((uint8_t)sub_1413a4ce0(v5) == 0) {
            if (v9 == 0) {
                if (v1->f0x28_32 != 0) {
                    sub_140644b10(local_c0, 2);
                    v21 = v1->f0x28_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((int32_t)v21 < 0) {
                        v22 = v3->f0x1470_64 + ((v21 & 0xf) << 6);
                        v23 = *(uint64_u *)(*(uint64_u *)(v22 + 5520) + ((v21 >> 4) & 0xffff) * *(uint32_u *)(v22 + 5532)) & 0xffffffffffffff;
                    } else {
                        v23 = 0;
                    }
                    sub_1454bfed0(&local_fc, v1->f0x2c_32);
                    v24 = (void *)sub_144f61f30(local_fc);
                    *(uint16_u *)&local_b8[32] = 0;
                    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_b8[40] = v256(0, 0, 0, 0);
                    *(uint8_t *)&local_b8[96] = 1;
                    sub_140066080(v24, 0, local_b8, 1, 0);
                    v25 = *(uint64_u *)&g_14abce178;
                    v26 = *(uint8_t *)local_109;
                    local_e0 = v23;
                    if (((v25 + 0x1fffff >= v23) & (v25 <= v23)) == 1) {
                        v27 = *(uint64_u *)&g_14abce1e8;
                        v28 = (uint64_t)&local_e0 - v27;
                        if (((v28 > 0xffffff) | ((uint64_t)&local_e0 < v27)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
                            v23 = local_e0;
                        }
                    }
                    *(uint64_u *)local_f8 = v23;
                    *(uint8_t *)&local_f8[8] = v26;
                    *(uint32_u *)&local_f8[12] = 0;
                    *(uint32_u *)&local_f8[9] = 0;
                    *(ptr_u *)local_d8 = local_f8;
                    *(uint64_u *)&local_d8[16] = 0x100000002;
                    *(ptr_u *)&local_d8[8] = local_48;
                    sub_140b7b6b0(local_d8);
                    v29 = v1->f0x28_32;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v30 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_f8[16] << 3)) + 136);
                    sub_140004b40(v30);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v31 = (void *)v3->f0x1470_64;
                    } else {
                        sub_1455db994();
                        v31 = (void *)v3->f0x1470_64;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    sub_140c18c80(v31 + 5512, v29, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_f8[16] << 3)) + 129) & 1);
                    sub_144d9dab0(v30);
                    if (*(uint8_t *)&local_b8[96] == 1) {
                        sub_140065fd0(local_b8, __noarg);
                    }
                    sub_140644920(local_c0);
                }
                sub_141fba640(v5, local_109);
                sub_145dad9e0(v1);
                continue;
            }
        } else if (v9 == 0) {
            sub_145dad9e0(v1);
            continue;
        }
        v1 = (void *)v1 + 56;
    } while ((uint64_t)v1 != (uint64_t)*(uint32_u *)&g_1492df6a4 * 56 + *(uint64_u *)&g_1492df6a8);
    return;
}
