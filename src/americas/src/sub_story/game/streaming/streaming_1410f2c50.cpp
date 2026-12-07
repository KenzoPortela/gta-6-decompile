#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc20b0.h"
#include "americas/src/sub_story/game/audio/audio_141208150.h"
#include "americas/src/sub_story/game/streaming/streaming_141947630.h"
#include "americas/src/sub_story/game/streaming/streaming_1419804c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3030.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceb350.h"
#include "americas/src/sub_story/game/weapons/weapons_141f685f0.h"
#include "americas/src/sub_story/game/task/ai_141f6c120.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/audio/audio_1425abc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/system/system_1454f5e60.h"
#include "americas/src/sub_story/game/network/network_145c90c10.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

int32_t class_1461ddcd0::vf1(struct s_140040480_0 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return v1;
    }
    v2 = a2->f0xac_32;
    if (__builtin_expect(!!(v2 != 16), 0)) {
        if (__builtin_expect(!!(v2 == 17), 1)) {
            return this->sub_1410f2eb0(((struct s_1400152e0_32 *)(a2)));
        }
        v1 = 0;
    } else {
        this->sub_1454f5e60(a2);
    }
    return v1;
}

void *sub_1410f2c90(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a2;
    *(uint128_u *)a2 = 0;
    *(uint128_u *)a1 = v1;
    return a1;
}

uint64_t sub_1410f2cb0(struct s_1410f2cb0_0 *a1)
{
    struct class_1462fd890 *v1, *v3;
    void *v2, *v4;

    v1 = (struct class_1462fd890 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    a1->f0x8_64 = 0;
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        v2 = (void *)VCALL(v2, 0)(v2, 1);
        v3 = (struct class_1462fd890 *)a1->f0x8_64;
        a1->f0x0_64 = 0;
        if (v3 != NULL) {
            v2 = (void *)v3->vt->vf0(v3, 1);
            v4 = (void *)a1->f0x0_64;
            if (v4 != NULL) {
                return VCALL(v4, 0)(v4, 1);
            }
        }
    }
    return (uint64_t)v2;
}

void sub_1410f2d40(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = (void *)(((char *)(strrchr(a1, 47))) + 1);
    local_18 = (uint64_t)v1;
    v2 = strlen(v1) - 3;
    sub_144dac8f0(a2, &local_18, v2 < 256 ? v2 : 256);
    return;
}

void sub_1410f2d90(struct s_1410f2d90_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    uint8_t v2, v6;
    void *v9;
    uint8_t local_158[49];
    uint8_t local_127[15];
    uint8_t local_118[256];

    sub_140fc20b0(a1, a2, 1);
    if ((uint8_t)((struct class_1462fd890 *)(a1->f0x8_64))->sub_142236ab0() == 0) {
        return;
    }
    if (!(a4 == 0)) {
        *(uint64_u *)&local_158[40] = 0xde0c164a433d4d38;
        *(uint8_t *)&local_158[48] = 1;
        v5 = 0;
        v6 = 41;
        do {
            v7 = (uint64_t)local_158 + v5;
            *(uint8_t *)(v7 + 49) = *(uint8_t *)(v7 + 40) + v6;
            v5 = v5 + 1;
            v6 = v6 - 1;
        } while (v5 != 8);
        sub_144e4cc20(local_118, ((void *)("%s%s/")), local_127, a3);
        if (*(uint8_t *)&local_158[48] == 1) {
            v8 = 0;
            do {
                *(uint8_t *)(local_158 + v8 + 49) = 0;
                v8 = v8 + 1;
            } while (v8 != 8);
        }
    } else {
        *(uint8_t *)&local_158[48] = 1;
        v1 = 0;
        v2 = 21;
        do {
            v3 = (uint64_t)local_158 + v1;
            *(uint8_t *)(v3 + 49) = *(uint8_t *)(v3 + 40) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 8);
        sub_144e4cc20(local_118, ((void *)("%s%s/%s/")), local_127, "sfx", a3, 0xf2202a5e5751614c);
        if (*(uint8_t *)&local_158[48] == 1) {
            v4 = 0;
            do {
                *(uint8_t *)(local_158 + v4 + 49) = 0;
                v4 = v4 + 1;
            } while (v4 != 8);
        }
    }
    v9 = (void *)a1->f0x8_64;
    VCALL(v9, 119)(v9, local_118);
    return;
}

int8_t class_1461ddcd0::sub_1410f2eb0(struct s_1400152e0_32 *a2)
{
    uint32_t v1, v3, v6, v7, v10, v12, v13, v14, v25, v26, v32, v41, v50, v59, v61, v62, v63, v66, v69,
        v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v83, v85, v86, v88, v106, v107, v111;
    uint64_t v2, v15, v17, v18, v30, v31, v34, v35, v37, v38, v42, v44, v46, v54, v64, v76, v87, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v102, v108, v112;
    void *v4, *v8, *v11, *v28, *v48, *v49, *v51, *v60, *v67, *v70, *v82, *v99, *v101, *v103, *v104, *v105,
        *v109, *v113, *v114;
    uint128_t v5, v9, v68, v110;
    uint8_t v16, v36, v65;
    struct s_140048b50_0 *v19;
    uint16_t v20, v52, v115;
    struct s_1410f2eb0_32 *v21, *v39, *v40;
    struct class_1461ddcd0 *v22;
    struct s_1410f2eb0_33 *v23;
    struct s_1410f2eb0_34 *v24, *v27, *v29, *v43;
    int8_t v33;
    struct s_1410f2eb0_35 *v45, *v47;
    struct s_1410f2eb0_36 *v53, *v56, *v57;
    struct s_141947630_0 *v55;
    struct class_1461ddcd0 *v58;
    struct s_1410f2eb0_38 *v84;
    struct class_1461ddcd0 *v100;
    uint8_t local_3f8[64];
    uint8_t local_3b8[25];
    uint8_t local_39f[39];
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[28];
    uint8_t local_258[256];
    uint8_t local_158[256];

    v1 = this->f0x28_32;
    *(ptr_u *)&local_3f8[48] = this;
    if (v1 != 0) {
        v2 = a2->f0xb8_64;
        v3 = v1 - 1;
        v4 = *(ptr_u *)(*(uint64_u *)&local_3f8[48] + 48);
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v3;
            v8 = ((char *)(v4)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 24) == v2) {
                        if ((v13 | (v7 << 4)) == -1) goto break_b9;
                        return 1;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    sub_145ca9700(a2, local_258);
    sub_1410f2d90(((struct s_140fc20d0_0 *)(local_378)), a2, ((uint64_t)(local_258)), 1);
    if (__builtin_expect(!!(*(uint64_u *)&local_378[8] == 0), 0)) {
        sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_378)));
        return 0;
    }
    *(uint64_u *)local_368 = 0x6f9da7dbd4cedec9;
    *(uint8_t *)&local_368[8] = 1;
    v15 = 0;
    v16 = 152;
    do {
        v17 = (uint64_t)local_3f8 + v15;
        *(uint8_t *)(v17 + 153) = *(uint8_t *)(v17 + 144) + v16;
        v15 = v15 + 1;
        v16 = v16 - 1;
    } while (v15 != 8);
    sub_144e4cc20(local_158, ((void *)("%s%s/config/chunklist.txt")), &local_368[9], local_258);
    if (*(uint8_t *)&local_368[8] == 1) {
        v18 = 0;
        do {
            *(uint8_t *)(local_3f8 + v18 + 153) = 0;
            v18 = v18 + 1;
        } while (v18 != 8);
    }
    *(uint64_u *)local_3b8 = 0;
    *(ptr_u *)&local_3f8[56] = a2;
    *(uint32_u *)&local_3b8[8] = 0;
    v19 = (struct s_140048b50_0 *)sub_141f685f0(local_158, ((void *)(&g_14677e36c)));
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        v20 = 0;
        v21 = NULL;
    } else {
        sub_141ceaca0(v19, ((struct s_141ceaca0_1 *)(local_3b8)));
        v20 = *(uint16_u *)&local_3b8[8];
        v21 = ((struct s_1410f2eb0_32 *)(*(ptr_u *)local_3b8));
    }
    sub_1402a4f40(1);
    if (__builtin_expect(!!(v20 != 0), 1)) {
        v22 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
        *(ptr_u *)&local_39f[15] = v19;
        *(ptr_u *)&local_39f[23] = ((char *)((void *)v21)) + (uint64_t)v20 * 40;
        do {
            v23 = (struct s_1410f2eb0_33 *)sub_144ddb100(v21->f0x20_32);
            v24 = (struct s_1410f2eb0_34 *)v22->f0x10_64;
            v25 = v22->f0xc_32;
            if (__builtin_expect(!!(v25 == 0), 1)) {
                v26 = 0;
                v27 = v24;
            } else {
                *(ptr_u *)&local_39f[31] = v23;
                v28 = ((char *)((void *)v21)) + 16;
                v29 = ((struct s_1410f2eb0_34 *)(((char *)((void *)v24)) + (uint64_t)v25 * 48));
                v30 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5);
                for (;;) {
                    if ((int8_t)v24->f0xf_8 < 0) {
                        *(uint128_t *)local_368 = *(uint128_u *)v24;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_368)), ((void *)(v24->f0x0_64)), v24->f0x8_16);
                    }
                    if ((int8_t)v24->f0x1f_8 < 0) {
                        *(uint128_u *)local_358 = *(uint128_u *)&v24->f0x10_64;
                    } else {
                        sub_1401bd1f0(((struct s_140008d40_0 *)(local_358)), ((void *)(v24->f0x10_64)), v24->f0x18_16);
                    }
                    *(uint8_t *)&local_358[20] = v24->f0x24_8;
                    *(uint32_u *)&local_358[16] = v24->f0x20_32;
                    *(uint32_u *)&local_358[24] = v24->f0x28_32;
                    v31 = sub_14221cc00(((struct s_140008d40_0 *)(local_358)), ((struct s_140008d40_0 *)(v28)));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_358)));
                    sub_1403c9020(((struct s_140008d40_0 *)(local_368)));
                    if ((uint8_t)v31 != 0) break;
                    if (v30 == 48) {
                        v24 = v29;
                        break;
                    }
                    v24 = ((struct s_1410f2eb0_34 *)(((char *)((void *)v24)) + 48));
                    v30 = v30 - 48;
                }
                v22 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
                v26 = v22->f0xc_32;
                v27 = v24;
                v23 = ((struct s_1410f2eb0_33 *)(*(ptr_u *)&local_39f[31]));
                v24 = (struct s_1410f2eb0_34 *)v22->f0x10_64;
            }
            if (__builtin_expect(!!((uint64_t)v27 == (uint64_t)v26 * 48 + (uint64_t)v24), 1)) {
                v32 = 0xffffffff;
            } else {
                v32 = (uint32_t)(((uint64_t)v27 - (uint64_t)v24) >> 4) * 0xaaaaaaab;
            }
            v33 = v21->f0x1f_8;
            v34 = v21->f0x10_64;
            *(uint64_u *)&local_3b8[16] = 0x4d7b85b9b2acbca7;
            *(uint8_t *)&local_3b8[24] = 1;
            v35 = 0;
            v36 = 186;
            do {
                v37 = (uint64_t)local_3f8 + v35;
                *(uint8_t *)(v37 + 89) = *(uint8_t *)(v37 + 80) + v36;
                v35 = v35 + 1;
                v36 = v36 - 1;
            } while (v35 != 8);
            sub_141f6c120(local_368, ((void *)("%s%s/config/%s.dat")), local_39f, local_258, v33 < 0 ? (uint64_t)&v21->f0x10_64 : (v34 == 0 ? (uint64_t)&g_14678d1bb : v34));
            if (*(uint8_t *)&local_3b8[24] == 1) {
                v38 = 0;
                do {
                    *(uint8_t *)(local_3f8 + v38 + 89) = 0;
                    v38 = v38 + 1;
                } while (v38 != 8);
            }
            v39 = (struct s_1410f2eb0_32 *)v21->f0x0_64;
            v40 = (struct s_1410f2eb0_32 *)((int8_t)v21->f0xf_8 < 0 ? (uint64_t)v21 : (v39 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v39));
            if ((int32_t)v32 < 0) {
                if ((uint8_t)sub_141bd3030(((struct s_141208150_0 *)(v23)), v40, local_368, 0, 0) != 0) {
                    v21->f0x24_8 = 1;
                }
            } else {
                sub_1425abc60(((struct s_141208150_0 *)(v23)), v40, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
                v41 = v23->f0xcc_32;
                if (v41 != 0) {
                    v23->f0xcc_32 = v41 - 1;
                }
                v42 = v22->f0xc_32;
                v43 = (struct s_1410f2eb0_34 *)v22->f0x10_64;
                v44 = v32;
                v45 = ((struct s_1410f2eb0_35 *)(((char *)((void *)v43)) + v44 * 48));
                if ((uint64_t)v45 + 48 != v42 * 48 + (uint64_t)v43) {
                    v46 = (v42 << 4) + (v42 << 5) - ((v44 << 4) + (v44 << 5)) - 48;
                    do {
                        v47 = ((struct s_1410f2eb0_35 *)(((char *)((void *)v45)) + 48));
                        sub_1403c9020(((struct s_140008d40_0 *)(v45)));
                        v48 = ((char *)((void *)v45)) + 16;
                        *(uint128_u *)v45 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = 0;
                        sub_1403c9020(((struct s_140008d40_0 *)(v48)));
                        v49 = ((char *)((void *)v45)) + 64;
                        *(uint128_u *)v48 = *(uint128_u *)v49;
                        *(uint128_u *)v49 = 0;
                        v45->f0x20_32 = v45->f0x50_32;
                        v45->f0x24_8 = v45->f0x54_8;
                        v45->f0x28_32 = v45->f0x58_32;
                        v45 = v47;
                        v46 = v46 - 48;
                    } while (v46 != 0);
                    v22 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
                    v42 = v22->f0xc_32;
                    v43 = (struct s_1410f2eb0_34 *)v22->f0x10_64;
                }
                v50 = (uint32_t)v42 - 1;
                v22->f0xc_32 = v50;
                v51 = ((char *)((void *)v43)) + (uint64_t)v50 * 48;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v51)) + 16)));
                sub_1403c9020(((struct s_140008d40_0 *)(v51)));
            }
            v21 = ((struct s_1410f2eb0_32 *)(((char *)((void *)v21)) + 40));
        } while ((uint64_t)v21 != *(uint64_u *)&local_39f[23]);
        v52 = *(uint16_u *)&local_3b8[8];
        v19 = ((struct s_140006410_0 *)(*(ptr_u *)&local_39f[15]));
        if (v52 != 0) {
            v53 = ((struct s_1410f2eb0_36 *)(*(ptr_u *)local_3b8));
            v54 = (uint64_t)((uint32_t)v52 << 3) * 5;
            do {
                if (v53->f0x24_8 == 1) {
                    v55 = (struct s_141947630_0 *)sub_144ddb100(v53->f0x20_32);
                    v56 = (struct s_1410f2eb0_36 *)v53->f0x0_64;
                    sub_141947630(v55, ((void *)((int8_t)v53->f0xf_8 < 0 ? (uint64_t)v53 : (v56 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v56))));
                    v57 = (struct s_1410f2eb0_36 *)v53->f0x0_64;
                    sub_1419804c0(v53->f0x20_32, ((void *)((int8_t)v53->f0xf_8 < 0 ? (uint64_t)v53 : (v57 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v57))));
                }
                v53 = ((struct s_1410f2eb0_36 *)(((char *)((void *)v53)) + 40));
                v54 = v54 - 40;
            } while (v54 != 0);
        }
    }
    sub_1402a4f40(0);
    sub_145c90c10(v19);
    for (;;) {
        v58 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
        v59 = v58->f0x28_32;
        v60 = (void *)v58->f0x30_64;
        if (v59 == 0) {
            v61 = 0;
            v62 = 0;
        } else {
            v63 = v59 - 1;
            v64 = *(uint64_u *)(*(uint64_u *)&local_3f8[56] + 184);
            v65 = (uint8_t)v64 & 0x7f;
            v66 = ((uint32_t)v64 >> 7) & v63;
            for (;;) {
                v67 = ((char *)(v60)) + (uint64_t)v66 * 400;
                v68 = *(uint128_t *)v67;
                v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16((uint128_t)v65, (uint128_t)v65, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v69 != 0), 0)) {
                    v70 = ((char *)(v67)) + 16;
                    v71 = (uint16_t)v69;
                    do {
                        v72 = ctz32(v71);
                        if (*(uint64_u *)(((char *)(v70)) + (uint64_t)v72 * 24) != v64) goto continue_1410f346f;
                        v73 = v59 << 4;
                        v74 = v72 | (v66 << 4);
                        if (v74 == v73) goto break_b92;
                        v75 = v73 - 1;
                        v76 = v74;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v60)) + (uint64_t)((uint32_t)v76 >> 4) * 400 + ((uint32_t)v76 & 0xf)))) goto break_b92;
                            if (v75 == (uint32_t)v76) goto break_b92;
                            v76 = (uint32_t)(v76 + 1);
                        }
                    continue_1410f346f:
                        v77 = (v71 - 1) & v71;
                        v71 = v77;
                    } while (v71 != 0);
                }
                v78 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                if (v78 != 0) break;
                v66 = (v66 + 1) & v63;
            }
            v58 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
            v79 = v58->f0x2c_32;
            if (v79 != v59 * 1392 / 100) {
                v80 = ctz32(v78);
                *(uint8_t *)(((char *)(v67)) + v80) = v65;
                v58->f0x2c_32 = v58->f0x2c_32 + 1;
                v81 = (v66 << 4) | v80;
                v82 = (void *)v58->f0x30_64;
                v83 = v58->f0x28_32 << 4;
                if (v81 != v83) {
                    v84 = ((struct s_1410f2eb0_38 *)(*(ptr_u *)&local_3f8[56]));
                    v85 = v81;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v82)) + (uint64_t)(v85 >> 4) * 400 + (v85 & 0xf)))) break;
                        v86 = v85 + 1;
                        if (v83 == v86) {
                            v85 = v83;
                            break;
                        }
                        v85 = v86;
                    }
                } else {
                    v85 = v81;
                    v84 = ((struct s_1410f2eb0_38 *)(*(ptr_u *)&local_3f8[56]));
                }
                v87 = (uint64_t)v82 + (uint64_t)(v85 >> 4) * 400 + (uint64_t)(v85 & 0xf) * 24;
                *(uint64_u *)(v87 + 16) = v84->f0xb8_64;
                sub_1410f2c90(((void *)(v87 + 24)), local_378);
                break;
            }
            v61 = v79;
            v62 = v59;
        }
        v88 = v61 << 1;
        v89 = mulhi_u64((uint64_t)(v88 < 17 ? 16 : v88) * 100 + 86, 0x2f149902f149903) - 1;
        v90 = (v89 >> 1) | v89;
        v91 = (v90 >> 2) | v90;
        v92 = (v91 >> 4) | v91;
        v93 = (v92 >> 8) | v92;
        v94 = ((v93 >> 16) | v93) + 1;
        v95 = (v94 >> 4) * 400;
        v96 = sub_144d9c140(16, v95);
        v58->f0x30_64 = v96;
        v58->f0x28_32 = (uint32_t)(v94 >> 4);
        v97 = 0;
        do {
            *(uint64_u *)(v96 + v97) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v96 + v97))) + 8) = 0x8080808080808080;
            v97 = v97 + 400;
        } while (v95 != v97);
        if (v62 != 0) {
            v98 = (uint64_t)v62 * 400 + (uint64_t)v60;
            v99 = v60;
            do {
                v100 = ((struct class_1461ddcd0 *)(*(ptr_u *)&local_3f8[48]));
                v101 = ((char *)(v99)) + 16;
                v102 = 0;
                do {
                    v103 = ((char *)(v99)) + v102;
                    if (sub_overflow_s8(0, *(uint8_t *)v103)) goto continue_b76;
                    v104 = (void *)v100->f0x30_64;
                    v105 = ((char *)(v101)) + v102 * 24;
                    v106 = *(uint64_u *)v105;
                    v107 = v100->f0x28_32 - 1;
                    v108 = (v106 >> 7) & v107;
                    for (;;) {
                        v109 = ((char *)(v104)) + v108 * 400;
                        v110 = *(uint128_t *)v109;
                        v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                        if (v111 != 0) break;
                        v108 = ((uint32_t)v108 + 1) & v107;
                    }
                    v112 = ctz32(v111);
                    *(uint8_t *)(((char *)(v109)) + v112) = (uint8_t)v106 & 0x7f;
                    v113 = ((char *)(v105)) + 8;
                    v114 = ((char *)(v109)) + v112 * 24;
                    *(uint64_u *)(((char *)(v114)) + 16) = *(uint64_u *)v105;
                    sub_1410f2c90(((char *)(v114)) + 24, v113);
                    *(uint8_t *)v103 = 128;
                    sub_1410f2cb0(((struct s_140fc20d0_0 *)(v113)));
                continue_b76:
                    v102 = v102 + 1;
                } while (v102 != 16);
                v99 = ((char *)(v99)) + 400;
            } while ((uint64_t)v99 != v98);
        }
        if (v60 != NULL) {
            sub_144d9c130(((uint64_t)(v60)));
        }
    }
break_b92:
    v115 = *(uint16_u *)&local_3b8[10];
    if (v115 != 0) {
        sub_141ceb350(((struct s_140008d40_0 *)(*(uint64_u *)local_3b8)), v115);
    }
    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_378)));
    return 1;
}
