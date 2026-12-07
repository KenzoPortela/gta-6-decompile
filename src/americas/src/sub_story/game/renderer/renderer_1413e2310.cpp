#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140139620.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8cf0.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1408d8fa0.h"
#include "americas/src/sub_story/game/camera/camera_140f6a360.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd5a10.h"
#include "americas/src/sub_story/game/network/network_141010e60.h"
#include "americas/src/sub_story/game/physics/physics_14211d390.h"
#include "americas/src/sub_story/game/physics/physics_14211d570.h"
#include "americas/src/sub_story/game/camera/camera_14243dc60.h"
#include "americas/src/sub_story/game/camera/camera_14243e690.h"
#include "americas/src/sub_story/game/camera/camera_14243e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/physics/physics_14537f610.h"
#include "americas/src/sub_story/game/streaming/streaming_145412740.h"
#include "americas/src/sub_story/game/physics/physics_1455163b0.h"
#include "americas/src/sub_story/game/physics/physics_1455165c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"

int8_t sub_1413e2310(void)
{
    sub_1413e2320();
    return 1;
}

void sub_1413e2320(void)
{
    if ((uint8_t)sub_140448010() == 0) {
        return;
    }
    sub_1413e2340(); return;
}

void sub_1413e2340(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_146d81070;
    if (v1 == 2) {
        sub_1413e2530();
        *(uint32_u *)&g_146d81070 = 3;
    } else if (v1 != 3) {
        if (v1 != 6) {
            v2 = v1;
            goto L_b3;
        }
        return;
    }
    if ((uint8_t)sub_1413e23e0() != 0) {
        *(uint32_u *)&g_146d81070 = 4;
        goto L_b9;
    }
    v2 = *(uint32_u *)&g_146d81070;
L_b3:
    if (v2 == 4) {
    L_b9:
        if ((uint8_t)sub_1413e23d0() != 0) {
            *(uint32_u *)&g_146d81070 = 5;
            goto L_b11;
        }
        v2 = *(uint32_u *)&g_146d81070;
    }
    if (v2 != 5) {
        return;
    }
L_b11:
    if ((uint8_t)sub_1413e2470() == 0) {
        return;
    }
    *(uint32_u *)&g_146d81070 = 6;
    return;
}

int8_t sub_1413e23d0(void)
{
    return sub_1413e2400(1);
}

int8_t sub_1413e23e0(void)
{
    sub_140448120(0);
    return sub_1413e2400(0);
}

int8_t sub_1413e2400(uint32_t a1)
{
    if (a1 == 2) {
        return ((struct class_146681d20 *)((struct class_146681d20 *)&g_149e51618))->vf9(((struct s_1413e26d0_1 *)(&g_149e518f0)));
    }
    if (a1 != 1) {
        sub_1413e2450();
        return 1;
    }
    return ((struct class_146681bb0 *)((struct class_146681bb0 *)&g_149e50dc0))->vf9(((struct s_1400262f0_0 *)(&g_149e518f0)));
}

void sub_1413e2450(void)
{
    sub_1455165c0();
    sub_1455163b0(); return;
}

int8_t sub_1413e2470(void)
{
    uint64_t v1;

    v1 = sub_1413e2400(2);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)&g_149e518d4 = 0;
        *(uint32_u *)&g_149e518e4 = 0;
    }
    return v1;
}

int8_t class_146681bb0::vf9(struct s_1400262f0_0 *a2)
{
    uint32_t v1, v2;

    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_1413e37e0(this, a2->f0x0_32, ((void *)(a2->f0x8_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 1) {
        sub_1413e4060(this, a2, ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 2) {
        ((struct class_1466818f0 *)(this))->sub_144845330(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 3) {
        sub_1413e28a0(((struct s_1413e28a0_0 *)(*(uint64_u *)&g_14aab7e28 + 112)), ((struct s_1400262f0_0 *)(((char *)((void *)this)) + 64)));
        this->f0x3c_32 = 0;
    }
    return v2 == 3;
}

void sub_1413e2530(void)
{
    uint64_t v1, v2, v6, v10;
    void *v3, *v4;
    uint32_t v5, v8, v9;
    struct s_1413e2530_32 *v7;
    uint8_t local_d8[84];

    if (*(uint32_u *)&g_149e518e4 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_149e518e8;
        *(uint128_t *)&local_d8[32] = 0;
        *(uint128_t *)local_d8 = 0;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[48] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[56] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[64] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[72] = 0xff7fffffff7fffff;
        *(uint32_u *)&local_d8[80] = 0xffffffff;
        v4 = ((char *)(v3)) + v1;
        *(uint128_t *)&local_d8[32] = *(uint128_t *)(((char *)(v4)) + 32);
        *(uint64_u *)&local_d8[16] = *(uint64_u *)(((char *)(v4)) + 8);
        *(uint64_u *)local_d8 = *(uint64_u *)v4;
        *(uint128_t *)&local_d8[48] = *(uint128_t *)(((char *)(v4)) + 48);
        *(uint128_t *)&local_d8[64] = *(uint128_t *)(((char *)(v4)) + 64);
        v5 = *(uint32_u *)(((char *)(v4)) + 16);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v9 = v7->f0x30_32;
                v10 = (((v5 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64;
                goto continue_b5;
            }
        }
        v10 = 0;
    continue_b5:
        *(uint64_u *)&local_d8[8] = v10;
        *(uint32_u *)&local_d8[80] = *(uint32_u *)(((char *)(v4)) + 80);
        sub_145412740(((struct s_145412740_0 *)(local_d8)));
        v2 = v2 + 1;
        v1 = v1 + 96;
    } while (v2 < *(uint32_u *)&g_149e518e4);
    return;
}

int8_t class_146681d20::vf9(struct s_1413e26d0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v14;
    void *v4, *v13;
    uint64_t v8, v9, v10, v12;
    uint8_t v11;

    v1 = this->f0x3c_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = this->f0x40_32;
        v4 = (void *)this->f0x48_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 0x13910 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 0x13910;
        v9 = (uint64_t)(v6 >> 4) * 0x13910 + (v6 & 0xf) * 5008;
        if (v9 != v8) {
            v10 = v8 + 16;
            v11 = !((*(uint32_u *)&g_14ab75da8 >> 10) & 1);
            v12 = v9 + 16;
            do {
                v13 = ((char *)(v4)) + v12;
                *(uint8_t *)(((char *)(v13)) + 526) = v11;
                *(uint8_t *)(((char *)(v13)) + 1150) = v11;
                *(uint8_t *)(((char *)(v13)) + 1774) = v11;
                *(uint8_t *)(((char *)(v13)) + 2398) = v11;
                *(uint8_t *)(((char *)(v13)) + 3022) = v11;
                *(uint8_t *)(((char *)(v13)) + 3646) = v11;
                *(uint8_t *)(((char *)(v13)) + 4270) = v11;
                *(uint8_t *)(((char *)(v13)) + 4894) = v11;
                if (v6 == v5) {
                    v14 = v5;
                    goto continue_b15;
                }
                v14 = v6 + 1;
                for (;;) {
                    if (v14 >= v5) {
                        if (v14 == v5) {
                            v14 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v14 >> 4) * 0x13910 + (v14 & 0xf)))) break;
                    v14 = v14 + 1;
                }
            continue_b15:
                v12 = (uint64_t)(v14 >> 4) * 0x13910 + (v14 & 0xf) * 5008 + 16;
                v6 = v14;
            } while (v12 != v10);
        }
        sub_1413e2f60(this, a2->f0x610_32, ((void *)(a2->f0x618_64)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 1) {
        sub_1413e4e90(this, ((struct s_1400262f0_0 *)(((char *)((void *)a2)) + 1552)), ((struct s_140003fc0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 2) {
        ((struct class_1466818f0 *)(this))->sub_144845330(((struct s_1400262f0_0 *)(((char *)((void *)this)) + 64)));
        v2 = this->f0x3c_32;
    }
    if (v2 == 3) {
        this->f0x3c_32 = 0;
    }
    return v2 == 3;
}

void sub_1413e28a0(struct s_1413e28a0_0 *a1, struct s_1413e28a0_1 *a2)
{
    uint32_t v1, v4, v6, v7, v11, v13, v14, v17, v19, v20, v21, v25, v31, v33, v34, v35, v39, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v58, v61;
    uint64_t v2, v3, v5, v9, v22, v23, v24, v26, v28, v29, v30, v36, v40, v63;
    void *v8, *v15, *v18, *v32, *v37, *v38, *v41, *v42, *v43, *v44, *v56, *v57, *v60;
    struct s_1413e28a0_32 *v10;
    uint128_t v12, v16;
    struct s_14243dc60_0 *v27;
    v256_t v59;
    bool v62;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint8_t local_138[188];

    if (a1->f0x10_16 == 0) {
        v1 = a1->f0xb34_32;
        if (v1 != 0) {
            v2 = (uint64_t)v1 * 208;
            v3 = 0;
            do {
                *(uint64_u *)(((char *)((void *)a1)) + v3 + 2880) = 8;
                v3 = v3 + 208;
            } while (v2 != v3);
        }
        a1->f0xb34_32 = 0;
    } else {
        local_168 = (uint64_t)a1 + 2880;
        v4 = a1->f0xb34_32;
        if (v4 != 0) {
            v5 = (uint64_t)v4 * 208;
            v6 = a2->f0x0_32;
            v7 = v6 - 1;
            if (v6 != 0) {
                v8 = (void *)a2->f0x8_64;
                v9 = (uint64_t)a1 + v5 + 2880;
                v10 = (struct s_1413e28a0_32 *)local_168;
                do {
                    if (v10->f0xc4_8 != 0) goto continue_1413e2a0f;
                    v11 = v10->f0xc8_32;
                    v12 = (uint8_t)v11 & 0x7f;
                    v13 = v11 >> 7;
                    for (;;) {
                        v14 = v13 & v7;
                        v15 = ((char *)(v8)) + (uint64_t)v14 * 0x13910;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = ((char *)(v15)) + 16;
                            v19 = (uint16_t)v17;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 5008) != v11) goto continue_1413e29e1;
                                if ((v20 | (v14 << 4)) != -1) goto continue_1413e2a0f;
                                v10->f0xc4_8 = 1;
                                goto continue_1413e2a0f;
                            continue_1413e29e1:
                                v21 = (v19 - 1) & v19;
                                v19 = v21;
                            } while (v19 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                        v13 = v14 + 1;
                    }
                    v10->f0xc4_8 = 1;
                continue_1413e2a0f:
                    v10 = ((struct s_1413e28a0_32 *)(((char *)((void *)v10)) + 208));
                } while ((uint64_t)v10 != v9);
            } else {
                v22 = 0;
                do {
                    v23 = (uint64_t)a1 + v22 + 3076;
                    if (*(uint8_t *)v23 == 0) {
                        *(uint8_t *)v23 = 1;
                    }
                    v22 = v22 + 208;
                } while (v5 != v22);
            }
        }
        qsort(((void *)(local_168)), a1->f0xb34_32, 208, sub_14243e690);
        v24 = sub_14243e6b0(((struct s_140001550_33 *)(((char *)((void *)a1)) + 2864)));
        if ((uint32_t)v24 != -1) {
            v25 = a1->f0xb34_32;
            if (v25 < (uint32_t)v24) {
                v26 = (uint64_t)v25 * 208;
                v27 = (struct s_14243dc60_0 *)(local_168 + v26);
                v28 = (uint64_t)(uint32_t)v24 * 208 - v26;
                do {
                    sub_14243dc60(v27);
                    v24 = (uint32_t)v24;
                    v27 = ((struct s_14243dc60_0 *)(((char *)((void *)v27)) + 208));
                    v28 = v28 - 208;
                } while (v28 != 0);
            } else if (v25 > (uint32_t)v24) {
                v29 = (uint64_t)v25 * 208;
                v30 = (uint64_t)(uint32_t)v24 * 208;
                do {
                    *(uint64_u *)(((char *)((void *)a1)) + v30 + 2880) = 8;
                    v30 = v30 + 208;
                } while (v29 != v30);
            }
            a1->f0xb34_32 = v24;
        }
        v31 = a2->f0x0_32;
        v32 = (void *)a2->f0x8_64;
        v33 = v31 << 4;
        if (v33 == 0) {
            v34 = 0;
        } else {
            v34 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v34 >> 4) * 0x13910 + (v34 & 0xf)))) break;
                v35 = v34 + 1;
                if (v33 == v35) {
                    v34 = v33;
                    break;
                }
                v34 = v35;
            }
        }
        v36 = (uint64_t)(v34 >> 4) * 0x13910 + (v34 & 0xf) * 5008;
        if (v36 == (uint64_t)(v31 & 0xfffffff) * 0x13910) {
            return;
        }
        local_160 = (uint64_t)a2;
        local_158 = (uint64_t)v32;
        v37 = ((char *)(v32)) + (v36 + 16);
        do {
            if (a1->f0xb34_32 == a1->f0xb30_32) break;
            v38 = ((char *)(v37)) + 16;
            local_150 = (uint64_t)v37;
            v39 = 0;
            v40 = 0;
            while (a1->f0xb34_32 != a1->f0xb30_32) {
                if (v39 > 8) break;
                v41 = ((char *)(v38)) + v40;
                if (*(uint8_t *)(((char *)(v41)) + 508) == 255) goto continue_b69;
                if (*(uint32_u *)(((char *)(v41)) + 492) == 0) goto continue_b69;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 15))(v41)   != 0 || *(uint8_t *)(((char *)(v41)) + 513) != 0 || a1->f0xb34_32 == a1->f0xb30_32) goto continue_b69;
                sub_14243dc60(((struct s_14243dc60_0 *)(local_148)));
                v42 = (void *)local_150;
                *(uint32_u *)&local_138[184] = *(uint32_u *)v42;
                *(uint128_t *)&local_138[144] = *(uint128_t *)(((char *)(v41)) + 16);
                v43 = ((char *)(v42)) + v40;
                *(uint32_u *)&local_138[160] = *(uint32_u *)(((char *)(v43)) + 492);
                v44 = ((char *)(v43)) + 16;
                *(float_u *)&local_138[168] = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)v44 + 80)))(v41)) * 100.0f;
                *(float_u *)&local_138[164] = 1.0f - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)v44 + 80)))(v41));
                v45 = *(uint32_u *)&local_148[4];
                if (!(*(float_u *)(((char *)(v43)) + 112) >= 0.0f)) {
                    v46 = v45;
                } else {
                    v47 = v45 + 1;
                    *(uint32_u *)&local_148[4] = v47;
                    *(uint128_t *)(local_138 + ((uint64_t)v45 << 4)) = *(uint128_t *)(((char *)(v41)) + 80);
                    v46 = v47;
                }
                a2 = (struct s_1413e28a0_1 *)local_160;
                if (*(float_u *)(((char *)(v41)) + 128) >= 0.0f) {
                    v48 = v46 + 1;
                    *(uint32_u *)&local_148[4] = v48;
                    *(uint128_t *)(local_138 + ((uint64_t)v46 << 4)) = *(uint128_t *)(((char *)(v41)) + 112);
                    v46 = v48;
                }
                if (*(float_u *)(((char *)(v41)) + 160) >= 0.0f) {
                    v49 = v46 + 1;
                    *(uint32_u *)&local_148[4] = v49;
                    *(uint128_t *)(local_138 + ((uint64_t)v46 << 4)) = *(uint128_t *)(((char *)(v41)) + 144);
                    v46 = v49;
                }
                if (*(float_u *)(((char *)(v41)) + 192) >= 0.0f) {
                    v50 = v46 + 1;
                    *(uint32_u *)&local_148[4] = v50;
                    *(uint128_t *)(local_138 + ((uint64_t)v46 << 4)) = *(uint128_t *)(((char *)(v41)) + 176);
                    v46 = v50;
                }
                if (*(float_u *)(((char *)(v41)) + 224) >= 0.0f) {
                    v51 = v46 + 1;
                    *(uint32_u *)&local_148[4] = v51;
                    *(uint128_t *)(local_138 + ((uint64_t)v46 << 4)) = *(uint128_t *)(((char *)(v41)) + 208);
                    v46 = v51;
                }
                if (*(float_u *)(((char *)(v41)) + 256) >= 0.0f) {
                    v52 = v46 + 1;
                    *(uint32_u *)&local_148[4] = v52;
                    *(uint128_t *)(local_138 + ((uint64_t)v46 << 4)) = *(uint128_t *)(((char *)(v41)) + 240);
                    v46 = v52;
                }
                if (*(float_u *)(((char *)(v41)) + 288) >= 0.0f) {
                    v53 = v46 + 1;
                    *(uint32_u *)&local_148[4] = v53;
                    *(uint128_t *)(local_138 + ((uint64_t)v46 << 4)) = *(uint128_t *)(((char *)(v41)) + 272);
                    v46 = v53;
                }
                if (*(float_u *)(((char *)(v41)) + 320) >= 0.0f) {
                    v54 = v46 + 1;
                    *(uint32_u *)&local_148[4] = v54;
                    *(uint128_t *)(local_138 + ((uint64_t)v46 << 4)) = *(uint128_t *)(((char *)(v41)) + 304);
                    v46 = v54;
                }
                if (v46 == 0) goto continue_b69;
                v55 = a1->f0xb34_32;
                v56 = (void *)((uint64_t)v55 * 208 + local_168);
                a1->f0xb34_32 = v55 + 1;
                sub_14243dc60(((struct s_14243dc60_0 *)(v56)));
                if ((void *)local_148 != v56) {
                    v57 = ((char *)(v56)) + 4;
                    *(uint32_u *)v57 = 0;
                    v58 = *(uint32_u *)&local_148[4];
                    if (v58 != 0) {
                        if (*(uint32_u *)v56 < v58) {
                            *(uint32_u *)v56 = v58;
                        }
                        memcpy(((char *)(v56)) + 16, local_138, (uint64_t)v58 << 4);
                        *(uint32_u *)v57 = v58;
                    }
                }
                a2 = (struct s_1413e28a0_1 *)local_160;
                *(uint8_t *)(((char *)(v56)) + 144) = *(uint8_t *)&local_138[128];
                v59 = *(v256_u *)&local_138[156];
                *(v256_u *)(((char *)(v56)) + 160) = *(v256_u *)&local_138[144];
                *(v256_u *)(((char *)(v56)) + 172) = v59;
                v39 = v39 + 1;
            continue_b69:
                if (v40 == 4368) break;
                v40 = v40 + 624;
            }
            v60 = (void *)local_158;
            if (v34 == v33) {
                v61 = v33;
                goto continue_b78;
            }
            v61 = v34 + 1;
            for (;;) {
                v62 = v61 == v33;
                if (v61 >= v33) {
                    if (v62) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v60)) + (uint64_t)(v61 >> 4) * 0x13910 + (v61 & 0xf)))) goto continue_b78;
                v61 = v61 + 1;
            }
            v61 = v33;
        continue_b78:
            v63 = (uint64_t)(v61 & 0xf) * 5008 + ((uint64_t)(v61 >> 4) * 0x13910 + (uint64_t)v60);
            v37 = (void *)(v63 + 16);
            v34 = v61;
        } while (v63 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 0x13910 + a2->f0x8_64);
    }
    return;
}

void sub_1413e2f60(struct class_146681d20 *a1, uint64_t a2, void *a3, struct s_1413e2f60_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v9, v10, v12, v13, v33, v50, v51, v52, v75, v76, v83, v85, v86, v87, v88, v92,
        v96, v97, v98, v101;
    uint32_t v4, v6, v7, v8, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29, v34, v36, v37,
        v38, v41, v42, v45, v47, v48, v49, v61, v63, v64, v67, v69, v70, v71, v72, v73, v74, v79, v80,
        v81, v84, v90, v91, v95, v99, v100, v102, v104, v106, v107, v110, v112, v113, v114, v115;
    void *v5, *v20, *v23, *v35, *v43, *v46, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v62, *v65,
        *v68, *v77, *v82, *v93, *v94, *v103, *v108, *v111;
    struct class_146681d20 *v11;
    uint128_t v17, v21, v39, v40, v44, v66, v78, v89, v105, v109;
    bool v30;
    struct s_1413e2f60_32 *v31;
    struct s_1413e2f60_33 *v32;
    uint8_t local_98[64];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = a4->f0x4_32;
    *(ptr_u *)&local_98[48] = a1;
    v2 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_98 - v2;
    v4 = a4->f0x0_32;
    v5 = (void *)a4->f0x8_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 0x13910 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 0x13910;
    v10 = (uint64_t)(v7 >> 4) * 0x13910 + (v7 & 0xf) * 5008;
    if (v10 == v9) {
        v11 = ((struct class_146681d20 *)(*(ptr_u *)&local_98[48]));
        v11->f0x3c_32 = 1;
        return;
    }
    *(ptr_u *)&local_98[56] = a4;
    v12 = v9 + 16;
    *(uint64_u *)&local_98[32] = v3;
    *(uint32_u *)&local_98[40] = a2 - 1;
    v13 = v10 + 16;
    v14 = 0;
    do {
        if ((uint32_t)a2 == 0) {
            v15 = *(uint32_u *)(((char *)(v5)) + v13);
            *(uint32_u *)(v3 + ((uint64_t)v14 << 2)) = v15;
            v14 = v14 + 1;
        } else {
            v16 = *(uint32_u *)(((char *)(v5)) + v13);
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & *(uint32_u *)&local_98[40];
                v20 = ((char *)(a3)) + (uint64_t)v19 * 0x13910;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = ((char *)(v20)) + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v23)) + (uint64_t)v25 * 5008) != v16) goto continue_1413e3093;
                        v3 = *(uint64_u *)&local_98[32];
                        if ((v25 | (v19 << 4)) != -1) goto L_b19;
                        v26 = v16;
                        *(uint32_u *)(v3 + ((uint64_t)v14 << 2)) = v26;
                        v14 = v14 + 1;
                        goto L_b19;
                    continue_1413e3093:
                        v27 = (v24 - 1) & v24;
                        v24 = v27;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v28 = v16;
            v3 = *(uint64_u *)&local_98[32];
            *(uint32_u *)(v3 + ((uint64_t)v14 << 2)) = v28;
            v14 = v14 + 1;
        }
    L_b19:
        if (v7 == v6) {
            v29 = v6;
            goto continue_b27;
        }
        v29 = v7 + 1;
        for (;;) {
            v30 = v29 == v6;
            if (v29 >= v6) {
                if (v30) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v29 >> 4) * 0x13910 + (v29 & 0xf)))) goto continue_b27;
            v29 = v29 + 1;
        }
        v29 = v6;
    continue_b27:
        v13 = (uint64_t)(v29 >> 4) * 0x13910 + (v29 & 0xf) * 5008 + 16;
        v7 = v29;
    } while (v13 != v12);
    v31 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
    v11 = ((struct class_146681d20 *)(*(ptr_u *)&local_98[48]));
    if (v14 == 0) {
        v11->f0x3c_32 = 1;
        return;
    }
    v32 = ((struct s_140005570_0 *)(((char *)((void *)v11)) + 8));
    *(uint64_u *)&local_98[8] = v14;
    *(ptr_u *)&local_98[16] = v32;
    v33 = 0;
    do {
        v34 = v31->f0x0_32;
        *(uint64_u *)&local_98[40] = v33;
        if (v34 != 0) {
            v35 = (void *)v31->f0x8_64;
            v36 = v34 - 1;
            v37 = *(uint32_u *)(v3 + (*(uint64_u *)&local_98[40] << 2));
            v38 = v37 >> 7;
            v39 = (uint8_t)v37 & 0x7f;
            v40 = v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v41 = v38;
            for (;;) {
                v42 = v41 & v36;
                v43 = ((char *)(v35)) + (uint64_t)v42 * 0x13910;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v40));
                if (v45 != 0) {
                    v46 = ((char *)(v43)) + 16;
                    v47 = (uint16_t)v45;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v46)) + (uint64_t)v48 * 5008) != v37) goto continue_1413e31c8;
                        v49 = (v42 << 4) | v48;
                        if (v49 == -1) {
                            v50 = v34;
                            goto break_b42;
                        }
                        v51 = v48 & 0xf;
                        v52 = v51 * 5008 + ((uint64_t)v35 + (uint64_t)(v49 >> 4) * 0x13910);
                        v53 = (void *)(v52 + 32);
                        VCALL(v53, 3)(v53, v36, v46, v51);
                        v54 = (void *)(v52 + 656);
                        VCALL(v54, 3)(v54);
                        v55 = (void *)(v52 + 1280);
                        VCALL(v55, 3)(v55);
                        v56 = (void *)(v52 + 1904);
                        VCALL(v56, 3)(v56);
                        v57 = (void *)(v52 + 2528);
                        VCALL(v57, 3)(v57);
                        v58 = (void *)(v52 + 3152);
                        VCALL(v58, 3)(v58);
                        v59 = (void *)(v52 + 3776);
                        VCALL(v59, 3)(v59);
                        v60 = (void *)(v52 + 4400);
                        v11 = ((struct class_146681d20 *)(*(ptr_u *)&local_98[48]));
                        VCALL(v60, 3)(v60);
                        v50 = v31->f0x0_32;
                        goto break_b42;
                    continue_1413e31c8:
                        v61 = (v47 - 1) & v47;
                        v47 = v61;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                    v50 = v34;
                    break;
                }
                v41 = v42 + 1;
            }
        break_b42:
            if ((uint32_t)v50 != 0) {
                v62 = (void *)v31->f0x8_64;
                v63 = v50 - 1;
                for (;;) {
                    v64 = v38 & v63;
                    v65 = ((char *)(v62)) + (uint64_t)v64 * 0x13910;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v40));
                    if (v67 != 0) {
                        v68 = ((char *)(v65)) + 16;
                        v69 = (uint16_t)v67;
                        do {
                            v70 = ctz32(v69);
                            if (*(uint32_u *)(((char *)(v68)) + (uint64_t)v70 * 5008) != v37) goto continue_1413e3308;
                            v71 = (v64 << 4) | v70;
                            if (v71 == -1) goto break_b66;
                            v72 = v71 >> 4;
                            v73 = v72;
                            v74 = v70 & 0xf;
                            for (;;) {
                                v75 = v72;
                                v76 = v75 * 0x13910;
                                v77 = ((char *)(v62)) + v76;
                                v78 = *(uint128_t *)v77;
                                v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                                v80 = v79 == 0 ? 16 : ctz32(v79);
                                if (v72 != v73) {
                                    if (v80 == 0) break;
                                    v81 = v50 + 0x1ffffff;
                                    *(ptr_u *)&local_98[24] = v62;
                                    v82 = ((char *)(v77)) + 16;
                                    v83 = 0;
                                    while ((v84 = (*(uint32_u *)v82 >> 7) & v81, v73 - v84 + (v73 < v84 ? (uint32_t)v50 : 0) > (v72 < v84 ? (uint32_t)v50 : 0) + (v72 - v84))) {
                                        v83 = v83 + 1;
                                        if (v80 == v83) {
                                            v85 = v80;
                                            v31 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                            v62 = *(ptr_u *)&local_98[24];
                                            goto L_b63;
                                        }
                                        v82 = ((char *)(v82)) + 5008;
                                    }
                                    v86 = v74;
                                    v87 = *(uint64_u *)&local_98[24] + (uint64_t)v73 * 0x13910;
                                    *(uint8_t *)(v86 + v87) = *(uint8_t *)(((char *)(v77)) + v83);
                                    v88 = v86 * 5008 + v87;
                                    *(uint32_u *)(v88 + 16) = *(uint32_u *)v82;
                                    sub_14211d570(((struct s_14211d570_0 *)(v88 + 32)), ((struct s_14211d570_1 *)(((char *)(v82)) + 16)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v88 + 656)), ((struct s_14211d570_1 *)(((char *)(v82)) + 640)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v88 + 1280)), ((struct s_14211d570_1 *)(((char *)(v82)) + 1264)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v88 + 1904)), ((struct s_14211d570_1 *)(((char *)(v82)) + 1888)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v88 + 2528)), ((struct s_14211d570_1 *)(((char *)(v82)) + 2512)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v88 + 3152)), ((struct s_14211d570_1 *)(((char *)(v82)) + 3136)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v88 + 3776)), ((struct s_14211d570_1 *)(((char *)(v82)) + 3760)));
                                    sub_14211d570(((struct s_14211d570_0 *)(v88 + 4400)), ((struct s_14211d570_1 *)(((char *)(v82)) + 4384)));
                                    v62 = *(ptr_u *)(*(uint64_u *)&local_98[56] + 8);
                                    v77 = ((char *)(v62)) + v76;
                                    v89 = *(uint128_t *)v77;
                                    v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                    v85 = v90 == 0 ? 16 : ctz32(v90);
                                } else {
                                    v85 = v80;
                                    v83 = v74;
                                }
                                v91 = v85 - 1;
                                if (v91 != (uint32_t)v83) {
                                    v92 = (uint32_t)v83;
                                    *(uint8_t *)(((char *)(v77)) + v92) = *(uint8_t *)(((char *)(v77)) + v91);
                                    v93 = ((char *)(v77)) + (uint64_t)v91 * 5008;
                                    v94 = ((char *)(v77)) + v92 * 5008;
                                    *(uint32_u *)(((char *)(v94)) + 16) = *(uint32_u *)(((char *)(v93)) + 16);
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v94)) + 32)), ((struct s_14211d570_1 *)(((char *)(v93)) + 32)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v94)) + 656)), ((struct s_14211d570_1 *)(((char *)(v93)) + 656)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v94)) + 1280)), ((struct s_14211d570_1 *)(((char *)(v93)) + 1280)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v94)) + 1904)), ((struct s_14211d570_1 *)(((char *)(v93)) + 1904)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v94)) + 2528)), ((struct s_14211d570_1 *)(((char *)(v93)) + 2528)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v94)) + 3152)), ((struct s_14211d570_1 *)(((char *)(v93)) + 3152)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v94)) + 3776)), ((struct s_14211d570_1 *)(((char *)(v93)) + 3776)));
                                    sub_14211d570(((struct s_14211d570_0 *)(((char *)(v94)) + 4400)), ((struct s_14211d570_1 *)(((char *)(v93)) + 4400)));
                                    v31 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                    v62 = (void *)v31->f0x8_64;
                                    v73 = v75;
                                    v74 = v91;
                                } else {
                                    v31 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                    v73 = v75;
                                    v74 = v83;
                                }
                            L_b63:
                                if ((uint32_t)v85 != 16) break;
                                v95 = v31->f0x0_32;
                                v72 = (v72 + 1) & (v95 - 1);
                                v50 = v95;
                            }
                            v96 = v74;
                            v97 = (uint64_t)v73 * 0x13910 + (uint64_t)v62;
                            *(uint8_t *)(v96 + v97) = 128;
                            v98 = v96 * 5008 + v97;
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v98 + 4400)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v98 + 3776)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v98 + 3152)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v98 + 2528)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v98 + 1904)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v98 + 1280)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v98 + 656)))->dtor();
                            ((struct class_146681da0 *)((struct class_146681da0 *)(v98 + 32)))->dtor();
                            v31->f0x4_32 = v31->f0x4_32 - 1;
                            v32 = ((struct s_140005570_0 *)(*(ptr_u *)&local_98[16]));
                            v3 = *(uint64_u *)&local_98[32];
                            v11 = ((struct class_146681d20 *)(*(ptr_u *)&local_98[48]));
                            goto break_b66;
                        continue_1413e3308:
                            v99 = (v69 - 1) & v69;
                            v69 = v99;
                        } while (v69 != 0);
                    }
                    if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                    v38 = v64 + 1;
                }
            }
        }
    break_b66:
        v100 = v32->f0x0_32;
        v101 = *(uint64_u *)&local_98[40];
        if (v100 == 0) goto L_b76;
        v102 = *(uint32_u *)(v3 + (v101 << 2));
        v103 = (void *)v11->f0x10_64;
        v104 = v100 - 1;
        v105 = (uint8_t)v102 & 0x7f;
        v106 = v102 >> 7;
        for (;;) {
            v107 = v106 & v104;
            v108 = ((char *)(v103)) + (uint64_t)v107 * 272;
            v109 = *(uint128_t *)v108;
            v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v110 != 0) {
                v111 = ((char *)(v108)) + 16;
                v112 = (uint16_t)v110;
                do {
                    v113 = ctz32(v112);
                    if (*(uint32_u *)(((char *)(v111)) + (v113 << 4)) != v102) goto continue_1413e3777;
                    v114 = v113 | (v107 << 4);
                    if (v114 == -1) goto L_b76;
                    sub_141010e60(v32, v114);
                    goto L_b76;
                continue_1413e3777:
                    v115 = (v112 - 1) & v112;
                    v112 = v115;
                } while (v112 != 0);
            }
            if (movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0)) != 0) break;
            v106 = v107 + 1;
        }
    L_b76:
        v33 = v101 + 1;
    } while (v33 != *(uint64_u *)&local_98[8]);
    v11->f0x3c_32 = 1;
    return;
}

void sub_1413e37e0(struct class_146681bb0 *a1, uint64_t a2, void *a3, struct s_1413e37e0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v9, v10, v12, v13, v33, v50, v51, v52, v75, v76, v83, v85, v86, v87, v88, v92,
        v96, v97, v98, v101;
    uint32_t v4, v6, v7, v8, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28, v29, v34, v36, v37,
        v38, v41, v42, v45, v47, v48, v49, v61, v63, v64, v67, v69, v70, v71, v72, v73, v74, v79, v80,
        v81, v84, v90, v91, v95, v99, v100, v102, v104, v106, v107, v110, v112, v113, v114, v115;
    void *v5, *v20, *v23, *v35, *v43, *v46, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v62, *v65,
        *v68, *v77, *v82, *v93, *v94, *v103, *v108, *v111;
    struct class_146681bb0 *v11;
    uint128_t v17, v21, v39, v40, v44, v66, v78, v89, v105, v109;
    bool v30;
    struct s_1413e37e0_32 *v31;
    struct s_1413e37e0_33 *v32;
    uint8_t local_98[64];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = a4->f0x4_32;
    *(ptr_u *)&local_98[48] = a1;
    v2 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_98 - v2;
    v4 = a4->f0x0_32;
    v5 = (void *)a4->f0x8_64;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 0x13910 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 0x13910;
    v10 = (uint64_t)(v7 >> 4) * 0x13910 + (v7 & 0xf) * 5008;
    if (v10 == v9) {
        v11 = ((struct class_146681bb0 *)(*(ptr_u *)&local_98[48]));
        v11->f0x3c_32 = 1;
        return;
    }
    *(ptr_u *)&local_98[56] = a4;
    v12 = v9 + 16;
    *(uint64_u *)&local_98[32] = v3;
    *(uint32_u *)&local_98[40] = a2 - 1;
    v13 = v10 + 16;
    v14 = 0;
    do {
        if ((uint32_t)a2 == 0) {
            v15 = *(uint32_u *)(((char *)(v5)) + v13);
            *(uint32_u *)(v3 + ((uint64_t)v14 << 2)) = v15;
            v14 = v14 + 1;
        } else {
            v16 = *(uint32_u *)(((char *)(v5)) + v13);
            v17 = (uint8_t)v16 & 0x7f;
            v18 = v16 >> 7;
            for (;;) {
                v19 = v18 & *(uint32_u *)&local_98[40];
                v20 = ((char *)(a3)) + (uint64_t)v19 * 0x13910;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = ((char *)(v20)) + 16;
                    v24 = (uint16_t)v22;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint32_u *)(((char *)(v23)) + (uint64_t)v25 * 5008) != v16) goto continue_1413e3913;
                        v3 = *(uint64_u *)&local_98[32];
                        if ((v25 | (v19 << 4)) != -1) goto L_b19;
                        v26 = v16;
                        *(uint32_u *)(v3 + ((uint64_t)v14 << 2)) = v26;
                        v14 = v14 + 1;
                        goto L_b19;
                    continue_1413e3913:
                        v27 = (v24 - 1) & v24;
                        v24 = v27;
                    } while (v24 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v28 = v16;
            v3 = *(uint64_u *)&local_98[32];
            *(uint32_u *)(v3 + ((uint64_t)v14 << 2)) = v28;
            v14 = v14 + 1;
        }
    L_b19:
        if (v7 == v6) {
            v29 = v6;
            goto continue_b27;
        }
        v29 = v7 + 1;
        for (;;) {
            v30 = v29 == v6;
            if (v29 >= v6) {
                if (v30) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v29 >> 4) * 0x13910 + (v29 & 0xf)))) goto continue_b27;
            v29 = v29 + 1;
        }
        v29 = v6;
    continue_b27:
        v13 = (uint64_t)(v29 >> 4) * 0x13910 + (v29 & 0xf) * 5008 + 16;
        v7 = v29;
    } while (v13 != v12);
    v31 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
    v11 = ((struct class_146681bb0 *)(*(ptr_u *)&local_98[48]));
    if (v14 == 0) {
        v11->f0x3c_32 = 1;
        return;
    }
    v32 = ((struct s_140005570_0 *)(((char *)((void *)v11)) + 8));
    *(uint64_u *)&local_98[8] = v14;
    *(ptr_u *)&local_98[16] = v32;
    v33 = 0;
    do {
        v34 = v31->f0x0_32;
        *(uint64_u *)&local_98[40] = v33;
        if (v34 != 0) {
            v35 = (void *)v31->f0x8_64;
            v36 = v34 - 1;
            v37 = *(uint32_u *)(v3 + (*(uint64_u *)&local_98[40] << 2));
            v38 = v37 >> 7;
            v39 = (uint8_t)v37 & 0x7f;
            v40 = v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v41 = v38;
            for (;;) {
                v42 = v41 & v36;
                v43 = ((char *)(v35)) + (uint64_t)v42 * 0x13910;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v40));
                if (v45 != 0) {
                    v46 = ((char *)(v43)) + 16;
                    v47 = (uint16_t)v45;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v46)) + (uint64_t)v48 * 5008) != v37) goto continue_1413e3a48;
                        v49 = (v42 << 4) | v48;
                        if (v49 == -1) {
                            v50 = v34;
                            goto break_b42;
                        }
                        v51 = v48 & 0xf;
                        v52 = v51 * 5008 + ((uint64_t)v35 + (uint64_t)(v49 >> 4) * 0x13910);
                        v53 = (void *)(v52 + 32);
                        VCALL(v53, 3)(v53, v36, v46, v51);
                        v54 = (void *)(v52 + 656);
                        VCALL(v54, 3)(v54);
                        v55 = (void *)(v52 + 1280);
                        VCALL(v55, 3)(v55);
                        v56 = (void *)(v52 + 1904);
                        VCALL(v56, 3)(v56);
                        v57 = (void *)(v52 + 2528);
                        VCALL(v57, 3)(v57);
                        v58 = (void *)(v52 + 3152);
                        VCALL(v58, 3)(v58);
                        v59 = (void *)(v52 + 3776);
                        VCALL(v59, 3)(v59);
                        v60 = (void *)(v52 + 4400);
                        v11 = ((struct class_146681bb0 *)(*(ptr_u *)&local_98[48]));
                        VCALL(v60, 3)(v60);
                        v50 = v31->f0x0_32;
                        goto break_b42;
                    continue_1413e3a48:
                        v61 = (v47 - 1) & v47;
                        v47 = v61;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                    v50 = v34;
                    break;
                }
                v41 = v42 + 1;
            }
        break_b42:
            if ((uint32_t)v50 != 0) {
                v62 = (void *)v31->f0x8_64;
                v63 = v50 - 1;
                for (;;) {
                    v64 = v38 & v63;
                    v65 = ((char *)(v62)) + (uint64_t)v64 * 0x13910;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_eq8x16(v66, v40));
                    if (v67 != 0) {
                        v68 = ((char *)(v65)) + 16;
                        v69 = (uint16_t)v67;
                        do {
                            v70 = ctz32(v69);
                            if (*(uint32_u *)(((char *)(v68)) + (uint64_t)v70 * 5008) != v37) goto continue_1413e3b88;
                            v71 = (v64 << 4) | v70;
                            if (v71 == -1) goto break_b66;
                            v72 = v71 >> 4;
                            v73 = v72;
                            v74 = v70 & 0xf;
                            for (;;) {
                                v75 = v72;
                                v76 = v75 * 0x13910;
                                v77 = ((char *)(v62)) + v76;
                                v78 = *(uint128_t *)v77;
                                v79 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                                v80 = v79 == 0 ? 16 : ctz32(v79);
                                if (v72 != v73) {
                                    if (v80 == 0) break;
                                    v81 = v50 + 0x1ffffff;
                                    *(ptr_u *)&local_98[24] = v62;
                                    v82 = ((char *)(v77)) + 16;
                                    v83 = 0;
                                    while ((v84 = (*(uint32_u *)v82 >> 7) & v81, v73 - v84 + (v73 < v84 ? (uint32_t)v50 : 0) > (v72 < v84 ? (uint32_t)v50 : 0) + (v72 - v84))) {
                                        v83 = v83 + 1;
                                        if (v80 == v83) {
                                            v85 = v80;
                                            v31 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                            v62 = *(ptr_u *)&local_98[24];
                                            goto L_b63;
                                        }
                                        v82 = ((char *)(v82)) + 5008;
                                    }
                                    v86 = v74;
                                    v87 = *(uint64_u *)&local_98[24] + (uint64_t)v73 * 0x13910;
                                    *(uint8_t *)(v86 + v87) = *(uint8_t *)(((char *)(v77)) + v83);
                                    v88 = v86 * 5008 + v87;
                                    *(uint32_u *)(v88 + 16) = *(uint32_u *)v82;
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v88 + 32)), ((struct s_140c3bb80_1 *)(((char *)(v82)) + 16)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v88 + 656)), ((struct s_140c3bb80_1 *)(((char *)(v82)) + 640)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v88 + 1280)), ((struct s_140c3bb80_1 *)(((char *)(v82)) + 1264)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v88 + 1904)), ((struct s_140c3bb80_1 *)(((char *)(v82)) + 1888)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v88 + 2528)), ((struct s_140c3bb80_1 *)(((char *)(v82)) + 2512)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v88 + 3152)), ((struct s_140c3bb80_1 *)(((char *)(v82)) + 3136)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v88 + 3776)), ((struct s_140c3bb80_1 *)(((char *)(v82)) + 3760)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(v88 + 4400)), ((struct s_140c3bb80_1 *)(((char *)(v82)) + 4384)));
                                    v62 = *(ptr_u *)(*(uint64_u *)&local_98[56] + 8);
                                    v77 = ((char *)(v62)) + v76;
                                    v89 = *(uint128_t *)v77;
                                    v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                    v85 = v90 == 0 ? 16 : ctz32(v90);
                                } else {
                                    v85 = v80;
                                    v83 = v74;
                                }
                                v91 = v85 - 1;
                                if (v91 != (uint32_t)v83) {
                                    v92 = (uint32_t)v83;
                                    *(uint8_t *)(((char *)(v77)) + v92) = *(uint8_t *)(((char *)(v77)) + v91);
                                    v93 = ((char *)(v77)) + (uint64_t)v91 * 5008;
                                    v94 = ((char *)(v77)) + v92 * 5008;
                                    *(uint32_u *)(((char *)(v94)) + 16) = *(uint32_u *)(((char *)(v93)) + 16);
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v94)) + 32)), ((struct s_140c3bb80_1 *)(((char *)(v93)) + 32)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v94)) + 656)), ((struct s_140c3bb80_1 *)(((char *)(v93)) + 656)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v94)) + 1280)), ((struct s_140c3bb80_1 *)(((char *)(v93)) + 1280)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v94)) + 1904)), ((struct s_140c3bb80_1 *)(((char *)(v93)) + 1904)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v94)) + 2528)), ((struct s_140c3bb80_1 *)(((char *)(v93)) + 2528)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v94)) + 3152)), ((struct s_140c3bb80_1 *)(((char *)(v93)) + 3152)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v94)) + 3776)), ((struct s_140c3bb80_1 *)(((char *)(v93)) + 3776)));
                                    sub_140f6a360(((struct s_140f6a360_0 *)(((char *)(v94)) + 4400)), ((struct s_140c3bb80_1 *)(((char *)(v93)) + 4400)));
                                    v31 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                    v62 = (void *)v31->f0x8_64;
                                    v73 = v75;
                                    v74 = v91;
                                } else {
                                    v31 = ((struct s_1413e2f60_32 *)(*(ptr_u *)&local_98[56]));
                                    v73 = v75;
                                    v74 = v83;
                                }
                            L_b63:
                                if ((uint32_t)v85 != 16) break;
                                v95 = v31->f0x0_32;
                                v72 = (v72 + 1) & (v95 - 1);
                                v50 = v95;
                            }
                            v96 = v74;
                            v97 = (uint64_t)v73 * 0x13910 + (uint64_t)v62;
                            *(uint8_t *)(v96 + v97) = 128;
                            v98 = v96 * 5008 + v97;
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v98 + 4400)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v98 + 3776)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v98 + 3152)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v98 + 2528)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v98 + 1904)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v98 + 1280)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v98 + 656)))->dtor();
                            ((struct class_146681c30 *)((struct class_146681c30 *)(v98 + 32)))->dtor();
                            v31->f0x4_32 = v31->f0x4_32 - 1;
                            v32 = ((struct s_140005570_0 *)(*(ptr_u *)&local_98[16]));
                            v3 = *(uint64_u *)&local_98[32];
                            v11 = ((struct class_146681bb0 *)(*(ptr_u *)&local_98[48]));
                            goto break_b66;
                        continue_1413e3b88:
                            v99 = (v69 - 1) & v69;
                            v69 = v99;
                        } while (v69 != 0);
                    }
                    if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                    v38 = v64 + 1;
                }
            }
        }
    break_b66:
        v100 = v32->f0x0_32;
        v101 = *(uint64_u *)&local_98[40];
        if (v100 == 0) goto L_b76;
        v102 = *(uint32_u *)(v3 + (v101 << 2));
        v103 = (void *)v11->f0x10_64;
        v104 = v100 - 1;
        v105 = (uint8_t)v102 & 0x7f;
        v106 = v102 >> 7;
        for (;;) {
            v107 = v106 & v104;
            v108 = ((char *)(v103)) + (uint64_t)v107 * 272;
            v109 = *(uint128_t *)v108;
            v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16(v105, v105, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v110 != 0) {
                v111 = ((char *)(v108)) + 16;
                v112 = (uint16_t)v110;
                do {
                    v113 = ctz32(v112);
                    if (*(uint32_u *)(((char *)(v111)) + (v113 << 4)) != v102) goto continue_1413e3ff7;
                    v114 = v113 | (v107 << 4);
                    if (v114 == -1) goto L_b76;
                    sub_141010e60(v32, v114);
                    goto L_b76;
                continue_1413e3ff7:
                    v115 = (v112 - 1) & v112;
                    v112 = v115;
                } while (v112 != 0);
            }
            if (movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0)) != 0) break;
            v106 = v107 + 1;
        }
    L_b76:
        v33 = v101 + 1;
    } while (v33 != *(uint64_u *)&local_98[8]);
    v11->f0x3c_32 = 1;
    return;
}

void sub_1413e4060(struct class_146681bb0 *a1, struct s_1413e4060_1 *a2, struct s_1413e4060_2 *a3)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v13, v14, v17, v19, v20, v21, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v43, v47, v48, v50, v51, v54, v56, v57, v59, v60, v61, v63, v64, v67,
        v69, v70, v71, v72, v73, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v105, v106,
        v110, v111, v114, v116, v117, v118, v120, v130, v131, v133, v137, v139, v140, v141, v144, v147,
        v167;
    void *v2, *v7, *v10, *v15, *v18, *v42, *v46, *v52, *v55, *v65, *v68, *v99, *v100, *v102, *v103, *v104,
        *v108, *v113, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v132, *v138, *v148, *v151,
        *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v161, *v162, *v163, *v164, *v165,
        *v166, *v168, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182,
        *v183, *v184, *v185, *v186;
    uint64_t v6, v22, v23, v24, v27, v44, v45, v74, v75, v87, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v101, v107, v115, v119, v121, v136, v142, v146, v149, v150, v169, v170;
    uint128_t v12, v16, v49, v53, v66, v109;
    uint8_t v25, v41, v62;
    struct s_1413e4060_32 *v26;
    bool v28, v29, v58, v134, v145;
    int8_t v112;
    struct s_1413e4060_33 *v135;
    struct s_1413e4060_35 *v143;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[96];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)&local_b8[80] = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf) * 5008;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        local_c0 = (uint64_t)a3;
        *(ptr_u *)&local_b8[72] = v2;
        local_c8 = v3;
        v7 = ((char *)(v2)) + (v6 + 16);
        do {
            local_c4 = v4;
            local_e0 = (uint64_t)v7 + 16;
            v8 = a3->f0x0_32;
            if (v8 != 0) {
                v9 = *(uint32_u *)v7;
                v10 = (void *)a3->f0x8_64;
                v11 = v8 - 1;
                v12 = (uint8_t)v9 & 0x7f;
                v13 = v9 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = ((char *)(v10)) + (uint64_t)v14 * 0x13910;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 5008) != v9) goto continue_1413e41d5;
                            if ((v20 | (v14 << 4)) == -1) goto break_b47;
                            local_d8 = (uint64_t)v7;
                            sub_144846150(a3, ((struct s_1400155c0_1 *)(local_b8)), v7);
                            v21 = *(uint32_u *)&local_b8[12];
                            v22 = local_e0;
                            v23 = (uint64_t)(v21 & 0xf) * 5008 + ((uint64_t)(v21 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                            *(uint64_u *)&local_b8[88] = v23 + 656;
                            *(uint64_u *)&local_b8[64] = v23 + 1280;
                            local_d0 = v23 + 32;
                            *(uint64_u *)&local_b8[56] = v23 + 1904;
                            *(uint64_u *)&local_b8[48] = v23 + 2528;
                            *(uint64_u *)&local_b8[40] = v23 + 3152;
                            *(uint64_u *)&local_b8[32] = v23 + 3776;
                            *(uint64_u *)&local_b8[24] = v23 + 4400;
                            v24 = 0;
                            do {
                                v25 = *(uint8_t *)(local_d8 + v24 + 524);
                                if (v25 == 255) goto continue_b33;
                                v26 = (struct s_1413e4060_32 *)local_d0;
                                v27 = v22 + v24;
                                if ((uint8_t)sub_1425e0120(v26->f0x1fc_8, v25) == 0) {
                                    if ((uint8_t)sub_1425e0120(v26->f0x46c_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[88]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0x6dc_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[64]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0x94c_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[56]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0xbbc_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[48]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0xe2c_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[40]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0x109c_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[32]));
                                    } else {
                                        if ((uint8_t)sub_1425e0120(v26->f0x130c_8, v25) == 0) {
                                            v28 = v26->f0x1ec_32 != 0;
                                            v29 = (v28 & (v26->f0x45c_32 == 0)) != 0;
                                            v30 = v29 ? 1 : (uint32_t)(uint8_t)-(int32_t)v28;
                                            v31 = v26->f0x6cc_32 != 0 ? v30 : (v29 ? v30 : (v28 ? 2 : v30));
                                            if ((uint8_t)v31 == 255) {
                                                v32 = 3;
                                            } else {
                                                v32 = v31;
                                            }
                                            v33 = v26->f0x93c_32 == 0 ? v32 : v31;
                                            if ((uint8_t)v33 == 255) {
                                                v34 = 4;
                                            } else {
                                                v34 = v33;
                                            }
                                            v35 = v26->f0xbac_32 == 0 ? v34 : v33;
                                            if ((uint8_t)v35 == 255) {
                                                v36 = 5;
                                            } else {
                                                v36 = v35;
                                            }
                                            v37 = v26->f0xe1c_32 == 0 ? v36 : v35;
                                            if ((uint8_t)v37 == 255) {
                                                v38 = 6;
                                            } else {
                                                v38 = v37;
                                            }
                                            v39 = v26->f0x108c_32 == 0 ? v38 : v37;
                                            if ((uint8_t)v39 == 255) {
                                                v40 = 7;
                                            } else {
                                                v40 = v39;
                                            }
                                            v41 = v26->f0x12fc_32 == 0 ? v40 : v39;
                                            if (v41 > 7) goto continue_b33;
                                            v42 = (void *)(local_d0 + (uint64_t)v41 * 624);
                                            VCALL(v42, 2)(v42, v27, v30, 2);
                                            goto continue_b33;
                                        }
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[24]));
                                    }
                                }
                                VCALL(v26, 19)(v26, v27);
                                memcpy(((char *)((void *)v26)) + 80, ((void *)(local_d8 + v24 + 96)), 256);
                            continue_b33:
                                v24 = v24 + 624;
                            } while (v24 != 4992);
                            v43 = a1->f0x8_32;
                            if (v43 == 0) goto L_b50;
                            v44 = v43;
                            v45 = 0;
                            for (;;) {
                                if ((uint32_t)v44 != 0) {
                                    v46 = (void *)a1->f0x10_64;
                                    v47 = v44 - 1;
                                    local_e0 = local_d0 + v45;
                                    v48 = *(uint32_u *)local_d8;
                                    v49 = (uint8_t)v48 & 0x7f;
                                    v50 = v48 >> 7;
                                    for (;;) {
                                        v51 = v50 & v47;
                                        v52 = ((char *)(v46)) + (uint64_t)v51 * 272;
                                        v53 = *(uint128_t *)v52;
                                        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v54 != 0) {
                                            v55 = ((char *)(v52)) + 16;
                                            v56 = (uint16_t)v54;
                                            do {
                                                v57 = ctz32(v56);
                                                if (*(uint32_u *)(((char *)(v55)) + (v57 << 4)) != v48) goto continue_1413e4796;
                                                if ((v57 | (v51 << 4)) == -1) goto break_b108;
                                                for (;;) {
                                                    v58 = (uint32_t)v44 == 0;
                                                    if (v58) {
                                                        v59 = 0;
                                                    } else {
                                                        v60 = v44 - 1;
                                                        v61 = *(uint32_u *)local_d8;
                                                        v62 = (uint8_t)v61 & 0x7f;
                                                        v63 = v61 >> 7;
                                                        for (;;) {
                                                            v64 = v63 & v60;
                                                            v65 = ((char *)(v46)) + (uint64_t)v64 * 272;
                                                            v66 = *(uint128_t *)v65;
                                                            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v67 != 0) {
                                                                v68 = ((char *)(v65)) + 16;
                                                                v69 = (uint16_t)v67;
                                                                do {
                                                                    v70 = ctz32(v69);
                                                                    if (*(uint32_u *)(((char *)(v68)) + (v70 << 4)) != v61) goto continue_1413e482c;
                                                                    v71 = (uint32_t)v44 << 4;
                                                                    v72 = v70 | (v64 << 4);
                                                                    if (v72 == v71) {
                                                                        v73 = v71;
                                                                        v74 = v61;
                                                                        v75 = v60;
                                                                        goto break_b105;
                                                                    }
                                                                    v76 = v72;
                                                                    do {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) {
                                                                            v73 = v76;
                                                                            v74 = v61;
                                                                            v75 = v60;
                                                                            goto break_b105;
                                                                        }
                                                                        v77 = v76 + 1;
                                                                        v76 = v77;
                                                                    } while (v71 != v76);
                                                                    v73 = v71;
                                                                    v74 = v61;
                                                                    v75 = v60;
                                                                    goto break_b105;
                                                                continue_1413e482c:
                                                                    v78 = (v69 - 1) & v69;
                                                                    v69 = v78;
                                                                } while (v69 != 0);
                                                            }
                                                            v79 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                                            if (v79 != 0) break;
                                                            v63 = v64 + 1;
                                                        }
                                                        v80 = a1->f0xc_32;
                                                        v81 = (uint32_t)v44 * 1392 / 100;
                                                        if (v80 != v81) {
                                                            v82 = ctz32(v79);
                                                            *(uint8_t *)(((char *)(v65)) + v82) = v62;
                                                            a1->f0xc_32 = a1->f0xc_32 + 1;
                                                            v83 = (v64 << 4) | v82;
                                                            v46 = (void *)a1->f0x10_64;
                                                            v84 = a1->f0x8_32 << 4;
                                                            if (v83 == v84) {
                                                                v73 = v83;
                                                            } else {
                                                                v73 = v83;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf)))) break;
                                                                    v85 = v73 + 1;
                                                                    if (v84 == v85) {
                                                                        v73 = v84;
                                                                        break;
                                                                    }
                                                                    v73 = v85;
                                                                }
                                                            }
                                                            v86 = *(uint32_u *)local_d8;
                                                            v87 = ((v73 & 0xf) << 4) + ((uint64_t)(v73 >> 4) * 272 + (uint64_t)v46);
                                                            *(uint32_u *)(v87 + 16) = v86;
                                                            *(uint8_t *)(v87 + 28) = 255;
                                                            *(uint64_u *)(v87 + 20) = 0;
                                                            v74 = v86;
                                                            v75 = v81;
                                                            break;
                                                        }
                                                        v59 = v80;
                                                    }
                                                    v88 = v59 << 1;
                                                    v89 = mulhi_u64((uint64_t)(v88 < 17 ? 16 : v88) * 100 + 86, 0x2f149902f149903) - 1;
                                                    v90 = (v89 >> 1) | v89;
                                                    v91 = (v90 >> 2) | v90;
                                                    v92 = (v91 >> 4) | v91;
                                                    v93 = (v92 >> 8) | v92;
                                                    v94 = ((v93 >> 16) | v93) + 1;
                                                    v95 = (v94 >> 4) * 272;
                                                    v96 = sub_144d9c140(16, v95);
                                                    a1->f0x10_64 = v96;
                                                    a1->f0x8_32 = (uint32_t)(v94 >> 4);
                                                    v97 = 0;
                                                    do {
                                                        *(uint64_u *)(v96 + v97) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v96 + v97))) + 8) = 0x8080808080808080;
                                                        v97 = v97 + 272;
                                                    } while (v95 != v97);
                                                    if (!v58) {
                                                        v98 = (uint64_t)(uint32_t)v44 * 272 + (uint64_t)v46;
                                                        v99 = v46;
                                                        do {
                                                            v100 = ((char *)(v99)) + 16;
                                                            v101 = 0;
                                                            do {
                                                                v102 = ((char *)(v99)) + v101;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v102)) goto continue_b91;
                                                                v103 = (void *)a1->f0x10_64;
                                                                v104 = ((char *)(v100)) + (v101 << 4);
                                                                v105 = *(uint32_u *)v104;
                                                                v106 = a1->f0x8_32 - 1;
                                                                v107 = (v105 >> 7) & v106;
                                                                for (;;) {
                                                                    v108 = ((char *)(v103)) + v107 * 272;
                                                                    v109 = *(uint128_t *)v108;
                                                                    v110 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                                                    if (v110 != 0) break;
                                                                    v107 = ((uint32_t)v107 + 1) & v106;
                                                                }
                                                                v111 = ctz32(v110);
                                                                *(uint8_t *)(((char *)(v108)) + v111) = (uint8_t)v105 & 0x7f;
                                                                *(uint128_u *)(((char *)(v108)) + (v111 << 4) + 16) = *(uint128_u *)v104;
                                                                *(uint8_t *)v102 = 128;
                                                            continue_b91:
                                                                v101 = v101 + 1;
                                                            } while (v101 != 16);
                                                            v99 = ((char *)(v99)) + 272;
                                                        } while ((uint64_t)v99 != v98);
                                                    }
                                                    if (v46 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v46)));
                                                    }
                                                    v44 = a1->f0x8_32;
                                                    v46 = (void *)a1->f0x10_64;
                                                }
                                            break_b105:
                                                v112 = *(uint8_t *)(local_e0 + 508);
                                                if (v112 < 0 || *(uint8_t *)(((char *)(v46)) + ((v73 & 0xf) << 4) + (uint64_t)(v73 >> 4) * 272 + v112 + 20) != 0) goto break_b108;
                                                v113 = (void *)local_e0;
                                                VCALL(v113, 4)(v113, v74, v65, v75);
                                                goto break_b108;
                                            continue_1413e4796:
                                                v114 = (v56 - 1) & v56;
                                                v56 = v114;
                                            } while (v56 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                                        v50 = v51 + 1;
                                    }
                                }
                            break_b108:
                                v115 = v45 + 624;
                                if (v45 == 4368) goto L_b50;
                                v44 = a1->f0x8_32;
                                v45 = v115;
                            }
                        continue_1413e41d5:
                            v116 = (v19 - 1) & v19;
                            v19 = v116;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        break_b47:
            if (a3->f0x4_32 != v8 * 1392 / 100) {
                sub_144846210(((struct s_140003fc0_0 *)(local_c0)), ((struct s_1400155c0_1 *)(local_b8)), v7);
                if (*(uint8_t *)&local_b8[16] == 1) {
                    v117 = *(uint32_u *)&local_b8[12];
                    v118 = *(uint32_u *)v7;
                    v119 = (uint64_t)(v117 >> 4) * 0x13910 + *(uint64_u *)local_b8 + (uint64_t)(v117 & 0xf) * 5008;
                    *(uint32_u *)(v119 + 16) = v118;
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v119 + 32)))->ctor((uint64_t)((uint8_t)v118));
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v119 + 656)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v119 + 1280)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v119 + 1904)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v119 + 2528)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v119 + 3152)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v119 + 3776)))->ctor();
                    ((struct class_146681c30 *)((struct class_146681c30 *)(v119 + 4400)))->ctor();
                    v120 = *(uint32_u *)&local_b8[12];
                    v121 = (uint64_t)(v120 & 0xf) * 5008 + ((uint64_t)(v120 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                    v122 = (void *)(v121 + 32);
                    VCALL(v122, 2)(v122, local_e0);
                    v123 = (void *)(v121 + 656);
                    VCALL(v123, 2)(v123, ((char *)(v7)) + 640);
                    v124 = (void *)(v121 + 1280);
                    VCALL(v124, 2)(v124, ((char *)(v7)) + 1264);
                    v125 = (void *)(v121 + 1904);
                    VCALL(v125, 2)(v125, ((char *)(v7)) + 1888);
                    v126 = (void *)(v121 + 2528);
                    VCALL(v126, 2)(v126, ((char *)(v7)) + 2512);
                    v127 = (void *)(v121 + 3152);
                    VCALL(v127, 2)(v127, ((char *)(v7)) + 3136);
                    v128 = (void *)(v121 + 3776);
                    VCALL(v128, 2)(v128, ((char *)(v7)) + 3760);
                    v129 = (void *)(v121 + 4400);
                    VCALL(v129, 2)(v129, ((char *)(v7)) + 4384);
                }
            }
        L_b50:
            v130 = local_c8;
            v131 = local_c4;
            v132 = *(ptr_u *)&local_b8[72];
            if (v131 == v130) {
                v133 = v130;
                goto continue_b58;
            }
            v133 = v131 + 1;
            for (;;) {
                v134 = v133 == v130;
                if (v133 >= v130) {
                    if (v134) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v132)) + (uint64_t)(v133 >> 4) * 0x13910 + (v133 & 0xf)))) goto continue_b58;
                v133 = v133 + 1;
            }
            v133 = v130;
        continue_b58:
            v135 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_b8[80]));
            v136 = (uint64_t)(v133 & 0xf) * 5008 + ((uint64_t)(v133 >> 4) * 0x13910 + (uint64_t)v132);
            v7 = (void *)(v136 + 16);
            v4 = v133;
            a3 = (struct s_1413e4060_2 *)local_c0;
        } while (v136 != (uint64_t)(v135->f0x0_32 & 0xfffffff) * 0x13910 + v135->f0x8_64);
    }
    v137 = a1->f0x8_32;
    v138 = (void *)a1->f0x10_64;
    v139 = v137 << 4;
    if (v139 == 0) {
        v140 = 0;
    } else {
        v140 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v138)) + (uint64_t)(v140 >> 4) * 272 + (v140 & 0xf)))) break;
            v141 = v140 + 1;
            if (v139 == v141) {
                v140 = v139;
                break;
            }
            v140 = v141;
        }
    }
    v142 = (uint64_t)(v140 >> 4) * 272 + (uint8_t)(v140 << 4);
    if (v142 != (uint64_t)(v137 & 0xfffffff) * 272) {
        v143 = ((struct s_1413e4060_35 *)(((char *)(v138)) + (v142 + 16)));
        do {
            v143->f0x4_64 = 0;
            v143->f0xc_8 = 255;
            if (v140 == v139) {
                v144 = v139;
                goto continue_b121;
            }
            v144 = v140 + 1;
            for (;;) {
                v145 = v144 == v139;
                if (v144 >= v139) {
                    if (v145) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v138)) + (uint64_t)(v144 >> 4) * 272 + (v144 & 0xf)))) goto continue_b121;
                v144 = v144 + 1;
            }
            v144 = v139;
        continue_b121:
            v146 = ((v144 & 0xf) << 4) + ((uint64_t)(v144 >> 4) * 272 + (uint64_t)v138);
            v143 = (struct s_1413e4060_35 *)(v146 + 16);
            v140 = v144;
        } while (v146 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64);
    }
    v147 = a1->f0x18_32;
    if (v147 != 0) {
        v148 = (void *)a1->f0x20_64;
        v149 = (uint64_t)v147 * 272;
        v150 = 0;
        do {
            v151 = ((char *)(v148)) + v150;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = ((char *)(v151)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = ((char *)(v151)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = ((char *)(v151)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = ((char *)(v151)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = ((char *)(v151)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = ((char *)(v151)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = ((char *)(v151)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = ((char *)(v151)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v160 = ((char *)(v151)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
            }
            v161 = ((char *)(v151)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = ((char *)(v151)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = ((char *)(v151)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = ((char *)(v151)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v151)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v151)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v150 = v150 + 272;
        } while (v149 != v150);
    }
    a1->f0x1c_32 = 0;
    v167 = a1->f0x28_32;
    if (v167 != 0) {
        v168 = (void *)a1->f0x30_64;
        v169 = (uint64_t)v167 * 0x8210;
        v170 = 0;
        do {
            v171 = ((char *)(v168)) + v170;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
                *(uint64_u *)(((char *)(v171)) + 32) = 64;
            }
            v172 = ((char *)(v171)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
                *(uint64_u *)(((char *)(v171)) + 2112) = 64;
            }
            v173 = ((char *)(v171)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
                *(uint64_u *)(((char *)(v171)) + 4192) = 64;
            }
            v174 = ((char *)(v171)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
                *(uint64_u *)(((char *)(v171)) + 6272) = 64;
            }
            v175 = ((char *)(v171)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
                *(uint64_u *)(((char *)(v171)) + 8352) = 64;
            }
            v176 = ((char *)(v171)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x28c0) = 64;
            }
            v177 = ((char *)(v171)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x30e0) = 64;
            }
            v178 = ((char *)(v171)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x3900) = 64;
            }
            v179 = ((char *)(v171)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x4120) = 64;
            }
            v180 = ((char *)(v171)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x4940) = 64;
            }
            v181 = ((char *)(v171)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x5160) = 64;
            }
            v182 = ((char *)(v171)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x5980) = 64;
            }
            v183 = ((char *)(v171)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x61a0) = 64;
            }
            v184 = ((char *)(v171)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x69c0) = 64;
            }
            v185 = ((char *)(v171)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x71e0) = 64;
            }
            v186 = ((char *)(v171)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
                *(uint64_u *)(((char *)(v171)) + 0x7a00) = 64;
            }
            v170 = v170 + 0x8210;
        } while (v169 != v170);
    }
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 3;
    return;
}

void sub_1413e4e90(struct class_146681d20 *a1, struct s_1413e4e90_1 *a2, struct s_1413e4e90_2 *a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v12, v14, v15, v18, v20, v21, v22, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v43, v47, v48, v50, v51, v54, v56, v57, v59, v60, v61, v63, v64, v67,
        v69, v70, v71, v72, v73, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v105, v106,
        v110, v111, v114, v116, v120, v138, v148, v149, v151, v155, v157, v158, v159, v162, v165, v185;
    void *v2, *v7, *v9, *v11, *v16, *v19, *v27, *v42, *v46, *v52, *v55, *v65, *v68, *v99, *v100, *v102,
        *v103, *v104, *v108, *v113, *v117, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130,
        *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v140, *v141, *v142, *v143, *v144, *v145, *v146,
        *v147, *v150, *v156, *v166, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178,
        *v179, *v180, *v181, *v182, *v183, *v184, *v186, *v189, *v190, *v191, *v192, *v193, *v194, *v195,
        *v196, *v197, *v198, *v199, *v200, *v201, *v202, *v203, *v204;
    uint64_t v6, v23, v24, v44, v45, v74, v75, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v101, v107, v115, v121, v139, v154, v160, v164, v167, v168, v187, v188;
    uint128_t v13, v17, v49, v53, v66, v109;
    uint8_t v25, v41, v62, v118, v119;
    struct s_1413e4e90_32 *v26;
    bool v28, v29, v58, v152, v163;
    int8_t v112;
    struct s_1413e4e90_33 *v153;
    struct s_1413e4e90_35 *v161;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[96];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    *(ptr_u *)&local_b8[88] = a2;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 0x13910 + (v4 & 0xf) * 5008;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 0x13910) {
        *(ptr_u *)&local_b8[24] = a3;
        local_c0 = v3;
        *(ptr_u *)&local_b8[80] = v2;
        v7 = ((char *)(v2)) + (v6 + 16);
        do {
            v8 = a3->f0x0_32;
            v9 = ((char *)(v7)) + 16;
            local_bc = v4;
            local_d8 = (uint64_t)v7;
            if (v8 != 0) {
                v10 = *(uint32_u *)v7;
                v11 = (void *)a3->f0x8_64;
                v12 = v8 - 1;
                v13 = (uint8_t)v10 & 0x7f;
                v14 = v10 >> 7;
                for (;;) {
                    v15 = v14 & v12;
                    v16 = ((char *)(v11)) + (uint64_t)v15 * 0x13910;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = ((char *)(v16)) + 16;
                        v20 = (uint16_t)v18;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(((char *)(v19)) + (uint64_t)v21 * 5008) != v10) goto continue_1413e500b;
                            if ((v21 | (v15 << 4)) == -1) goto break_b47;
                            sub_1448446d0(a3, ((struct s_1400155c0_1 *)(local_b8)), v7);
                            v22 = *(uint32_u *)&local_b8[12];
                            v23 = (uint64_t)(v22 & 0xf) * 5008 + ((uint64_t)(v22 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                            local_c8 = v23 + 656;
                            *(uint64_u *)&local_b8[72] = v23 + 1280;
                            local_d0 = v23 + 32;
                            *(uint64_u *)&local_b8[64] = v23 + 1904;
                            *(uint64_u *)&local_b8[56] = v23 + 2528;
                            *(uint64_u *)&local_b8[48] = v23 + 3152;
                            *(uint64_u *)&local_b8[40] = v23 + 3776;
                            *(uint64_u *)&local_b8[32] = v23 + 4400;
                            v24 = 0;
                            do {
                                v25 = *(uint8_t *)(local_d8 + v24 + 524);
                                if (v25 == 255) goto continue_b33;
                                v26 = (struct s_1413e4e90_32 *)local_d0;
                                v27 = ((char *)(v9)) + v24;
                                if ((uint8_t)sub_1425e0120(v26->f0x1fc_8, v25) == 0) {
                                    if ((uint8_t)sub_1425e0120(v26->f0x46c_8, v25) != 0) {
                                        v26 = (struct s_1413e4e90_32 *)local_c8;
                                    } else if ((uint8_t)sub_1425e0120(v26->f0x6dc_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[72]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0x94c_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[64]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0xbbc_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[56]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0xe2c_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[48]));
                                    } else if ((uint8_t)sub_1425e0120(v26->f0x109c_8, v25) != 0) {
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[40]));
                                    } else {
                                        if ((uint8_t)sub_1425e0120(v26->f0x130c_8, v25) == 0) {
                                            v28 = v26->f0x1ec_32 != 0;
                                            v29 = (v28 & (v26->f0x45c_32 == 0)) != 0;
                                            v30 = v29 ? 1 : (uint32_t)(uint8_t)-(int32_t)v28;
                                            v31 = v26->f0x6cc_32 != 0 ? v30 : (v29 ? v30 : (v28 ? 2 : v30));
                                            if ((uint8_t)v31 == 255) {
                                                v32 = 3;
                                            } else {
                                                v32 = v31;
                                            }
                                            v33 = v26->f0x93c_32 == 0 ? v32 : v31;
                                            if ((uint8_t)v33 == 255) {
                                                v34 = 4;
                                            } else {
                                                v34 = v33;
                                            }
                                            v35 = v26->f0xbac_32 == 0 ? v34 : v33;
                                            if ((uint8_t)v35 == 255) {
                                                v36 = 5;
                                            } else {
                                                v36 = v35;
                                            }
                                            v37 = v26->f0xe1c_32 == 0 ? v36 : v35;
                                            if ((uint8_t)v37 == 255) {
                                                v38 = 6;
                                            } else {
                                                v38 = v37;
                                            }
                                            v39 = v26->f0x108c_32 == 0 ? v38 : v37;
                                            if ((uint8_t)v39 == 255) {
                                                v40 = 7;
                                            } else {
                                                v40 = v39;
                                            }
                                            v41 = v26->f0x12fc_32 == 0 ? v40 : v39;
                                            if (v41 > 7) goto continue_b33;
                                            v42 = (void *)(local_d0 + (uint64_t)v41 * 624);
                                            VCALL(v42, 2)(v42, v27, v30, 2);
                                            goto continue_b33;
                                        }
                                        v26 = ((struct s_1413e4060_32 *)(*(ptr_u *)&local_b8[32]));
                                    }
                                }
                                VCALL(v26, 19)(v26, v27);
                                memcpy(((char *)((void *)v26)) + 80, ((void *)(local_d8 + v24 + 96)), 256);
                            continue_b33:
                                v24 = v24 + 624;
                            } while (v24 != 4992);
                            v43 = a1->f0x8_32;
                            if (v43 == 0) goto L_b52;
                            v44 = v43;
                            v45 = 0;
                            for (;;) {
                                if ((uint32_t)v44 != 0) {
                                    v46 = (void *)a1->f0x10_64;
                                    v47 = v44 - 1;
                                    local_c8 = local_d0 + v45;
                                    v48 = *(uint32_u *)local_d8;
                                    v49 = (uint8_t)v48 & 0x7f;
                                    v50 = v48 >> 7;
                                    for (;;) {
                                        v51 = v50 & v47;
                                        v52 = ((char *)(v46)) + (uint64_t)v51 * 272;
                                        v53 = *(uint128_t *)v52;
                                        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v54 != 0) {
                                            v55 = ((char *)(v52)) + 16;
                                            v56 = (uint16_t)v54;
                                            do {
                                                v57 = ctz32(v56);
                                                if (*(uint32_u *)(((char *)(v55)) + (v57 << 4)) != v48) goto continue_1413e587e;
                                                if ((v57 | (v51 << 4)) == -1) goto break_b110;
                                                for (;;) {
                                                    v58 = (uint32_t)v44 == 0;
                                                    if (v58) {
                                                        v59 = 0;
                                                    } else {
                                                        v60 = v44 - 1;
                                                        v61 = *(uint32_u *)local_d8;
                                                        v62 = (uint8_t)v61 & 0x7f;
                                                        v63 = v61 >> 7;
                                                        for (;;) {
                                                            v64 = v63 & v60;
                                                            v65 = ((char *)(v46)) + (uint64_t)v64 * 272;
                                                            v66 = *(uint128_t *)v65;
                                                            v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v67 != 0) {
                                                                v68 = ((char *)(v65)) + 16;
                                                                v69 = (uint16_t)v67;
                                                                do {
                                                                    v70 = ctz32(v69);
                                                                    if (*(uint32_u *)(((char *)(v68)) + (v70 << 4)) != v61) goto continue_1413e5912;
                                                                    v71 = (uint32_t)v44 << 4;
                                                                    v72 = v70 | (v64 << 4);
                                                                    if (v72 == v71) {
                                                                        v73 = v71;
                                                                        v74 = v61;
                                                                        v75 = v60;
                                                                        goto break_b107;
                                                                    }
                                                                    v76 = v72;
                                                                    do {
                                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v76 >> 4) * 272 + (v76 & 0xf)))) {
                                                                            v73 = v76;
                                                                            v74 = v61;
                                                                            v75 = v60;
                                                                            goto break_b107;
                                                                        }
                                                                        v77 = v76 + 1;
                                                                        v76 = v77;
                                                                    } while (v71 != v76);
                                                                    v73 = v71;
                                                                    v74 = v61;
                                                                    v75 = v60;
                                                                    goto break_b107;
                                                                continue_1413e5912:
                                                                    v78 = (v69 - 1) & v69;
                                                                    v69 = v78;
                                                                } while (v69 != 0);
                                                            }
                                                            v79 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                                            if (v79 != 0) break;
                                                            v63 = v64 + 1;
                                                        }
                                                        v80 = a1->f0xc_32;
                                                        v81 = (uint32_t)v44 * 1392 / 100;
                                                        if (v80 != v81) {
                                                            v82 = ctz32(v79);
                                                            *(uint8_t *)(((char *)(v65)) + v82) = v62;
                                                            a1->f0xc_32 = a1->f0xc_32 + 1;
                                                            v83 = (v64 << 4) | v82;
                                                            v46 = (void *)a1->f0x10_64;
                                                            v84 = a1->f0x8_32 << 4;
                                                            if (v83 == v84) {
                                                                v73 = v83;
                                                            } else {
                                                                v73 = v83;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf)))) break;
                                                                    v85 = v73 + 1;
                                                                    if (v84 == v85) {
                                                                        v73 = v84;
                                                                        break;
                                                                    }
                                                                    v73 = v85;
                                                                }
                                                            }
                                                            v86 = *(uint32_u *)local_d8;
                                                            v87 = ((v73 & 0xf) << 4) + ((uint64_t)(v73 >> 4) * 272 + (uint64_t)v46);
                                                            *(uint32_u *)(v87 + 16) = v86;
                                                            *(uint8_t *)(v87 + 28) = 255;
                                                            *(uint64_u *)(v87 + 20) = 0;
                                                            v74 = v86;
                                                            v75 = v81;
                                                            break;
                                                        }
                                                        v59 = v80;
                                                    }
                                                    v88 = v59 << 1;
                                                    v89 = mulhi_u64((uint64_t)(v88 < 17 ? 16 : v88) * 100 + 86, 0x2f149902f149903) - 1;
                                                    v90 = (v89 >> 1) | v89;
                                                    v91 = (v90 >> 2) | v90;
                                                    v92 = (v91 >> 4) | v91;
                                                    v93 = (v92 >> 8) | v92;
                                                    v94 = ((v93 >> 16) | v93) + 1;
                                                    v95 = (v94 >> 4) * 272;
                                                    v96 = sub_144d9c140(16, v95);
                                                    a1->f0x10_64 = v96;
                                                    a1->f0x8_32 = (uint32_t)(v94 >> 4);
                                                    v97 = 0;
                                                    do {
                                                        *(uint64_u *)(v96 + v97) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v96 + v97))) + 8) = 0x8080808080808080;
                                                        v97 = v97 + 272;
                                                    } while (v95 != v97);
                                                    if (!v58) {
                                                        v98 = (uint64_t)(uint32_t)v44 * 272 + (uint64_t)v46;
                                                        v99 = v46;
                                                        do {
                                                            v100 = ((char *)(v99)) + 16;
                                                            v101 = 0;
                                                            do {
                                                                v102 = ((char *)(v99)) + v101;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v102)) goto continue_b93;
                                                                v103 = (void *)a1->f0x10_64;
                                                                v104 = ((char *)(v100)) + (v101 << 4);
                                                                v105 = *(uint32_u *)v104;
                                                                v106 = a1->f0x8_32 - 1;
                                                                v107 = (v105 >> 7) & v106;
                                                                for (;;) {
                                                                    v108 = ((char *)(v103)) + v107 * 272;
                                                                    v109 = *(uint128_t *)v108;
                                                                    v110 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                                                    if (v110 != 0) break;
                                                                    v107 = ((uint32_t)v107 + 1) & v106;
                                                                }
                                                                v111 = ctz32(v110);
                                                                *(uint8_t *)(((char *)(v108)) + v111) = (uint8_t)v105 & 0x7f;
                                                                *(uint128_u *)(((char *)(v108)) + (v111 << 4) + 16) = *(uint128_u *)v104;
                                                                *(uint8_t *)v102 = 128;
                                                            continue_b93:
                                                                v101 = v101 + 1;
                                                            } while (v101 != 16);
                                                            v99 = ((char *)(v99)) + 272;
                                                        } while ((uint64_t)v99 != v98);
                                                    }
                                                    if (v46 != NULL) {
                                                        sub_144d9c130(((uint64_t)(v46)));
                                                    }
                                                    v44 = a1->f0x8_32;
                                                    v46 = (void *)a1->f0x10_64;
                                                }
                                            break_b107:
                                                v112 = *(uint8_t *)(local_c8 + 508);
                                                if (v112 < 0 || *(uint8_t *)(((char *)(v46)) + ((v73 & 0xf) << 4) + (uint64_t)(v73 >> 4) * 272 + v112 + 20) != 0) goto break_b110;
                                                v113 = (void *)local_c8;
                                                VCALL(v113, 4)(v113, v74, v65, v75);
                                                goto break_b110;
                                            continue_1413e587e:
                                                v114 = (v56 - 1) & v56;
                                                v56 = v114;
                                            } while (v56 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                                        v50 = v51 + 1;
                                    }
                                }
                            break_b110:
                                v115 = v45 + 624;
                                if (v45 == 4368) goto L_b52;
                                v44 = a1->f0x8_32;
                                v45 = v115;
                            }
                        continue_1413e500b:
                            v116 = (v20 - 1) & v20;
                            v20 = v116;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        break_b47:
            if (a3->f0x4_32 != v8 * 1392 / 100) {
                v117 = (void *)local_d8;
                sub_144844a50(((struct s_140003fc0_0 *)(*(uint64_u *)&local_b8[24])), ((struct s_1400155c0_1 *)(local_b8)), v117);
                v118 = *(uint8_t *)&local_b8[16];
                if (v118 != 1) {
                    v119 = v118;
                } else {
                    v120 = *(uint32_u *)&local_b8[12];
                    v121 = (uint64_t)(v120 & 0xf) * 5008 + ((uint64_t)(v120 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                    v122 = (void *)(v121 + 32);
                    *(uint32_u *)(v121 + 16) = *(uint32_u *)v117;
                    ((struct class_146681970 *)((struct class_146681970 *)v122))->ctor_3();
                    *(ptr_u *)v122 = (void *)&g_146681da0;
                    v123 = (void *)(v121 + 566);
                    *(uint8_t *)v123 = *(uint8_t *)v123 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v121 + 560)), 0);
                    local_d0 = (uint64_t)v9;
                    *(uint64_u *)(v121 + 568) = 0;
                    *(uint64_u *)(v121 + 576) = 0xffffffff00000000;
                    *(uint32_u *)(v121 + 584) = 0;
                    *(uint64_u *)(v121 + 592) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 600)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 616)));
                    *(uint64_u *)(v121 + 632) = 0;
                    *(uint8_t *)(v121 + 640) = 0;
                    *(uint32_u *)(v121 + 504) = 1;
                    v124 = (void *)(v121 + 656);
                    ((struct class_146681970 *)((struct class_146681970 *)v124))->ctor_3();
                    *(ptr_u *)v124 = (void *)&g_146681da0;
                    v125 = (void *)(v121 + 1190);
                    *(uint8_t *)v125 = *(uint8_t *)v125 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v121 + 1184)), 0);
                    *(uint64_u *)(v121 + 1192) = 0;
                    *(uint64_u *)(v121 + 1200) = 0xffffffff00000000;
                    *(uint32_u *)(v121 + 1208) = 0;
                    *(uint64_u *)(v121 + 1216) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 1224)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 1240)));
                    *(uint64_u *)(v121 + 1256) = 0;
                    *(uint8_t *)(v121 + 1264) = 0;
                    *(uint32_u *)(v121 + 1128) = 1;
                    v126 = (void *)(v121 + 1280);
                    ((struct class_146681970 *)((struct class_146681970 *)v126))->ctor_3();
                    *(ptr_u *)v126 = (void *)&g_146681da0;
                    v127 = (void *)(v121 + 1814);
                    *(uint8_t *)v127 = *(uint8_t *)v127 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v121 + 1808)), 0);
                    *(uint64_u *)(v121 + 1816) = 0;
                    *(uint64_u *)(v121 + 1824) = 0xffffffff00000000;
                    *(uint32_u *)(v121 + 1832) = 0;
                    *(uint64_u *)(v121 + 1840) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 1848)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 1864)));
                    *(uint64_u *)(v121 + 1880) = 0;
                    *(uint8_t *)(v121 + 1888) = 0;
                    *(uint32_u *)(v121 + 1752) = 1;
                    v128 = (void *)(v121 + 1904);
                    ((struct class_146681970 *)((struct class_146681970 *)v128))->ctor_3();
                    *(ptr_u *)v128 = (void *)&g_146681da0;
                    v129 = (void *)(v121 + 2438);
                    *(uint8_t *)v129 = *(uint8_t *)v129 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v121 + 2432)), 0);
                    *(uint64_u *)(v121 + 2440) = 0;
                    *(uint64_u *)(v121 + 2448) = 0xffffffff00000000;
                    *(uint32_u *)(v121 + 2456) = 0;
                    *(uint64_u *)(v121 + 2464) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 2472)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 2488)));
                    *(uint64_u *)(v121 + 2504) = 0;
                    *(uint8_t *)(v121 + 2512) = 0;
                    *(uint32_u *)(v121 + 2376) = 1;
                    v130 = (void *)(v121 + 2528);
                    ((struct class_146681970 *)((struct class_146681970 *)v130))->ctor_3();
                    *(ptr_u *)v130 = (void *)&g_146681da0;
                    v131 = (void *)(v121 + 3062);
                    *(uint8_t *)v131 = *(uint8_t *)v131 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v121 + 3056)), 0);
                    *(uint64_u *)(v121 + 3064) = 0;
                    *(uint64_u *)(v121 + 3072) = 0xffffffff00000000;
                    *(uint32_u *)(v121 + 3080) = 0;
                    *(uint64_u *)(v121 + 3088) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 3096)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 3112)));
                    *(uint64_u *)(v121 + 3128) = 0;
                    *(uint8_t *)(v121 + 3136) = 0;
                    *(uint32_u *)(v121 + 3000) = 1;
                    v132 = (void *)(v121 + 3152);
                    ((struct class_146681970 *)((struct class_146681970 *)v132))->ctor_3();
                    *(ptr_u *)v132 = (void *)&g_146681da0;
                    v133 = (void *)(v121 + 3686);
                    *(uint8_t *)v133 = *(uint8_t *)v133 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v121 + 3680)), 0);
                    *(uint64_u *)(v121 + 3688) = 0;
                    *(uint64_u *)(v121 + 3696) = 0xffffffff00000000;
                    *(uint32_u *)(v121 + 3704) = 0;
                    *(uint64_u *)(v121 + 3712) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 3720)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 3736)));
                    *(uint64_u *)(v121 + 3752) = 0;
                    *(uint8_t *)(v121 + 3760) = 0;
                    *(uint32_u *)(v121 + 3624) = 1;
                    v134 = (void *)(v121 + 3776);
                    ((struct class_146681970 *)((struct class_146681970 *)v134))->ctor_3();
                    *(ptr_u *)v134 = (void *)&g_146681da0;
                    v135 = (void *)(v121 + 4310);
                    *(uint8_t *)v135 = *(uint8_t *)v135 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v121 + 4304)), 0);
                    *(uint64_u *)(v121 + 4312) = 0;
                    *(uint64_u *)(v121 + 4320) = 0xffffffff00000000;
                    *(uint32_u *)(v121 + 4328) = 0;
                    *(uint64_u *)(v121 + 4336) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 4344)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 4360)));
                    *(uint64_u *)(v121 + 4376) = 0;
                    *(uint8_t *)(v121 + 4384) = 0;
                    *(uint32_u *)(v121 + 4248) = 1;
                    v136 = (void *)(v121 + 4400);
                    ((struct class_146681970 *)((struct class_146681970 *)v136))->ctor_3();
                    *(ptr_u *)v136 = (void *)&g_146681da0;
                    v137 = (void *)(v121 + 4934);
                    *(uint8_t *)v137 = *(uint8_t *)v137 & 0xef;
                    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v121 + 4928)), 0);
                    *(uint64_u *)(v121 + 4936) = 0;
                    *(uint64_u *)(v121 + 4944) = 0xffffffff00000000;
                    v9 = (void *)local_d0;
                    *(uint32_u *)(v121 + 4952) = 0;
                    *(uint64_u *)(v121 + 4960) = 10;
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 4968)));
                    sub_1450c1870(((struct s_140d5b1e0_0 *)(v121 + 4984)));
                    *(uint64_u *)(v121 + 5000) = 0;
                    *(uint8_t *)(v121 + 5008) = 0;
                    *(uint32_u *)(v121 + 4872) = 1;
                    v119 = *(uint8_t *)&local_b8[16];
                    v117 = (void *)local_d8;
                }
                if ((v119 & 1) != 0) {
                    v138 = *(uint32_u *)&local_b8[12];
                    v139 = (uint64_t)(v138 & 0xf) * 5008 + ((uint64_t)(v138 >> 4) * 0x13910 + *(uint64_u *)local_b8);
                    v140 = (void *)(v139 + 32);
                    VCALL(v140, 2)(v140, v9);
                    v141 = (void *)(v139 + 656);
                    VCALL(v141, 2)(v141, ((char *)(v117)) + 640);
                    v142 = (void *)(v139 + 1280);
                    VCALL(v142, 2)(v142, ((char *)(v117)) + 1264);
                    v143 = (void *)(v139 + 1904);
                    VCALL(v143, 2)(v143, ((char *)(v117)) + 1888);
                    v144 = (void *)(v139 + 2528);
                    VCALL(v144, 2)(v144, ((char *)(v117)) + 2512);
                    v145 = (void *)(v139 + 3152);
                    VCALL(v145, 2)(v145, ((char *)(v117)) + 3136);
                    v146 = (void *)(v139 + 3776);
                    VCALL(v146, 2)(v146, ((char *)(v117)) + 3760);
                    v147 = (void *)(v139 + 4400);
                    VCALL(v147, 2)(v147, ((char *)(v117)) + 4384);
                }
            }
        L_b52:
            v148 = local_c0;
            v149 = local_bc;
            v150 = *(ptr_u *)&local_b8[80];
            if (v149 == v148) {
                v151 = v148;
                goto continue_b60;
            }
            v151 = v149 + 1;
            for (;;) {
                v152 = v151 == v148;
                if (v151 >= v148) {
                    if (v152) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v150)) + (uint64_t)(v151 >> 4) * 0x13910 + (v151 & 0xf)))) goto continue_b60;
                v151 = v151 + 1;
            }
            v151 = v148;
        continue_b60:
            v153 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_b8[88]));
            v154 = (uint64_t)(v151 & 0xf) * 5008 + ((uint64_t)(v151 >> 4) * 0x13910 + (uint64_t)v150);
            a3 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_b8[24]));
            v7 = (void *)(v154 + 16);
            v4 = v151;
        } while (v154 != (uint64_t)(v153->f0x0_32 & 0xfffffff) * 0x13910 + v153->f0x8_64);
    }
    v155 = a1->f0x8_32;
    v156 = (void *)a1->f0x10_64;
    v157 = v155 << 4;
    if (v157 == 0) {
        v158 = 0;
    } else {
        v158 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v156)) + (uint64_t)(v158 >> 4) * 272 + (v158 & 0xf)))) break;
            v159 = v158 + 1;
            if (v157 == v159) {
                v158 = v157;
                break;
            }
            v158 = v159;
        }
    }
    v160 = (uint64_t)(v158 >> 4) * 272 + (uint8_t)(v158 << 4);
    if (v160 != (uint64_t)(v155 & 0xfffffff) * 272) {
        v161 = ((struct s_1413e4060_35 *)(((char *)(v156)) + (v160 + 16)));
        do {
            v161->f0x4_64 = 0;
            v161->f0xc_8 = 255;
            if (v158 == v157) {
                v162 = v157;
                goto continue_b123;
            }
            v162 = v158 + 1;
            for (;;) {
                v163 = v162 == v157;
                if (v162 >= v157) {
                    if (v163) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v156)) + (uint64_t)(v162 >> 4) * 272 + (v162 & 0xf)))) goto continue_b123;
                v162 = v162 + 1;
            }
            v162 = v157;
        continue_b123:
            v164 = ((v162 & 0xf) << 4) + ((uint64_t)(v162 >> 4) * 272 + (uint64_t)v156);
            v161 = (struct s_1413e4e90_35 *)(v164 + 16);
            v158 = v162;
        } while (v164 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 272 + a1->f0x10_64);
    }
    v165 = a1->f0x18_32;
    if (v165 != 0) {
        v166 = (void *)a1->f0x20_64;
        v167 = (uint64_t)v165 * 272;
        v168 = 0;
        do {
            v169 = ((char *)(v166)) + v168;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = ((char *)(v169)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = ((char *)(v169)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = ((char *)(v169)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = ((char *)(v169)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = ((char *)(v169)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = ((char *)(v169)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = ((char *)(v169)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = ((char *)(v169)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = ((char *)(v169)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = ((char *)(v169)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = ((char *)(v169)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = ((char *)(v169)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = ((char *)(v169)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = ((char *)(v169)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = ((char *)(v169)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v168 = v168 + 272;
        } while (v167 != v168);
    }
    a1->f0x1c_32 = 0;
    v185 = a1->f0x28_32;
    if (v185 != 0) {
        v186 = (void *)a1->f0x30_64;
        v187 = (uint64_t)v185 * 0x8210;
        v188 = 0;
        do {
            v189 = ((char *)(v186)) + v188;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                *(uint64_u *)(((char *)(v189)) + 32) = 64;
            }
            v190 = ((char *)(v189)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
                *(uint64_u *)(((char *)(v189)) + 2112) = 64;
            }
            v191 = ((char *)(v189)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
                *(uint64_u *)(((char *)(v189)) + 4192) = 64;
            }
            v192 = ((char *)(v189)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                *(uint64_u *)(((char *)(v189)) + 6272) = 64;
            }
            v193 = ((char *)(v189)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
                *(uint64_u *)(((char *)(v189)) + 8352) = 64;
            }
            v194 = ((char *)(v189)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x28c0) = 64;
            }
            v195 = ((char *)(v189)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x30e0) = 64;
            }
            v196 = ((char *)(v189)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x3900) = 64;
            }
            v197 = ((char *)(v189)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x4120) = 64;
            }
            v198 = ((char *)(v189)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x4940) = 64;
            }
            v199 = ((char *)(v189)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x5160) = 64;
            }
            v200 = ((char *)(v189)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x5980) = 64;
            }
            v201 = ((char *)(v189)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x61a0) = 64;
            }
            v202 = ((char *)(v189)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x69c0) = 64;
            }
            v203 = ((char *)(v189)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x71e0) = 64;
            }
            v204 = ((char *)(v189)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
                *(uint64_u *)(((char *)(v189)) + 0x7a00) = 64;
            }
            v188 = v188 + 0x8210;
        } while (v187 != v188);
    }
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 3;
    return;
}
