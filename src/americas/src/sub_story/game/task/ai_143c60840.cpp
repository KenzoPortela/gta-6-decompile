#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c60840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113960.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1ed0.h"
#include "americas/src/sub_story/game/scene/scene_14133e140.h"
#include "americas/src/sub_story/game/script/script_14154c9b0.h"
#include "americas/src/sub_story/game/scene/scene_141a8daf0.h"
#include "americas/src/sub_story/game/camera/camera_141b36c20.h"
#include "americas/src/sub_story/game/network/network_141c8dd10.h"
#include "americas/src/sub_story/game/task/ai_141d12480.h"
#include "americas/src/sub_story/game/network/network_142081f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1420861b0.h"
#include "americas/src/sub_story/game/script/script_142086260.h"
#include "americas/src/sub_story/game/system/system_143bfe220.h"
#include "americas/src/sub_story/game/task/ai_143c59490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0510.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/network/network_145efc290.h"

void sub_143c60840(struct s_143c60ad0_1 *a1, void *a2)
{
    struct s_143c60840_32 *v1;
    uint32_t v2, v3, v4, v8, v10, v12, v13, v16, v17, v18, v19, v20, v21, v22, v28, v29, v30, v33, v38,
        v39, v41, v42;
    uint64_t v5, v7, v23, v24, v25, v31, v32, v34, v35, v40;
    void *v6, *v9, *v14, *v26, *v36;
    uint128_t v11, v15, v27, v37;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (struct s_143c60840_32 *)sub_1451ccaf0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    local_5c = v2;
    sub_143c60ad0(local_58, a1);
    if (__builtin_expect(!!(*(uint32_u *)local_58 != *(uint32_u *)a2), 1)) {
        sub_144f61e80(local_58);
        v3 = *(uint32_u *)local_58;
        if (v3 == 0) {
            return;
        }
        sub_141d12480(((struct s_1400598b0_0 *)(&g_1492db018)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        v4 = *(uint32_u *)&local_58[12];
        if (*(uint8_t *)&local_58[16] == 0) {
            v5 = v4 >> 4;
            v6 = *(ptr_u *)local_58;
            v7 = v4 & 0xf;
        } else {
            v6 = *(ptr_u *)local_58;
            v7 = v4 & 0xf;
            v5 = v4 >> 4;
            *(uint32_u *)(((char *)(v6)) + v5 * 144 + (v7 << 3) + 16) = v2;
        }
        *(uint32_u *)(((char *)(v6)) + v5 * 144 + (v7 << 3) + 20) = v3;
    } else {
        v8 = *(uint32_u *)&g_1492db018;
        if (v8 == 0) {
            return;
        }
        v9 = *(ptr_u *)&g_1492db020;
        v10 = v8 - 1;
        v11 = (uint8_t)v2 & 0x7f;
        v12 = v2 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v2) goto continue_143c608e3;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        return;
                    }
                    v20 = v19 >> 4;
                    v21 = v20;
                    v22 = v18 & 0xf;
                    v23 = v8;
                    for (;;) {
                        v24 = v20;
                        v25 = v24 * 144;
                        v26 = ((char *)(v9)) + v25;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        v29 = v28 == 0 ? 16 : ctz32(v28);
                        if (__builtin_expect(!!(v20 != v21), 1)) {
                            if (v29 == 0) break;
                            v30 = v23 + 0x1ffffff;
                            v31 = 0;
                            for (;;) {
                                v32 = (uint64_t)v26 + (v31 << 3) + 16;
                                v33 = (*(uint32_u *)v32 >> 7) & v30;
                                if (v21 - v33 + (v21 < v33 ? (uint32_t)v23 : 0) <= (v20 < v33 ? (uint32_t)v23 : 0) + (v20 - v33)) break;
                                v31 = v31 + 1;
                                if (v29 == v31) {
                                    v34 = v29;
                                    goto L_b29;
                                }
                            }
                            v35 = v22;
                            v36 = ((char *)(v9)) + (uint64_t)v21 * 144;
                            *(uint8_t *)(((char *)(v36)) + v35) = *(uint8_t *)(((char *)(v26)) + v31);
                            *(uint64_u *)(((char *)(v36)) + (v35 << 3) + 16) = *(uint64_u *)v32;
                            v9 = *(ptr_u *)&g_1492db020;
                            v26 = ((char *)(v9)) + v25;
                            v37 = *(uint128_t *)v26;
                            v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                            v34 = v38 == 0 ? 16 : ctz32(v38);
                        } else {
                            v34 = v29;
                            v31 = v22;
                        }
                        v39 = v34 - 1;
                        if (v39 != (uint32_t)v31) {
                            v40 = (uint32_t)v31;
                            *(uint8_t *)(((char *)(v26)) + v40) = *(uint8_t *)(((char *)(v26)) + v39);
                            *(uint64_u *)(((char *)(v26)) + (v40 << 3) + 16) = *(uint64_u *)(((char *)(v26)) + ((uint64_t)v39 << 3) + 16);
                            v9 = *(ptr_u *)&g_1492db020;
                            v21 = v24;
                            v22 = v39;
                        } else {
                            v21 = v24;
                            v22 = v31;
                        }
                    L_b29:
                        if ((uint32_t)v34 != 16) break;
                        v41 = *(uint32_u *)&g_1492db018;
                        v20 = (v20 + 1) & (v41 - 1);
                        v23 = v41;
                    }
                    *(uint8_t *)(((char *)(v9)) + (uint64_t)v21 * 144 + v22) = 128;
                    *(uint32_u *)&g_1492db01c = *(uint32_u *)&g_1492db01c - 1;
                    return;
                continue_143c608e3:
                    v42 = (v17 - 1) & v17;
                    v17 = v42;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
    return;
}

void sub_143c60ad0(void *a1, struct s_143c60ad0_1 *a2)
{
    struct s_143c60ad0_32 *v1;

    v1 = (struct s_143c60ad0_32 *)sub_144fc04a0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_143bfe220(((struct s_140003340_34 *)(v1->f0x40_64)), a1);
        if (*(uint32_u *)a1 != 0) {
            return;
        }
    }
    sub_1401139d0(a1, a2); return;
}

int32_t sub_143c60b20(uint64_t a1, struct s_143c60b20_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v4, v6;
    uint8_t v5;

    v1 = (uint32_t)sub_144db6280(*(uint64_u *)(sub_144eb3780(a2->f0x9c_32) + 8));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = 1;
        do {
            v6 = ((uint64_t)(sub_1410eabc0(a2->f0x9c_32, v3, 0, 0)));
            if (v6 != 0) {
                v5 = (uint8_t)sub_142086260(((struct s_1400016d0_33 *)(a1)), ((struct s_1400016d0_33 *)(v6)), a3, a4);
                v4 = (v4 & 0xffffffffffffff00) | 1;
            }
            if ((v5 & 1) == 0) break;
            v7 = v3 + 1;
            v3 = v7;
        } while (v3 < v1);
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143c60bc0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v8, v9;
    struct s_143c60bc0_32 *v2;
    struct s_143c60bc0_33 *v3;
    uint64_t v6, v10;
    struct s_143c60bc0_34 *v7;
    struct s_143c60bc0_35 *v11;

    v1 = *(uint32_u *)&g_1492d85ec;
    if (v1 <= 624) {
        v2 = ((struct s_140037f30_1 *)(((char *)((void *)&g_1492d85f0)) + ((uint64_t)v1 << 3)));
        while ((void *)v2 != &g_1492d9978) {
            v2->f0x0_32 = 0;
            v2->f0x4_16 = 0;
            v2 = ((struct s_140037f30_1 *)(((char *)((void *)v2)) + 8));
        }
    }
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14abb6918));
    *(uint32_u *)&g_1492d85ec = 625;
    v5 = v3->f0xc_32;
    v4 = *(uint32_u *)&g_1492d997c;
    if (v4 < v5) {
        v6 = ((uint64_t)v5 << 3) + (uint64_t)&g_1492d9980;
        v7 = ((struct s_140037f30_1 *)(((char *)((void *)&g_1492d9980)) + ((uint64_t)v4 << 3)));
        do {
            v7->f0x0_32 = 0;
            v7->f0x4_16 = 0;
            v7 = ((struct s_140037f30_1 *)(((char *)((void *)v7)) + 8));
        } while ((uint64_t)v7 != v6);
        a2 = (uint64_t)&g_1492d9978;
    }
    v8 = *(uint32_u *)&g_1492dac44;
    *(uint32_u *)&g_1492d997c = v5;
    if (v8 < v5) {
        memset(((char *)((void *)&g_1492dac48)) + v8, (a2 & 0xffffffffffffff00) | 255, v5 - (uint64_t)v8);
    }
    v9 = *(uint32_u *)&g_1492daea4;
    *(uint32_u *)&g_1492dac44 = v5;
    if (v9 <= 24) {
        v10 = (uint64_t)v9 * 12;
        v11 = ((struct s_140119bf0_0 *)(((char *)((void *)&g_1492daea8)) + v10));
        if (v10 != 300) {
            do {
                v11->f0x0_64 = 0xffffffff;
                v11->f0x8_8 = 0;
                v11->f0x9_8 = 0;
                v11 = ((struct s_140119bf0_0 *)(((char *)((void *)v11)) + 12));
            } while ((uint64_t)v11 != 0x1492dafd4);
        }
    }
    *(uint32_u *)&g_1492daea4 = 25;
    return;
}

struct class_146538818 *class_146538818::ctor(uint32_t a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_146538818_vtbl *)((void *)&g_146538818));
    this->f0x10_32 = a2;
    this->f0x146_16 = 0xffff;
    this->f0x148_8 = (this->f0x148_8 & 0x80) | 4;
    this->f0x149_8 = 0;
    memset(((char *)((void *)this)) + 20, 0, 306);
    sub_141c8dd10();
    return this;
}

void sub_143c60d30(struct s_1412d1f00_0 *a1)
{
    sub_145efc290(a1, 0);
    ((void (*)(FD_ANYARGS))sub_1412d1ed0)(a1, 0); return;
}

void *sub_143c60d50(uint32_t a1)
{
    struct s_143c60d50_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1492dafd8));
    v2 = a1 & 0xffffff;
    return (void *)((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0);
}

uint64_t sub_143c60d80(uint32_t a1)
{
    struct s_143c60d80_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v15, v16, v17, v20, v23, v34, v36, v44, v45, v61, v63, v71,
        v72;
    bool v6;
    uint32_t v7, v19, v22;
    void *v9, *v10, *v12, *v18, *v21, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v58, *v78;
    uint16_t v11, v79;
    uint128_t v32, v33, v35, v37, v39, v43, v47, v50, v59, v60, v62, v64, v66, v70, v74, v77;
    v256_t v38, v40, v41, v42, v46, v48, v49, v65, v67, v68, v69, v73, v75, v76;
    struct s_140a03670_0 *v80;
    struct s_143c60d80_33 *v81;

    if (a1 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dafd8));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_146538818 *)((struct class_146538818 *)v10))->ctor(a1);
                v11 = *(uint16_u *)&g_1492daff8;
                v12 = *(ptr_u *)&g_1492daff0;
                if (*(uint8_t *)&g_1492dafe8 == 0) {
                    if (v11 != 0) {
                        v13 = (uint32_t)v11 << 4;
                        v14 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v12)) + v14) == a1) {
                                return (uint64_t)v10;
                            }
                            v14 = v14 + 16;
                        } while (v13 != v14);
                    }
                } else if (v11 != 0) {
                    v15 = v11;
                    v16 = (uint64_t)v12;
                    do {
                        v17 = v15 >> 1;
                        v18 = (void *)(v16 + (v17 << 4));
                        v19 = *(uint32_u *)v18;
                        v15 = v19 >= a1 ? v17 : ~v17 + v15;
                        v16 = v19 < a1 ? (uint64_t)v18 + 16 : v16;
                    } while ((int64_t)v15 > 0);
                    if (v16 != ((uint32_t)v11 << 4) + (uint64_t)v12 && *(uint32_u *)v16 == a1) {
                        return (uint64_t)v10;
                    }
                }
                *(uint8_t *)&g_1492dafe8 = 0;
                if (v11 != *(uint16_u *)&g_1492daffa) {
                    v20 = v11;
                    v21 = v12;
                } else {
                    v22 = (uint64_t)v11 + 16;
                    v21 = (void *)sub_144d9c140(8, v22 << 4);
                    v23 = (uint32_t)v11 << 4;
                    memcpy(v21, v12, v23);
                    v24 = ((char *)(v21)) + v23;
                    v25 = ((char *)(v24)) + 32;
                    v26 = ((char *)(v24)) + 48;
                    v27 = ((char *)(v24)) + 16;
                    v28 = ((char *)(v24)) + 64;
                    v29 = ((char *)(v24)) + 80;
                    v30 = ((char *)(v24)) + 96;
                    v31 = ((char *)(v24)) + 112;
                    v32 = v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v27, 0, 2);
                    v33 = v_eq64x2(v32, 0);
                    v34 = v_truncsats32to16x4(v33);
                    v35 = v_eq32x4(v33, v33);
                    v36 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v35);
                    if (((uint8_t)v36 & 1) != 0) {
                        *(uint32_u *)v24 = 0;
                    }
                    v37 = v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)(uint64_t)v29, 0, 2);
                    if (((uint8_t)(v36 >> 16) & 1) != 0) {
                        *(uint32_u *)v27 = 0;
                    }
                    v38 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)(uint64_t)v26, 0, 2), v32);
                    v39 = v_truncsats32to16x8(v_eq64x4(v38, v256(0, 0, 0, 0)));
                    v40 = concat256_128(v_truncsats32to16x8(v38), v39);
                    if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v35) & 1) != 0) {
                        *(uint32_u *)v25 = 0;
                    }
                    v41 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2), v37);
                    v42 = concat256_128(v_truncsats32to16x8(v41), v39);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) ^ v35) >> 16) & 1) != 0) {
                        *(uint32_u *)v26 = 0;
                    }
                    v43 = v_eq64x2(v37, 0);
                    v44 = v_truncsats32to16x4(v43);
                    v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v_eq32x4(v43, v43));
                    if (((uint8_t)(v45 >> 32) & 1) != 0) {
                        *(uint32_u *)v28 = 0;
                    }
                    if (((uint8_t)(v45 >> 48) & 1) != 0) {
                        *(uint32_u *)v29 = 0;
                    }
                    v46 = v_eq64x4(v41, v256(0, 0, 0, 0));
                    v47 = v_truncsats32to16x8(v46);
                    v48 = concat256_128(v47, v47);
                    v49 = v_shuffle64x4(v48, v48, 0, 2, 1, 3);
                    v50 = v_eq32x4(trunc128_256(v49), trunc128_256(v49));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v49, 128) ^ v50) >> 32) & 1) != 0) {
                        *(uint32_u *)v30 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v50) >> 48) & 1) != 0) {
                        *(uint32_u *)v31 = 0;
                    }
                    v51 = ((char *)(v24)) + 160;
                    v52 = ((char *)(v24)) + 176;
                    v53 = ((char *)(v24)) + 128;
                    v54 = ((char *)(v24)) + 144;
                    v55 = ((char *)(v24)) + 192;
                    v56 = ((char *)(v24)) + 208;
                    v57 = ((char *)(v24)) + 224;
                    v58 = ((char *)(v24)) + 240;
                    v59 = v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v54, 0, 2);
                    v60 = v_eq64x2(v59, 0);
                    v61 = v_truncsats32to16x4(v60);
                    v62 = v_eq32x4(v60, v60);
                    v63 = v_truncsats32to16x4((((uint128_t)v61 << 64) | v61) ^ v62);
                    if (((uint8_t)v63 & 1) != 0) {
                        *(uint32_u *)v53 = 0;
                    }
                    v64 = v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)(uint64_t)v56, 0, 2);
                    if (((uint8_t)(v63 >> 16) & 1) != 0) {
                        *(uint32_u *)v54 = 0;
                    }
                    v65 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v52, 0, 2), v59);
                    v66 = v_truncsats32to16x8(v_eq64x4(v65, v256(0, 0, 0, 0)));
                    v67 = concat256_128(v_truncsats32to16x8(v65), v66);
                    if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128) ^ v62) & 1) != 0) {
                        *(uint32_u *)v51 = 0;
                    }
                    v68 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v57, (uint128_t)(uint64_t)v58, 0, 2), v64);
                    v69 = concat256_128(v_truncsats32to16x8(v68), v66);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 128) ^ v62) >> 16) & 1) != 0) {
                        *(uint32_u *)v52 = 0;
                    }
                    v70 = v_eq64x2(v64, 0);
                    v71 = v_truncsats32to16x4(v70);
                    v72 = v_truncsats32to16x4((((uint128_t)v71 << 64) | v71) ^ v_eq32x4(v70, v70));
                    if (((uint8_t)(v72 >> 32) & 1) != 0) {
                        *(uint32_u *)v55 = 0;
                    }
                    if (((uint8_t)(v72 >> 48) & 1) != 0) {
                        *(uint32_u *)v56 = 0;
                    }
                    v73 = v_eq64x4(v68, v256(0, 0, 0, 0));
                    v74 = v_truncsats32to16x8(v73);
                    v75 = concat256_128(v74, v74);
                    v76 = v_shuffle64x4(v75, v75, 0, 2, 1, 3);
                    v77 = v_eq32x4(trunc128_256(v76), trunc128_256(v76));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v76, 128) ^ v77) >> 32) & 1) != 0) {
                        *(uint32_u *)v57 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v77) >> 48) & 1) != 0) {
                        *(uint32_u *)v58 = 0;
                    }
                    if (v12 != NULL) {
                        sub_144d9c130(((uint64_t)(v12)));
                    }
                    *(uint16_u *)&g_1492daffa = v22;
                    *(ptr_u *)&g_1492daff0 = v21;
                    v20 = *(uint16_u *)&g_1492daff8;
                }
                *(uint16_u *)&g_1492daff8 = v20 + 1;
                v78 = ((char *)(v21)) + ((uint32_t)(uint16_t)v20 << 4);
                *(uint32_u *)v78 = a1;
                *(ptr_u *)(((char *)(v78)) + 8) = v10;
                if (*(uint8_t *)&g_1492dafe8 == 0) {
                    v79 = *(uint16_u *)&g_1492daff8;
                    if (v79 != 0) {
                        v80 = ((struct s_140a03670_0 *)(*(ptr_u *)&g_1492daff0));
                        sub_140a03670(v80, ((struct s_140a03670_0 *)(((char *)((void *)v80)) + ((uint32_t)v79 << 4))), v79);
                    }
                    *(uint8_t *)&g_1492dafe8 = 1;
                }
                v81 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1492dafd8));
                *(uint16_u *)(((char *)(v10)) + 326) = ((uint64_t)v10 - v81->f0x0_64) / v81->f0x8_32;
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}

void sub_143c61310(void)
{
    struct s_143c61310_32 *v1;
    uint32_t v2, v6, v7, v8, v10, v12, v13, v14, v16, v18, v21;
    int32_t v3;
    uint64_t v4, v15, v17, v19, v23, v24;
    struct s_143c61310_33 *v5;
    void *v9, *v11, *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40;
    bool v20;

    if (*(uint16_u *)&g_1492daff8 != 0) {
        v1 = (struct s_143c61310_32 *)&g_1492dafe8;
        v2 = 0;
        do {
            sub_1412d1ed0(((struct s_1412d1f00_0 *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8))));
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1492daff0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dafd8));
    *(uint64_u *)&g_1492daff0 = 0;
    *(uint32_u *)&g_1492daff8 = 0;
    *(uint8_t *)&g_1492dafe8 = 1;
    if (v5 != NULL) {
        v6 = v5->f0xc_32;
        if (v6 != 0) {
            v7 = v6;
            for (;;) {
                v8 = v7 - 1;
                v9 = (void *)v5->f0x0_64;
                v10 = v8 & 0xffffff;
                if (((v9 == NULL) | ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v10 << 2)) & v5->f0x30_32) != 0)) != 0) goto continue_b15;
                v11 = ((char *)(v9)) + v10 * v5->f0x8_32;
                VCALL(v11, 0)(v11, 0);
                v12 = ((uint64_t)v11 - v5->f0x0_64) / v5->f0x8_32;
                v13 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v12 << 2)) & 0x7f000000) | v12) + 0x1000000;
                v14 = (v13 & 0x7f000000) != 0 ? v13 : (v12 & 0xffffff) | 0x1000000;
                v15 = v5->f0x20_64;
                v16 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                v18 = v14 & 0x7f000000;
                v17 = v14 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v5->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0xffffff) | v18;
                    v19 = atomic_cas64((uint64_t)&v5->f0x20_64, v15, ((v15 & 0xffffffff00000000) | v17) + 0x100000000);
                    v20 = v15 == v19;
                    if (v15 != v19) {
                        v15 = v20 ? v15 : v19;
                    } else {
                        break;
                    }
                }
                if (v5->f0x18_64 != 0) {
                    sub_140189080(v5, v11);
                }
            continue_b15:
                if (v7 != 1) {
                    v7 = v8;
                } else {
                    break;
                }
            }
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dafd8));
            if (v5 == NULL) goto L_b17;
        }
        sub_14591efb0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
L_b17:
    v21 = *(uint32_u *)&g_1492db018;
    *(uint64_u *)&g_1492dafd8 = 0;
    if (v21 == 0) {
        *(uint32_u *)&g_1492db01c = 0;
        return;
    }
    v22 = *(ptr_u *)&g_1492db020;
    v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 7);
    v24 = 0;
    do {
        v25 = ((char *)(v22)) + v24;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v25)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v25)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v25)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v25)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v25)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v25)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v25)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v25)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v25)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v25)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v25)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v25)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v25)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v25)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v25)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v24 = v24 + 144;
    } while (v23 != v24);
    *(uint32_u *)&g_1492db01c = 0;
    return;
}

int8_t sub_143c615e0(void)
{
    return (*(uint32_u *)&g_14abbef40 >= *(uint32_u *)&g_1492dafe4) & ~*(uint8_t *)&g_1492dafe0;
}

uint64_t sub_143c61600(void *a1)
{
    uint64_t rax;
    struct s_143c61600_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = ((struct s_140505490_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x148_8;
    v3 = ~v2;
    if (((((v2 & 2) == 0) | v3) & 1) != 0) {
        v4 = (rax & 0xffffffffffffff00) | v3;
    } else {
        v4 = sub_140a813b0(((struct s_140032130_34 *)(v1)));
        if ((uint8_t)v4 == 0) {
            return sub_143c61640(((struct s_1412d1f00_0 *)(*(uint64_u *)a1)));
        }
    }
    return v4;
}

uint64_t sub_143c61640(struct s_143c61640_0 *a1)
{
    struct s_143c61640_32 *v1;
    int32_t v2, v4, v15, v16, v27, v29, v30, v31, v32, v33, v34, v35;
    int32_t v3, v17, v18, v20, v22, v24;
    int8_t v5;
    uint16_t v6, v19;
    bool v7;
    void *v8, *v9, *v14;
    uint64_t v10, v11, v12, v13, v21, v23, v25, v28;
    struct s_143c61640_33 *v26;

    if (*(uint16_u *)&g_1492daff8 != 0) {
        v1 = (struct s_143c61640_32 *)&g_1492dafe8;
        v2 = 0;
        do {
            sub_14133e140(((struct s_1412d1f00_0 *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8))), a1->f0x146_16);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    sub_1412d1ed0(a1);
    v4 = a1->f0x10_32;
    v5 = *(uint8_t *)&g_1492dafe8;
    v6 = *(uint16_u *)&g_1492daff8;
    v7 = v5 == 0;
    if (__builtin_expect(!!(v7), 0)) {
        if (v6 == 0) goto L_b24;
        v8 = *(ptr_u *)&g_1492daff0;
        v9 = v8;
        v10 = 0;
        while (*(uint32_u *)v9 != v4) {
            v10 = v10 + 1;
            if (v6 == v10) goto L_b24;
            v9 = ((char *)(v9)) + 16;
        }
    } else {
        if (v6 == 0) goto L_b24;
        v8 = *(ptr_u *)&g_1492daff0;
        v11 = v6;
        v12 = (uint64_t)v8;
        do {
            v13 = v11 >> 1;
            v14 = (void *)(v12 + (v13 << 4));
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v4 ? v13 : ~v13 + v11;
            v12 = v15 < v4 ? (uint64_t)v14 + 16 : v12;
        } while ((int64_t)v11 > 0);
        if (v12 == ((uint32_t)v6 << 4) + (uint64_t)v8 || *(uint32_u *)v12 != v4) goto L_b24;
        v10 = (v12 - (uint64_t)v8) >> 4;
    }
    if ((int32_t)v10 >= 0) {
        if (v7) {
            v16 = (uint32_t)v6 - 1;
            *(uint16_u *)&g_1492daff8 = v16;
            *(uint128_u *)(((char *)(v8)) + (((uint32_t)v10 & 0xffff) << 4)) = *(uint128_u *)(((char *)(v8)) + ((v16 & 0xffff) << 4));
        } else {
            v17 = (uint16_t)v10;
            v18 = (uint32_t)v6 - 1;
            if (v18 <= v17) {
                v19 = v18;
            } else {
                v20 = (uint16_t)v10;
                v21 = (uint64_t)(uint32_t)(v17 << 4) + 16;
                do {
                    v22 = v20 + 1;
                    v23 = *(uint64_u *)&g_1492daff0 + v21;
                    *(uint128_u *)(v23 - 16) = *(uint128_u *)v23;
                    v24 = (uint32_t)*(uint16_u *)&g_1492daff8 - 1;
                    v20 = v22;
                    v21 = v21 + 16;
                } while (v24 > v20);
                v19 = v24;
            }
            *(uint16_u *)&g_1492daff8 = v19;
        }
    }
L_b24:
    v25 = VCALL(a1, 0)(a1, 1, v5, v4);
    v26 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1499ab288));
    v27 = v26->f0xc_32;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v25 = v26->f0x28_64;
        v29 = v26->f0x30_32;
        v28 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v25 + ((uint64_t)((uint32_t)v28 & 0x1ffff) << 2)) & v29) == 0) break;
            v30 = (uint32_t)v28 + 1;
            if (v27 == v30) {
                return v25;
            }
            v28 = v30;
        }
    }
    for (;;) {
    continue_b35:
        if ((uint32_t)v28 == v27) {
            return v25;
        }
        sub_142081f40(((struct class_1465358a0 *)(v26->f0x8_32 * (uint32_t)v28 + v26->f0x0_64)));
        v31 = v26->f0xc_32;
        v32 = v28 + 1;
        v33 = v31 > v32 ? v31 : v32;
        v34 = v33 - 1;
        for (;;) {
            if (v34 == (uint32_t)v28) break;
            v35 = (uint32_t)v28 + 1;
            if ((~*(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v35 & 0x1ffff) << 2)) & v26->f0x30_32) == 0) {
                v28 = v35;
                v25 = v33;
                goto continue_b35;
            }
            v28 = v35;
        }
        v28 = v33;
        v25 = v33;
    }
}

void sub_143c61850(uint32_t a1)
{
    void *v1, *v11, *v12, *v18, *v19, *v22, *v26, *v28, *v30, *v35;
    uint32_t v2, v3, v4, v9, v14, v16, v17, v23, v24, v29, v31, v33, v34, v37, v38, v39, v40, v41;
    uint64_t v5, v6, v7, v8, v10, v13, v21, v27;
    struct s_143c61850_32 *v15;
    struct s_14154d240_1 *v20;
    bool v25;
    uint128_t v32, v36;
    uint64_t local_60;

    v1 = *(ptr_u *)&g_1492db020;
    v2 = *(uint32_u *)&g_1492db018 << 4;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (__builtin_expect(!!(v6 == v5), 1)) {
        return;
    }
    v7 = v5 + 16;
    local_60 = 0;
    v8 = v6 + 16;
    v9 = 0;
    v10 = 0;
    v11 = NULL;
    for (;;) {
        v12 = ((char *)(v1)) + v8;
        if (*(uint32_u *)(((char *)(v12)) + 4) == a1) {
            v13 = ((uint64_t)(sub_141b36c20(*(uint32_u *)v12)));
            if (v13 != 0) {
                v14 = *(uint32_u *)v13;
                if (__builtin_expect(!!(v14 != 0x1ffff), 0)) {
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v16 = v14 & 0x1ffff;
                    v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    if ((~v17 & v15->f0x30_32) == 0) {
                        if ((v17 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                            v18 = (void *)v15->f0x0_64;
                            if (v18 != NULL) {
                                v19 = ((char *)(v18)) + v16 * v15->f0x8_32;
                                v20 = (struct s_14154d240_1 *)sub_144fc0510(((struct s_1400016d0_33 *)(v19)));
                                if (v20 != NULL) {
                                    sub_1420861b0(((struct s_1400016d0_33 *)(v19)), v20, 0);
                                }
                            }
                        }
                    }
                }
            }
            v21 = v9;
            if (__builtin_expect(!!(v9 != (uint32_t)v10), 1)) {
                v22 = v11;
            } else {
                v10 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v22 = (void *)sub_144d9c140(4, v10 << 2);
                if (v9 != 0) {
                    memcpy(v22, v11, v21 << 2);
                }
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
            }
            v23 = *(uint32_u *)v12;
            local_60 = (uint64_t)v22;
            *(uint32_u *)(((char *)(v22)) + (v21 << 2)) = v23;
            v9 = v9 + 1;
            v11 = v22;
        }
        if (__builtin_expect(!!(v3 != v2), 0)) {
            v24 = v3 + 1;
            for (;;) {
                v25 = v24 == v2;
                if (v24 >= v2) {
                    if (v25) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) goto L_b18;
                v24 = v24 + 1;
            }
            v24 = v2;
        } else {
            v24 = v2;
        }
    L_b18:
        v8 = (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 16;
        if (v8 != v7) goto continue_143c619b7;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            if (v11 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v11))); return;
        }
        v26 = ((char *)(v11)) + ((uint64_t)v9 << 2);
        v27 = *(uint32_u *)&g_1492db018;
        v28 = v11;
        for (;;) {
            if ((uint32_t)v27 == 0) {
                v27 = 0;
            } else {
                v31 = v27 - 1;
                v29 = *(uint32_u *)v28;
                v30 = *(ptr_u *)&g_1492db020;
                v32 = (uint8_t)v29 & 0x7f;
                v33 = v29 >> 7;
                for (;;) {
                    v34 = v33 & v31;
                    v35 = ((char *)(v30)) + (uint64_t)v34 * 144;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v37 != 0) {
                        v38 = (uint16_t)v37;
                        do {
                            v39 = ctz32(v38);
                            if (*(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 3) + 16) != v29) goto continue_143c61a7d;
                            v40 = v39 | (v34 << 4);
                            if (v40 == -1) goto break_b38;
                            sub_143c61b70(v40);
                            v27 = *(uint32_u *)&g_1492db018;
                            goto break_b38;
                        continue_143c61a7d:
                            v41 = (v38 - 1) & v38;
                            v38 = v41;
                        } while (v38 != 0);
                    }
                    if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                    v33 = v34 + 1;
                }
            }
        break_b38:
            v28 = ((char *)(v28)) + 4;
            if (v28 == v26) break;
        }
        if (v11 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v11))); return;
    continue_143c619b7:
        v3 = v24;
    }
}

void sub_143c61b70(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v20, v21;
    void *v2, *v7, *v18;
    uint64_t v5, v6, v13, v14, v16, v17, v22;
    uint128_t v8, v19;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_1492db020;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 144;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1492db018;
            v12 = v11 + 0x1ffffff;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = (*(uint32_u *)v14 >> 7) & v12;
                if (v3 - v15 + (v3 < v15 ? v11 : 0) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v16 = v10;
                    goto L_b12;
                }
            }
            v17 = v4;
            v18 = ((char *)(v2)) + (uint64_t)v3 * 144;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v13);
            *(uint64_u *)(((char *)(v18)) + (v17 << 3) + 16) = *(uint64_u *)v14;
            v2 = *(ptr_u *)&g_1492db020;
            v7 = ((char *)(v2)) + v6;
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v16 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v16 = v10;
            v13 = v4;
        }
        v21 = v16 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v22) = *(uint8_t *)(((char *)(v7)) + v21);
            *(uint64_u *)(((char *)(v7)) + (v22 << 3) + 16) = *(uint64_u *)(((char *)(v7)) + ((uint64_t)v21 << 3) + 16);
            v2 = *(ptr_u *)&g_1492db020;
            v3 = v5;
            v4 = v21;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b12:
        if ((uint32_t)v16 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_1492db018 - 1);
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v3 * 144 + v4) = 128;
    *(uint32_u *)&g_1492db01c = *(uint32_u *)&g_1492db01c - 1;
    return;
}
