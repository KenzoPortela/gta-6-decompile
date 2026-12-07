#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc6990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/system/system_140323f10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_1416e7250.h"
#include "americas/src/sub_story/game/audio/audio_14181ca30.h"
#include "americas/src/sub_story/game/scene/scene_141fdb6a0.h"
#include "americas/src/sub_story/game/scene/scene_141fdb8c0.h"
#include "americas/src/sub_story/game/animation/animation_14365de60.h"
#include "americas/src/sub_story/game/animation/animation_14365ecf0.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/network/network_1449909c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void sub_142dc6990(struct s_142dc6990_0 *a1, struct s_142dc6990_1 *a2, uint128_t a3, uint32_t a4)
{
    void *v1, *v6, *v9, *v19, *v38, *v56, *v71;
    struct s_142dc6990_33 *v2;
    uint64_t v3, v5, v12, v16, v18, v23, v24, v31, v35, v37, v45, v49, v53, v55, v60, v64, v68, v70;
    struct s_142dc6990_34 *v4, *v7;
    uint32_t v8, v10, v11, v20, v25, v27, v28, v39, v42, v44, v46, v47, v57, v61, v62, v63, v72;
    struct s_142dc6990_35 *v13;
    uint16_t v14, v33, v51, v66;
    struct s_142dc6990_36 *v15, *v17;
    struct s_142dc6990_37 *v21;
    struct s_142dc6990_38 *v22;
    uint128_t v26, v30, v43, v48;
    v256_t v29;
    struct s_142dc6990_39 *v32;
    struct s_142dc6990_40 *v34, *v36;
    struct s_142dc6990_41 *v40;
    struct s_142dc6990_42 *v41;
    struct s_142dc6990_43 *v50;
    struct s_142dc6990_44 *v52, *v54;
    struct s_142dc6990_45 *v58;
    struct s_142dc6990_46 *v59;
    struct s_142dc6990_47 *v65;
    struct s_142dc6990_48 *v67, *v69;
    struct s_142dc6990_49 *v73;
    struct s_142dc6990_50 *v74;
    uint8_t local_338[52];
    uint8_t local_304[8];
    uint8_t local_2fc[28];
    uint8_t local_2e0[8];
    uint8_t local_2d8[72];
    uint8_t local_290[8];
    uint8_t local_288[28];
    uint8_t local_26c[8];
    uint8_t local_264[72];
    uint8_t local_21c[76];
    uint8_t local_1d0[52];
    uint8_t local_19c[76];
    uint8_t local_150[258];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if (*(int8_t *)(a2->f0x10_64 + 849) < 0) {
        return;
    }
    *(uint16_u *)local_150 = 0;
    *(uint8_t *)&local_150[2] = 1;
    *(v256_u *)&local_150[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_150[72] = 0;
    *(v256_u *)&local_150[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_150[112] = 0;
    *(v256_u *)&local_150[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_150[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_150, 0, v1);
    v2 = ((struct s_142dc6990_33 *)(*(ptr_u *)&g_14a952388));
    *(uint64_u *)local_2e0 = 0x1200000012;
    *(v256_u *)local_2d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_2d8[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_2d8[64] = 0;
    v4 = (struct s_142dc6990_34 *)v2->f0x80_64;
    v3 = v2->f0x88_16;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = ((struct s_140001140_32 *)(((char *)(v6)) + 16));
        v8 = *(uint32_u *)v6;
        v3 = v8 > 0x62ed4770 ? v5 : ~v5 + v3;
        v4 = v8 < 0x62ed4771 ? v7 : v4;
    } while ((int64_t)v3 > 0);
    v9 = (void *)v4->f0x8_64;
    sub_14365e920(((struct class_1464856d0 *)((((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0xf95606c1, v7, v3)   == 0 ? 0 : (uint64_t)v9) + 80)), ((struct s_1400763f0_34 *)(local_150)), ((struct s_140001550_33 *)(local_2e0)), 0);
    *(uint32_u *)local_2d8 = (uint32_t)sub_1450e18b0(((struct s_1400016d0_33 *)(v1)));
    sub_140323f10(local_21c, ((struct s_1400016d0_33 *)(v1)), a2, 0);
    *(uint32_u *)&local_2d8[4] = *(uint32_u *)local_21c;
    if (a4 != 0) {
        v10 = a4;
    } else {
        v10 = *(uint32_u *)&local_2d8[48];
    }
    *(uint32_u *)&local_2d8[48] = v10;
    *(uint64_u *)local_26c = 18;
    v11 = *(uint32_u *)&local_2e0[4];
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 2;
        if (v11 >= 19) {
            *(uint32_u *)local_26c = v11;
        }
        memcpy(local_264, local_2d8, v12);
        *(uint32_u *)&local_26c[4] = v11;
    }
    sub_142dc7010(a1, ((struct s_1405a6a00_1 *)(local_26c)), a3);
    v13 = ((struct s_142dc6990_35 *)(*(ptr_u *)&g_14a952388));
    v14 = v13->f0x88_16;
    if (v14 != 0) {
        v15 = (struct s_142dc6990_36 *)v13->f0x80_64;
        v16 = v14;
        v17 = v15;
        do {
            v18 = v16 >> 1;
            v19 = ((char *)((void *)v17)) + (v18 << 4);
            v20 = *(uint32_u *)v19;
            v16 = v20 > 0x62ed4770 ? v18 : ~v18 + v16;
            v17 = (struct s_142dc6990_36 *)(v20 < 0x62ed4771 ? (uint64_t)v19 + 16 : (uint64_t)v17);
        } while ((int64_t)v16 > 0);
        if ((uint64_t)v17 != (uint64_t)v15 + ((uint32_t)v14 << 4) && v17->f0x0_32 == 0x62ed4771) {
            v21 = (struct s_142dc6990_37 *)v17->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 5))(v21, 0xf95606c1, v16, v18)   != 0) {
                v22 = (struct s_142dc6990_38 *)v21->f0x170_64;
                sub_143685e90(v22->f0x4_32, ((void *)(v22->f0x8_64)), local_2e0);
            }
        }
    }
    v24 = *(uint64_u *)&local_2d8[12];
    v23 = *(uint64_u *)local_2d8;
    v25 = *(uint32_u *)&local_2d8[24];
    *(uint64_u *)local_21c = 0x1100000011;
    *(v256_u *)&local_21c[36] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_21c[68] = 0;
    *(uint64_u *)&local_21c[8] = v23;
    *(uint64_u *)&local_21c[16] = 0;
    *(uint64_u *)&local_21c[24] = v24;
    *(uint32_u *)&local_21c[32] = *(uint32_u *)&local_2d8[20];
    sub_1449909c0(&local_21c[36], v25, v25);
    v26 = *(uint128_u *)&local_2d8[28];
    v27 = *(uint32_u *)&local_2d8[48];
    *(uint64_u *)local_19c = 0x1100000011;
    *(uint128_u *)&local_21c[40] = v26;
    *(uint32_u *)&local_21c[60] = v27;
    v28 = *(uint32_u *)&local_2d8[60];
    *(uint32_u *)&local_21c[72] = v28;
    *(uint32_u *)&local_19c[72] = v28;
    v29 = *(v256_u *)&local_21c[8];
    v30 = *(uint128_u *)&local_21c[40];
    *(uint32_u *)&local_19c[60] = *(uint32_u *)&local_21c[60];
    *(uint32_u *)&local_19c[56] = *(uint32_u *)&local_21c[56];
    v31 = *(uint64_u *)&local_21c[64];
    *(v256_u *)&local_19c[8] = v29;
    *(uint128_u *)&local_19c[40] = v30;
    *(uint64_u *)&local_19c[64] = v31;
    sub_142dc71f0(a1, ((struct s_1405a6a00_1 *)(local_19c)), a3);
    v32 = ((struct s_142dc6990_39 *)(*(ptr_u *)&g_14a952388));
    v33 = v32->f0x88_16;
    if (v33 != 0) {
        v34 = (struct s_142dc6990_40 *)v32->f0x80_64;
        v35 = v33;
        v36 = v34;
        do {
            v37 = v35 >> 1;
            v38 = ((char *)((void *)v36)) + (v37 << 4);
            v39 = *(uint32_u *)v38;
            v35 = v39 > 0x563e2094 ? v37 : ~v37 + v35;
            v36 = (struct s_142dc6990_40 *)(v39 < 0x563e2095 ? (uint64_t)v38 + 16 : (uint64_t)v36);
        } while ((int64_t)v35 > 0);
        if ((uint64_t)v36 != (uint64_t)v34 + ((uint32_t)v33 << 4) && v36->f0x0_32 == 0x563e2095) {
            v40 = (struct s_142dc6990_41 *)v36->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v40, 5))(v40, 0xff84c429, v35, v37)   != 0) {
                v41 = (struct s_142dc6990_42 *)v40->f0x160_64;
                sub_143685e90(v41->f0x4_32, ((void *)(v41->f0x8_64)), local_21c);
            }
        }
    }
    *(uint64_u *)local_338 = 0xb0000000b;
    *(v256_u *)&local_338[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_338[48] = 0;
    *(uint32_u *)&local_338[8] = 0x12110fe4;
    v42 = a2->f0x20_32;
    *(uint64_u *)local_1d0 = 0xb0000000b;
    *(uint32_u *)&local_338[12] = v42;
    v43 = *(uint128_u *)&local_338[20];
    v44 = *(uint32_u *)&local_338[48];
    v45 = *(uint64_u *)&local_338[36];
    *(uint32_u *)&local_1d0[44] = *(uint32_u *)&local_338[44];
    v46 = *(uint32_u *)&local_338[8];
    *(uint32_u *)&local_1d0[48] = v44;
    v47 = *(uint32_u *)&local_338[12];
    *(uint64_u *)&local_1d0[36] = v45;
    *(uint128_u *)&local_1d0[20] = v43;
    v48 = *(uint128_u *)&local_338[16];
    *(uint32_u *)&local_1d0[8] = v46;
    v49 = *(uint64_u *)&local_338[32];
    *(uint32_u *)&local_1d0[12] = v47;
    *(uint64_u *)&local_1d0[32] = v49;
    *(uint128_u *)&local_1d0[16] = v48;
    sub_142dc73d0(a1, ((struct s_1405a6a00_1 *)(local_1d0)), a3);
    v50 = ((struct s_142dc6990_43 *)(*(ptr_u *)&g_14a952388));
    v51 = v50->f0x88_16;
    if (v51 != 0) {
        v52 = (struct s_142dc6990_44 *)v50->f0x80_64;
        v53 = v51;
        v54 = v52;
        do {
            v55 = v53 >> 1;
            v56 = ((char *)((void *)v54)) + (v55 << 4);
            v57 = *(uint32_u *)v56;
            v53 = v57 > 0x793fadae ? v55 : ~v55 + v53;
            v54 = (struct s_142dc6990_44 *)(v57 < 0x793fadaf ? (uint64_t)v56 + 16 : (uint64_t)v54);
        } while ((int64_t)v53 > 0);
        if ((uint64_t)v54 != (uint64_t)v52 + ((uint32_t)v51 << 4) && v54->f0x0_32 == 0x793fadaf) {
            v58 = (struct s_142dc6990_45 *)v54->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v58, 5))(v58, 0xe922acd9, v53, v55)   != 0) {
                v59 = (struct s_142dc6990_46 *)v58->f0x118_64;
                sub_143685e90(v59->f0x4_32, ((void *)(v59->f0x8_64)), local_338);
            }
        }
    }
    *(uint64_u *)local_304 = 0x700000007;
    *(uint128_u *)local_2fc = 0;
    *(uint128_u *)&local_2fc[12] = 0;
    v60 = ((uint64_t)(sub_1416e7250()));
    if (__builtin_expect(!!(v60 == 0), 0)) {
        v61 = 7;
    } else {
        sub_14365f790(((struct class_146485360 *)(v60 + 80)), ((struct s_1400763f0_34 *)(local_150)), ((struct s_140001550_33 *)(local_304)));
        v61 = *(uint32_u *)&local_304[4];
    }
    v62 = a2->f0x20_32;
    v63 = *(uint32_u *)local_2d8;
    *(uint64_u *)local_290 = 7;
    *(uint32_u *)&local_2fc[4] = v62;
    *(uint32_u *)&local_2fc[16] = v63;
    if (v61 != 0) {
        v64 = (uint64_t)v61 << 2;
        if (v61 >= 8) {
            *(uint32_u *)local_290 = v61;
        }
        memcpy(local_288, local_2fc, v64);
        *(uint32_u *)&local_290[4] = v61;
    }
    sub_142dc75b0(a1, ((struct s_1405a6a00_1 *)(local_290)), a3);
    v65 = ((struct s_142dc6990_47 *)(*(ptr_u *)&g_14a952388));
    v66 = v65->f0x88_16;
    if (v66 == 0) {
        return;
    }
    v67 = (struct s_142dc6990_48 *)v65->f0x80_64;
    v68 = v66;
    v69 = v67;
    do {
        v70 = v68 >> 1;
        v71 = ((char *)((void *)v69)) + (v70 << 4);
        v72 = *(uint32_u *)v71;
        v68 = v72 > 0xfb60d158 ? v70 : ~v70 + v68;
        v69 = (struct s_142dc6990_48 *)(v72 < 0xfb60d159 ? (uint64_t)v71 + 16 : (uint64_t)v69);
    } while ((int64_t)v68 > 0);
    if ((uint64_t)v69 != (uint64_t)v67 + ((uint32_t)v66 << 4) && v69->f0x0_32 == 0xfb60d159) {
        v73 = (struct s_142dc6990_49 *)v69->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v73, 5))(v73, 0x1a4a8740, v68, v70)   != 0) {
            v74 = (struct s_142dc6990_50 *)v73->f0xe8_64;
            sub_143685e90(v74->f0x4_32, ((void *)(v74->f0x8_64)), local_304);
        }
    }
    return;
}

void sub_142dc7010(struct s_142dc7010_0 *a1, struct s_142dc7010_1 *a2, float a3)
{
    uint64_t v1, v2, v5, v6, v11;
    struct s_142dc7010_32 *v3;
    uint32_t v4, v7, v9;
    struct class_14637bd60 *v8;
    bool v10;
    void *v12;
    uint8_t local_118[40];
    uint8_t local_f0[80];
    uint8_t local_a0[72];

    if (a1->f0x638_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_142dc7010_32 *)(*(ptr_u *)(a1->f0x630_64 + (v2 << 3))));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x1539ee8d)   == 0) goto continue_b9;
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                if (a2->f0x4_32 != 0) goto continue_b9;
            } else {
                v5 = (uint64_t)v4 << 2;
                memcpy(local_a0, ((char *)((void *)v3)) + 24, v5);
                if (v4 != a2->f0x4_32) goto continue_b9;
                v6 = 0;
                do {
                    if (*(uint32_u *)(local_118 + v6 + 120) != *(uint32_u *)(((char *)((void *)a2)) + v6 + 8)) goto continue_b9;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            if (v7 <= v3->f0x8_32) {
                a2->f0x0_64 = 18;
                return;
            }
            v3->f0x8_32 = v7;
            a2->f0x0_64 = 18;
            return;
        continue_b9:
            v1 = a1->f0x638_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v8 = (struct class_14637bd60 *)sub_144f97130(96);
    if (v8 != NULL) {
        v9 = a2->f0x4_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint64_t)v9 << 2;
            memcpy(local_f0, ((char *)((void *)a2)) + 8, v11);
        }
        v8->f0x8_32 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v8->vt = ((struct class_14637bd60_vtbl *)((void *)&g_14637bd60));
        v8->f0x10_64 = 18;
        if (!v10) {
            if (v9 >= 19) {
                v8->f0x10_32 = v9;
            }
            memcpy(((char *)((void *)v8)) + 24, local_f0, v11);
            v8->f0x14_32 = v9;
        }
    }
    if (__builtin_expect(!!((uint16_t)v1 == a1->f0x63a_16), 0)) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1584)), (uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = a1->f0x638_16;
    }
    v12 = (void *)a1->f0x630_64;
    a1->f0x638_16 = v1 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v1 << 3)) = v8;
    sub_141fdb8c0(a1);
    sub_141fdb6a0(a1->f0x8_64);
    a2->f0x0_64 = 18;
    return;
}

void sub_142dc71f0(struct s_142dc71f0_0 *a1, struct s_142dc71f0_1 *a2, float a3)
{
    uint64_t v1, v2, v5, v6, v11;
    struct s_142dc71f0_32 *v3;
    uint32_t v4, v7, v9;
    struct class_14637bd80 *v8;
    bool v10;
    void *v12;
    uint8_t local_108[32];
    uint8_t local_e8[76];
    uint8_t local_9c[68];

    if (a1->f0x638_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_142dc7010_32 *)(*(ptr_u *)(a1->f0x630_64 + (v2 << 3))));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x3bed65e7)   == 0) goto continue_b9;
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                if (a2->f0x4_32 != 0) goto continue_b9;
            } else {
                v5 = (uint64_t)v4 << 2;
                memcpy(local_9c, ((char *)((void *)v3)) + 24, v5);
                if (v4 != a2->f0x4_32) goto continue_b9;
                v6 = 0;
                do {
                    if (*(uint32_u *)(local_108 + v6 + 108) != *(uint32_u *)(((char *)((void *)a2)) + v6 + 8)) goto continue_b9;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            if (v7 <= v3->f0x8_32) {
                a2->f0x0_64 = 17;
                return;
            }
            v3->f0x8_32 = v7;
            a2->f0x0_64 = 17;
            return;
        continue_b9:
            v1 = a1->f0x638_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v8 = (struct class_14637bd80 *)sub_144f97130(96);
    if (v8 != NULL) {
        v9 = a2->f0x4_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint64_t)v9 << 2;
            memcpy(local_e8, ((char *)((void *)a2)) + 8, v11);
        }
        v8->f0x8_32 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v8->vt = ((struct class_14637bd80_vtbl *)((void *)&g_14637bd80));
        v8->f0x10_64 = 17;
        if (!v10) {
            if (v9 >= 18) {
                v8->f0x10_32 = v9;
            }
            memcpy(((char *)((void *)v8)) + 24, local_e8, v11);
            v8->f0x14_32 = v9;
        }
    }
    if (__builtin_expect(!!((uint16_t)v1 == a1->f0x63a_16), 0)) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1584)), (uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = a1->f0x638_16;
    }
    v12 = (void *)a1->f0x630_64;
    a1->f0x638_16 = v1 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v1 << 3)) = v8;
    sub_141fdb8c0(a1);
    sub_141fdb6a0(a1->f0x8_64);
    a2->f0x0_64 = 17;
    return;
}

void sub_142dc73d0(struct s_142dc73d0_0 *a1, struct s_142dc73d0_1 *a2, float a3)
{
    uint64_t v1, v2, v5, v6, v11;
    struct s_142dc73d0_32 *v3;
    uint32_t v4, v7, v9;
    struct class_14637bda0 *v8;
    bool v10;
    void *v12;
    uint8_t local_d8[32];
    uint8_t local_b8[52];
    uint8_t local_84[44];

    if (a1->f0x638_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_142dc7010_32 *)(*(ptr_u *)(a1->f0x630_64 + (v2 << 3))));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x38d7f6a5)   == 0) goto continue_b9;
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                if (a2->f0x4_32 != 0) goto continue_b9;
            } else {
                v5 = (uint64_t)v4 << 2;
                memcpy(local_84, ((char *)((void *)v3)) + 24, v5);
                if (v4 != a2->f0x4_32) goto continue_b9;
                v6 = 0;
                do {
                    if (*(uint32_u *)(local_d8 + v6 + 84) != *(uint32_u *)(((char *)((void *)a2)) + v6 + 8)) goto continue_b9;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            if (v7 <= v3->f0x8_32) {
                a2->f0x0_64 = 11;
                return;
            }
            v3->f0x8_32 = v7;
            a2->f0x0_64 = 11;
            return;
        continue_b9:
            v1 = a1->f0x638_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v8 = (struct class_14637bda0 *)sub_144f97130(72);
    if (v8 != NULL) {
        v9 = a2->f0x4_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint64_t)v9 << 2;
            memcpy(local_b8, ((char *)((void *)a2)) + 8, v11);
        }
        v8->f0x8_32 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v8->vt = ((struct class_14637bda0_vtbl *)((void *)&g_14637bda0));
        v8->f0x10_64 = 11;
        if (!v10) {
            if (v9 >= 12) {
                v8->f0x10_32 = v9;
            }
            memcpy(((char *)((void *)v8)) + 24, local_b8, v11);
            v8->f0x14_32 = v9;
        }
    }
    if (__builtin_expect(!!((uint16_t)v1 == a1->f0x63a_16), 0)) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1584)), (uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = a1->f0x638_16;
    }
    v12 = (void *)a1->f0x630_64;
    a1->f0x638_16 = v1 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v1 << 3)) = v8;
    sub_141fdb8c0(a1);
    sub_141fdb6a0(a1->f0x8_64);
    a2->f0x0_64 = 11;
    return;
}

void sub_142dc75b0(struct s_142dc75b0_0 *a1, struct s_142dc75b0_1 *a2, float a3)
{
    uint64_t v1, v2, v5, v6, v11;
    struct s_142dc75b0_32 *v3;
    uint32_t v4, v7, v9;
    struct class_14637bdc0 *v8;
    bool v10;
    void *v12;
    uint8_t local_b8[32];
    uint8_t local_98[36];
    uint8_t local_74[28];

    if (a1->f0x638_16 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_142dc7010_32 *)(*(ptr_u *)(a1->f0x630_64 + (v2 << 3))));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xff556f06)   == 0) goto continue_b9;
            v4 = v3->f0x14_32;
            if (v4 == 0) {
                if (a2->f0x4_32 != 0) goto continue_b9;
            } else {
                v5 = (uint64_t)v4 << 2;
                memcpy(local_74, ((char *)((void *)v3)) + 24, v5);
                if (v4 != a2->f0x4_32) goto continue_b9;
                v6 = 0;
                do {
                    if (*(uint32_u *)(local_b8 + v6 + 68) != *(uint32_u *)(((char *)((void *)a2)) + v6 + 8)) goto continue_b9;
                    v6 = v6 + 4;
                } while (v5 != v6);
            }
            v7 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
            if (v7 <= v3->f0x8_32) {
                a2->f0x0_64 = 7;
                return;
            }
            v3->f0x8_32 = v7;
            a2->f0x0_64 = 7;
            return;
        continue_b9:
            v1 = a1->f0x638_16;
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    v8 = (struct class_14637bdc0 *)sub_144f97130(56);
    if (v8 != NULL) {
        v9 = a2->f0x4_32;
        v10 = v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v11 = (uint64_t)v9 << 2;
            memcpy(local_98, ((char *)((void *)a2)) + 8, v11);
        }
        v8->f0x8_32 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v8->vt = ((struct class_14637bdc0_vtbl *)((void *)&g_14637bdc0));
        v8->f0x10_64 = 7;
        if (!v10) {
            if (v9 >= 8) {
                v8->f0x10_32 = v9;
            }
            memcpy(((char *)((void *)v8)) + 24, local_98, v11);
            v8->f0x14_32 = v9;
        }
    }
    if (__builtin_expect(!!((uint16_t)v1 == a1->f0x63a_16), 0)) {
        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 1584)), (uint64_t)(uint16_t)v1 + 16, (uint16_t)v1);
        v1 = a1->f0x638_16;
    }
    v12 = (void *)a1->f0x630_64;
    a1->f0x638_16 = v1 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v1 << 3)) = v8;
    sub_141fdb8c0(a1);
    sub_141fdb6a0(a1->f0x8_64);
    a2->f0x0_64 = 7;
    return;
}

int8_t class_14637bdc0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf9f6f01) | (a2 == 0xff556f06);
}

void *class_14637bdc0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xff556f06;
    return a2;
}

void *sub_142dc77b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf9f6f01;
    return a2;
}

struct class_14637bda0 *class_14637bda0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637bda0_vtbl *)((void *)&g_14637bda0));
    this->f0x10_64 = 11;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

int8_t class_14637bda0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf9f6f01) | (a2 == 0x38d7f6a5);
}

void *class_14637bda0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x38d7f6a5;
    return a2;
}

struct class_14637bd80 *class_14637bd80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637bd80_vtbl *)((void *)&g_14637bd80));
    this->f0x10_64 = 17;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int8_t class_14637bd80__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf9f6f01) | (a2 == 0x3bed65e7);
}

void *class_14637bd80__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3bed65e7;
    return a2;
}

struct class_14637bd60 *class_14637bd60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637bd60_vtbl *)((void *)&g_14637bd60));
    this->f0x10_64 = 18;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int8_t class_14637bd60__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xf9f6f01) | (a2 == 0x1539ee8d);
}

void *class_14637bd60__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1539ee8d;
    return a2;
}

int32_t sub_142dc7910(struct s_142dc7910_0 *a1, struct s_142dc7910_1 *a2, uint64_t a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint64_t v1, v6, v8, v13, v17, v22, v24, v30, v37, v41, v43, v51, v55, v59, v61, v66, v69, v73, v75;
    void *v2, *v9, *v12, *v25, *v44, *v62, *v76;
    uint8_t v3, v14, v18;
    uint32_t v4, v11, v15, v16, v26, v29, v31, v33, v34, v45, v48, v50, v52, v53, v63, v67, v68, v77;
    struct s_142dc7910_33 *v5;
    struct s_142dc7910_34 *v7, *v10;
    struct s_142dc7910_35 *v19;
    uint16_t v20, v39, v57, v71;
    struct s_142dc7910_36 *v21, *v23;
    struct s_142dc7910_37 *v27;
    struct s_142dc7910_38 *v28;
    uint128_t v32, v36, v49, v54;
    v256_t v35;
    struct s_142dc7910_39 *v38;
    struct s_142dc7910_40 *v40, *v42;
    struct s_142dc7910_41 *v46;
    struct s_142dc7910_42 *v47;
    struct s_142dc7910_43 *v56;
    struct s_142dc7910_44 *v58, *v60;
    struct s_142dc7910_45 *v64;
    struct s_142dc7910_46 *v65;
    struct s_142dc7910_47 *v70;
    struct s_142dc7910_48 *v72, *v74;
    struct s_142dc7910_49 *v78;
    struct s_142dc7910_50 *v79;
    uint32_t local_2f4;
    uint8_t local_2f0[8];
    uint8_t local_2e8[72];
    uint8_t local_2a0[8];
    uint8_t local_298[28];
    uint8_t local_27c[8];
    uint8_t local_274[72];
    uint8_t local_22c[76];
    uint8_t local_1e0[52];
    uint8_t local_1ac[76];
    uint8_t local_160[258];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((a2 == NULL) | (v2 == NULL)) != 0) {
        return v1;
    }
    if (*(int8_t *)(a2->f0x10_64 + 849) < 0) {
        return v1;
    }
    v3 = a6;
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, v2);
    sub_144ed0120(local_160, 1, ((void *)(a3)));
    v4 = (uint32_t)sub_1450e18b0(((struct s_1400016d0_33 *)(v2)));
    if ((a5 & 3) == 0) {
        v1 = ((uint64_t)local_160 & 0xffffffffffffff00) | 1;
    } else {
        sub_140323f10(&local_2f4, ((struct s_1400016d0_33 *)(v2)), a2, 0);
        v5 = ((struct s_142dc7910_33 *)(*(ptr_u *)&g_14a952388));
        *(uint64_u *)local_2f0 = 0x1200000012;
        *(v256_u *)local_2e8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_2e8[32] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_2e8[64] = 0;
        v7 = (struct s_142dc7910_34 *)v5->f0x80_64;
        v6 = v5->f0x88_16;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = ((struct s_140001140_32 *)(((char *)(v9)) + 16));
            v11 = *(uint32_u *)v9;
            v6 = v11 > 0x62ed4770 ? v8 : ~v8 + v6;
            v7 = v11 < 0x62ed4771 ? v10 : v7;
        } while ((int64_t)v6 > 0);
        v12 = (void *)v7->f0x8_64;
        v13 = (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 5))(v12, 0xf95606c1, v10, v6)   == 0 ? 0 : (uint64_t)v12) + 80;
        sub_14365e920(((struct class_1464856d0 *)(v13)), ((struct s_1400763f0_34 *)(local_160)), ((struct s_140001550_33 *)(local_2f0)), 0);
        v14 = a5 & 1;
        v15 = local_2f4;
        v1 = (v13 & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_2e8 = v4;
        *(uint32_u *)&local_2e8[4] = v15;
        *(uint32_u *)&local_2e8[8] = 0x981f195b;
        if (v14 != 0) {
            v16 = *(uint32_u *)&local_2f0[4];
            *(uint64_u *)local_27c = 18;
            if (v16 != 0) {
                v17 = (uint64_t)v16 << 2;
                if (v16 >= 19) {
                    *(uint32_u *)local_27c = v16;
                }
                memcpy(local_274, local_2e8, v17);
                *(uint32_u *)&local_27c[4] = v16;
            }
            sub_142dc7010(a1, ((struct s_1405a6a00_1 *)(local_27c)), a4);
            v18 = a6;
            v3 = v18;
            if ((v18 & 1) != 0) {
                v19 = ((struct s_142dc7910_35 *)(*(ptr_u *)&g_14a952388));
                v20 = v19->f0x88_16;
                if (v20 != 0) {
                    v21 = (struct s_142dc7910_36 *)v19->f0x80_64;
                    v22 = v20;
                    v23 = v21;
                    do {
                        v24 = v22 >> 1;
                        v25 = ((char *)((void *)v23)) + (v24 << 4);
                        v26 = *(uint32_u *)v25;
                        v22 = v26 > 0x62ed4770 ? v24 : ~v24 + v22;
                        v23 = (struct s_142dc7910_36 *)(v26 < 0x62ed4771 ? (uint64_t)v25 + 16 : (uint64_t)v23);
                    } while ((int64_t)v22 > 0);
                    if ((uint64_t)v23 != (uint64_t)v21 + ((uint32_t)v20 << 4) && v23->f0x0_32 == 0x62ed4771) {
                        v27 = (struct s_142dc7910_37 *)v23->f0x8_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 5))(v27, 0xf95606c1, v22, v24)   != 0) {
                            v28 = (struct s_142dc7910_38 *)v27->f0x170_64;
                            v1 = (uint32_t)sub_143685e90(v28->f0x4_32, ((void *)(v28->f0x8_64)), local_2f0);
                        }
                    }
                }
            }
        } else {
            v3 = a6;
        }
        if (__builtin_expect(!!((a5 & 2) != 0), 0)) {
            v29 = *(uint32_u *)&local_2e8[24];
            v30 = *(uint64_u *)&local_2e8[12];
            v31 = *(uint32_u *)&local_2e8[20];
            *(uint64_u *)local_22c = 0x1100000011;
            *(v256_u *)&local_22c[36] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_22c[68] = 0;
            *(uint32_u *)&local_22c[8] = v4;
            *(uint32_u *)&local_22c[12] = v15;
            *(uint64_u *)&local_22c[16] = 0;
            *(uint64_u *)&local_22c[24] = v30;
            *(uint32_u *)&local_22c[32] = v31;
            sub_1449909c0(&local_22c[36], v29, v29);
            v32 = *(uint128_u *)&local_2e8[28];
            v33 = *(uint32_u *)&local_2e8[48];
            *(uint64_u *)local_1ac = 0x1100000011;
            *(uint128_u *)&local_22c[40] = v32;
            *(uint32_u *)&local_22c[60] = v33;
            v34 = *(uint32_u *)&local_2e8[60];
            *(uint32_u *)&local_22c[72] = v34;
            *(uint32_u *)&local_1ac[72] = v34;
            v35 = *(v256_u *)&local_22c[8];
            v36 = *(uint128_u *)&local_22c[40];
            *(uint32_u *)&local_1ac[56] = *(uint32_u *)&local_22c[56];
            *(uint32_u *)&local_1ac[60] = *(uint32_u *)&local_22c[60];
            v37 = *(uint64_u *)&local_22c[64];
            *(v256_u *)&local_1ac[8] = v35;
            *(uint128_u *)&local_1ac[40] = v36;
            *(uint64_u *)&local_1ac[64] = v37;
            sub_142dc71f0(a1, ((struct s_1405a6a00_1 *)(local_1ac)), a4);
            if ((v3 & 2) != 0) {
                v38 = ((struct s_142dc7910_39 *)(*(ptr_u *)&g_14a952388));
                v39 = v38->f0x88_16;
                if (v39 != 0) {
                    v40 = (struct s_142dc7910_40 *)v38->f0x80_64;
                    v41 = v39;
                    v42 = v40;
                    do {
                        v43 = v41 >> 1;
                        v44 = ((char *)((void *)v42)) + (v43 << 4);
                        v45 = *(uint32_u *)v44;
                        v41 = v45 > 0x563e2094 ? v43 : ~v43 + v41;
                        v42 = (struct s_142dc7910_40 *)(v45 < 0x563e2095 ? (uint64_t)v44 + 16 : (uint64_t)v42);
                    } while ((int64_t)v41 > 0);
                    if ((uint64_t)v42 != (uint64_t)v40 + ((uint32_t)v39 << 4) && v42->f0x0_32 == 0x563e2095) {
                        v46 = (struct s_142dc7910_41 *)v42->f0x8_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v46, 5))(v46, 0xff84c429, v41, v43)   != 0) {
                            v47 = (struct s_142dc7910_42 *)v46->f0x160_64;
                            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143685e90(v47->f0x4_32, ((void *)(v47->f0x8_64)), local_22c));
                        }
                    }
                }
            }
        }
    }
    if ((a5 & 4) != 0) {
        *(uint64_u *)local_2f0 = 0xb0000000b;
        *(v256_u *)&local_2e8[8] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_2e8[40] = 0;
        *(uint32_u *)local_2e8 = 0x12110fe4;
        v48 = a2->f0x20_32;
        *(uint64_u *)local_1e0 = 0xb0000000b;
        *(uint32_u *)&local_2e8[4] = v48;
        v49 = *(uint128_u *)&local_2e8[12];
        v50 = *(uint32_u *)&local_2e8[40];
        v51 = *(uint64_u *)&local_2e8[28];
        *(uint32_u *)&local_1e0[44] = *(uint32_u *)&local_2e8[36];
        v52 = *(uint32_u *)local_2e8;
        *(uint32_u *)&local_1e0[48] = v50;
        v53 = *(uint32_u *)&local_2e8[4];
        *(uint64_u *)&local_1e0[36] = v51;
        *(uint128_u *)&local_1e0[20] = v49;
        v54 = *(uint128_u *)&local_2e8[8];
        *(uint32_u *)&local_1e0[8] = v52;
        v55 = *(uint64_u *)&local_2e8[24];
        *(uint64_u *)&local_1e0[32] = v55;
        *(uint32_u *)&local_1e0[12] = v53;
        *(uint128_u *)&local_1e0[16] = v54;
        sub_142dc73d0(a1, ((struct s_1405a6a00_1 *)(local_1e0)), a4);
        if ((v3 & 4) != 0) {
            v56 = ((struct s_142dc7910_43 *)(*(ptr_u *)&g_14a952388));
            v57 = v56->f0x88_16;
            if (v57 != 0) {
                v58 = (struct s_142dc7910_44 *)v56->f0x80_64;
                v59 = v57;
                v60 = v58;
                do {
                    v61 = v59 >> 1;
                    v62 = ((char *)((void *)v60)) + (v61 << 4);
                    v63 = *(uint32_u *)v62;
                    v59 = v63 > 0x793fadae ? v61 : ~v61 + v59;
                    v60 = (struct s_142dc7910_44 *)(v63 < 0x793fadaf ? (uint64_t)v62 + 16 : (uint64_t)v60);
                } while ((int64_t)v59 > 0);
                if ((uint64_t)v60 != (uint64_t)v58 + ((uint32_t)v57 << 4) && v60->f0x0_32 == 0x793fadaf) {
                    v64 = (struct s_142dc7910_45 *)v60->f0x8_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v64, 5))(v64, 0xe922acd9, v59, v61)   != 0) {
                        v65 = (struct s_142dc7910_46 *)v64->f0x118_64;
                        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143685e90(v65->f0x4_32, ((void *)(v65->f0x8_64)), local_2f0));
                    }
                }
            }
        }
    }
    *(uint64_u *)local_2f0 = 0x700000007;
    *(uint128_u *)local_2e8 = 0;
    *(uint128_u *)&local_2e8[12] = 0;
    v66 = ((uint64_t)(sub_1416e7250()));
    if (v66 == 0) {
        v67 = 7;
    } else {
        sub_14365f790(((struct class_146485360 *)(v66 + 80)), ((struct s_1400763f0_34 *)(local_160)), ((struct s_140001550_33 *)(local_2f0)));
        v67 = *(uint32_u *)&local_2f0[4];
    }
    v68 = a2->f0x20_32;
    *(uint64_u *)local_2a0 = 7;
    *(uint32_u *)&local_2e8[4] = v68;
    *(uint32_u *)&local_2e8[16] = v4;
    if (v67 != 0) {
        v69 = (uint64_t)v67 << 2;
        if (v67 >= 8) {
            *(uint32_u *)local_2a0 = v67;
        }
        memcpy(local_298, local_2e8, v69);
        *(uint32_u *)&local_2a0[4] = v67;
    }
    sub_142dc75b0(a1, ((struct s_1405a6a00_1 *)(local_2a0)), a4);
    if ((v3 & 8) == 0) {
        return v1;
    }
    v70 = ((struct s_142dc7910_47 *)(*(ptr_u *)&g_14a952388));
    v71 = v70->f0x88_16;
    if (v71 == 0) {
        return v1;
    }
    v72 = (struct s_142dc7910_48 *)v70->f0x80_64;
    v73 = v71;
    v74 = v72;
    do {
        v75 = v73 >> 1;
        v76 = ((char *)((void *)v74)) + (v75 << 4);
        v77 = *(uint32_u *)v76;
        v73 = v77 > 0xfb60d158 ? v75 : ~v75 + v73;
        v74 = (struct s_142dc7910_48 *)(v77 < 0xfb60d159 ? (uint64_t)v76 + 16 : (uint64_t)v74);
    } while ((int64_t)v73 > 0);
    if ((uint64_t)v74 != (uint64_t)v72 + ((uint32_t)v71 << 4) && v74->f0x0_32 == 0xfb60d159) {
        v78 = (struct s_142dc7910_49 *)v74->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v78, 5))(v78, 0x1a4a8740, v73, v75)   != 0) {
            v79 = (struct s_142dc7910_50 *)v78->f0xe8_64;
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)sub_143685e90(v79->f0x4_32, ((void *)(v79->f0x8_64)), local_2f0));
        }
    }
    return v1;
}
