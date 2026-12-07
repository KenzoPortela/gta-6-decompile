#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/physics/physics_1413b9460.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/network/network_141a347f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a34810.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fa620.h"
#include "americas/src/sub_story/game/network/network_142307410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145763390.h"
#include "americas/src/sub_story/game/streaming/streaming_145763570.h"
#include "americas/src/sub_story/game/streaming/streaming_145763630.h"
#include "americas/src/sub_story/game/streaming/streaming_145763700.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"
#include "americas/src/sub_story/game/peds/peds_1458c3b30.h"

int32_t sub_14148f720(struct s_14148f720_0 *a1, struct s_14148f720_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v8, v10, v17, v18, v34, v36;
    uint32_t v2, v5, v6, v7, v9, v13, v15, v16, v19, v20, v22, v23, v26, v28, v29, v30, v31, v32, v33,
        v42, v43, v48;
    void *v3, *v14, *v24, *v27, *v44, *v45, *v46;
    struct s_14148f720_35 *v11;
    struct s_140591110_0 *v12, *v47;
    uint128_t v21, v25;
    uint8_t v35;
    struct s_14148f720_32 *v37;
    struct s_145763630_0 *v38;
    struct s_14148f720_33 *v39;
    struct s_145763630_0 *v40;
    struct s_14148f720_34 *v41;
    uint8_t local_71;
    uint8_t local_70[17];
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a3;
    if (((uint8_t)a4 & 0x10) == 0) {
        if (a1->f0x17c_32 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 94))(a1)   != 0) {
                v2 = a1->f0x158_32;
                v3 = (void *)a1->f0x160_64;
                v4 = sub_145763570(v2, v3, ((uint64_t)(a2)));
                v5 = v2 << 4;
                if ((uint32_t)v4 == -1) {
                    v6 = v5;
                } else if ((uint32_t)v4 == v5) {
                    v6 = v4;
                } else {
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v4 >> 4) * 400 + ((uint32_t)v4 & 0xf)))) {
                            v6 = v4;
                            goto L_b38;
                        }
                        v7 = (uint32_t)v4 + 1;
                        v4 = v7;
                    } while (v5 != v7);
                    v6 = v5;
                }
            L_b38:
                v8 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
                if (v8 == (uint64_t)(v2 & 0xfffffff) * 400 || *(uint8_t *)(((char *)(v3)) + (v8 + 16) + 16) == 0) {
                    sub_1419e98d0(a2);
                    VCALL(a2, 12)(a2);
                    sub_14148ff70(a1, ((struct s_1400262f0_0 *)(local_50)), a1->f0x17c_32, a2);
                    local_58 = (uint64_t)a2;
                    sub_14148fc70(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 344)), ((struct s_1400155c0_1 *)(local_70)), &local_58);
                    v9 = *(uint32_u *)&local_70[12];
                    v10 = (uint64_t)(v9 >> 4) * 400 + *(uint64_u *)local_70 + (uint64_t)(v9 & 0xf) * 24;
                    *(uint8_t *)(v10 + 32) = a4;
                    v11 = ((struct s_140150ab0_32 *)(*(ptr_u *)(v10 + 24)));
                    v11->f0x18_64 = 0;
                    v11->f0x10_64 = ((uint64_t)(sub_1457daf00(a1, ((uint64_t)(sub_1458c3c20)), 0, ((char *)((void *)v11)) + 24)));
                    sub_141a34810(*(uint32_u *)local_50, ((struct s_140597ea0_1 *)(*(uint64_u *)&local_50[8])), ((char *)((void *)v11)) + 16);
                    return 0;
                }
                return 0;
            }
        }
    }
    if (((uint8_t)a4 & 1) == 0) {
        *(ptr_u *)local_70 = (void *)&g_146316d20;
        *(ptr_u *)&local_70[8] = a2;
        *(uint8_t *)&local_70[16] = a4;
        sub_140591110(a1, ((uint64_t)(local_70)));
        if ((int8_t)a1->f0x149_8 < 0) {
            v12 = (struct s_140591110_0 *)a1->f0x70_64;
            if (v12 != NULL) {
                sub_140591110(v12, ((uint64_t)(local_70)));
            }
        }
    }
    VCALL(a1, 84)(a1);
    v13 = a1->f0x158_32;
    if (v13 == 0) {
        v14 = (void *)a1->f0x160_64;
        v15 = v13 << 4;
        v16 = v15;
    } else {
        v14 = (void *)a1->f0x160_64;
        v17 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
        v19 = (v18 >> 33) ^ v18;
        v20 = v13 - 1;
        v21 = (uint8_t)v19 & 0x7f;
        v22 = v19 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = ((char *)(v14)) + (uint64_t)v23 * 400;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = ((char *)(v24)) + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint64_u *)(((char *)(v27)) + (uint64_t)v29 * 24) != (uint64_t)a2) goto continue_14148fb82;
                    v30 = v29 | (v23 << 4);
                    if (v30 == -1) {
                        v15 = v13 << 4;
                        v16 = v15;
                        goto L_b13;
                    }
                    v31 = v13 << 4;
                    if (v30 == v31) {
                        v16 = v30;
                        v15 = v30;
                        goto L_b13;
                    }
                    v16 = v30;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                            v15 = v31;
                            goto L_b13;
                        }
                        v32 = v16 + 1;
                        if (v31 == v32) {
                            v15 = v31;
                            v16 = v15;
                            goto L_b13;
                        }
                        v16 = v32;
                    }
                continue_14148fb82:
                    v33 = (v28 - 1) & v28;
                    v28 = v33;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
        v15 = v13 << 4;
        v16 = v15;
    }
L_b13:
    v34 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
    if (v34 == (uint64_t)(v13 & 0xfffffff) * 400) {
        v35 = a4;
    } else {
        local_71 = a4;
        v36 = (uint64_t)v14 + (v34 + 16) + 8;
        v37 = ((struct s_14148f720_32 *)(*(ptr_u *)v36));
        sub_141601e30(((struct s_14148ff70_34 *)(v37)));
        v38 = (struct s_145763630_0 *)v37->f0x30_64;
        if (v38 != NULL) {
            sub_145763630(v38, ((struct s_145763630_1 *)(((char *)((void *)v37)) + 16)));
        }
        v39 = ((struct s_14148f720_33 *)(*(ptr_u *)v36));
        if (v39 != NULL) {
            v39->f0x38_64 = (uint64_t)&g_146316cb0;
            v39->f0x128_64 = (uint64_t)&g_146317150;
            sub_144fb0750(((void *)(v39->f0x138_64)));
            v40 = (struct s_145763630_0 *)v39->f0x30_64;
            if (v40 != NULL) {
                sub_145763630(v40, ((struct s_145763630_1 *)(((char *)((void *)v39)) + 16)));
            }
            v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
            sub_1455060a0(v41, v39);
            if (v41->f0x18_64 != 0) {
                sub_140189080(v41, v39);
            }
        }
        if (v16 == v15) {
            v35 = local_71;
            sub_145763390(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 344)), v15);
        } else {
            v35 = local_71;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) goto continue_14148fbe8;
                v42 = v16;
                sub_145763390(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 344)), v42);
                goto L_b23;
            continue_14148fbe8:
                v43 = v16 + 1;
                v16 = v43;
            } while (v15 != v16);
            sub_145763390(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 344)), v15);
        }
    }
L_b23:
    v44 = (void *)a1->f0x170_64;
    v45 = ((char *)(v44)) + (v1 << 3);
    v46 = ((char *)(v45)) + 8;
    memmove(v45, v46, ((uint64_t)(((char *)(v44)) + ((uint64_t)a1->f0x16c_32 << 3) - (uint64_t)v46)));
    a1->f0x16c_32 = a1->f0x16c_32 - 1;
    sub_1419e9770(a2);
    v47 = (struct s_140591110_0 *)a1->f0x70_64;
    if (v47 != NULL) {
        sub_140669e30(v47);
    }
    if ((v35 & 1) == 0) {
        v48 = a2->f0x134_32;
        *(ptr_u *)local_70 = (void *)&g_146316d60;
        *(uint32_u *)&local_70[8] = v48;
        *(uint8_t *)&local_70[12] = v35;
        sub_14530e210(((struct s_140669d40_32 *)(a1->f0x78_64)), local_70);
    }
    sub_140cdceb0(a1);
    return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
}

void sub_14148fc10(struct s_14148fc10_0 *a1)
{
    void *v1, *v2;

    ((struct class_14630f060 *)((struct class_14630f060 *)a1))->vf12();
    if (a1->f0x16c_32 != 0) {
        v1 = (void *)a1->f0x170_64;
        do {
            v2 = *(ptr_u *)v1;
            VCALL(v2, 12)(v2);
            v1 = ((char *)(v1)) + 8;
        } while ((uint64_t)v1 != ((uint64_t)a1->f0x16c_32 << 3) + a1->f0x170_64);
    }
    return;
}

void class_14630f060::vf12()
{
    sub_140669f50(((struct s_14050c330_0 *)(this))); return;
}

void sub_14148fc70(struct s_14148fcc0_0 *a1, struct s_14148fc70_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_14148fcc0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 400 + a2->f0x0_64 + (uint64_t)(v1 & 0xf) * 24;
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a3;
        *(uint8_t *)(v2 + 32) = 0;
    }
    return;
}

void sub_14148fcc0(struct s_14148fcc0_0 *a1, struct s_14148fcc0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v5, v7;
    void *v6, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a3;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = (void *)a1->f0x8_64;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v6)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v15 * 24 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b22;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b22:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v6;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145763700(a1, v2 << 1);
    }
    return;
}

struct s_144fd9d80_16 *sub_14148feb0(struct s_14148feb0_0 *a1)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_20;

    sub_1422fa620(a1);
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144fc9930(&local_20, 0);
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_20);
    a1->f0x8_64 = 0;
    return v2;
}

int32_t sub_14148ff20(struct s_14148ff20_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_14066b6e0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = *(uint64_u *)a2;
    *(uint64_u *)a2 = 0;
    return v2;
}

void sub_14148ff70(void *a1, struct s_142307410_0 *a2, uint32_t a3, struct s_14050c330_0 *a4)
{
    uint32_t v1, v12;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v13, v17;
    struct s_14148ff70_32 *v5;
    struct s_14148ff70_33 *v6;
    bool v11;
    void *v14, *v15, *v16;
    struct s_141601e80_0 *v18;
    struct s_14148ff70_34 *v19;
    uint64_t local_58;
    uint8_t local_48[17];

    local_58 = (uint64_t)a4;
    sub_14148fcc0(((struct s_140003fc0_0 *)(((char *)(a1)) + 344)), ((struct s_1400155c0_1 *)(local_48)), &local_58);
    v1 = *(uint32_u *)&local_48[12];
    v2 = v1 & 0xf;
    v3 = v1 >> 4;
    if (*(uint8_t *)&local_48[16] == 1) {
        v4 = v3 * 400 + *(uint64_u *)local_48 + v2 * 24;
        v5 = (struct s_14148ff70_32 *)(v4 + 16);
        *(ptr_u *)v5 = a4;
        *(uint8_t *)(v4 + 32) = 0;
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v15);
                }
                memset(v15, 0, 328);
                sub_141502c50(((struct s_14148ff70_34 *)(v15)));
                v16 = ((char *)(v15)) + 56;
                *(uint64_u *)(((char *)(v15)) + 48) = 0;
                *(v256_u *)(((char *)(v15)) + 16) = v256(0, 0, 0, 0);
                ((struct class_1461a9290 *)((struct class_1461a9290 *)v16))->ctor();
                *(ptr_u *)(v4 + 24) = v15;
                sub_14066b310(((struct class_1461a9290 *)(v16)), a4);
                goto L_b9;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
    v17 = v3 * 400 + *(uint64_u *)local_48 + v2 * 24;
    v5 = (struct s_14148ff70_32 *)(v17 + 16);
    sub_141a346c0(((struct s_14148ff70_34 *)(*(uint64_u *)(v17 + 24))));
L_b9:
    v5->f0x10_8 = 0;
    v18 = (struct s_141601e80_0 *)sub_141a347f0(a4);
    v19 = (struct s_14148ff70_34 *)v5->f0x8_64;
    sub_141601e80(v18, ((struct s_14148ff70_34 *)(&local_58)), a3, ((char *)((void *)v19)) + 56, 0);
    sub_141601c10(v19, ((struct s_140057970_32 *)(&local_58)));
    sub_142307410(a2, v19->f0x0_32, ((void *)(v19->f0x8_64)));
    return;
}
