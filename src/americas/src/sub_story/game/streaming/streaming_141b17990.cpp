#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140787b20.h"
#include "americas/src/sub_story/game/control/control_140787b50.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c8680.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/audio/audio_141290e70.h"
#include "americas/src/sub_story/game/frontend/frontend_141290f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b86f0.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f50.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/scene/scene_14159b6c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"
#include "americas/src/sub_story/game/network/network_14185a720.h"
#include "americas/src/sub_story/game/network/network_1418747a0.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_141a37eb0.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ac5340.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1af60.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/control/control_14224c010.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/streaming/streaming_14225faf0.h"
#include "americas/src/sub_story/game/text/text_1422a3910.h"
#include "americas/src/sub_story/game/audio/audio_1422b5720.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456b6b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1456f74d0.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/control/control_1457f3960.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/animation/animation_145bdebb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c66370.h"
#include "americas/src/sub_story/game/streaming/streaming_145c97ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c97cf0.h"
#include "americas/src/sub_story/game/control/control_145c97d90.h"
#include "americas/src/sub_story/game/control/control_145c97e10.h"
#include "americas/src/sub_story/game/control/control_145c97e90.h"
#include "americas/src/sub_story/game/control/control_145c97f10.h"
#include "americas/src/sub_story/game/control/control_145c97f90.h"
#include "americas/src/sub_story/game/control/control_145c98010.h"
#include "americas/src/sub_story/game/network/network_145eaa4c0.h"
#include "americas/src/sub_story/game/peds/peds_145f3c7a0.h"
#include "americas/src/sub_story/game/peds/peds_145f3c7b0.h"
#include "americas/src/sub_story/game/peds/peds_145f3c7c0.h"

int32_t sub_141b17990(struct s_141b17990_0 *a1, struct s_141b17990_1 *a2)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16, v20, v21, v23, v24, v26, v27, v30, v31, v32,
        v33, v34, v35, v37, v38, v39, v40, v41, v42, v44, v45, v46, v48, v49, v53;
    void *v4, *v9, *v12, *v25, *v28, *v43, *v51, *v52, *v54;
    uint128_t v6, v10, v29;
    uint64_t v17, v18, v19, v36, v47, v50;
    uint8_t v22;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 5152));
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = a2->f0x14c_32;
        v4 = (void *)a1->f0x10_64;
        v5 = v2 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v3) goto continue_141b17c55;
                    if ((v14 | (v8 << 4)) == -1) goto break_b6;
                    v15 = 0;
                    sub_144d9dab0(v1);
                    return v15;
                continue_141b17c55:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b6:
    if (__builtin_expect(!!(a1->f0x1419_8 == 1), 0)) {
        v17 = a2->f0x8_64;
        if (sub_144de8620() != v17) {
            VCALL(a2, 7)(a2);
            v18 = sub_144de8620();
            v19 = atomic_cas64((uint64_t)&a2->f0x8_64, 0xffffffffffffffff, v18);
        }
        v20 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    sub_141b17d40(((struct s_141b181a0_0 *)(a2)));
    v21 = a2->f0x14c_32;
    v22 = (uint8_t)v21 & 0x7f;
    v23 = v21 >> 7;
    for (;;) {
        v24 = a1->f0x8_32;
        if (v24 != 0) {
            v25 = (void *)a1->f0x10_64;
            v26 = v24 - 1;
            v27 = v23 & v26;
            for (;;) {
                v28 = ((char *)(v25)) + (uint64_t)v27 * 272;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    local_70 = (uint64_t)v1;
                    local_68 = (uint64_t)v28 + 16;
                    v31 = (uint16_t)v30;
                    for (;;) {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(local_68 + (v32 << 4)) == v21) {
                            v1 = (struct s_140004b40_0 *)local_70;
                            v33 = v24 << 4;
                            v34 = v32 | (v27 << 4);
                            if (v34 == v33) goto break_b17;
                            v35 = v33 - 1;
                            v36 = v34;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)((uint32_t)v36 >> 4) * 272 + ((uint32_t)v36 & 0xf)))) goto break_b17;
                                if (v35 == (uint32_t)v36) goto break_b17;
                                v36 = (uint32_t)(v36 + 1);
                            }
                        }
                        v37 = (v31 - 1) & v31;
                        if (v37 == 0) {
                            v1 = (struct s_140004b40_0 *)local_70;
                            break;
                        }
                        v31 = v37;
                    }
                }
                v38 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v38 != 0) break;
                v27 = (v27 + 1) & v26;
            }
            v39 = a1->f0xc_32;
            if (v39 == v24 * 1392 / 100) {
                v40 = v39;
                goto continue_b31;
            }
            v41 = ctz32(v38);
            *(uint8_t *)(((char *)(v28)) + v41) = v22;
            a1->f0xc_32 = a1->f0xc_32 + 1;
            v42 = (v27 << 4) | v41;
            v43 = (void *)a1->f0x10_64;
            v44 = a1->f0x8_32 << 4;
            if (v42 == v44) {
                v45 = v42;
            } else {
                v45 = v42;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v43)) + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) break;
                    v46 = v45 + 1;
                    if (v44 == v46) {
                        v45 = v44;
                        break;
                    }
                    v45 = v46;
                }
            }
            v47 = ((v45 & 0xf) << 4) + ((uint64_t)v43 + (uint64_t)(v45 >> 4) * 272);
            *(uint32_u *)(v47 + 16) = v21;
            *(ptr_u *)(v47 + 24) = a2;
            break;
        }
        v40 = 0;
    continue_b31:
        sub_145845680(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 8)), v40 << 1);
    }
break_b17:
    if (__builtin_expect(!!(a2->f0x1320_8 != 1), 0)) {
        v48 = a1->f0x1c_32;
        if (__builtin_expect(!!(v48 == a1->f0x18_32), 0)) {
            v49 = v48 >> 1;
            ((void (*)(FD_ANYARGS))sub_1458455d0)(((char *)((void *)a1)) + 24, (v48 > 1 ? v49 : 1) + v48, (uint8_t)v49);
            v50 = a1->f0x1c_32;
        } else {
            v50 = v48;
        }
        v51 = (void *)a1->f0x20_64;
        a1->f0x1c_32 = v50 + 1;
        *(ptr_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = a2;
    } else {
        v52 = (void *)a1->f0x20_64;
        if (__builtin_expect(!!(a1->f0x1c_32 == 0), 0)) {
            if (__builtin_expect(!!(a1->f0x18_32 == 0), 0)) {
                sub_1458455d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), 1);
                v52 = (void *)a1->f0x20_64;
                v53 = a1->f0x1c_32;
            } else {
                v53 = 0;
            }
            a1->f0x1c_32 = v53 + 1;
            v54 = ((char *)(v52)) + ((uint64_t)v53 << 3);
        } else {
            v54 = (void *)sub_145845460(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), v52);
        }
        *(ptr_u *)v54 = a2;
        a1->f0x1414_32 = a1->f0x1414_32 + 1;
    }
    v15 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x1418_8 != 0), 0)) {
        local_60 = (uint64_t)&g_146316ac0;
        sub_14583ef70(a2, ((uint64_t)(&local_60)));
    }
    sub_144d9dab0(v1);
    return v15;
}

void sub_141b17d40(struct s_141b181a0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = ((uint64_t)(sub_144fc99c0(0, 0)));
    v2 = ((char *)((void *)a1)) + 3072;
    sub_141b18150(((struct s_140004b40_0 *)(v2)), v1);
    sub_141b17e10(((struct s_140004b40_0 *)(v2)), 6, ((char *)((void *)a1)) + 544);
    sub_141b17dc0(((struct s_141b17dc0_0 *)(((char *)((void *)a1)) + 992)), v1);
    sub_141b17de0(((struct class_146310470 *)(((char *)((void *)a1)) + 24)));
    sub_141b181a0(a1);
    sub_141b17db0(a1); return;
}

uint64_t sub_141b17db0(void *a1)
{
    return sub_141b17e60(((struct s_141b17e60_0 *)(((char *)(a1)) + 544)));
}

void sub_141b17dc0(struct s_141b17dc0_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x791_8 == 0), 1)) {
        a1->f0x28_64 = a2;
        a1->f0x770_8 = 1;
        a1->f0x791_8 = 1;
    }
    return;
}

void sub_141b17de0(struct class_146310470 *a1)
{
    ((struct class_146310470 *)(a1))->vf26();
    sub_1418747a0(((struct s_14050c330_0 *)(a1)), 0x1f04a004);
    sub_140cdceb0(((struct s_14050c330_0 *)(a1))); return;
}

uint64_t sub_141b17e10(struct s_141b18100_0 *a1, uint32_t a2, void *a3)
{
    sub_141b18100(a1, a2);
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 1648) = a3;
    return ((uint64_t)(sub_141b17e40(a1)));
}

struct s_141b17e40_16 *sub_141b17e40(void *a1)
{
    struct s_141b17e40_16 *v1;

    v1 = ((struct s_141b17e40_16 *)(*(ptr_u *)&g_14999aba0));
    if (__builtin_expect(!!(v1 != NULL && v1->f0x1400_64 != (uint64_t)a1), 0)) {
        v1->f0x1408_64 = (uint64_t)a1;
    }
    return v1;
}

uint64_t sub_141b17e60(struct s_141b17e60_0 *a1)
{
    struct s_141b17e60_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141b17e60_32 *)a1->f0x198_64;
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x80_8);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = sub_141b17ed0(v1);
    a1->f0x1ac_32 = v3;
    sub_141b17ee0(((void *)(a1->f0x198_64)), (uint32_t)v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    return sub_141b18080(((void *)(a1->f0x198_64)), a1->f0x1ac_32, ((char *)((void *)a1)) + 432);
}

int32_t sub_141b17ed0(void *a1)
{
    return sub_141b187a0(((struct s_141b187a0_0 *)(((char *)(a1)) + 8)));
}

void sub_141b17ee0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_141b17f20(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_141b17f20(struct s_141b17f50_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;

    v1 = (void *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_141b18010(v1, a3); return;
}

void *sub_141b17f50(struct s_141b17f50_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_141b17f90(((void *)(a1->f0x0_64)), a1->f0x8_32, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_141b17fd0(((void *)(a1->f0x38_64)), a1->f0x40_32, a2);
}

void *sub_141b17f90(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141b17f90_32 *v1;
    void *v2;

    if (((a2 == 0) | (a3 == -2)) != 0) {
        return NULL;
    }
    v1 = ((struct s_141b17f90_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (;;) {
        if (v1 == NULL) {
            v2 = NULL;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = (void *)v1->f0x8_64;
            break;
        }
        v1 = (struct s_141b17f90_32 *)v1->f0x10_64;
    }
    return v2;
}

void *sub_141b17fd0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141b17fd0_32 *v1;
    void *v2;

    if (__builtin_expect(!!(a3 == -2), 1)) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = ((struct s_141b17fd0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (;;) {
        if (v1 == NULL) {
            v2 = NULL;
            break;
        }
        if (v1->f0x0_32 == a3) {
            v2 = (void *)v1->f0x8_64;
            break;
        }
        v1 = (struct s_141b17fd0_32 *)v1->f0x10_64;
    }
    return v2;
}

void sub_141b18010(void *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    *(uint8_t *)a1 = ((v1 | a2) & 1) | ((v1 & 0xfa) | (((a2 ^ 1) & v1) << 2));
    if (a2 != 1) {
        return;
    }
    sub_141b18050(((struct s_141b18050_0 *)(((char *)(a1)) + 88))); return;
}

void sub_141b18050(struct s_141b18050_0 *a1)
{
    sub_14031f6f0(((void *)(*(uint64_u *)(a1->f0x10_64 + ((int64_t)(int32_t)a1->f0xc_32 << 4) - 8))));
    a1->f0x18_8 = 1;
    return;
}

uint64_t sub_141b18080(void *a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_141b180c0(((struct s_141b17f50_0 *)(((char *)(a1)) + 8)), a2, a3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

__regs_t sub_141b180c0(struct s_141b17f50_0 *a1, uint32_t a2, void *a3)
{
    uint128_t xmm0;
    void *v1;

    v1 = (void *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_141b180f0(v1, a3));
}

void sub_141b180f0(void *a1, void *a2)
{
    *(uint128_u *)(((char *)(a1)) + 168) = *(uint128_u *)a2;
    return;
}

int32_t sub_141b18100(struct s_141b18100_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x6d0_32 == (uint32_t)a2), 0)) {
        sub_1457cd8d0(a1);
        a1->f0x6c8_32 = 0;
        a1->f0x6d0_32 = 0xffffffff;
        a2 = (uint32_t)a2;
    }
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)a2 << 3) + 1648) = 0;
    return a2;
}

void sub_141b18150(struct s_141b18150_0 *a1, uint64_t a2)
{
    if (a1->f0x6d8_8 == 0) {
        sub_140004b40(a1);
        a1->f0x20_64 = a2;
        a1->f0x668_8 = 1;
        sub_144d9dab0(a1);
        a1->f0x6d8_8 = 1;
        a1->f0x6d4_32 = 0xffffffff;
    }
    return;
}

void sub_141b181a0(struct s_141b181a0_0 *a1)
{
    struct s_141b18260_0 *v1;
    struct s_141b181a0_32 *v2;
    uint64_t v3;
    struct s_141b181a0_33 *v4;
    uint32_t v5;
    uint8_t local_3c[4];
    uint128_t local_38;

    v1 = (struct s_141b18260_0 *)sub_140787a40();
    v2 = (struct s_141b181a0_32 *)a1->f0xb78_64;
    sub_1414f55e0(local_3c);
    v3 = VCALL(&v2->f0x18_64, 2)(((char *)((void *)v2)) + 24, local_3c);
    sub_141b18240(((struct s_141b18240_0 *)((uint8_t)v3 != 0 ? (uint64_t)v2 - 8 : 0)), ((char *)((void *)a1)) + 24, *(uint64_u *)&g_146974988, 0xacec22be);
    v4 = (struct s_141b181a0_33 *)a1->f0xb80_64;
    local_38 = *(uint128_u *)&a1->f0xb78_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
    }
    sub_141b18260(v1, ((struct s_141b18260_1 *)(&local_38)));
    return;
}

void sub_141b18240(struct s_141b18240_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    a1->f0x4b8_64 = (uint64_t)a2;
    a1->f0x4c0_64 = a3;
    a1->f0x4c8_32 = a4;
    return;
}

void sub_141b18260(struct s_141b18260_0 *a1, struct s_141b18260_1 *a2)
{
    uint64_t v1, v2;
    struct s_141b18260_32 *v3, *v7, *v9;
    uint32_t v4, v6, v8, v10, v11;
    struct s_141b18260_33 *v5;
    uint8_t local_40[16];
    uint8_t local_30[24];

    if (a2->f0x0_64 != 0) {
        v1 = sub_144de8620();
        v2 = a2->f0x0_64;
        if (v1 != a1->f0x8_64) {
            v3 = (struct s_141b18260_32 *)a2->f0x8_64;
            if (v3 != NULL) {
                v4 = atomic_add32((uint64_t)&v3->f0xc_32, 1);
            }
            *(ptr_u *)local_30 = (void *)&g_1461af2c0;
            *(uint64_u *)&local_30[8] = v2;
            *(ptr_u *)&local_30[16] = v3;
            sub_141b18650(((struct s_141290d30_0 *)(((char *)((void *)a1)) + 40)), local_30);
            v5 = ((struct s_140057810_32 *)(*(ptr_u *)&local_30[16]));
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        } else {
            *(uint64_u *)local_40 = v2;
            v7 = (struct s_141b18260_32 *)a2->f0x8_64;
            *(ptr_u *)&local_40[8] = v7;
            if (v7 != NULL) {
                v8 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            }
            sub_141b18330(a1, ((struct s_141b18330_1 *)(local_40)));
        }
    }
    v9 = (struct s_141b18260_32 *)a2->f0x8_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    return;
}

void sub_141b18330(struct s_141b18330_0 *a1, struct s_141b18330_1 *a2)
{
    struct s_141b18330_32 *v1, *v4, *v34, *v38;
    uint32_t v2, v5, v6, v8, v11, v12, v15, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v30,
        v31, v32, v35, v36, v37, v39;
    struct s_141b18330_33 *v3;
    uint8_t v7;
    uint64_t v9, v22, v33;
    void *v10, *v13, *v16, *v29;
    uint128_t v14;
    uint64_t local_68;
    uint64_t local_60;

    VCALL(a1, 10)(a1);
    v1 = (struct s_141b18330_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x8_32 >= 1) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v3 = (struct s_141b18330_33 *)a2->f0x0_64;
        v4 = (struct s_141b18330_32 *)a2->f0x8_64;
        if (v3 != NULL) {
            v5 = v3->f0x4a8_32;
            v6 = a1->f0x18_32;
            if ((uint8_t)sub_141b185d0(v6, ((void *)(a1->f0x20_64)), v5) == 0) {
                v7 = (uint8_t)v5 & 0x7f;
                v8 = v5 >> 7;
                v9 = v6;
                for (;;) {
                    if ((uint32_t)v9 != 0) {
                        v11 = v9 - 1;
                        v10 = (void *)a1->f0x20_64;
                        v12 = v8 & v11;
                        for (;;) {
                            v13 = ((char *)(v10)) + (uint64_t)v12 * 400;
                            v14 = *(uint128_t *)v13;
                            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v15 != 0) {
                                v16 = ((char *)(v13)) + 16;
                                local_60 = (uint64_t)v16;
                                local_68 = (uint64_t)&a1->f0x18_32;
                                v17 = (uint16_t)v15;
                                for (;;) {
                                    v18 = ctz32(v17);
                                    if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 24) == v5) {
                                        v19 = (uint32_t)v9 << 4;
                                        v20 = v18 | (v12 << 4);
                                        if (v20 == v19) goto break_b15;
                                        v21 = v19 - 1;
                                        v22 = v20;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)((uint32_t)v22 >> 4) * 400 + ((uint32_t)v22 & 0xf)))) goto break_b15;
                                            if (v21 == (uint32_t)v22) goto break_b15;
                                            v22 = (uint32_t)(v22 + 1);
                                        }
                                    }
                                    v23 = (v17 - 1) & v17;
                                    if (v23 == 0) break;
                                    v17 = v23;
                                }
                            }
                            v24 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                            if (v24 != 0) break;
                            v12 = (v12 + 1) & v11;
                        }
                        v25 = a1->f0x1c_32;
                        if (v25 == (uint32_t)v9 * 1392 / 100) {
                            v26 = v25;
                            goto continue_b27;
                        }
                        v27 = ctz32(v24);
                        *(uint8_t *)(((char *)(v13)) + v27) = v7;
                        a1->f0x1c_32 = a1->f0x1c_32 + 1;
                        v28 = (v12 << 4) | v27;
                        v29 = (void *)a1->f0x20_64;
                        v30 = a1->f0x18_32 << 4;
                        if (v28 == v30) {
                            v31 = v28;
                        } else {
                            v31 = v28;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) break;
                                v32 = v31 + 1;
                                if (v30 == v32) {
                                    v31 = v30;
                                    break;
                                }
                                v31 = v32;
                            }
                        }
                        v33 = (uint64_t)v29 + (uint64_t)(v31 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24;
                        *(uint32_u *)(v33 + 16) = v5;
                        v34 = (struct s_141b18330_32 *)a2->f0x8_64;
                        *(uint128_u *)(v33 + 24) = *(uint128_u *)a2;
                        if (v34 == NULL) break;
                        v35 = atomic_add32((uint64_t)&v34->f0xc_32, 1);
                        break;
                    }
                    v26 = 0;
                continue_b27:
                    sub_141b18ed0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 24)), v26 << 1);
                    v9 = a1->f0x18_32;
                }
            break_b15:
                a1->f0x82b11_8 = 1;
            }
        }
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v36 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v36 == 1) {
                VCALL(v4, 1)(v4);
                v37 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v37 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
    }
    v38 = (struct s_141b18330_32 *)a2->f0x8_64;
    if (v38 != NULL) {
        v39 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
        if (__builtin_expect(!!(v39 == 1), 0)) {
            VCALL(v38, 2)(v38); return;
        }
    }
    return;
}

int8_t sub_141b185d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 24) == a3) {
                    v11 = v4 << 4;
                    return (v10 | v11) != -1;
                }
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_141b18650(struct s_141b18650_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_141b18650_33 *v2, *v5;
    struct s_141b18650_34 *v3;
    struct s_141b18650_32 *v4;

    sub_140c75480(((struct s_140c75480_0 *)(a1)));
    if (a1->f0xb88_8 != 1) {
        sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
    }
    v1 = VCALL(a2, 3)(a2);
    if (__builtin_expect(!!(v1 > 24 || a1->f0x258_64 > 7), 0)) {
        if (__builtin_expect(!!(v1 > 32 || a1->f0xb80_64 > 31), 0)) {
            v2 = (struct s_141b18650_33 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x18_64)), v1 + 24, 16);
            if (v2 == NULL) {
                sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
            }
            *(uint128_u *)&v2->f0x8_64 = 0;
            v2->f0x0_64 = (uint64_t)v2 + 24;
        } else {
            v3 = (struct s_141b18650_34 *)sub_1458454f0(((struct s_14574b260_0 *)(((char *)((void *)a1)) + 608)));
            if (v3 != NULL) {
                *(v256_u *)(((char *)((void *)v3)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)v3 = v256(0, 0, 0, 0);
            }
            v3->f0x20_64 = (uint64_t)v3;
            v2 = ((struct s_141290d30_32 *)(((char *)((void *)v3)) + 32));
        }
    } else {
        v4 = (struct s_141b18650_32 *)sub_1458453d0(((struct s_14574b1c0_0 *)(((char *)((void *)a1)) + 56)));
        if (v4 != NULL) {
            *(v256_u *)(((char *)((void *)v4)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v4 = v256(0, 0, 0, 0);
        }
        v4->f0x18_64 = (uint64_t)v4;
        v2 = ((struct s_141290d30_32 *)(((char *)((void *)v4)) + 24));
    }
    v5 = (struct s_141b18650_33 *)a1->f0x28_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        a1->f0x28_64 = (uint64_t)v2;
        a1->f0x20_64 = (uint64_t)v2;
    } else {
        v5->f0x8_64 = (uint64_t)v2;
        v2->f0x10_64 = a1->f0x28_64;
        a1->f0x28_64 = (uint64_t)v2;
        if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
            a1->f0x20_64 = (uint64_t)v2;
        }
    }
    a1->f0x30_64 = a1->f0x30_64 + 1;
    VCALL(a2, 8)(a2, v2->f0x0_64);
    sub_144e9b630(((struct s_140c75480_0 *)(a1))); return;
}

void class_1461af2c0::vf8(struct class_1461af2c0 *a2)
{
    void *v1;

    if (a2 != NULL) {
        a2->vt = ((struct class_1461af2c0_vtbl *)((void *)&g_1461af2c0));
        v1 = ((char *)((void *)this)) + 8;
        *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)v1;
        *(uint128_u *)v1 = 0;
    }
    return;
}

uint32_t sub_141b187a0(struct s_141b187a0_0 *a1)
{
    struct s_141b188d0_0 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v12;
    void *v4;
    uint64_t v11, v13, v14, v15;
    struct s_141b187a0_32 *v16;

    v1 = (struct s_141b188d0_0 *)sub_144f97130(192);
    if (v1 != NULL) {
        sub_141b188d0(v1, a1->f0x18_64);
    }
    v2 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    v3 = v2 + 1;
    v4 = (void *)a1->f0x0_64;
    v5 = a1->f0x8_32;
    v6 = v3;
    v7 = 0xfffffffe;
    for (;;) {
        if (v6 != 0) {
            if ((uint8_t)sub_141b188a0(v4, v5, v6) == 0) break;
        }
        v8 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
        v9 = v8 + 1;
        if (v7 == 1) {
            v6 = v9;
            break;
        }
        v6 = v9;
        v7 = v7 - 1;
    }
    v10 = a1->f0x40_32;
    if (v10 == 0) {
        sub_141922710(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 56)));
        v11 = a1->f0x40_32;
    } else {
        v11 = v10;
    }
    v12 = a1->f0x48_32 + 1;
    a1->f0x48_32 = v12;
    if (__builtin_expect(!!(v12 == (uint32_t)v11 && a1->f0x4f_8 != 0), 0)) {
        v13 = sub_1400f6200(v11);
        sub_141b0f0f0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 56)), (uint32_t)v13);
        v11 = a1->f0x40_32;
    }
    v14 = a1->f0x38_64 + ((uint64_t)(v6 % (uint32_t)v11) << 3);
    v15 = *(uint64_u *)v14;
    v16 = (struct s_141b187a0_32 *)sub_144f97130(24);
    if (v16 != NULL) {
        v16->f0x0_32 = v6;
        v16->f0x8_64 = (uint64_t)v1;
        v16->f0x10_64 = v15;
    }
    *(ptr_u *)v14 = v16;
    return v6;
}

int8_t sub_141b188a0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141b188a0_32 *v1;
    uint8_t v2;
    bool v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = ((struct s_141b188a0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
        v2 = 0;
        for (;;) {
            if (v1 == NULL) {
                return v2;
            }
            v3 = v1->f0x0_32 == a3;
            v2 = v3;
            if (__builtin_expect(!!(v3), 1)) {
                return v2;
            }
            v1 = (struct s_141b188a0_32 *)v1->f0x10_64;
        }
    }
    return 0;
}

struct s_141b188d0_0 *sub_141b188d0(struct s_141b188d0_0 *a1, uint64_t a2)
{
    void *v1;

    a1->f0x0_8 = a1->f0x0_8 & 0xf8;
    v1 = ((char *)((void *)a1)) + 32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_141b18960(((struct class_146568950 *)(v1)), 8);
    a1->f0x18_64 = (uint64_t)&g_146315750;
    sub_141b18a30(((struct s_141b18a30_0 *)(((char *)((void *)a1)) + 88)), a2);
    a1->f0xb8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    if (a1->f0x12_16 <= 3) {
        sub_141b18d00(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 8)), 4, a1->f0x10_16);
    }
    sub_141b18990(((struct class_146568950 *)(v1)), 512);
    return a1;
}

struct s_141b18960_0 *sub_141b18960(struct s_141b18960_0 *a1, uint64_t a2)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = a2 + (a2 == 0);
    a1->f0x30_32 = 0;
    return a1;
}

void sub_141b18990(struct s_141b18990_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_140299090(((void *)(a1->f0x18_64))) == 0), 1)) {
        v1 = a2 < 0xffffffff ? a2 : 0xffffffff;
        v2 = sub_141b189f0(a1->f0x28_64, v1);
        if (v2 != 0) {
            sub_141b18a00(a1, v2, v1); return;
        }
    }
    return;
}

uint64_t sub_141b189f0(uint64_t a1, uint64_t a2)
{
    return sub_144d9c140(a1, a2);
}

void sub_141b18a00(struct s_141b18a00_0 *a1, uint64_t a2, uint64_t a3)
{
    a1->f0x18_64 = a2;
    a1->f0x20_64 = a3;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x10_32, 0xffffffff));
    a1->f0x30_32 = 0;
    return;
}

struct s_141b18a30_0 *sub_141b18a30(struct s_141b18a30_0 *a1, uint64_t a2)
{
    struct s_141b18b50_0 *v1;
    int32_t v2;
    uint64_t v3;

    a1->f0x0_64 = a2;
    a1->f0x37_8 = 0;
    a1->f0x38_32 = 0;
    *(uint128_u *)&a1->f0x8_32 = 0;
    a1->f0x18_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 28) = 0;
    a1->f0x2c_64 = 0;
    sub_141b18ad0(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 64)));
    v1 = (struct s_141b18b50_0 *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (int64_t)v2 << 4;
        do {
            sub_141b18b40(v1);
            v1 = ((struct s_140058f30_0 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_141b18b50_0 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    sub_141b18b00(a1);
    return a1;
}

struct s_141b18ad0_0 *sub_141b18ad0(struct s_141b18ad0_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    sub_141b18b50(a1);
    return a1;
}

void sub_141b18b00(void *a1)
{
    uint8_t local_20[16];

    sub_141b18b90(((struct s_140058f30_0 *)(local_20)), ((struct s_140005d90_32 *)(*(uint64_u *)a1)));
    sub_141b18be0(((struct s_141b18be0_0 *)(((char *)(a1)) + 8)), ((struct s_140058f30_0 *)(local_20)));
    sub_141b18b40(((struct s_140058f30_0 *)(local_20)));
    return;
}

void sub_141b18b40(struct s_141b18b50_0 *a1)
{
    sub_141b18b50(a1); return;
}

void sub_141b18b50(struct s_141b18b50_0 *a1)
{
    void *v1;

    a1->f0x0_64 = 0x190f10dfffffffff;
    v1 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x8_64 = 0;
    return;
}

struct s_141b18b90_0 *sub_141b18b90(struct s_141b18b90_0 *a1, struct s_14159b6c0_0 *a2)
{
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    sub_141b18b50(a1);
    sub_142a25070(a1, a2, 0xfffffffe, 0x190f10df);
    return a1;
}

void sub_141b18be0(struct s_141b18be0_0 *a1, struct s_141b18ce0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v7, v10, v11;
    struct s_141b18b50_0 *v3, *v6, *v8, *v9;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!((uint32_t)v1 != a1->f0x0_32), 0)) {
        v2 = (uint32_t)v1;
        v3 = (struct s_141b18b50_0 *)a1->f0x8_64;
    } else {
        v4 = (int64_t)v1 + 8;
        v3 = (struct s_141b18b50_0 *)sub_144d9c140(8, v4 << 4);
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (struct s_141b18b50_0 *)a1->f0x8_64;
            local_48 = (uint64_t)v3;
            v7 = (int64_t)v5 << 4;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_141b18ce0(v8, v9);
                }
                v8 = ((struct s_140058f30_0 *)(((char *)((void *)v8)) + 16));
                v9 = ((struct s_140058f30_0 *)(((char *)((void *)v9)) + 16));
                v10 = v10 - 16;
            } while (v10 != 0);
            do {
                sub_141b18b40(v6);
                v6 = ((struct s_140058f30_0 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    sub_141b18ce0(((struct s_140058f30_0 *)(((char *)((void *)v3)) + ((int64_t)(int32_t)v2 << 4))), a2); return;
}

struct s_141b18ce0_0 *sub_141b18ce0(struct s_141b18ce0_0 *a1, struct s_141b18ce0_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    return a1;
}

struct s_144fd9d80_16 *sub_141b18d00(struct s_141b18d00_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v8, *v9, *v10, *v11, *v18;
    uint64_t v2, v3, v4, v5, v6, v7, v12, v14, v16, v17;
    struct s_141b18d00_32 *v13;
    uint16_t v15;
    struct s_144fd9d80_16 *v19;
    uint64_t local_40;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    v3 = (v2 << 3) + (v2 << 4);
    sub_144fc9930(&local_40, 0);
    v4 = sub_144d9c140(8, v3);
    sub_144fd9d80(local_40);
    v5 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = 0;
        for (;;) {
            v8 = (void *)(v4 + v7);
            if (v8 != NULL) {
                v9 = ((char *)(v1)) + v7;
                *(uint32_u *)v8 = *(uint32_u *)v9;
                v10 = ((char *)(v9)) + 8;
                *(uint64_u *)(((char *)(v8)) + 8) = *(uint64_u *)v10;
                v11 = ((char *)(v9)) + 16;
                *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)v11;
                *(uint64_u *)v10 = 0;
                *(uint32_u *)v11 = 0;
            }
            v7 = v7 + 24;
            if (v6 == v7) break;
        }
    }
    if (a3 != a2) {
        v12 = (v5 << 3) + (v5 << 4);
        v13 = (struct s_141b18d00_32 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                v13->f0x0_32 = 0;
                v13->f0x8_64 = 0;
                v13->f0x10_32 = 0;
            }
            v13 = ((struct s_140ddc690_0 *)(((char *)((void *)v13)) + 24));
            v14 = v14 - 24;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (uint64_t)((uint32_t)v15 << 3) * 3;
        v17 = 0;
        for (;;) {
            v18 = ((char *)(v1)) + v17;
            if (*(uint16_u *)(((char *)(v18)) + 18) != 0) {
                sub_145507240(((void *)(*(uint64_u *)(((char *)(v18)) + 8))));
            }
            v17 = v17 + 24;
            if (v16 == v17) break;
        }
    }
    sub_144fc9930(&local_40, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v19 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_40);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return v19;
}

void sub_141b18e50(struct s_141b18e50_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_141b18e50_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_141b18e50_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_141b18e50_32 *)v4->f0x28_64;
                sub_1422533f0(((struct s_1422533f0_0 *)(v4->f0x18_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_141b18ed0(struct s_141b18ed0_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v9, *v11, *v12, *v13, *v17, *v24, *v25;
    uint32_t v2, v3, v14, v15, v19, v21, v22;
    uint64_t v4, v5, v6, v7, v10, v16, v23;
    uint128_t v18, v20;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    v7 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v8 = v1;
    do {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = (void *)a1->f0x8_64;
            v13 = ((char *)(v9)) + v10 * 24;
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = (v14 >> 7) & v15;
            v17 = ((char *)(v12)) + v16 * 400;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v15;
                    v17 = ((char *)(v12)) + v16 * 400;
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v17)) + v23) = (uint8_t)v14 & 0x7f;
            v24 = ((char *)(v17)) + v23 * 24;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v13;
            v25 = ((char *)(v13)) + 8;
            *(uint128_u *)(((char *)(v24)) + 24) = *(uint128_u *)v25;
            *(uint128_u *)v25 = 0;
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 400;
    } while ((uint64_t)v8 != v7);
    sub_145507240(v1);
    return;
}

void sub_141b19050(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v24, v27, v29;
    uint128_t v2, v6, v23;
    void *v5, *v8, *v15, *v17, *v20, *v21;
    bool v12;
    uint64_t v13, v14;
    int32_t v16, v19;
    int64_t v18;
    struct class_1466e0090 *v22;
    struct s_141b19050_33 *v25;
    struct s_141b19050_34 *v26;
    struct class_1466e0090 *v28;
    uint64_t local_38;

    if (a1 == 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 0x7a10;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 1952) != a3) goto continue_141b190b7;
                v11 = (v4 << 4) | v10;
                v12 = v11 == -1;
                v13 = v12 ? 0 : (uint64_t)(v10 & 0xf) * 1952 + ((uint64_t)a2 + (uint64_t)(v11 >> 4) * 0x7a10) + 16;
                v14 = v12 ? 0 : v13 + 16;
                if (v12) {
                    return;
                }
                v15 = (void *)(v13 + 1936);
                v16 = *(uint32_u *)v15;
                if (v16 < 1) {
                    return;
                }
                v17 = (void *)(v14 + 20);
                v18 = 0;
                v19 = v16;
                do {
                    v20 = ((char *)(v17)) - 4;
                    if (*(uint32_u *)v20 != 0) goto continue_b12;
                    v21 = *(ptr_u *)&g_14999abd0;
                    v22 = (struct class_1466e0090 *)sub_144f97130(32);
                    if (v22 != NULL) {
                        v23 = *(uint128_t *)(((char *)(v17)) - 20);
                        v22->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
                        v22->f0x8_16 = 360;
                        *(uint128_t *)(((char *)((void *)v22)) + 16) = v23;
                    }
                    local_38 = (uint64_t)v22;
                    v24 = *(uint32_u *)(((char *)(sub_145842da0())) + 16);
                    v25 = (struct s_141b19050_33 *)sub_140c1c150(v21, v24, &local_38);
                    if (__builtin_expect(!!(v25 != NULL), 0)) {
                        v26 = (struct s_141b19050_34 *)sub_145842da0();
                        v27 = *(uint32_u *)(v26->f0x18_64 + ((uint64_t)*(uint32_u *)v17 << 2));
                        sub_140c1bb10(v25, v27);
                        *(uint32_u *)v20 = v25->f0x140_32;
                    }
                    v28 = (struct class_1466e0090 *)local_38;
                    if (v28 != NULL) {
                        v28->vt->vf4(v28, 1);
                    }
                    v19 = *(uint32_u *)v15;
                continue_b12:
                    v18 = v18 + 1;
                    v17 = ((char *)(v17)) + 32;
                } while (v18 < v19);
                return;
            continue_141b190b7:
                v29 = (v9 - 1) & v9;
                v9 = v29;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}

void sub_141b191f0(struct s_141b191f0_0 *a1)
{
    struct s_141b191f0_32 *v1;
    uint32_t v2, v4, v14, v17, v18;
    uint64_t v3, v7, v11, v12, v15, v16, v19;
    struct s_141b191f0_33 *v5;
    void *v6, *v10, *v13, *v20;
    uint16_t v8;
    bool v9;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff0000012c;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 300) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    if ((uint8_t)sub_14225faf0(a1, v5) == 0) {
        return;
    }
    v8 = a1->f0x8_16;
    v9 = v8 == 0;
    if (!v9) {
        v10 = ((char *)((void *)a1)) + 16;
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)(a1->f0x0_64 + v11);
            sub_1413b86f0(((struct s_1400598b0_0 *)(v10)), ((struct s_1400155c0_1 *)(local_f8)), v13);
            if (*(uint8_t *)&local_f8[16] == 1) {
                v14 = *(uint32_u *)&local_f8[12];
                v15 = (uint64_t)(v14 >> 4) * 144 + *(uint64_u *)local_f8 + ((uint64_t)(v14 & 0xf) << 3);
                *(uint32_u *)(v15 + 16) = *(uint32_u *)v13;
                *(uint16_u *)(v15 + 20) = v12;
            }
            v12 = v12 + 1;
            v11 = v11 + 24;
        } while (v8 != v12);
    }
    v16 = a1->f0x20_64;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    a1->f0x20_64 = 0;
    a1->f0x2a_16 = v8;
    v17 = (uint32_t)v8 + 31;
    v18 = v17 >> 5;
    a1->f0x28_16 = (uint16_t)(v17 >> 5);
    if (!v9) {
        v19 = v18 << 2;
        v20 = (void *)sub_144f97130(v19);
        a1->f0x20_64 = (uint64_t)v20;
        memset(v20, 0, v19); return;
    }
    return;
}

void sub_141b193a0(struct s_141b193a0_0 *a1, struct s_141b193a0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24, *v28, *v30;
    uint8_t v5;
    uint128_t v8;
    uint64_t v29;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 0x7a10;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 1952) != v2) goto continue_141b1941f;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 0x7a10 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_141b1941f:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v24 = (void *)a1->f0x8_64;
            v25 = a1->f0x0_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 0x7a10 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            v28 = ((char *)(v24)) + ((uint64_t)(v26 >> 4) * 0x7a10 + (uint64_t)(v26 & 0xf) * 1952);
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)a3;
            v29 = 52;
            do {
                v30 = ((char *)(v28)) + v29;
                *(uint128_t *)(((char *)(v30)) - 20) = 0;
                *(uint64_u *)(((char *)(v30)) - 4) = 0xffffffff00000000;
                v29 = v29 + 32;
            } while (v29 != 1972);
            *(uint32_u *)(((char *)(v28)) + 1952) = 0;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_141b19850(a1, v21 << 1);
    }
    return;
}

struct class_146315ad0 *class_146315ad0::ctor()
{
    struct class_146315ad0 *self = this;
    self->f0x20_64 = 0;
    *(v256_u *)self = v256(0, 0, 0, 0);
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->vt = ((struct class_146315ad0_vtbl *)((void *)&g_146315ad0));
    self->f0x10_64 = (uint64_t)&g_146315b68;
    self->f0x28_64 = (uint64_t)&g_146315b80;
    self->f0x30_64 = (uint64_t)&g_146315bb8;
    self->f0x38_64 = (uint64_t)&g_146315bd0;
    self->f0x40_64 = (uint64_t)&g_146315c00;
    self->f0x128_8 = 0;
    *(v256_u *)(((char *)((void *)self)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 260) = v256(0, 0, 0, 0);
    return self;
}

void sub_141b19640(struct s_145c66370_0 *a1)
{
    struct s_141b19640_33 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v10, v11;
    struct s_141b19640_34 *v5;
    void *v6;
    struct s_141b19640_37 *v8;
    struct s_140788ba0_0 *v9;
    uint64_t local_1f8;
    uint32_t local_1ec;
    uint8_t local_1e8[384];
    uint8_t local_68[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint8_t *)local_1e8 = 0;
    local_1f8 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)&local_1e8[256] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[320] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[352] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000248;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 584) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (v5->f0x94_32 != -1) {
        sub_141d08000(local_1e8, ((void *)("%s.%s")), v5, "zmt");
        v8 = (struct s_141b19640_37 *)sub_1422a3fb0(local_1e8);
    } else {
        sub_141d08000(local_1e8, ((void *)("%s.%s")), "platform:/data/ui/loose/main_colortable", "zmt");
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        local_1ec = 8;
        v9 = (struct s_140788ba0_0 *)sub_1459fea40(local_1e8, 0, &local_1ec, 0);
        if (v9 == NULL) {
            sub_145eaa4c0(((struct s_140686490_0 *)(a1)));
            return;
        }
        sub_1422b5720(v9, &local_1f8);
        sub_140788ba0(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 240);
        v8 = (struct s_141b19640_37 *)local_1f8;
    }
    if (v8 == NULL) {
        sub_145eaa4c0(((struct s_140686490_0 *)(a1)));
        return;
    }
    sub_145c66370(a1, ((struct s_140261fe0_0 *)(v8)));
    if (v8->f0x3a_16 != 0) {
        v10 = v8->f0x30_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (v8->f0x22_16 != 0) {
        v11 = v8->f0x18_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
    sub_145eaa4c0(((struct s_140686490_0 *)(a1)));
    return;
}

void sub_141b19850(struct s_141b19850_0 *a1, uint32_t a2)
{
    uint32_t v1, v17, v19, v21, v25;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v22, v23, v26, v29, v32, v33, v34;
    void *v12, *v13, *v14, *v16, *v18, *v27, *v28, *v30;
    uint8_t v20;
    uint128_t v24;
    int32_t v31;
    uint64_t local_60;
    uint8_t local_58[24];

    local_60 = a1->f0x8_64;
    v1 = a1->f0x0_32;
    v2 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = (v6 >> 16) | v6;
    v8 = ((v7 >> 32) | v7) + 1;
    v9 = (v8 >> 4) * 0x7a10;
    sub_144fc9930(local_58, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(*(uint64_u *)local_58);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 0x7a10;
    } while (v9 != v11);
    if (v1 != 0) {
        v12 = (void *)local_60;
        *(ptr_u *)&local_58[8] = ((char *)(v12)) + (uint64_t)v1 * 0x7a10;
        v13 = ((char *)(v12)) + 32;
        do {
            v14 = ((char *)(v12)) + 16;
            *(ptr_u *)&local_58[16] = v13;
            v15 = 0;
            do {
                v16 = ((char *)(v12)) + v15;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b15;
                v17 = a1->f0x0_32;
                v18 = ((char *)(v14)) + v15 * 1952;
                v19 = *(uint32_u *)v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = (v17 - 1) & (v19 >> 7);
                v22 = v17;
                do {
                    v23 = a1->f0x8_64 + (uint64_t)v21 * 0x7a10;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v25 == 0) goto continue_b14;
                    v26 = ctz32(v25);
                    *(uint8_t *)(v23 + v26) = v20;
                    v27 = (void *)(v23 + v26 * 1952);
                    v28 = ((char *)(v27)) + 16;
                    *(uint32_u *)v28 = *(uint32_u *)v18;
                    v29 = 52;
                    do {
                        v30 = ((char *)(v27)) + v29;
                        *(uint128_t *)(((char *)(v30)) - 20) = 0;
                        *(uint64_u *)(((char *)(v30)) - 4) = 0xffffffff00000000;
                        v29 = v29 + 32;
                    } while (v29 != 1972);
                    v31 = *(uint32_u *)(((char *)(v18)) + 1936);
                    *(uint32_u *)(((char *)(v27)) + 1952) = v31;
                    if (v31 != 0) {
                        v32 = (int64_t)v31 << 5;
                        v33 = 0;
                        do {
                            *(v256_u *)(((char *)(v28)) + v33 + 16) = *(v256_u *)(((char *)(v13)) + v33);
                            v33 = v33 + 32;
                        } while (v32 != v33);
                    }
                    *(uint8_t *)v16 = 128;
                    v22 = a1->f0x0_32;
                continue_b14:
                    v21 = (uint32_t)(v22 - 1) & (v21 + 1);
                } while ((uint16_t)v25 == 0);
            continue_b15:
                v15 = v15 + 1;
                v13 = ((char *)(v13)) + 1952;
            } while (v15 != 16);
            v12 = ((char *)(v12)) + 0x7a10;
            v13 = (void *)(*(uint64_u *)&local_58[16] + 0x7a10);
        } while ((uint64_t)v12 != *(uint64_u *)&local_58[8]);
    }
    sub_144fc9930(local_58, 0);
    v34 = local_60;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    sub_144fd9d80(*(uint64_u *)local_58);
    return;
}

void sub_141b19aa0(struct s_141b19aa0_0 *a1)
{
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_145c97ae0(((struct s_145c97ae0_0 *)(((char *)((void *)a1)) + 5144)));
    sub_145c97cf0(((struct s_145c97cf0_0 *)(((char *)((void *)a1)) + 704)));
    a1->f0x28_64 = 0;
    sub_145738df0(a1, ((uint64_t)(sub_145c97d90)), ((char *)((void *)a1)) + 40);
    a1->f0x20_64 = (uint64_t)a1;
    a1->f0x50_64 = 0;
    sub_145738df0(a1, ((uint64_t)(sub_145c97e10)), ((char *)((void *)a1)) + 80);
    a1->f0x78_64 = 0;
    a1->f0x48_64 = (uint64_t)a1;
    sub_145738df0(a1, ((uint64_t)(sub_145c97e90)), ((char *)((void *)a1)) + 120);
    a1->f0x70_64 = (uint64_t)a1;
    a1->f0xc8_64 = 0;
    sub_145738df0(a1, ((uint64_t)(sub_145c97f10)), ((char *)((void *)a1)) + 200);
    a1->f0xc0_64 = (uint64_t)a1;
    a1->f0x118_64 = 0;
    sub_145738df0(a1, ((uint64_t)(sub_145c97f90)), ((char *)((void *)a1)) + 280);
    a1->f0x110_64 = (uint64_t)a1;
    a1->f0x168_64 = 0;
    sub_145738df0(a1, ((uint64_t)(sub_1457f3960)), ((char *)((void *)a1)) + 360);
    a1->f0x160_64 = (uint64_t)a1;
    a1->f0x1b8_64 = 0;
    local_60 = (uint64_t)&a1->f0x1b0_64;
    sub_145738df0(a1, ((uint64_t)(sub_145c98010)), ((char *)((void *)a1)) + 440);
    a1->f0x1b0_64 = (uint64_t)a1;
    a1->f0x1e0_64 = 0;
    local_58 = (uint64_t)&a1->f0x1d8_64;
    sub_145f3c7c0(a1, ((char *)((void *)a1)) + 480);
    a1->f0x1d8_64 = (uint64_t)a1;
    a1->f0x208_64 = 0;
    local_50 = (uint64_t)&a1->f0x200_64;
    sub_145f3c7b0(a1, ((char *)((void *)a1)) + 520);
    a1->f0x200_64 = (uint64_t)a1;
    local_48 = (uint64_t)&a1->f0x228_64;
    a1->f0x230_64 = 0;
    sub_145f3c7a0(a1, ((char *)((void *)a1)) + 560);
    a1->f0x228_64 = (uint64_t)a1;
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 33, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 32)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 89, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 72)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 23, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 112)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 24, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 192)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 26, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 272)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 48, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 352)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 82, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 432)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 28, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 472)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 29, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 512)));
    sub_144ec8b40();
    sub_141ac5340(((struct s_141ac5340_0 *)(sub_141601b80())), 30, ((struct s_141ac5340_2 *)(((char *)((void *)a1)) + 552)));
    sub_145bdebb0(((struct s_140003fc0_33 *)(a1))); return;
}

void sub_141b19d80(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_20;

    v1 = a2;
    if (a2 > 50) {
        local_20 = 0;
        sub_14224c010(&local_20, ((void *)("%u")), v1);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, &local_20,   &v2);
    } else {
        v2 = *(uint32_u *)(g_1461b1f18 + (v1 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_141b19dd0(struct s_141b19dd0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    void *v4, *v5, *v6;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = a1->f0x1c_32;
    if (v1 != a1->f0x18_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1456f74d0)(((char *)((void *)a1)) + 24, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0x1c_32;
    }
    v4 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v2 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    *(uint32_u *)local_40 = 0xff2a12b0;
    v5 = (void *)VCALL(&a1->f0x10_64, 1)(((char *)((void *)a1)) + 16, local_40);
    *(uint32_u *)local_40 = 0xbe179504;
    v6 = (void *)VCALL(&a1->f0x10_64, 1)(((char *)((void *)a1)) + 16, local_40);
    if (v5 != NULL && v6 != NULL) {
        VCALL(v5, 2)(v5, &local_48);
        v7 = local_48;
        *(uint64_u *)&local_40[24] = v7;
        *(ptr_u *)local_40 = (void *)&g_146315970;
        *(uint64_u *)&local_40[8] = 0xffffffff00000001;
        *(uint32_u *)&local_40[16] = 1;
        v6 = (void *)VCALL(v6, 1)(v6, local_40, v7);
    }
    return (uint64_t)v6;
}

void *sub_141b19eb0(struct s_141b19eb0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x10_64;
    return a2;
}

void sub_141b19ec0(struct s_141b19ec0_0 *a1, struct s_141b19f00_1 *a2)
{
    struct s_141b19f00_0 *v1;

    if (a1->f0x18_32 == 0 || a1->f0x1c_32 == 0) {
        return;
    }
    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        if (__builtin_expect(!!(a1->f0xf8_8 == 1), 0)) {
            sub_14230ca50(v1, a2); return;
        }
        sub_141b19f00(v1, a2); return;
    }
    return;
}

void sub_141b19f00(struct s_141b19f00_0 *a1, struct s_141b19f00_1 *a2)
{
    uint64_t v1;
    int32_t v2;
    uint8_t local_49;
    uint8_t local_48[32];
    uint8_t local_28[16];

    if (a1->f0x82b10_8 != 1) {
        return;
    }
    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        sub_141b19ff0(a1, a2); return;
    }
    local_49 = 1;
    sub_141b19fe0(local_48);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_48)   == 0) {
        sub_145846ac0(((struct s_14574afd0_0 *)(((char *)((void *)a1)) + 3000)), a2);
        return;
    }
    v2 = a2->f0x8_32;
    if (v2 - 4 <= 1 || v2 - 1 < 2) {
        *(ptr_u *)local_48 = local_28;
        *(ptr_u *)&local_48[8] = (void *)sub_142301f20;
        *(ptr_u *)local_28 = a2;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        *(ptr_u *)&local_28[8] = &local_49;
        sub_145846c30(((struct s_14574afd0_0 *)(((char *)((void *)a1)) + 3000)), ((struct s_140007b80_0 *)(local_48)));
        if ((local_49 & 1) == 0) {
            return;
        }
    }
    sub_145846ac0(((struct s_14574afd0_0 *)(((char *)((void *)a1)) + 3000)), a2);
    return;
}

void sub_141b19fe0(void *a1)
{
    *(uint32_u *)a1 = 0x6a58c319;
    return;
}

void sub_141b19ff0(struct s_140787b50_0 *a1, struct s_141b19ff0_1 *a2)
{
    int32_t v1;
    struct s_141b19ff0_36 *v2;
    uint32_t v3, v5, v6, v11, v12, v19, v20, v26, v28, v30, v36, v37;
    uint8_t v4, v40;
    uint64_t v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v27, v29, v31, v32,
        v33, v38, v39;
    void *v34, *v35;
    uint8_t local_d0;
    uint32_t local_c8;
    uint8_t local_c4[8];
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    VCALL(a2, 1)(a2, &local_ac);
    v1 = local_ac;
    if (__builtin_expect(!!(v1 > -134968144), 0)) {
        if (__builtin_expect(!!(v1 > 1304935488), 0)) {
            if (v1 == 1930754778) {
                v2 = (struct s_141b19ff0_36 *)a2->f0x10_64;
                local_a8 = *(uint128_u *)&a2->f0x8_32;
                if (v2 != NULL) {
                    v3 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
                }
                sub_141b18330(a1, ((struct s_141b18330_1 *)(&local_a8)));
                return;
            }
            if (v1 == 1304935489) {
                v4 = a2->f0x18_32;
                v5 = a2->f0x1c_32;
                local_68 = a2->f0x10_64;
                local_70 = a2->f0x8_64;
                sub_1417f2920(a1, &local_70, &local_68, v4, v5);
                return;
            }
        } else {
            if (__builtin_expect(!!(v1 == 309605176), 1)) {
                sub_140644b10(((struct s_140005030_32 *)(local_c4)), 2);
                v6 = a2->f0x8_32;
                if (__builtin_expect(!!(v6 == 0), 0)) {
                    v7 = (uint64_t)local_c4;
                    sub_140644920(((struct s_140005030_32 *)(v7)));
                    return;
                }
                sub_140644b10(((struct s_140005030_32 *)(&local_d0)), 2);
                sub_140644ef0();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (__builtin_expect(!!((int32_t)v6 > -1), 0)) {
                    v8 = 0;
                } else {
                    v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v6 & 0xf) << 6);
                    v8 = *(uint64_u *)(*(uint64_u *)(v9 + 5520) + ((v6 >> 4) & 0xffff) * *(uint32_u *)(v9 + 5532)) & 0xffffffffffffff;
                }
                sub_140645130();
                sub_140644920(((struct s_140005030_32 *)(&local_d0)));
                if (v8 != 0) {
                    sub_141b1a5a0(a1, v8 + a2->f0x18_64 + 8, a2->f0x10_32, a2->f0x14_32);
                }
                v7 = (uint64_t)local_c4;
                sub_140644920(((struct s_140005030_32 *)(v7)));
                return;
            }
            if (__builtin_expect(!!(v1 == -134968143), 1)) {
                v10 = a2->f0x8_64;
                v11 = a2->f0x10_32;
                v12 = a2->f0x14_32;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    sub_1456b6c20(a1, v11, v10, v12);
                    return;
                }
                sub_1414f55e0(&local_c8);
                v13 = local_c8;
                v14 = v12;
                sub_141b1a5a0(a1, v10, v13, v14);
                return;
            }
        }
    } else if (v1 < -684033465) {
        if (__builtin_expect(!!(v1 < -760608128), 0)) {
            if (__builtin_expect(!!(v1 < -857692957), 0)) {
                if (!(v1 < -994704090)) {
                    if (__builtin_expect(!!(v1 == -938089905), 0)) {
                        sub_140644b10(((struct s_140005030_32 *)(&local_d0)), 2);
                        v25 = sub_141540fd0(a2->f0x18_32);
                        if (v25 == 0) {
                            v7 = (uint64_t)&local_d0;
                            sub_140644920(((struct s_140005030_32 *)(v7)));
                            return;
                        }
                        v26 = a2->f0x28_32;
                        v27 = v25 + a2->f0x20_64 + 8;
                        v28 = a2->f0x30_32;
                        if (v26 != 0) {
                            sub_142302240(a1, v26, v27, a2, v28);
                            v7 = (uint64_t)&local_d0;
                            sub_140644920(((struct s_140005030_32 *)(v7)));
                            return;
                        }
                        sub_141b1aef0(a1, v27, a2->f0x2c_32, a2, v28);
                        v7 = (uint64_t)&local_d0;
                        sub_140644920(((struct s_140005030_32 *)(v7)));
                        return;
                    }
                    if (v1 != -994704090) goto L_141b1a39e;
                    sub_140644b10(((struct s_140005030_32 *)(&local_d0)), 2);
                    v29 = sub_141540fd0(a2->f0x8_32);
                    if (v29 == 0) {
                        v7 = (uint64_t)&local_d0;
                        sub_140644920(((struct s_140005030_32 *)(v7)));
                        return;
                    }
                    v30 = a2->f0x10_32;
                    v24 = a2->f0x14_32;
                    v18 = v29 + a2->f0x18_64 + 8;
                    if (__builtin_expect(!!(v30 == 0), 1)) {
                        sub_141517f50(&local_bc);
                        v31 = local_bc;
                        sub_141b1a5a0(a1, v18, v31, v24);
                        v7 = (uint64_t)&local_d0;
                        sub_140644920(((struct s_140005030_32 *)(v7)));
                        return;
                    }
                    v23 = v30;
                } else {
                    if (v1 == -1933658650) {
                        local_b0 = a2->f0x8_32;
                        sub_1457ce550(a1, &local_b0);
                        return;
                    }
                    if (v1 == -1403099931) {
                        sub_140644b10(((struct s_140005030_32 *)(&local_d0)), 2);
                        v15 = sub_141540fd0(a2->f0x8_32);
                        if (v15 == 0) {
                            v7 = (uint64_t)&local_d0;
                            sub_140644920(((struct s_140005030_32 *)(v7)));
                            return;
                        }
                        v16 = a2->f0x10_32;
                        v17 = a2->f0x14_32;
                        sub_141b1a5a0(a1, v15, v16, v17);
                        v7 = (uint64_t)&local_d0;
                        sub_140644920(((struct s_140005030_32 *)(v7)));
                        return;
                    }
                    if (v1 != -1292549856) goto L_141b1a39e;
                    sub_140644b10(((struct s_140005030_32 *)(&local_d0)), 2);
                    v18 = sub_141540fd0(a2->f0x8_32);
                    if (__builtin_expect(!!(v18 == 0), 1)) {
                        v7 = (uint64_t)&local_d0;
                        sub_140644920(((struct s_140005030_32 *)(v7)));
                        return;
                    }
                    v19 = a2->f0x10_32;
                    v20 = a2->f0x14_32;
                    if (v19 == 0) {
                        sub_141517f50(&local_b8);
                        v21 = local_b8;
                        v22 = v20;
                        sub_141b1a5a0(a1, v18, v21, v22);
                        v7 = (uint64_t)&local_d0;
                        sub_140644920(((struct s_140005030_32 *)(v7)));
                        return;
                    }
                    v23 = v19;
                    v24 = v20;
                }
                sub_1456b6c20(a1, v23, v18, v24);
                v7 = (uint64_t)&local_d0;
                sub_140644920(((struct s_140005030_32 *)(v7)));
                return;
            }
            if (v1 == -857692957) {
                v10 = a2->f0x8_64;
                v13 = a2->f0x10_32;
                v14 = a2->f0x14_32;
                sub_141b1a5a0(a1, v10, v13, v14);
                return;
            }
        } else if (v1 == -760608128) {
            local_58 = a2->f0x8_64;
            sub_140787b20(a1, &local_58);
            return;
        }
    } else {
        if (v1 == -550996974) {
            v32 = a2->f0x1b8_64;
            v33 = a2->f0x1c0_64;
            v34 = ((char *)((void *)a2)) + 8;
            v35 = ((char *)((void *)a2)) + 224;
            local_d0 = a2->f0x1d8_8;
            v36 = a2->f0x1d0_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v37 = a2->f0x1d4_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v37 = a2->f0x1d4_32;
            }
            local_b4 = v37;
            local_78 = v33;
            local_80 = v32;
            sub_141b1a620(a1, ((struct s_141290f10_34 *)(v34)), ((uint64_t)(&local_80)), ((struct s_14050c850_32 *)(v35)), ((uint64_t)(&local_78)), ((uint64_t)(&local_d0)), v36, ((uint64_t)(&local_b4)), 0, 0);
            return;
        }
        if (v1 == -562293515) {
            v38 = a2->f0x18_64;
            v39 = (uint64_t)local_88;
            goto L_b30;
        }
        if (v1 == -684033465) {
            v40 = a2->f0x10_32;
            local_60 = a2->f0x8_64;
            sub_142302030(a1, &local_60, v40);
            return;
        }
    }
L_141b1a39e:
    sub_141b1a610(&local_d0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_d0)   == 0) {
        return;
    }
    v38 = a2->f0x8_64;
    v39 = (uint64_t)local_90;
L_b30:
    *(uint64_u *)v39 = v38;
    sub_141b1af60(a1, ((void *)(v39)), a2);
    return;
}

void sub_141b1a5a0(struct s_140787b50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint64_t local_20;
    uint8_t local_18[8];

    local_2c = a3;
    sub_1423022b0(a1, local_18, ((void *)(a2)), &local_2c, a4);
    v1 = *(uint32_u *)local_18;
    v2 = *(uint32_u *)&local_18[4];
    if (__builtin_expect(!!(((v2 != 0) & (v1 != 0)) == 1), 1)) {
        *(uint32_u *)local_28 = v1;
        *(uint32_u *)&local_28[4] = v2;
        local_20 = 0;
        sub_140787b50(a1, local_28, &local_20);
    }
    return;
}

void sub_141b1a610(void *a1)
{
    *(uint32_u *)a1 = 0x2b5afb0e;
    return;
}

int32_t sub_141b1a620(struct s_141b1a620_0 *a1, struct s_141b1a620_1 *a2, uint64_t a3, struct s_141b1a620_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint64_t a10)
{
    int8_t v1, v2, v47, v50, v59, v77, v85;
    void *v3, *v7, *v13, *v16, *v26, *v29, *v35, *v40, *v48, *v49, *v55, *v56, *v66, *v76, *v87, *v92;
    uint32_t v4, v5, v6, v8, v9, v11, v12, v15, v17, v18, v19, v22, v24, v25, v28, v30, v31, v32, v39,
        v45, v52, v57, v61, v62, v63, v64, v65, v68, v69, v72, v73, v75;
    uint128_t v10, v14, v23, v27;
    bool v20;
    uint64_t v21, v33, v34, v51, v53, v54, v58, v60, v78, v83, v84, v88, v89, v90, v93, v94, v95;
    struct s_141b1a620_33 *v36, *v38, *v67, *v71;
    struct s_14153f2e0_0 *v37, *v70;
    struct s_141b1a620_34 *v41;
    struct s_14153f2e0_3 *v42, *v44, *v46;
    struct s_141b1a620_35 *v43;
    struct s_141b1a620_37 *v74;
    struct s_141b1a620_39 *v79, *v80, *v81;
    struct s_141b1a620_38 *v82, *v96;
    int32_t v86, v91;
    uint8_t local_a9[17];
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a9;
    v2 = v1;
    v3 = (void *)a8;
    v4 = a7;
    v5 = a1->f0x18_32;
    *(uint64_u *)&local_a9[1] = a3;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = (uint64_t)(v1 ^ 1) * 3 + 1;
    } else {
        v7 = (void *)a1->f0x20_64;
        v8 = v5 - 1;
        v9 = *(uint32_u *)a2->f0x0_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v8;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 1)) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != v9) goto continue_141b1a6bd;
                    v19 = (v12 << 4) | v18;
                    v20 = v19 == -1;
                    v21 = v20 ? 0 : (v20 ? 0 : (uint64_t)(v19 >> 4) * 400 + (uint64_t)v7 + (uint64_t)(v18 & 0xf) * 24 + 16) + 8;
                    if (v20) {
                        v6 = (uint64_t)(v1 ^ 1) * 3 + 1;
                        goto L_b55;
                    }
                    v22 = *(uint32_u *)a4->f0x0_64;
                    v23 = (uint8_t)v22 & 0x7f;
                    v24 = v22 >> 7;
                    for (;;) {
                        v25 = v24 & v8;
                        v26 = ((char *)(v7)) + (uint64_t)v25 * 400;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = ((char *)(v26)) + 16;
                            v30 = (uint16_t)v28;
                            do {
                                v31 = ctz32(v30);
                                v2 = (uint64_t)v31 * 3;
                                if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 24) != v22) goto continue_141b1a773;
                                v32 = (v25 << 4) | v31;
                                v33 = (uint64_t)v7 + (uint64_t)(v32 >> 4) * 400 + (uint64_t)(v31 & 0xf) * 24;
                                v34 = v32 != -1 ? v33 + 16 : 0;
                                if (v32 == -1) {
                                    v2 = a9;
                                    goto break_b40;
                                }
                                v35 = (void *)(v21 + 8);
                                v36 = ((struct s_140003fc0_36 *)(*(ptr_u *)v35));
                                *(ptr_u *)&local_a9[9] = a4;
                                if (__builtin_expect(!!(v36 == NULL), 1)) {
                                    v37 = NULL;
                                    v38 = NULL;
                                } else if ((int32_t)v36->f0x8_32 < 1) {
                                    v37 = NULL;
                                    v38 = NULL;
                                } else {
                                    v39 = atomic_add32((uint64_t)&v36->f0x8_32, 1);
                                    v37 = ((struct s_140007210_32 *)(*(ptr_u *)v21));
                                    v38 = ((struct s_140003fc0_36 *)(*(ptr_u *)v35));
                                }
                                v40 = (void *)(v33 + 32);
                                v41 = ((struct s_140014c20_0 *)(*(ptr_u *)v40));
                                if (v41 == NULL) {
                                    v42 = NULL;
                                    v43 = NULL;
                                    v6 = v37 != NULL ? (v9 == v22 ? 0 : (uint32_t)(v42 == NULL) << 2) : 1;
                                } else if ((int32_t)v41->f0x8_32 < 1) {
                                    v44 = NULL;
                                    v43 = NULL;
                                    v6 = v37 != NULL ? (v9 == v22 ? 0 : (uint32_t)(v44 == NULL) << 2) : 1;
                                } else {
                                    v45 = atomic_add32((uint64_t)&v41->f0x8_32, 1);
                                    v46 = ((struct s_140007210_32 *)(*(ptr_u *)(v34 + 8)));
                                    v43 = ((struct s_140003fc0_36 *)(*(ptr_u *)v40));
                                    if (v37 == NULL) {
                                        v6 = v37 != NULL ? (v9 == v22 ? 0 : (uint32_t)(v46 == NULL) << 2) : 1;
                                    } else if (v46 == NULL) {
                                        v6 = v37 != NULL ? (v9 == v22 ? 0 : (uint32_t)(v46 == NULL) << 2) : 1;
                                    } else {
                                        v47 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                        if ((void *)v37 == v46) {
                                            if (v47 == 0) {
                                                sub_1455db994();
                                            }
                                            v48 = (void *)a5;
                                            v49 = *(ptr_u *)&local_a9[1];
                                            v50 = a9;
                                            v51 = a10;
                                            local_94 = *(uint32_u *)v3;
                                            local_68 = *(uint64_u *)v48;
                                            v52 = a7;
                                            v53 = *(uint64_u *)&local_a9[9];
                                            local_70 = *(uint64_u *)v49;
                                            v54 = sub_141a37eb0(v37, a2, &local_70, v53, ((uint64_t)(&local_68)), a6, v52, ((uint64_t)(&local_94)), v50, v51);
                                        } else {
                                            if (v47 == 0) {
                                                sub_1455db994();
                                            }
                                            v55 = (void *)a5;
                                            v56 = *(ptr_u *)&local_a9[1];
                                            v57 = a7;
                                            v58 = a10;
                                            v59 = a9;
                                            local_98 = *(uint32_u *)v3;
                                            local_78 = *(uint64_u *)v55;
                                            v60 = a6;
                                            local_80 = *(uint64_u *)v56;
                                            v54 = sub_14153f2e0(v37, a2, &local_80, v46, *(uint64_u *)&local_a9[9], ((uint64_t)(&local_78)), v60, v57, ((uint64_t)(&local_98)), v59, v58);
                                        }
                                        v6 = v54;
                                    }
                                }
                                if (v43 != NULL) {
                                    v61 = atomic_add32((uint64_t)&v43->f0x8_32, 0xffffffff);
                                    if (v61 == 1) {
                                        VCALL(v43, 1)(v43);
                                        v62 = atomic_add32((uint64_t)&v43->f0xc_32, 0xffffffff);
                                        if (v62 == 1) {
                                            VCALL(v43, 2)(v43);
                                        }
                                    }
                                }
                                a4 = ((struct s_14050c850_32 *)(*(ptr_u *)&local_a9[9]));
                                if (v38 == NULL) {
                                    v4 = a7;
                                    v2 = a9;
                                    goto L_b55;
                                }
                                v63 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
                                if (v63 != 1) {
                                    v4 = a7;
                                } else {
                                    VCALL(v38, 1)(v38);
                                    v64 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                                    v4 = a7;
                                    if (v64 == 1) {
                                        VCALL(v38, 2)(v38);
                                        v2 = a9;
                                        goto L_b55;
                                    }
                                }
                                v2 = a9;
                                goto L_b55;
                            continue_141b1a773:
                                v65 = (v30 - 1) & v30;
                                v30 = v65;
                            } while (v30 != 0);
                        }
                        v2 = a9;
                        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                        v24 = v25 + 1;
                    }
                break_b40:
                    if (v2 == 0) {
                        v6 = 4;
                    } else {
                        v66 = (void *)(v21 + 8);
                        v67 = ((struct s_140003fc0_36 *)(*(ptr_u *)v66));
                        v68 = -(*(uint32_u *)v3 & 1) & 7;
                        if (__builtin_expect(!!(v67 == NULL), 1)) {
                            v6 = v68;
                        } else if ((int32_t)v67->f0x8_32 < 1) {
                            v6 = v68;
                        } else {
                            v69 = atomic_add32((uint64_t)&v67->f0x8_32, 1);
                            v70 = ((struct s_140007210_32 *)(*(ptr_u *)v21));
                            v71 = ((struct s_140003fc0_36 *)(*(ptr_u *)v66));
                            if (v70 == NULL) {
                                v6 = v68;
                            } else {
                                *(ptr_u *)local_60 = local_a9;
                                *(ptr_u *)&local_60[8] = (void *)sub_140004380;
                                *(ptr_u *)&local_60[16] = (void *)sub_140004380;
                                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                v6 = (uint32_t)sub_1415404e0(v70, a2, ((uint64_t)(local_60)), 0) - 1 > 1 ? 4 : v68;
                            }
                            if (v71 != NULL) {
                                v72 = atomic_add32((uint64_t)&v71->f0x8_32, 0xffffffff);
                                if (v72 == 1) {
                                    VCALL(v71, 1)(v71);
                                    v73 = atomic_add32((uint64_t)&v71->f0xc_32, 0xffffffff);
                                    if (v73 == 1) {
                                        VCALL(v71, 2)(v71);
                                    }
                                }
                            }
                            v2 = a9;
                        }
                    }
                    v74 = (struct s_141b1a620_37 *)a10;
                    if (v74 == NULL) goto L_b55;
                    v74->f0xd0_32 = 0;
                    v74->f0x0_64 = (uint64_t)&v74->f0x10_32;
                    v74->f0x8_64 = 0;
                    if (v22 == 0) goto L_b55;
                    v74->f0xd0_32 = 1;
                    v74->f0x10_32 = v22;
                    v74->f0x8_64 = 1;
                    goto L_b55;
                continue_141b1a6bd:
                    v75 = (v17 - 1) & v17;
                    v17 = v75;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
        v6 = (uint64_t)(v1 ^ 1) * 3 + 1;
    }
L_b55:
    if (((v6 != 4) | v2) != 0) {
        return v6;
    }
    v77 = *(uint8_t *)a6;
    v76 = *(ptr_u *)&local_a9[1];
    local_90 = *(uint64_u *)v76;
    local_88 = *(uint64_u *)a5;
    if ((uint8_t)sub_1410c8680(((struct s_14185a720_32 *)(a1->f0x63d8_64)), ((uint64_t)(&local_90)), ((uint64_t)(&local_88)), v77, v4, ((uint64_t)(v3))) != 0) {
        return v6;
    }
    v78 = a1->f0x82430_64;
    if (__builtin_expect(!!(v78 <= 1023), 1)) {
        v79 = (struct s_141b1a620_39 *)a1->f0x82410_64;
        if (__builtin_expect(!!((void *)&a1->f0x82410_64 != v79), 1)) {
            v80 = (struct s_141b1a620_39 *)v79->f0x0_64;
            v81 = (struct s_141b1a620_39 *)v79->f0x8_64;
            v82 = ((struct s_14185a720_32 *)(((char *)((void *)v79)) + 16));
            v80->f0x8_64 = (uint64_t)v81;
            v81->f0x0_64 = (uint64_t)v80;
            v79->f0x8_64 = (uint64_t)v79;
            v79->f0x0_64 = (uint64_t)a1 + 0x82420;
            v79->f0x8_64 = a1->f0x82428_64;
            a1->f0x82428_64 = (uint64_t)v79;
            *(ptr_u *)v79->f0x8_64 = v79;
            a1->f0x82430_64 = v78 + 1;
            memset(v82, 0, 480);
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v79->f0x1d4_32 = 0;
            }
            v79->f0x1d8_8 = 0;
            *(uint128_u *)(((char *)((void *)v79)) + 480) = 0;
            goto L_b63;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 1024);
    }
    v82 = (struct s_141b1a620_38 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x6408_64)), 480, 8);
    if (v82 == NULL) {
        return v6;
    }
L_b63:
    v83 = *(uint64_u *)a5;
    v84 = *(uint64_u *)*(uint64_u *)&local_a9[1];
    v85 = *(uint8_t *)a6;
    *(v256_u *)(((char *)((void *)v82)) + 180) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v82 = v256(0, 0, 0, 0);
    if ((void *)v82 != a2) {
        v86 = a2->f0xd0_32;
        v87 = ((char *)((void *)v82)) + 16;
        v82->f0xd0_32 = v86;
        if (__builtin_expect(!!(v86 == 0), 0)) {
            v88 = 0;
        } else {
            v89 = (int64_t)v86 << 2;
            v90 = 0;
            do {
                *(uint32_u *)(((char *)(v87)) + v90) = *(uint32_u *)(((char *)((void *)a2)) + v90 + 16);
                v90 = v90 + 4;
            } while (v89 != v90);
            v88 = (int32_t)v82->f0xd0_32;
        }
        v82->f0x0_64 = (uint64_t)v87;
        v82->f0x8_64 = v88;
    }
    v82->f0xd8_64 = v84;
    *(v256_u *)(((char *)((void *)v82)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)&v82->f0xe0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v82)) + 404) = v256(0, 0, 0, 0);
    if ((void *)&v82->f0xe0_64 != a4) {
        v91 = a4->f0xd0_32;
        v92 = ((char *)((void *)v82)) + 240;
        v82->f0x1b0_32 = v91;
        if (__builtin_expect(!!(v91 == 0), 0)) {
            v93 = 0;
        } else {
            v94 = (int64_t)v91 << 2;
            v95 = 0;
            do {
                *(uint32_u *)(((char *)(v92)) + v95) = *(uint32_u *)(((char *)((void *)a4)) + v95 + 16);
                v95 = v95 + 4;
            } while (v94 != v95);
            v93 = (int32_t)v82->f0x1b0_32;
        }
        v82->f0xe0_64 = (uint64_t)v92;
        v82->f0xe8_64 = v93;
    }
    v82->f0x1b8_64 = v83;
    v82->f0x1c0_32 = v4;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v82->f0x1c4_32 = 0;
    }
    v82->f0x1c4_32 = *(uint32_u *)v3;
    v82->f0x1c8_8 = v85;
    *(uint128_u *)&v82->f0x1d0_64 = 0;
    v96 = (struct s_141b1a620_38 *)a1->f0x63e0_64;
    if (v96 == NULL) {
        a1->f0x63e0_64 = (uint64_t)v82;
        a1->f0x63d8_64 = (uint64_t)v82;
    } else {
        v96->f0x1d0_64 = (uint64_t)v82;
        v82->f0x1d8_64 = a1->f0x63e0_64;
        a1->f0x63e0_64 = (uint64_t)v82;
        if (a1->f0x63d8_64 == 0) {
            a1->f0x63d8_64 = (uint64_t)v82;
        }
    }
    a1->f0x63e8_64 = a1->f0x63e8_64 + 1;
    a1->f0x82b11_8 = 1;
    return v6;
}

void sub_141b1aef0(struct s_141b1af60_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3;
    uint32_t local_2c;
    uint8_t local_28[8];
    uint8_t local_20[8];

    v1 = a5;
    local_2c = a3;
    sub_1423022b0(a1, local_20, ((void *)(a2)), &local_2c, v1);
    v2 = *(uint32_u *)local_20;
    v3 = *(uint32_u *)&local_20[4];
    if (((v3 != 0) & (v2 != 0)) == 1) {
        *(uint32_u *)local_28 = v2;
        *(uint32_u *)&local_28[4] = v3;
        sub_141b1af60(a1, local_28, a4);
    }
    return;
}
