#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140c27f00.h"
#include "americas/src/sub_story/game/system/system_143cd9810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/camera/camera_14549ce50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140c271f0(struct s_140c271f0_0 *a1, struct s_140c27200_2 *a2)
{
    return sub_140c27200(a1->f0x18_64, a1->f0x0_64, a2);
}

uint64_t sub_140c27200(struct s_140c27200_0 *a1, uint64_t a2, struct s_140c27200_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_20[16];

    sub_140c27280(local_20, a1, a2);
    v1 = a3->f0x0_32;
    if (v1 > 4) {
        return v1;
    }
    v2 = *(int32_u *)(g_14675ace4 + ((uint64_t)v1 << 2)) + (uint64_t)g_14675ace4;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (void *)a3 + 8;
        v2 = sub_140c27b60(a1, v3, local_20);
        break;
    case 1:
        break;
    case 2:
        a3->f0x18_16 = 0;
        break;
    case 3:
        v4 = (void *)a3 + 8;
        v2 = sub_140c27c80(a1, v4);
        break;
    case 4:
        v2 = sub_143cda980(a1->f0x70_16, (void *)a3 + 8);
        break;
    default:
        __unreachable();
    }
    return v2;
}

int32_t sub_140c27280(void *a1, struct s_140c27280_1 *a2, uint64_t a3)
{
    uint64_t v1;

    *(uint128_u *)a1 = 0;
    v1 = sub_140c272e0(a2, 0, 0);
    if ((uint16_t)v1 != 0) {
        return sub_140c272e0(a2, a1, a3);
    }
    if (a3 == 0) {
        a3 = a2->f0x10_64;
    }
    *(uint64_u *)a1 = a3;
    return v1;
}

int32_t sub_140c272e0(struct s_140c272f0_0 *a1, void *a2, uint64_t a3)
{
    return sub_140c272f0(a1, a3, a2);
}

int32_t sub_140c272f0(struct s_140c272f0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v6, v7, v13, v19, v21, v25, v27, v29, v32;
    struct s_140c272f0_32 *v2;
    struct s_140c272f0_33 *v3;
    uint8_t v4, v39;
    struct s_140c272f0_34 *v5;
    uint64_t v8, v9, v11, v20, v22, v23, v26, v28, v30, v31, v33, v36, v37, v41, v42;
    void *v10, *v12, *v14, *v24, *v34, *v35, *v38, *v40;
    struct s_140c272f0_35 *v15;
    struct s_140c272f0_36 *v16;
    struct s_140c272f0_37 *v17, *v18;
    bool v43;
    uint8_t local_74[20];
    uint64_t local_60;
    uint8_t local_58[17];

    *(uint64_u *)&local_74[12] = a2;
    sub_144f61f00(local_74);
    v1 = *(uint32_u *)local_74;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140c272f0_32 *)a1->f0x50_64;
    v3 = (struct s_140c272f0_33 *)sub_144f61f30(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x344_8;
    if (v2 == NULL || v4 == 7) {
        return 0;
    }
    v5 = (struct s_140c272f0_34 *)sub_144f61f30(*(uint32_u *)local_74);
    local_60 = 0xf7ed8f09c0752ddc;
    v6 = v5->f0x248_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = v5->f0x250_64;
        v9 = v7 & 0xc0752ddc;
        v10 = (void *)(v8 + (v9 << 4));
        v11 = *(uint64_u *)v10;
        if (v11 != 0xf7ed8f09c0752ddc && v11 != 0) {
            v12 = (void *)(v8 + 16);
            do {
                v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v7;
                v10 = (void *)(v8 + (v9 << 4));
                v11 = *(uint64_u *)v10;
            } while (v11 != 0 && v11 != 0xf7ed8f09c0752ddc);
        }
        if (v11 != 0) {
            v13 = ((uint64_t)v10 - v8) >> 4;
            for (;;) {
                if (v6 == v13) break;
                v14 = (void *)(v8 + ((uint64_t)v13 << 4));
                if (*(uint64_u *)v14 == 0) goto continue_140c273f5;
                if (v13 == v6) break;
                v15 = *(ptr_u *)(v14 + 8);
                goto L_b19;
            continue_140c273f5:
                v13 = v13 + 1;
            }
        }
    }
    v15 = (struct s_140c272f0_35 *)sub_140c275f0(v5->f0x270_64, 0xf7ed8f09c0752ddc);
    sub_140c27880((void *)v5 + 584, local_58, &local_60);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v15;
    }
L_b19:
    v16 = (struct s_140c272f0_36 *)v15->f0x50_64;
    if ((void *)v16 == v2) {
        v17 = (struct s_140c272f0_37 *)v2->f0x148_64;
    } else {
        v18 = (struct s_140c272f0_37 *)v2->f0x148_64;
        v19 = v2->f0x144_32;
        v20 = (uint64_t)v18 + 24;
        if (v19 >= 2) {
            v21 = v16->f0x10_32;
            v22 = (uint64_t)v19 - 1;
            do {
                v23 = v22 >> 1;
                v24 = (void *)(v20 + ((v23 + (v22 & 0xfffffffffffffffe)) << 3));
                v25 = *(uint32_u *)(v24 + 8);
                v22 = v25 >= v21 ? v23 : ~v23 + v22;
                v20 = v25 < v21 ? (uint64_t)v24 + 24 : v20;
            } while ((int64_t)v22 > 0);
        }
        v26 = mulhi_s64(v20 - (uint64_t)v18, 0x2aaaaaaaaaaaaaab);
        v17 = (void *)v18 + (uint64_t)(uint8_t)(((uint32_t)v26 >> 2) + (uint32_t)(v26 >> 63)) * 24;
    }
    v27 = v15->f0x1c_32 + v17->f0x10_32;
    v28 = sub_14549ce50(a1->f0x1c_32, v2->f0xa0_64, v2->f0xcc_32, local_58);
    v29 = *(uint32_u *)local_58;
    if (v29 == 0) {
        return 0;
    }
    if (a3 == NULL) {
        v30 = ((uint64_t)v29 << 2) + ((uint64_t)v29 << 4);
        v31 = 0;
        v32 = 0;
        for (;;) {
            v33 = v31 + 20;
            v32 = v32 + (*(uint32_u *)(v28 + v31 + 4) == v27);
            if (v30 == v33) {
                return v32;
            }
            v31 = v33;
        }
    }
    v34 = (void *)a1 + 16;
    *(ptr_u *)&local_74[4] = v34;
    v35 = (void *)(v28 + 12);
    v32 = 0;
    v36 = 0;
    for (;;) {
        if (*(uint32_u *)(v35 - 8) != v27) goto continue_b34;
        v37 = v2->f0xf0_64 + *(uint32_u *)v35;
        v38 = (void *)(v37 + 2);
        v39 = *(uint8_t *)v38;
        v40 = a3 + ((uint32_t)(uint16_t)v32 << 4);
        *(uint16_u *)(v40 + 8) = *(uint16_u *)(v37 + 4);
        v41 = *(uint64_u *)&local_74[12];
        v42 = v39 == 2 ? (uint64_t)v34 : v37 + 7;
        v43 = v39 != 2;
        if (v41 == 0) {
            v41 = *(uint64_u *)v42;
        }
        *(uint64_u *)v40 = v41;
        *(uint16_u *)(v40 + 10) = *(uint16_u *)(v38 + (uint64_t)v43 * 9 + 5) & 7;
        v32 = v32 + 1;
    continue_b34:
        v36 = v36 + 1;
        if (v36 >= v29) {
            return v32;
        }
        v35 = v35 + 20;
        v34 = *(ptr_u *)&local_74[4];
    }
}

void *sub_140c275f0(struct s_140c275f0_0 *a1, uint64_t a2)
{
    uint32_t v1, v7, v13, v21, v26;
    uint64_t v2, v3, v5, v9, v12, v14, v15, v16, v22, v25, v27;
    struct s_140c275f0_0 *v4;
    struct s_140c275f0_32 *v6, *v8, *v20;
    int64_t v10, v23;
    void *v11, *v17, *v18, *v19, *v24, *v28, *v29, *v30;

    if ((uint8_t)sub_140006170(a1->f0xc8_32) != 0) {
        v1 = a1->f0x144_32;
        if (v1 == 0) {
            return NULL;
        }
        v2 = v1;
        v3 = 0;
        do {
            if (v3 == (uint32_t)v2 - 1) {
                v4 = a1;
            } else {
                v5 = VCALL(a1, 1)(a1);
                v4 = *(ptr_u *)(a1->f0x148_64 + (uint64_t)*(uint16_u *)(v5 + (v3 << 1)) * 24 + 24);
            }
            v6 = (struct s_140c275f0_32 *)v4->f0x30_64;
            v7 = v4->f0x2c_32;
            if (v7 == 0) {
                v8 = v6;
            } else {
                v9 = v7;
                v8 = v6;
                v10 = v7;
                do {
                    v9 = v9 >> 1;
                    v11 = (void *)v8 + ((v9 << 7) + (v9 << 3));
                    if (*(uint64_u *)(v11 + 16) < a2) {
                        v9 = ~v9 + v10;
                        v8 = v11 + 136;
                    }
                    v10 = v9;
                } while (v10 > 0);
            }
            if ((uint64_t)v8 == (uint64_t)v6 + (((uint64_t)v7 << 7) + ((uint64_t)v7 << 3))) goto continue_140c276a7;
            if (v8->f0x10_64 != a2) goto continue_140c276a7;
            if ((int32_t)v8->f0x6c_32 > -1) {
                return (void *)v8;
            }
            v12 = (((uint64_t)v8 >> 33) ^ (uint64_t)v8) * 0xff51afd7ed558ccd;
            v13 = *(uint32_u *)&g_14aae3870 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v15 = *(uint64_u *)&g_14aae3878;
            v16 = ((uint32_t)(v14 >> 33) ^ (uint32_t)v14) & v13;
            v17 = *(ptr_u *)(v15 + (v16 << 4));
            if (v17 == NULL || v17 == v8) {
                return *(ptr_u *)(v15 + (v16 << 4) + 8);
            }
            v18 = (void *)(v15 + 16);
            for (;;) {
                v16 = (uint32_t)(((v16 << 4) + (uint64_t)v18 - v15) >> 4) & v13;
                v19 = *(ptr_u *)(v15 + (v16 << 4));
                if (v19 == NULL || v19 == v8) {
                    return *(ptr_u *)(v15 + (v16 << 4) + 8);
                }
            }
        continue_140c276a7:
            v2 = a1->f0x144_32;
            v3 = v3 + 1;
        } while (v3 < v2);
        return NULL;
    }
    v20 = (struct s_140c275f0_32 *)a1->f0x30_64;
    v21 = a1->f0x2c_32;
    if (v21 == 0) {
        v8 = v20;
    } else {
        v22 = v21;
        v8 = v20;
        v23 = v21;
        do {
            v22 = v22 >> 1;
            v24 = (void *)v8 + ((v22 << 7) + (v22 << 3));
            if (*(uint64_u *)(v24 + 16) < a2) {
                v22 = ~v22 + v23;
                v8 = v24 + 136;
            }
            v23 = v22;
        } while (v23 > 0);
    }
    if ((uint64_t)v8 == (uint64_t)v20 + (((uint64_t)v21 << 7) + ((uint64_t)v21 << 3))) {
        return NULL;
    }
    if (v8->f0x10_64 != a2) {
        return NULL;
    }
    if ((int32_t)v8->f0x6c_32 > -1) {
        return (void *)v8;
    }
    v25 = (((uint64_t)v8 >> 33) ^ (uint64_t)v8) * 0xff51afd7ed558ccd;
    v26 = *(uint32_u *)&g_14aae3870 - 1;
    v27 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
    v15 = *(uint64_u *)&g_14aae3878;
    v16 = ((uint32_t)(v27 >> 33) ^ (uint32_t)v27) & v26;
    v28 = *(ptr_u *)(v15 + (v16 << 4));
    if (v28 == NULL || v28 == v8) {
        return *(ptr_u *)(v15 + (v16 << 4) + 8);
    }
    v29 = (void *)(v15 + 16);
    do {
        v16 = (uint32_t)(((v16 << 4) + (uint64_t)v29 - v15) >> 4) & v26;
        v30 = *(ptr_u *)(v15 + (v16 << 4));
        if (v30 == NULL) {
            return *(ptr_u *)(v15 + (v16 << 4) + 8);
        }
    } while (v30 != v8);
    return *(ptr_u *)(v15 + (v16 << 4) + 8);
}

int32_t sub_140c27880(struct s_140c27880_0 *a1, struct s_140c27880_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v21, v27, v29;
    uint32_t v2, v6, v11, v12, v13, v14, v15, v16, v34;
    void *v3, *v8, *v24, *v31, *v37;
    bool v4;
    uint64_t v5, v7, v9, v17, v18, v23, v30, v32, v33, v35;
    uint8_t v10;
    v256_t v19, v20, v22, v25, v26, v28;
    struct s_140c27880_32 *v36;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a3;
            v6 = v2 - 1;
            v7 = v6 & (uint32_t)v5;
            v8 = v3 + (v7 << 4);
            v9 = *(uint64_u *)v8;
            if (v9 != v5) {
                for (;;) {
                    if (v9 == 0) break;
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = v3 + (v7 << 4);
                    v9 = *(uint64_u *)v8;
                    if (v9 == v5) goto L_b32;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint64_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v10 = 1;
                v3 = (void *)a1->f0x8_64;
                v11 = a1->f0x0_32;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 4);
                if (v11 == v12) {
                    v13 = v12;
                    v7 = v12;
                    break;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v13 = v11;
                        goto break_b36;
                    }
                    v14 = (uint32_t)v7 + 1;
                    if (v11 == v14) {
                        v13 = v11;
                        v7 = v13;
                        goto break_b36;
                    }
                    v7 = v14;
                }
            }
            for (;;) {
            L_b32:
                if (v2 == (uint32_t)v7) break;
                if (*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v13 = v2;
                    v10 = 0;
                    goto break_b36;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v13 = v2;
            v10 = 0;
            v7 = v13;
            break;
        }
    L_b8:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = sub_144d9c140(8, (uint64_t)v16 << 4);
        a1->f0x8_64 = v17;
        a1->f0x0_32 = v16;
        v18 = ((uint64_t)v16 + 3) & 0xfffffffffffffffc;
        v19 = zext256_64((uint64_t)v16 - 1);
        v20 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = 0;
        v24 = (void *)(v17 + 48);
        do {
            v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v21) & 1) != 0) {
                *(uint64_u *)(v24 - 48) = 0;
            }
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 - 32) = 0;
            }
            v28 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v29 = extract64_256(v28, 128);
            if (((uint8_t)((v_shuffle64x2(v29, v29, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v28, 128), extract128_256(v28, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0;
            }
            v23 = v23 + 4;
            v24 = v24 + 64;
        } while (v18 != v23);
        if (!v4) {
            v30 = ((uint64_t)v2 << 4) + (uint64_t)v3;
            v31 = v3;
            do {
                v32 = *(uint64_u *)v31;
                if (v32 == 0) goto continue_b27;
                v33 = a1->f0x8_64;
                v34 = a1->f0x0_32 - 1;
                v35 = (uint32_t)v32 & v34;
                v36 = (struct s_140c27880_32 *)(v33 + (v35 << 4));
                if (v36->f0x0_64 != 0) {
                    v37 = (void *)(v33 + 16);
                    do {
                        v35 = (uint32_t)(((v35 << 4) + (uint64_t)v37 - v33) >> 4) & v34;
                        v36 = (struct s_140c27880_32 *)(v33 + (v35 << 4));
                    } while (v36->f0x0_64 != 0);
                }
                v36->f0x0_64 = v32;
                v36->f0x8_64 = *(uint64_u *)(v31 + 8);
                *(uint64_u *)v31 = 0;
            continue_b27:
                v31 = v31 + 16;
            } while ((uint64_t)v31 != v30);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b36:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v10;
    return v7;
}

int16_t sub_140c27b60(struct s_140c27b60_0 *a1, struct s_140c27b60_1 *a2, struct s_140c27b60_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v11, *v12;
    uint16_t v2, v13;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint32_t v9, v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = (void *)a2 + 16;
    a2->f0x8_64 = a1->f0x10_64;
    memset(v1, 0, 384);
    v2 = (uint16_t)sub_140c27f00(a1, 0);
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)v2 << 1) * 3;
        v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)&local_38 - v4;
        sub_140c27f00(a1, v5);
        v6 = 0;
        do {
            v7 = v5 + v6;
            v8 = *(uint16_u *)v7;
            v9 = (uint32_t)*(uint16_u *)(v7 + 2) * 12;
            v10 = v9 & 0x3c;
            v11 = v1 + ((uint64_t)(v9 >> 6) << 3);
            *(uint64_u *)v11 = *(uint64_u *)v11 | shl64(v8, (uint8_t)v10);
            if (v10 > 52) {
                v12 = v11 + 8;
                *(uint64_u *)v12 = *(uint64_u *)v12 | (v8 >> (-(uint8_t)v10 & 0x3f));
            }
            v6 = v6 + 6;
        } while (v3 != v6);
    }
    a2->f0x190_8 = a3->f0xa_8 & 7;
    a2->f0x191_16 = 0;
    a2->f0x193_8 = 0;
    a2->f0x194_16 = a1->f0x70_16;
    a2->f0x196_16 = (uint16_t)sub_14083e670((uint8_t)((uint32_t)1 << (a1->f0x72_8 & 0x1f)));
    v13 = a3->f0x8_16;
    a2->f0x198_16 = v13;
    return v13;
}

uint64_t sub_140c27c80(struct s_140c27c80_0 *a1, struct s_140c27c80_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v20, v21, v22, v24, v25, v26;
    uint16_t v2, v8, v18;
    uint64_t v3, v6, v7, v9, v11, v12, v13, v14, v15, v16, v17, v19, v23, v27;
    void *v5, *v10;
    uint8_t local_258[128];
    uint8_t local_1d8[408];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    memset(local_258, 0, 512);
    v1 = 0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = v1 & 0x3c;
        v5 = (void *)a2 + ((uint64_t)(v1 >> 6) << 3);
        v6 = lshr64(*(uint64_u *)v5, (uint8_t)v4);
        if (v4 > 52) {
            v6 = v6 | (*(uint64_u *)(v5 + 8) << (-(uint8_t)v4 & 0x3f));
        }
        v7 = v6 & 0xfff;
        if (v7 != 0) goto continue_b3;
        if (v2 != 0) break;
        v7 = 0;
        v2 = 1;
    continue_b3:
        *(uint16_u *)(local_1d8 + (v3 << 1) - 128) = (uint16_t)sub_144da2350(v7);
        v3 = v3 + 1;
        if (v1 == 3060) {
            v3 = (v3 & 0xffffffffffff0000) | 256;
            break;
        }
        v1 = v1 + 12;
    }
    v8 = (uint16_t)sub_140c27f00(a1, 0);
    if (v8 == 0) {
        v9 = a1->f0x70_16;
        v10 = (void *)memcpy(a2->f0x188_64, a2->f0x180_64, (uint32_t)v9 * a2->f0x19c_32);
        return (uint64_t)v10;
    }
    v11 = (uint32_t)((uint64_t)v8 * 6 + 15) & 0xfffffff0;
    __chkstk();
    v12 = (uint64_t)local_258 - v11;
    sub_140c27f00(a1, v12);
    if (*(uint16_u *)v12 != *(uint16_u *)(local_1d8 + ((uint64_t)*(uint16_u *)(v12 + 2) << 1) - 128)) {
        v9 = a1->f0x70_16;
        v13 = v9;
    } else {
        v14 = (uint64_t)v8 - 1;
        v15 = 0;
        v16 = v12 + 8;
        for (;;) {
            if (v14 == v15) {
                v9 = a1->f0x70_16;
                v10 = (void *)memcpy(a2->f0x188_64, a2->f0x180_64, (uint32_t)v9 * a2->f0x19c_32);
                return (uint64_t)v10;
            }
            v15 = v15 + 1;
            if (*(uint16_u *)(v16 - 2) == *(uint16_u *)(local_1d8 + ((uint64_t)*(uint16_u *)v16 << 1) - 128)) {
                v16 = v16 + 6;
            } else {
                break;
            }
        }
        v9 = a1->f0x70_16;
        if (v15 >= v8) {
            v10 = (void *)memcpy(a2->f0x188_64, a2->f0x180_64, (uint32_t)v9 * a2->f0x19c_32);
            return (uint64_t)v10;
        }
        v13 = v9;
    }
    *(uint64_u *)&local_1d8[384] = v13;
    *(uint64_u *)&local_1d8[400] = 0;
    *(uint64_u *)&local_1d8[392] = (uint16_t)v9;
    v10 = (void *)(uint64_t)a2->f0x198_32;
    do {
        v17 = v12 + *(uint64_u *)&local_1d8[400] * 6;
        v18 = *(uint16_u *)(v17 + 2);
        v19 = *(uint16_u *)v17;
        if (v18 >= (uint16_t)v3) {
            if ((uint32_t)(uint64_t)v10 != 0) {
                v20 = 0;
                v21 = ((uint64_t)a1 & 0xffffffffffff0000) | 1;
                for (;;) {
                    memset(v20 + *(uint32_u *)&local_1d8[384] + a2->f0x188_64 + v19, 0, *(uint64_u *)&local_1d8[392]);
                    v22 = a2->f0x198_32;
                    a1 = (struct s_140c27c80_0 *)(uint64_t)(v21 + 1);
                    if (v22 > (uint16_t)v21) {
                        v20 = (uint16_t)v21;
                        v21 = (uint32_t)(uint64_t)a1;
                    } else {
                        break;
                    }
                }
                v10 = (void *)(uint64_t)v22;
                goto continue_b30;
            }
        } else if ((uint32_t)(uint64_t)v10 != 0) {
            v23 = *(uint16_u *)(local_1d8 + ((uint64_t)v18 << 1) - 128);
            v24 = 0;
            v25 = ((uint64_t)a1 & 0xffffffffffff0000) | 1;
            for (;;) {
                memcpy(v24 * *(uint32_u *)&local_1d8[384] + a2->f0x188_64 + v19, a2->f0x1a2_16 * v24 + a2->f0x180_64 + v23, *(uint64_u *)&local_1d8[392]);
                v26 = a2->f0x198_32;
                a1 = (struct s_140c27c80_0 *)(uint64_t)(v25 + 1);
                if (v26 > (uint16_t)v25) {
                    v24 = (uint16_t)v25;
                    v25 = (uint32_t)(uint64_t)a1;
                } else {
                    break;
                }
            }
            v10 = (void *)(uint64_t)v26;
            goto continue_b30;
        }
        v10 = NULL;
    continue_b30:
        v27 = *(uint64_u *)&local_1d8[400] + 1;
        *(uint64_u *)&local_1d8[400] = v27;
    } while (v27 != v8);
    return (uint64_t)v10;
}
