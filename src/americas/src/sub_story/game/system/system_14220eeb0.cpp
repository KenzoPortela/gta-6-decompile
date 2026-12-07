#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/physics/physics_140555560.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/system/system_14061b9a0.h"
#include "americas/src/sub_story/game/system/system_140660a70.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8f0.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/renderer/renderer_140cac900.h"
#include "americas/src/sub_story/game/network/network_140d00a90.h"
#include "americas/src/sub_story/game/stats/stats_140ef8120.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e30.h"
#include "americas/src/sub_story/game/streaming/streaming_141420980.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/stats/stats_141994040.h"
#include "americas/src/sub_story/game/stats/stats_141ca7610.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd6820.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/system/system_1420134e0.h"
#include "americas/src/sub_story/game/stats/stats_1422041f0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/stats/stats_14220c960.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/stats/FileIdx.h"
#include "americas/src/sub_story/game/peds/peds_14263a200.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c950.h"
#include "americas/src/sub_story/game/frontend/frontend_14263ce40.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_143dc7d00.h"
#include "americas/src/sub_story/game/network/network_143dca560.h"
#include "americas/src/sub_story/game/network/network_143dca570.h"
#include "americas/src/sub_story/game/network/network_143dcbcc0.h"
#include "americas/src/sub_story/game/network/network_143dcc850.h"
#include "americas/src/sub_story/game/network/network_143dcc8a0.h"
#include "americas/src/sub_story/game/network/network_143dcc900.h"
#include "americas/src/sub_story/game/network/network_143dd5760.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb220.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14580e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/network/network_14587b3f0.h"
#include "americas/src/sub_story/game/peds/peds_14598a820.h"
#include "americas/src/sub_story/game/system/system_1459b8480.h"
#include "americas/src/sub_story/game/network/network_145ab63a0.h"
#include "americas/src/sub_story/game/network/network_145b81180.h"
#include "americas/src/sub_story/game/system/system_145c8f4b0.h"
#include "americas/src/sub_story/game/stats/stats_145ea6690.h"
#include "americas/src/sub_story/game/stats/stats_145ea66c0.h"

uint64_t sub_14220eeb0(void)
{
    return sub_14220eec0();
}

uint64_t sub_14220eec0(void)
{
    uint64_t v1;

    v1 = sub_145268610();
    if (((uint8_t)v1 & 0xfc) == 0) {
        return sub_140176120((uint32_t)v1 & 3);
    }
    return 0;
}

int32_t sub_14220eef0(void)
{
    return sub_145268620();
}

void sub_14220ef00(void)
{
    uint8_t local_8[6];

    *(uint32_u *)local_8 = 10;
    *(uint16_u *)&local_8[4] = 511;
    sub_143dcbcf0(((struct s_140063cc0_0 *)(local_8)));
    return;
}

int8_t sub_14220ef30(uint32_t a1)
{
    uint64_t v1, v3;
    void *v2;

    v1 = sub_145268610();
    if (__builtin_expect(!!((uint32_t)v1 <= 3), 1)) {
        v2 = (void *)sub_14220ef80(a1);
        v3 = sub_144f136c0(v2);
        if ((uint8_t)v3 == 0) {
            v1 = sub_143dcc900((uint32_t)v1, v2);
            return (uint8_t)v1 & 1;
        }
        v1 = v3;
    }
    return (uint8_t)v1 & 0;
}

void *sub_14220ef80(uint32_t a1)
{
    struct s_14220ef80_32 *v1;

    if (a1 == 0) {
        v1 = (struct s_14220ef80_32 *)&g_146186f40;
    } else {
        if (a1 != 0xea8a6b21) {
            return NULL;
        }
        v1 = (struct s_14220ef80_32 *)&g_146186f50;
    }
    return (void *)v1->f0x8_64;
}

int32_t sub_14220efb0(void)
{
    return sub_140660a70();
}

void sub_14220efc0(void)
{
    sub_14220efd0(); return;
}

void sub_14220efd0(void)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(*(uint8_t *)&g_147453db8 == 1), 0)) {
        sub_14195fac0(&local_20);
        sub_1403df4b0(&local_1c, local_20);
        sub_14587b3f0(&local_24);
        v1 = local_1c;
        if (v1 != local_24) {
            sub_143dc7d00(v1);
            sub_14323fe40(sub_141cd6820());
            v2 = sub_1440ec070();
            sub_1440eb630(((struct class_1465a6f40 *)(&g_14aad5e08)));
            if ((uint8_t)v2 != 0) {
                sub_1440ec050();
            }
        }
    }
    return;
}

void sub_14220f050(struct s_14220f050_0 *a1, struct s_14220f050_1 *a2)
{
    uint64_t v1, v2, v3;
    uint32_t local_3c;
    uint8_t local_38[32];

    if ((a1->f0x8_8 & 1) != 0) {
        v1 = a1->f0x0_64;
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        if (v2 == 0) {
            ((fn_t)v3)(v1);
        } else {
            ((fn_t)v3)(v2, v1);
        }
    }
    if ((a1->f0x8_8 & 2) != 0) {
        local_3c = 0;
        *(v256_u *)local_38 = *(v256_u *)a2;
        sub_14220f0b0(((struct s_140001440_32 *)(a1->f0x0_64)), 1, &local_3c, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

void sub_14220f0b0(struct s_14220f0b0_0 *a1, uint8_t a2, void *a3, struct s_14220f0b0_3 *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v7;
    struct s_14220f0b0_32 *v5;
    uint8_t local_68[32];
    uint8_t local_48[32];

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)a3 + 1;
    *(uint32_u *)a3 = v1;
    if (v1 > 100) {
        return;
    }
    v2 = ((uint64_t)(sub_144f99da0(a1->f0x9c_32)));
    if (v2 != 0) {
        v3 = a4->f0x0_64;
        v4 = a4->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(v2);
        } else {
            ((fn_t)v4)(v3, v2);
        }
        *(v256_u *)local_48 = *(v256_u *)a4;
        sub_14220f0b0(((struct s_140001440_32 *)(v2)), 1, a3, ((struct s_140007b80_0 *)(local_48)));
    }
    if (a2 == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
        return;
    }
    v5 = (struct s_14220f0b0_32 *)sub_144f99dc0(a1->f0x9c_32);
    if (v5 == NULL) {
        *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
        return;
    }
    do {
        v6 = a4->f0x0_64;
        v7 = a4->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(v5);
        } else {
            ((fn_t)v7)(v6, v5);
        }
        *(v256_u *)local_68 = *(v256_u *)a4;
        sub_14220f0b0(v5, 0, a3, ((struct s_140007b80_0 *)(local_68)));
        v5 = (struct s_14220f0b0_32 *)sub_144f99dc0(v5->f0x9c_32);
    } while (v5 != NULL);
    *(uint32_u *)a3 = *(uint32_u *)a3 - 1;
    return;
}

void sub_14220f1a0(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    sub_14263ca80(((struct s_1400cacd0_33 *)(((char *)(v1)) + 296)), a1);
    sub_14263a200(a1); return;
}

void sub_14220f1e0(uint32_t a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    sub_142631da0(a1, a2, 0, &local_4, 1, 0, 0);
    return;
}

void sub_14220f210(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t local_4;

    local_4 = a2;
    sub_142631da0(0xfac6008d, a1, 0, &local_4, 1, a3, 0);
    return;
}

void sub_14220f250(void)
{
    sub_14263ce40(); return;
}

void sub_14220f260(void)
{
    sub_14263ce50(); return;
}

void sub_14220f270(uint64_t a1)
{
    sub_14598a840(a1); return;
}

void sub_14220f280(uint32_t a1)
{
    void *v1;

    v1 = *(ptr_u *)&g_149e24d98;
    if (v1 == NULL) {
        return;
    }
    sub_14263ca50(((struct s_140001440_32 *)(((char *)(v1)) + 296)), a1); return;
}

void sub_14220f2a0(struct s_14220f2d0_0 *a1)
{
    uint8_t local_20[16];

    sub_145ea6690(local_20);
    sub_14220f2d0(a1, ((struct s_1410c9460_3 *)(local_20)));
    return;
}

void sub_14220f2d0(struct s_14220f2d0_0 *a1, struct s_144fcb220_0 *a2)
{
    if (*(uint128_u *)a2 == 0) {
        a1->f0x2_8 = 0;
        a1->f0x0_16 = 0;
        return;
    }
    sub_140ef8120(a1, a2, 2); return;
}

uint64_t sub_14220f2f0(void)
{
    uint64_t v1;

    v1 = sub_145ea66c0();
    if (v1 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 221, 0xb01f301a);
        return sub_141994040();
    }
    return v1;
}

uint64_t sub_14220f330(struct s_14220f330_0 *a1)
{
    return (f32_to_i64_trunc(f32_round_floor(32768.5f + a1->f0x4_f32)) << 17) | f32_to_i64_trunc(f32_round_floor(32768.5f + a1->f0x0_f32)) | (f32_to_i64_trunc(f32_round_floor(a1->f0x8_f32 + 1700.5f)) << 34);
}

void *sub_14220f380(void *a1, void *a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(((char *)(a2)) + v1);
        if (v2 == 0) break;
        *(uint8_t *)(((char *)(a1)) + v1) = v2;
        v3 = v1 + 1;
        if (v1 == 50) {
            v1 = v3;
            break;
        }
        v1 = v3;
    }
    *(uint8_t *)(((char *)(a1)) + v1) = 0;
    return a1;
}

void sub_14220f3b0(uint32_t a1)
{
    struct class_14654d3c0 *v1;
    struct s_1441f14b0_0 *v2;
    struct s_1441f1270_0 *v3;
    void *v4;
    uint64_t v5;
    uint32_t v6;

    if (a1 != 1) {
        return;
    }
    if ((uint8_t)sub_14061b9a0() == 0) {
        return;
    }
    sub_143dca560();
    sub_143da2880();
    sub_1441ef570();
    v1 = ((struct class_14654d3c0 *)(*(ptr_u *)&g_147134aa8));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = ((struct s_1441f1270_0 *)(*(ptr_u *)&g_147134920));
    *(uint64_u *)&g_147134aa8 = 0;
    if (v2 != NULL) {
        sub_1441f14b0(v2);
        v3 = ((struct s_1441f1270_0 *)(*(ptr_u *)&g_147134920));
        if (v3 != NULL) {
            sub_1441f1270(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 136);
        }
        *(uint64_u *)&g_147134920 = 0;
    }
    v4 = *(ptr_u *)&g_148018528;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((int32_t)((uint64_t (*)(FD_ANYARGS))sub_140591ea0)(v4, "net")   >= 1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843038)), 4, 865, 0x61c4fffb);
        }
        sub_1458367a0(((struct class_146187d60 *)(*(uint64_u *)&g_148018528)));
    }
    v5 = *(uint64_u *)&g_147134bb8;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = *(uint32_u *)&g_1476d19a4;
    *(uint64_u *)&g_148018528 = 0;
    *(uint64_u *)&g_147134bb8 = 0;
    sub_1422310d0(((struct s_14041e8c0_0 *)(&g_147bd2320)), v6); return;
}

int8_t sub_14220f4c0(void)
{
    sub_1422082d0(2);
    return 1;
}

void sub_14220f4e0(uint64_t a1, uint32_t a2)
{
    if ((uint8_t)sub_14220c960(__noarg, a2) == 0) {
        return;
    }
    *(uint64_u *)&g_147134ab0 = 0;
    *(uint8_t *)&g_147134ab8 = 0;
    sub_14332f880(); return;
}

uint64_t sub_14220f510(void)
{
    uint64_t v1;

    v1 = sub_145268610();
    return sub_143dcc850((uint32_t)v1);
}

void sub_14220f530(void *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_140388490() == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146843038)), 1, 2341, 0x536230c9); return;
    }
    v1 = sub_145268610();
    sub_143dcc8a0((uint32_t)v1, ((uint64_t)(a1))); return;
}

int8_t sub_14220f580(uint32_t a1)
{
    return lshr8(191, (uint8_t)a1 & 0x1f) & (a1 < 8);
}

void sub_14220f590(uint32_t a1)
{
    struct s_14220f590_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v12, v14, v15, v16, v18, v20, v21, v22, v23;
    void *v3, *v10, *v13, *v17, *v19;
    uint128_t v6, v7, v11;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14aae3810));
    v2 = v1->f0x0_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = v2 - 1;
        v5 = a1 >> 7;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v5;
        for (;;) {
            v9 = v8 & v4;
            v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v7));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a1) goto continue_14220f601;
                    if ((v15 | (v9 << 4)) == -1) goto break_b15;
                    for (;;) {
                        v16 = v5 & v4;
                        v17 = ((char *)(v3)) + (uint64_t)v16 * 272;
                        v18 = movemask8x16(v_eq8x16(v7, *(uint128_u *)v17));
                        if (v18 == 0) goto continue_14220f663;
                        v19 = ((char *)(v17)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) == a1) {
                                if (*(uint64_u *)(((char *)(v3)) + (uint64_t)(((v16 << 4) | v21) >> 4) * 272 + ((v21 & 0xf) << 4) + 24) == 0) goto break_b15;
                                return;
                            }
                            v22 = (v20 - 1) & v20;
                            v20 = v22;
                        } while (v20 != 0);
                    continue_14220f663:
                        v5 = v16 + 1;
                    }
                continue_14220f601:
                    v23 = (v14 - 1) & v14;
                    v14 = v23;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b15:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146843080, 4, __noarg, 212, 0xd7149d5, 3, a1);
    return;
}

void sub_14220f6c0(uint32_t a1)
{
    struct s_14220f6c0_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v12, v14, v15, v16, v18, v20, v21, v22, v23;
    void *v3, *v10, *v13, *v17, *v19;
    uint128_t v6, v7, v11;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14aae3810));
    v2 = v1->f0x0_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = v2 - 1;
        v5 = a1 >> 7;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = v5;
        for (;;) {
            v9 = v8 & v4;
            v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v7));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a1) goto continue_14220f731;
                    if ((v15 | (v9 << 4)) == -1) goto break_b15;
                    for (;;) {
                        v16 = v5 & v4;
                        v17 = ((char *)(v3)) + (uint64_t)v16 * 272;
                        v18 = movemask8x16(v_eq8x16(v7, *(uint128_u *)v17));
                        if (v18 == 0) goto continue_14220f793;
                        v19 = ((char *)(v17)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) == a1) {
                                if (*(uint64_u *)(((char *)(v3)) + (uint64_t)(((v16 << 4) | v21) >> 4) * 272 + ((v21 & 0xf) << 4) + 24) == 0) goto break_b15;
                                return;
                            }
                            v22 = (v20 - 1) & v20;
                            v20 = v22;
                        } while (v20 != 0);
                    continue_14220f793:
                        v5 = v16 + 1;
                    }
                continue_14220f731:
                    v23 = (v14 - 1) & v14;
                    v14 = v23;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b15:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146843080, 4, __noarg, 254, 0xdd8d6779, 3, a1);
    return;
}

int8_t sub_14220f7f0(struct s_14220f7f0_0 *a1)
{
    struct s_14220f7f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14220f7f0_32 *)sub_1412b7e30();
    v2 = (uint8_t)sub_1407cc8f0(a1->f0x0_64, a1->f0x8_8, v1->f0x0_64, v1->f0x8_8) << 1;
    return v2;
}

void sub_14220f820(struct s_14220f820_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;

    if (a4 == 4 || a1->f0x8_32 != 0x5b5eeffe) {
        return;
    }
    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return;
    }
    if ((uint8_t)sub_1420134e0(a1, ((struct s_1401807d0_0 *)(&g_148568710))) == 0) {
        if ((uint8_t)sub_1420134e0(a1, ((struct s_1401807d0_0 *)(&g_148568770))) == 0) {
            if ((uint8_t)sub_1420134e0(a1, ((struct s_1401807d0_0 *)(&g_148568780))) == 0) {
                if ((uint8_t)sub_1420134e0(a1, ((struct s_1401807d0_0 *)(&g_148568790))) == 0) {
                    if (__builtin_expect(!!((uint8_t)sub_1420134e0(a1, ((struct s_1401807d0_0 *)(&g_1485687b0))) != 0), 1)) {
                        if (a3 != 4) {
                            v2 = (struct s_1457d1ec0_0 *)&g_1468432d8;
                            v3 = 1;
                            v4 = 124;
                            v5 = 0xf6f5cc2a;
                            sub_1457d1ec0(v2, v3, v4, v5); return;
                        }
                        v6 = (uint32_t)v1;
                        v7 = 2;
                        v8 = *(uint32_u *)a2;
                        v9 = 45;
                    } else {
                        if ((uint8_t)sub_1420134e0(a1, ((struct s_1401807d0_0 *)(&g_1485687a0))) == 0) {
                            return;
                        }
                        if (a3 != 4) {
                            v2 = (struct s_1457d1ec0_0 *)&g_1468432d8;
                            v3 = 1;
                            v4 = 129;
                            v5 = 0xf6f5cc2a;
                            sub_1457d1ec0(v2, v3, v4, v5); return;
                        }
                        v6 = (uint32_t)v1;
                        v7 = 3;
                        v8 = *(uint32_u *)a2;
                        v9 = 80;
                    }
                    sub_1459b8550(v6, v7, v8, v9); return;
                }
            }
        }
        if (a4 == 2) {
            return;
        }
        if (a3 != 4) {
            v2 = (struct s_1457d1ec0_0 *)&g_1468432d8;
            v3 = 1;
            v4 = 119;
            v5 = 0xf6f5cc2a;
            sub_1457d1ec0(v2, v3, v4, v5); return;
        }
        sub_1459b8480((uint32_t)v1); return;
    }
    if (a3 == 4) {
        sub_141ca7610((uint32_t)v1, 0, *(uint32_u *)a2, 0); return;
    }
    v2 = (struct s_1457d1ec0_0 *)&g_1468432d8;
    v3 = 1;
    v4 = 113;
    v5 = 0xd8a7017;
    sub_1457d1ec0(v2, v3, v4, v5); return;
}

uint64_t sub_14220f9d0(void)
{
    uint64_t v1;

    v1 = sub_145268610();
    if (__builtin_expect(!!((uint32_t)v1 < 4), 0)) {
        return sub_1459b8480((uint32_t)v1);
    }
    return v1;
}

int8_t sub_14220f9f0(void)
{
    uint64_t v1, v2;
    uint8_t v3;

    if ((uint8_t)sub_145c8f4b0(1) == 0) {
        v1 = sub_145268610();
        v2 = sub_143dca570((uint32_t)v1);
        v3 = (uint32_t)v2 != 1;
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_14220fa20(struct s_14220fa20_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6;
    uint32_t v5;
    uint8_t local_9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad5de8)));
    *(uint64_u *)&g_14aad5d80 = a1->f0x20_64;
    *(v256_u *)&g_14aad5d60 = *(v256_u *)a1;
    if (__builtin_expect(!!(*(uint32_u *)&g_14aad5d58 != 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 4, 211, 0x9aa873c3);
        v1 = (struct s_1457d1ec0_0 *)&g_146c31940;
        v2 = 1;
        v3 = 211;
        v4 = 0x3d796337;
    } else if ((uint8_t)sub_14010a360(0) == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31940;
        v2 = 1;
        v3 = 214;
        v4 = 0x8f8ddaf3;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14220fbf0() != 0), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad5de8)));
            *(uint32_u *)&g_14aad5d2c = 0;
            v5 = atomic_xchg32((uint64_t)&g_14aad5d28, 3);
            *(uint32_u *)&g_14aad5d58 = 1;
            return 1;
        }
        if ((uint8_t)sub_143dd4e00() == 0) {
            v6 = sub_145268610();
            if ((uint32_t)v6 > 3) {
                v1 = (struct s_1457d1ec0_0 *)&g_146c31940;
                v2 = 1;
                v3 = 225;
                v4 = 0xb6e4ce46;
            } else {
                local_9 = 255;
                if ((uint8_t)sub_145ab63a0(2, &local_9) == 0) {
                    v1 = (struct s_1457d1ec0_0 *)&g_146c31940;
                    v2 = 5;
                    v3 = 229;
                    v4 = 0xb2b25103;
                } else {
                    sub_145b812d0();
                    if ((uint8_t)sub_143dd4470((uint32_t)v6) != 0) {
                        *(uint32_u *)&g_14aad5d58 = 1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad5de8)));
                        return 1;
                    }
                    v1 = (struct s_1457d1ec0_0 *)&g_146c31940;
                    v2 = 5;
                    v3 = 235;
                    v4 = 0x1b6320ca;
                }
            }
        } else {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31940)), 4, 221, 0xec589c0d);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31940;
            v2 = 1;
            v3 = 221;
            v4 = 0x32b6a840;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad5de8)));
    return 0;
}

int32_t sub_14220fbf0(void)
{
    return sub_14580e6b0();
}

uint64_t sub_14220fc00(void)
{
    uint64_t r8;
    uint64_t v1;

    v1 = sub_145268610();
    if ((uint32_t)v1 > 3) {
        return 0;
    }
    return ((uint64_t)(((struct class_1466cfc30 *)((struct class_1466cfc30 *)sub_1451181c0((uint32_t)v1, __noarg, r8)))->vf146()));
}

uint64_t sub_14220fc30(void)
{
    return sub_143dd5770();
}

int8_t sub_14220fc40(void)
{
    return *(uint8_t *)&g_147134d80;
}

int32_t sub_14220fc50(void)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_14220eeb0() != 0) {
        return v1;
    }
    if ((uint8_t)sub_14010a360(1) == 0) {
        return v1;
    }
    if ((uint8_t)sub_140cac900() == 0) {
        if ((uint8_t)sub_140555560() == 0) {
            return 0;
        }
    }
    return (rsi & 0xffffffffffffff00) | (*(uint8_t *)&g_147134d80 ^ 1);
}
