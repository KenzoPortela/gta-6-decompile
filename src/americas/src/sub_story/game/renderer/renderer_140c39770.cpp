#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400c6830.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0ef0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_140178310.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/network/network_140686300.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/audio/audio_140b5f150.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141421f80.h"
#include "americas/src/sub_story/game/physics/physics_14488ca40.h"
#include "americas/src/sub_story/game/physics/physics_14488f9c0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/vfx/vfx_145e75930.h"

void sub_140c39770(struct s_140c39770_0 *a1, struct s_140c39770_1 *a2)
{
    uint32_t v1, v3, v4, v5, v27, v29, v36, v40;
    void *v2, *v6, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v26, *v34, *v37;
    uint64_t v7, v8, v31, v38, v39;
    struct s_140c39770_32 *v25, *v28;
    struct s_140c39770_33 *v30;
    struct s_140c39770_34 *v32;
    struct s_140c39770_35 *v33;
    struct s_140c39770_36 *v35;
    struct s_140c39770_37 *v41;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a2->f0xec_32;
    v2 = (void *)a2->f0xf0_64;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint64_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint64_u *)v2 = 0;
            a2->f0xec_32 = v4;
            v3 = v4;
        }
        v2 = ((char *)(v2)) + 16;
    }
    v5 = a2->f0x240_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x250_64;
        v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v9)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v9)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v9)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v9)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v9)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v9)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v9)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v9)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v9)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v9)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v9)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v9)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v9)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v9)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v9)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 80;
        } while (v7 != v8);
    }
    a2->f0x244_32 = 0;
    sub_140686300(((struct s_140686300_0 *)(a2)));
    a1->f0xc70_8 = a1->f0xc70_8 & 0xfe;
    v25 = (struct s_140c39770_32 *)a1->f0x90_64;
    if (v25 != NULL) {
        if (v25->f0x14_32 != 0 && v25->f0x24_32 != 0) {
            v26 = (void *)a1->f0x98_64;
            if (v26 != NULL) {
                v27 = *(uint32_u *)v26;
                if (v27 != 0 && (a1->f0x43c_32 != 8 || (a1->f0x497_8 & 0x10) == 0)) {
                    local_90 = (uint64_t)sub_1403b5880;
                    sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), a1, 0, &local_90, 8);
                    *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
                    v28 = (struct s_140c39770_32 *)a1->f0x90_64;
                    v29 = v28->f0x14_32;
                    if (v29 != 0) {
                        v30 = (struct s_140c39770_33 *)v28->f0x18_64;
                        v31 = (uint64_t)v29 << 6;
                        while (v30->f0x0_32 != v27) {
                            if (v31 == 64) goto L_b37;
                            v30 = ((struct s_14024c460_32 *)(((char *)((void *)v30)) + 64));
                            v31 = v31 - 64;
                        }
                        *(v256_u *)local_68 = *(v256_u *)local_88;
                        sub_140244ee0(v30, v30->f0xc_32, v30->f0x10_64, ((struct s_1400c2400_33 *)(local_68)), 0);
                    }
                }
            }
        L_b37:
            v32 = (struct s_140c39770_34 *)a1->f0xb0_64;
            if (__builtin_expect(!!(v32 != NULL), 0)) {
                if ((a1->f0x4b_8 & 2) == 0) {
                    v33 = (struct s_140c39770_35 *)sub_1400ff260(((struct s_1400262f0_0 *)(v32->f0x28_64)), v32->f0x30_16, 0xfe5a8bd6);
                    if (v33 != NULL) {
                        v34 = (void *)v33->f0x8_64;
                        v35 = (struct s_140c39770_36 *)sub_140c39df0(v33->f0x4_32, v34, 0xe090fd0a);
                        if (v35 != NULL) {
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v35, 1))(v35, v34, 0xe090fd0a)   == 5) {
                                v36 = v35->f0x14_32;
                                if (v36 != 0) {
                                    v37 = (void *)v35->f0x18_64;
                                    v38 = (uint64_t)v36 << 2;
                                    v39 = 0;
                                    do {
                                        v40 = *(uint32_u *)(((char *)(v37)) + v39);
                                        if (v40 == 0) goto continue_b68;
                                        sub_1402499a0(((struct class_1463cd830 *)(a1)), local_68, v40, 1, 0);
                                        v41 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_68));
                                        if (v41 == NULL) goto continue_b68;
                                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v41, 6))(v41)   == 42) {
                                            sub_144893270(((struct s_14023dde0_0 *)(v41)), local_88);
                                            v41 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_88));
                                            if (v41 == NULL) goto continue_b68;
                                        }
                                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v41, 17))(v41)   != 0), 0)) {
                                            sub_145e75930(((struct s_14023dde0_0 *)(v41)));
                                        }
                                    continue_b68:
                                        v39 = v39 + 4;
                                    } while (v38 != v39);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_140c39e10(((struct s_140c39e10_0 *)(a1)), ((struct class_1463cdad0 *)(a2)));
    if (__builtin_expect(!!((a1->f0x4c0_8 & 4) != 0), 0)) {
        a1->f0x4c0_32 = 0;
    }
    sub_14076cdc0(((struct class_1463dc0e0 *)(((char *)((void *)a1)) + 3648)));
    sub_140c39b80(a1, ((struct s_140c39b80_1 *)(a2)));
    return;
}

void sub_140c39b80(struct s_140c39b80_0 *a1, struct s_140c39b80_1 *a2)
{
    uint32_t v1, v3, v6, v10, v17, v20, v21, v23;
    uint64_t v2, v8, v12, v14, v24, v25;
    struct s_140c39db0_0 *v4;
    uint8_t v5;
    void *v7, *v11, *v13, *v15, *v18, *v22, *v27;
    struct s_140c39b80_33 *v9;
    struct s_140c39b80_34 *v16;
    struct s_140c39b80_35 *v19;
    struct s_140c39b80_36 *v26;
    uint64_t local_48;

    v1 = a1->f0x48_32 & 0xfffcffff;
    a1->f0x48_32 = v1;
    if ((uint8_t)sub_140c39da0(a1->f0x78_32) == 0) {
        return;
    }
    v2 = a2->f0x8_64 + 88;
    if ((*(uint8_t *)v2 & 1) == 0) {
        return;
    }
    v3 = v1 | 0x10000;
    a1->f0x48_32 = v3;
    v4 = (struct s_140c39db0_0 *)a1->f0x90_64;
    v5 = (*(uint8_t *)v2 & 2) == 0;
    if (v4 == NULL) {
        v6 = v3;
        a1->f0x48_32 = (((uint32_t)v5 & 1) << 17) | v6;
        return;
    }
    v7 = (void *)a1->f0x98_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)v7;
    }
    v9 = (struct s_140c39b80_33 *)sub_140c39db0(v4, v8);
    if (v9 == NULL) {
        v6 = v3;
        a1->f0x48_32 = (((uint32_t)v5 & 1) << 17) | v6;
        return;
    }
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        v6 = v3;
        a1->f0x48_32 = (((uint32_t)v5 & 1) << 17) | v6;
        return;
    }
    v11 = (void *)v9->f0x8_64;
    v12 = (uint64_t)v10 << 6;
    v13 = ((char *)(v11)) + 8;
    v14 = 0;
    for (;;) {
        v15 = ((char *)(v11)) + v14;
        v16 = (struct s_140c39b80_34 *)sub_1400ff260(((struct s_1400262f0_0 *)(*(uint64_u *)(((char *)(v15)) + 40))), *(uint16_u *)(((char *)(v15)) + 48), 0x1b2e973a);
        if (v16 != NULL) {
            v17 = v16->f0x4_32;
            v18 = (void *)v16->f0x8_64;
            local_48 = (uint64_t)v16;
            v19 = (struct s_140c39b80_35 *)sub_140c39df0(v17, v18, 0x250ec414);
            if (v19 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, v18, 0x250ec414)   == 1 && v19->f0x10_8 == 1) {
                    v20 = a1->f0xe54_32;
                    if (v20 == a1->f0xe50_32) {
                        v21 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                        v22 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                        v23 = a1->f0xe54_32;
                        if (v23 != 0) {
                            memcpy(v22, ((void *)(a1->f0xe58_64)), (uint64_t)v23 << 3);
                        }
                        v24 = a1->f0xe58_64;
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                        a1->f0xe58_64 = (uint64_t)v22;
                        a1->f0xe50_32 = v21;
                        v25 = a1->f0xe54_32;
                    } else {
                        v25 = v20;
                        v22 = (void *)a1->f0xe58_64;
                    }
                    a1->f0xe54_32 = v25 + 1;
                    *(ptr_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v25 << 3)) = ((char *)(v13)) + v14;
                }
            }
            if ((v5 & 1) != 0) {
                v26 = (struct s_140c39b80_36 *)sub_140c39df0(v16->f0x4_32, ((void *)(v16->f0x8_64)), 0xa8c77b10);
                if (v26 != NULL) {
                    v27 = (void *)v26->f0x0_64;
                    if (((uint32_t (*)(FD_ANYARGS))VTCALL(v27, 1))(v26, v27, 0xa8c77b10)   == 1) {
                        v5 = v26->f0x10_8 ^ 1;
                    }
                }
            }
        }
        v14 = v14 + 64;
        if (v12 == v14) {
            v6 = a1->f0x48_32 & 0xfffdffff;
            break;
        }
    }
    a1->f0x48_32 = (((uint32_t)v5 & 1) << 17) | v6;
    return;
}

int8_t sub_140c39da0(uint32_t a1)
{
    return a1 - 3 < 2;
}

void *sub_140c39db0(struct s_140c39db0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return NULL;
    }
    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 6;
    while (*(uint32_u *)v2 != a2) {
        if (v3 == 64) {
            return NULL;
        }
        v2 = ((char *)(v2)) + 64;
        v3 = v3 - 64;
    }
    return ((char *)(v2)) + 8;
}

uint64_t sub_140c39df0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140c39df0_32 *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
            if (v2->f0x8_32 == a3) {
                return (uint64_t)v2;
            }
            v1 = v1 + 1;
        } while (a1 != v1);
    }
    return 0;
}

uint64_t sub_140c39e10(struct s_140c39e10_0 *a1, struct s_140c3a620_0 *a2)
{
    struct s_140c39e10_32 *v1;
    uint128_t v2;
    int32_t v3, v7, v8, v15, v17, v18, v19;
    struct s_140c39e10_33 *v4;
    struct s_140c39e10_37 *v5;
    struct s_140c39e10_38 *v6;
    struct s_140c39e10_39 *v9;
    uint64_t v10, v20, v21, v22, v25, v27;
    void *v11, *v14, *v16;
    struct s_140c39e10_40 *v12;
    struct s_140c39e10_34 *v13;
    struct s_140c39e10_35 *v23;
    struct s_140c39e10_36 *v24, *v26;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (struct s_140c39e10_32 *)a1->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        local_68 = 0;
        v2 = 0xbf800000;
    } else {
        v3 = v1->f0x14_32;
        local_68 = 0;
        if (v3 != 0 && v1->f0x24_32 != 0) {
            v4 = (struct s_140c39e10_33 *)a1->f0x8_64;
            if (v4 != NULL) {
                if ((v4->f0x158_8 & 1) != 0) {
                    v5 = (struct s_140c39e10_37 *)a1->f0x98_64;
                    if (v5 != NULL) {
                        if (v5->f0xc_32 == 1) {
                            v6 = (struct s_140c39e10_38 *)v5->f0x10_64;
                            v7 = v6->f0x4_32;
                            if (__builtin_expect(!!(v7 != 0), 0)) {
                                v8 = v4->f0xf4_32;
                                if (v8 != 0) {
                                    v9 = (struct s_140c39e10_39 *)v4->f0xf8_64;
                                    local_68 = 0;
                                    v10 = (uint64_t)v8 << 6;
                                    while (v9->f0x0_32 != v7) {
                                        if (v10 == 64) goto L_b6;
                                        v9 = ((struct s_140c39e10_39 *)(((char *)((void *)v9)) + 64));
                                        v10 = v10 - 64;
                                    }
                                    if (v9->f0x38_64 == 0 && v6->f0xc_32 == 1) {
                                        v11 = *(ptr_u *)v6->f0x10_64;
                                        if (v11 != NULL) {
                                            v12 = (struct s_140c39e10_40 *)VCALL(v11, 1)(v11, v9);
                                            if (v12->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146de02a0 + 104)) {
                                                sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_60, v7, 0, 1, 0, 0);
                                                local_68 = local_60;
                                                goto L_b6;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            local_68 = 0;
        }
    L_b6:
        if (a1->f0x90_64 == 0) {
            v2 = 0xbf800000;
        } else {
            v13 = (struct s_140c39e10_34 *)a1->f0xb0_64;
            if (v13 == NULL) {
                v2 = 0xbf800000;
            } else {
                v2 = v13->f0x1c_32;
            }
        }
    }
    if ((int32_t)a1->f0x43c_32 > 5 || (a1->f0x4b_8 & 1) == 0) {
        v14 = ((char *)((void *)a2)) + 88;
    } else {
        v14 = ((char *)((void *)a1)) + 1120;
    }
    sub_14023e2d0(a2, &local_60, *(uint32_u *)v14);
    v15 = a1->f0x4d0_32;
    v16 = (void *)a1->f0x4e0_64;
    v17 = v15 << 4;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 272;
    v21 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4);
    if (__builtin_expect(!!(v21 == v20), 0)) {
        return v20;
    }
    v22 = local_60;
    v23 = ((struct s_140c39e10_35 *)(((char *)(v16)) + (v21 + 16)));
    if (as_f32((uint32_t)v2) >= 0.0f) {
        for (;;) {
            v24 = (struct s_140c39e10_36 *)v23->f0x8_64;
            if (__builtin_expect(!!(v24 != NULL), 1)) {
                sub_140c3a350(v24, a2, ((struct class_1463cdad0 *)(local_68)));
                VCALL(v24, 22)(v24, a2, v22);
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v24, 17))(v24)   == 0), 0)) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v24, 6))(v24)   == 6) {
                        sub_14488f9c0(v24, v2);
                    }
                } else {
                    sub_140caa330(v24, v2);
                }
            }
            if (__builtin_expect(!!(v18 == v17), 0)) {
                v20 = v17;
                goto continue_b43;
            }
            v20 = v18 + 1;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v20 >= v17), 0)) {
                    if ((uint32_t)v20 == v17) {
                        v20 = v17;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)((uint32_t)v20 >> 4) * 272 + ((uint32_t)v20 & 0xf)))) break;
                v20 = (uint32_t)v20 + 1;
            }
        continue_b43:
            v25 = (((uint32_t)v20 & 0xf) << 4) + ((uint64_t)((uint32_t)v20 >> 4) * 272 + (uint64_t)v16);
            if (v25 == (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64) {
                return v20;
            }
            v23 = (struct s_140c39e10_35 *)(v25 + 16);
            v18 = v20;
        }
    }
    do {
        v26 = (struct s_140c39e10_36 *)v23->f0x8_64;
        if (v26 != NULL) {
            sub_140c3a350(v26, a2, ((struct class_1463cdad0 *)(local_68)));
            VCALL(v26, 22)(v26, a2, v22);
        }
        if (__builtin_expect(!!(v18 == v17), 1)) {
            v20 = v17;
            goto continue_b24;
        }
        v20 = v18 + 1;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v20 >= v17), 0)) {
                if ((uint32_t)v20 == v17) {
                    v20 = v17;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)((uint32_t)v20 >> 4) * 272 + ((uint32_t)v20 & 0xf)))) break;
            v20 = (uint32_t)v20 + 1;
        }
    continue_b24:
        v27 = (((uint32_t)v20 & 0xf) << 4) + ((uint64_t)((uint32_t)v20 >> 4) * 272 + (uint64_t)v16);
        v23 = (struct s_140c39e10_35 *)(v27 + 16);
        v18 = v20;
    } while (v27 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    return v20;
}

uint64_t sub_140c3a200(struct class_146687f10 *a1)
{
    uint64_t r8;

    ((struct class_146687200 *)((struct class_146687200 *)a1))->vf22(__noarg, r8);
    return a1->vt->vf23(a1);
}

struct s_140030e90_1 *class_146687200::vf22(uint64_t a2, uint64_t a3, uint64_t x1)
{
    struct s_140c3a220_16 *v1;

    this->vt->vf24(this, a3);
    v1 = (struct s_140c3a220_16 *)this->f0x8_64;
    if (__builtin_expect(!!(v1->f0x10_64 != 0 && (v1->f0x18_8 & 8) != 0), 0)) {
        this->f0x101_8 = this->f0x101_8 | 4;
    }
    return v1;
}

uint64_t class_1466891a0::vf22()
{
    uint64_t r8;
    uint64_t v1;

    ((struct class_146687200 *)((struct class_146687200 *)this))->vf22(__noarg, r8);
    v1 = this->vt->vf23(this);
    this->f0x124_32 = 0;
    return v1;
}

void class_146687ad0::vf23()
{
    struct s_140c3a290_32 *v1;
    uint32_t v2, v4, v6;
    struct s_140c3a290_34 *v3;
    uint64_t v5, v8;
    struct s_140c3a7b0_0 *v7;

    v1 = (struct s_140c3a290_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 1) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x48_64 + 176)));
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = v4;
        for (;;) {
            v7 = ((struct s_140c3a7b0_0 *)(*(ptr_u *)(v3->f0x10_64 + (v5 << 3))));
            if (v7 != NULL) {
                if ((uint8_t)sub_140c3a7b0(v7, this->f0x84_32) != 0) {
                    if (this->f0x10a_8 != 0) {
                        return;
                    }
                    v1 = (struct s_140c3a290_32 *)this->f0x8_64;
                    v8 = __clobbered_rdx;
                    break;
                }
                v6 = v3->f0xc_32;
            }
            v5 = v5 + 1;
            if (v5 >= v6) {
                return;
            }
        }
    } else {
        if (v2 != 2) {
            return;
        }
        if (this->f0x10a_8 != 0) {
            return;
        }
        v8 = v2;
    }
    sub_145228090(((struct s_140049600_0 *)(this)), (v8 & 0xffffffffffffff00) | v1->f0x38_8, 1); return;
}

uint64_t class_146687cd0::vf23()
{
    uint32_t v1;

    v1 = *(uint32_u *)(this->f0x8_64 + 136) - 1;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        return this->vt->vf63(this);
    }
    return v1;
}

void sub_140c3a350(struct s_140c3a350_0 *a1, struct s_140c3a620_0 *a2, struct s_140c3a620_0 *a3)
{
    uint32_t v1;
    struct s_140c3a350_33 *v2;
    float v3, v4;
    uint128_t v5, v8, v9;
    struct s_140246ec0_0 *v6;
    struct s_140c3a350_34 *v7;
    uint8_t local_58;

    if (a1->f0x48_64 == 0) {
        VCALL(a1, 51)(a1); return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)   != 0), 0)) {
        v1 = a1->f0x84_32;
        v2 = (struct s_140c3a350_33 *)sub_140c3a620(a2, v1);
        if (v2 != NULL) {
            v3 = v2->f0x8_f32;
            if (v3 >= 0.0f) {
                v4 = v2->f0xc_f32;
                if (v4 >= 0.0f) {
                    if ((a1->f0x6c_8 & 1) == 0) {
                        v5 = (uint128_t)as_u32(v3);
                    } else {
                        v5 = 0;
                    }
                    v6 = ((struct s_1400c6830_0 *)(((char *)((void *)a1)) + 80));
                    if (__builtin_expect(!!(a3 != NULL), 0)) {
                        v7 = (struct s_140c3a350_34 *)sub_140c3a620(a3, v1);
                        if (v7 == NULL) {
                            v8 = (uint128_t)as_u32(v4);
                        } else {
                            if (v7->f0x8_f32 >= 0.0f) {
                                if (!(v7->f0xc_f32 >= 0.0f)) {
                                    v8 = (uint128_t)as_u32(v4);
                                    v9 = a1->f0x68_32;
                                    goto L_b21;
                                }
                                v8 = *(uint32_u *)(a1->f0x48_64 + 1152);
                                v9 = a1->f0x68_32;
                                goto L_b21;
                            }
                            v8 = (uint128_t)as_u32(v4);
                        }
                        v9 = a1->f0x68_32;
                    } else {
                        v8 = (uint128_t)as_u32(v4);
                        v9 = a1->f0x68_32;
                    }
                L_b21:
                    local_58 = 1;
                    sub_140246ec0(v6, v5, v8, v9, local_58);
                    VCALL(a1, 51)(a1); return;
                }
            }
        }
        v6 = ((struct s_1400c6830_0 *)(((char *)((void *)a1)) + 80));
        v9 = a1->f0x68_32;
    } else {
        v9 = a1->f0x68_32;
        v6 = ((struct s_1400c6830_0 *)(((char *)((void *)a1)) + 80));
        if (__builtin_expect(!!((int32_t)a1->f0x6c_32 >= 0), 0)) {
            v5 = 0;
            v8 = *(uint32_u *)(a1->f0x48_64 + 1152);
            local_58 = 1;
            sub_140246ec0(v6, v5, v8, v9, local_58);
            VCALL(a1, 51)(a1); return;
        }
    }
    local_58 = 1;
    v5 = 0xbf800000;
    v8 = 0xbf800000;
    sub_140246ec0(v6, v5, v8, v9, local_58);
    VCALL(a1, 51)(a1); return;
}

uint64_t class_146685d60::vf51()
{
    uint64_t v1;

    v1 = this->vt->vf15(this);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        this->f0x114_32 = 0;
    }
    return v1;
}

uint64_t class_1466854c0::vf22(struct s_140461c60_34 *a2)
{
    struct s_140c3a550_16 *v1;
    uint32_t v2, v3;
    float v4;

    v1 = (struct s_140c3a550_16 *)((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf22();
    if ((this->f0x563_8 & 0xc) == 0) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(this->f0x48_64 + 1084) - 6;
    if (__builtin_expect(!!(v2 < 4), 0)) {
        v3 = this->f0x6c_32 & 0x401;
        if (v3 != 1024) {
            v1 = (struct s_140c3a550_16 *)(uint64_t)v3;
        } else {
            v4 = this->f0x58_f32 - a2->f0x58_f32;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000))), v4))) {
                return this->sub_1407d05b0();
            }
            v1 = (struct s_140c3a550_16 *)(uint64_t)v3;
        }
    } else {
        v1 = (struct s_140c3a550_16 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}

struct s_140327740_34 *class_1466851e0::vf22()
{
    uint64_t r8;
    struct s_140c3a550_16 *v1;

    ((struct class_146687200 *)((struct class_146687200 *)this))->vf22(__noarg, r8);
    v1 = (struct s_140c3a550_16 *)this->f0x48_64;
    if (__builtin_expect(!!((v1->f0x4b_8 & 2) != 0), 0)) {
        return ((struct s_140327740_34 *)(sub_145e75930(((struct s_14023dde0_0 *)(this)))));
    }
    return v1;
}

void class_1466891a0::vf23()
{
    struct s_140c3a580_32 *v1;
    uint32_t v2, v4, v6;
    struct s_140c3a580_34 *v3;
    uint64_t v5;
    struct s_140c3aa60_0 *v7;

    v1 = (struct s_140c3a580_32 *)this->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 == 1) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x48_64 + 176)));
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            return;
        }
        v5 = 0;
        v6 = v4;
        for (;;) {
            v7 = ((struct s_140c3a7b0_0 *)(*(ptr_u *)(v3->f0x10_64 + (v5 << 3))));
            if (v7 != NULL) {
                if ((uint8_t)sub_140c3aa60(v7, this->f0x84_32) != 0) break;
                v6 = v3->f0xc_32;
            }
            v5 = v5 + 1;
            if (v5 >= v6) {
                return;
            }
        }
        if (this->f0x10d_8 != 0) {
            return;
        }
        v1 = (struct s_140c3a580_32 *)this->f0x8_64;
    } else if (v2 != 2 || this->f0x10d_8 != 0) {
        return;
    }
    sub_140247760(((struct s_140049600_0 *)(this)), v1->f0x38_32, 1, 0, 1);
    return;
}

void *sub_140c3a620(struct s_140c3a620_0 *a1, uint32_t a2)
{
    struct s_140c3a620_32 *v1;
    struct s_140c3a620_33 *v2;
    struct s_140c3a620_34 *v3;
    uint32_t v4, v6, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v28, v30, v31, v32;
    void *v5, *v12, *v15, *v26, *v29;
    bool v7;
    uint128_t v9, v13, v23, v27;

    v1 = (struct s_140c3a620_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_140c3a620_33 *)v1->f0x8_64;
        if (v2 == NULL || v2->f0x148_32 >= 18) {
            v3 = (struct s_140c3a620_34 *)a1->f0x8_64;
            if (v3->f0x2c_32 != 0) goto L_b13;
        }
        v4 = a1->f0x78_32;
        if (v4 == 0) {
            v5 = (void *)a1->f0x80_64;
            v6 = 0xffffffff;
            v7 = v6 == -1;
            return (void *)(v7 ? 0 : (v7 ? 0 : ((v6 & 0xf) << 7) + ((uint64_t)(v6 >> 4) * 2064 + (uint64_t)v5) + 16) + 16);
        }
        v5 = (void *)a1->f0x80_64;
        v8 = v4 - 1;
        v9 = (uint8_t)a2 & 0x7f;
        v10 = a2 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v5)) + (uint64_t)v11 * 2064;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 7)) == a2) {
                        v18 = v11;
                        v19 = v17;
                        v6 = v19 | (v18 << 4);
                        v7 = v6 == -1;
                        return (void *)(v7 ? 0 : (v7 ? 0 : ((v6 & 0xf) << 7) + ((uint64_t)(v6 >> 4) * 2064 + (uint64_t)v5) + 16) + 16);
                    }
                    v20 = (v16 - 1) & v16;
                    v16 = v20;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v6 = 0xffffffff;
                v7 = v6 == -1;
                return (void *)(v7 ? 0 : (v7 ? 0 : ((v6 & 0xf) << 7) + ((uint64_t)(v6 >> 4) * 2064 + (uint64_t)v5) + 16) + 16);
            }
            v10 = v11 + 1;
        }
    }
    v3 = (struct s_140c3a620_34 *)a1->f0x8_64;
L_b13:
    v21 = v3->f0x28_32;
    if (v21 == 0) {
        v5 = (void *)v3->f0x30_64;
        v6 = 0xffffffff;
        v7 = v6 == -1;
        return (void *)(v7 ? 0 : (v7 ? 0 : ((v6 & 0xf) << 7) + ((uint64_t)(v6 >> 4) * 2064 + (uint64_t)v5) + 16) + 16);
    }
    v5 = (void *)v3->f0x30_64;
    v22 = v21 - 1;
    v23 = (uint8_t)a2 & 0x7f;
    v24 = a2 >> 7;
    for (;;) {
        v25 = v24 & v22;
        v26 = ((char *)(v5)) + (uint64_t)v25 * 2064;
        v27 = *(uint128_t *)v26;
        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v28 != 0) {
            v29 = ((char *)(v26)) + 16;
            v30 = (uint16_t)v28;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(((char *)(v29)) + (v31 << 7)) == a2) {
                    v18 = v25;
                    v19 = v31;
                    v6 = v19 | (v18 << 4);
                    v7 = v6 == -1;
                    return (void *)(v7 ? 0 : (v7 ? 0 : ((v6 & 0xf) << 7) + ((uint64_t)(v6 >> 4) * 2064 + (uint64_t)v5) + 16) + 16);
                }
                v32 = (v30 - 1) & v30;
                v30 = v32;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
            v6 = 0xffffffff;
            v7 = v6 == -1;
            return (void *)(v7 ? 0 : (v7 ? 0 : ((v6 & 0xf) << 7) + ((uint64_t)(v6 >> 4) * 2064 + (uint64_t)v5) + 16) + 16);
        }
        v24 = v25 + 1;
    }
}

int8_t sub_140c3a7b0(struct s_140c3a7b0_0 *a1, uint32_t a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    struct s_144d9f880_0 *v5;
    uint8_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146de00c8;
    if ((uint8_t)sub_144d9f880(v1, v2) != 0) {
        if (a1->f0xc_32 == 0) {
            return 0;
        }
        v3 = 0;
        for (;;) {
            v4 = sub_140c3a7b0(((struct s_140c3a7b0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)))), a2);
            if ((uint8_t)v4 != 0) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v3 >= a1->f0xc_32), 0)) {
                return 0;
            }
        }
        return 1;
    }
    v5 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
    v6 = *(ptr_u *)&g_146de0188;
    if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
        v7 = VCALL(a1, 1)(a1, v6);
        if (v7 == *(uint64_u *)&g_146de03d8) {
            if (a1->f0x10_32 == a2) {
                return 1;
            }
        }
    } else {
        v8 = sub_140c3a7b0(((struct s_140c3a7b0_0 *)(a1->f0x8_64)), a2);
        v9 = 1;
        if ((uint8_t)v8 != 0) {
            return v9;
        }
    }
    return 0;
}

void class_146684de0::vf23()
{
    uint32_t v1, v3, v5;
    struct s_140c3a860_34 *v2;
    uint64_t v4;
    struct s_140c3a8e0_0 *v6;

    v1 = *(uint32_u *)(this->f0x8_64 + 68);
    if (v1 == 1) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x48_64 + 176)));
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0xc_32;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
        v5 = v3;
        for (;;) {
            v6 = ((struct s_140c3a7b0_0 *)(*(ptr_u *)(v2->f0x10_64 + (v4 << 3))));
            if (v6 == NULL) goto continue_b7;
            if ((uint8_t)sub_140c3a8e0(v6, this->f0x84_32) != 0) {
                sub_140c3aa20(this, 1, 1); return;
            }
            v5 = v2->f0xc_32;
        continue_b7:
            v4 = v4 + 1;
            if (v4 >= v5) {
                return;
            }
        }
    }
    if (v1 != 2) {
        return;
    }
    sub_140c3aa20(this, 1, 1); return;
}

int8_t sub_140c3a8e0(struct s_140c3a8e0_0 *a1, uint32_t a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    struct s_144d9f880_0 *v5;
    uint8_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146de00c8;
    if ((uint8_t)sub_144d9f880(v1, v2) != 0) {
        if (a1->f0xc_32 == 0) {
            return 0;
        }
        v3 = 0;
        for (;;) {
            v4 = sub_140c3a8e0(((struct s_140c3a7b0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)))), a2);
            if ((uint8_t)v4 != 0) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v3 >= a1->f0xc_32), 0)) {
                return 0;
            }
        }
        return 1;
    }
    v5 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
    v6 = *(ptr_u *)&g_146de0188;
    if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
        v7 = VCALL(a1, 1)(a1, v6);
        if (v7 == *(uint64_u *)&g_146de0908) {
            if (a1->f0x10_32 == a2) {
                return 1;
            }
        }
    } else {
        v8 = sub_140c3a8e0(((struct s_140c3a7b0_0 *)(a1->f0x8_64)), a2);
        v9 = 1;
        if ((uint8_t)v8 != 0) {
            return v9;
        }
    }
    return 0;
}

void class_1466845e0::vf23()
{
    uint32_t v1, v3, v5;
    struct s_140c3a990_34 *v2;
    uint64_t v4;
    struct s_14488ca40_0 *v6;

    v1 = *(uint32_u *)(this->f0x8_64 + 60);
    if (v1 == 2) {
        sub_140249260(((struct s_140049600_0 *)(this)), 0xffffff, 1); return;
    }
    if (v1 != 1) {
        return;
    }
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)(this->f0x48_64 + 176)));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = ((struct s_140c3a7b0_0 *)(*(ptr_u *)(v2->f0x10_64 + (v4 << 3))));
        if (v6 == NULL) goto continue_b9;
        if ((uint8_t)sub_14488ca40(v6, this->f0x84_32) != 0) {
            sub_140249260(((struct s_140049600_0 *)(this)), 0xffffff, 1); return;
        }
        v5 = v2->f0xc_32;
    continue_b9:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

void sub_140c3aa20(struct class_146684de0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140c3aa20_32 *v1;

    v1 = (struct s_140c3aa20_32 *)a1->f0x8_64;
    if (v1->f0x50_8 != 1) {
        sub_141422130(((struct s_140049600_0 *)(a1)), v1->f0x38_32, a3, 0, a2);
        return;
    }
    ((struct class_146684de0 *)(a1))->sub_141422020(a3); return;
}

int8_t sub_140c3aa60(struct s_140c3aa60_0 *a1, uint32_t a2)
{
    struct s_144d9f880_0 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;
    struct s_144d9f880_0 *v5;
    uint8_t v9;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146de00c8;
    if ((uint8_t)sub_144d9f880(v1, v2) != 0) {
        if (a1->f0xc_32 == 0) {
            return 0;
        }
        v3 = 0;
        for (;;) {
            v4 = sub_140c3aa60(((struct s_140c3a7b0_0 *)(*(uint64_u *)(a1->f0x10_64 + (v3 << 3)))), a2);
            if ((uint8_t)v4 != 0) break;
            v3 = v3 + 1;
            if (__builtin_expect(!!(v3 >= a1->f0xc_32), 0)) {
                return 0;
            }
        }
        return 1;
    }
    v5 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
    v6 = *(ptr_u *)&g_146de0188;
    if ((uint8_t)sub_144d9f880(v5, v6) == 0) {
        v7 = VCALL(a1, 1)(a1, v6);
        if (v7 == *(uint64_u *)&g_146de0a70) {
            if (a1->f0x10_32 == a2) {
                return 1;
            }
        }
    } else {
        v8 = sub_140c3aa60(((struct s_140c3a7b0_0 *)(a1->f0x8_64)), a2);
        v9 = 1;
        if ((uint8_t)v8 != 0) {
            return v9;
        }
    }
    return 0;
}
