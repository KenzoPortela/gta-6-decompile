#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d98e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f980.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87f00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/audio/audio_1458f5050.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/text/text_145f18a20.h"

void sub_1456d98e0(struct s_1456d98e0_0 *a1)
{
    struct s_1456d98e0_32 *v1;
    int32_t v2;
    int64_t v3;

    v1 = (struct s_1456d98e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x4_32;
    if ((uint8_t)sub_141a87f90(v1->f0x9c_32, (uint32_t)v2) == 0) {
        return;
    }
    if (v2 != -1130977307) {
        if (v2 > -256791141) {
            if (v2 != -256791140) {
                if (v2 == 1722301922) {
                    v3 = 0x5bcef67b;
                } else {
                    if (v2 != 6525934) {
                        return;
                    }
                    v3 = 0xd71dcd1;
                }
            } else {
                v3 = 0xaa3852d7;
            }
        } else {
            if (v2 != -1252093671) {
                return;
            }
            v3 = 0x9b3af060;
        }
    } else {
        v3 = 0xca888130;
    }
    sub_1456d9970(v1, v3); return;
}

void sub_1456d9970(struct s_1456d9970_0 *a1, int32_t a2)
{
    uint8_t v1, v5;
    uint128_t v2, v3, v4, v7, v8, v10, v11;
    struct s_1407e3090_0 *v6;
    struct s_1456d9970_32 *v9;
    uint32_t v12, v13;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[28];

    v1 = 1;
    if (a2 < -897023696) {
        if (a2 < -1052267646) {
            if (a2 != -1690636192) {
                if (a2 != -2040877638) {
                    if (a2 != -1439149353) {
                        return;
                    }
                    v2 = u128(0x312166c6d, 0x33361e25ccc07895);
                    v1 = 0;
                } else {
                    v2 = u128(0x312166c6d, 0x33361e25ccc07895);
                }
            } else {
                v2 = u128(0x2530b58a6, 0x750dbbfb9e0977ef);
                v1 = 0;
            }
        } else {
            if (a2 != -1052267646) {
                return;
            }
            v2 = u128(0xe90c5d79, 0x1608ac37f79d06ce);
        }
    } else if (a2 > 225565904) {
        if (a2 > 1287555491) {
            if (a2 == 1287555492) {
                v2 = u128(0x4d9b25912, 0x7de7be434719e1d7);
            } else {
                if (a2 != 1540290171) {
                    return;
                }
                v2 = u128(0x4d9b25912, 0x7de7be434719e1d7);
                v1 = 0;
            }
        } else if (a2 != 625550937) {
            if (a2 != 225565905) {
                return;
            }
            v2 = u128(0x186ea7437, 0xd318d922a6b0aa78);
            v1 = 0;
        } else {
            v2 = u128(0x2530b58a6, 0x750dbbfb9e0977ef);
        }
    } else if (a2 != -897023696) {
        if (a2 != -440273035) {
            return;
        }
        v2 = u128(0x186ea7437, 0xd318d922a6b0aa78);
    } else {
        v2 = u128(0xe90c5d79, 0x1608ac37f79d06ce);
        v1 = 0;
    }
    sub_144ec37c0(local_98);
    local_b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v3 = local_a8;
    v4 = *(uint128_t *)local_98;
    v5 = a1->f0x30_8;
    v6 = (struct s_1407e3090_0 *)sub_1453df200(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_14049f980();
    v8 = v_fsub32x4(v4, v3);
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v13 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v12 << 2));
    *(uint128_t *)local_78 = v2;
    *(uint8_t *)&local_78[16] = v1;
    *(ptr_u *)local_98 = local_78;
    *(uint32_u *)&local_78[20] = (((uint32_t)v5 & 0x1f) << 17) | v12 | ((v13 << 5) & 0xffc00000);
    *(uint32_u *)&local_78[24] = (uint32_t)!(as_f32((uint32_t)v7) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) << 1;
    *(ptr_u *)&local_98[8] = (void *)sub_1458f5050;
    *(ptr_u *)&local_98[16] = (void *)sub_145f18a20;
    *(ptr_u *)&local_98[24] = (void *)sub_145955790;
    sub_1407e3090(v6, a1, 0xc84f9b2d, local_98);
    return;
}
