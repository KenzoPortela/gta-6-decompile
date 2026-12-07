#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142af84b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/peds/peds_14130caa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141756110.h"
#include "americas/src/sub_story/game/camera/camera_141c9d4c0.h"
#include "americas/src/sub_story/game/network/network_141d67320.h"
#include "americas/src/sub_story/game/scene/scene_1420b3cb0.h"
#include "americas/src/sub_story/game/script/script_14270b100.h"
#include "americas/src/sub_story/game/script/script_14270b260.h"
#include "americas/src/sub_story/game/script/script_14270b370.h"
#include "americas/src/sub_story/game/script/script_142878890.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ace480.h"
#include "americas/src/sub_story/game/script/script_142aeaa70.h"
#include "americas/src/sub_story/game/script/script_142aeab10.h"
#include "americas/src/sub_story/game/script/script_142aeab90.h"
#include "americas/src/sub_story/game/script/script_142aeac10.h"
#include "americas/src/sub_story/game/script/script_142aeb1e0.h"
#include "americas/src/sub_story/game/script/script_142aeb640.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145cc9da0.h"
#include "americas/src/sub_story/game/script/script_145cecf90.h"

uint64_t sub_142af84b0(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;

    v1 = *(uint16_u *)&g_147bd1b98;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147bd1b90;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 240;
        if (*(uint32_u *)(((char *)(v4)) + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = ((char *)(v4)) + 240 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + (uint64_t)v1 * 240 && *(uint32_u *)v4 == a1), 0)) {
        return (uint64_t)v4 + 16;
    }
    return 0;
}

uint64_t sub_142af8520(uint32_t a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    void *v2, *v9, *v12;
    bool v4;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_147bd1ba0;
    v2 = *(ptr_u *)&g_147bd1ba8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    }
    v5 = v1 - 1;
    v6 = (uint8_t)a1 & 0x7f;
    v7 = a1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) == a1) {
                    v3 = v14 | (v8 << 4);
                    v4 = v3 == -1;
                    return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
                }
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v4 = v3 == -1;
    return v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
}

void class_1462fb340::sub_142af85f0(uint8_t a2)
{
    sub_142af8600(this, a2); return;
}

void sub_142af8600(struct s_142af8600_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v16, v18, v19, v20, v27, v29, v32, v34, v35, v36, v42, v45, v46, v49, v51, v55, v70,
        v75, v77, v79, v81, v83, v84, v85, v91, v94, v95, v98;
    void *v2, *v4, *v6, *v9, *v12, *v13, *v17, *v25, *v26, *v28, *v31, *v33, *v41, *v44, *v53, *v56, *v58,
        *v61, *v64, *v65, *v67, *v69, *v71, *v73, *v78, *v82, *v90, *v93, *v97;
    uint64_t v5, v8, v11, v14, v15, v21, v22, v23, v24, v30, v37, v38, v39, v40, v43, v47, v48, v52, v54,
        v57, v60, v63, v66, v72, v74, v80, v86, v87, v88, v89, v92, v96;
    struct s_14290fdd0_1 *v7;
    v256_t v10, v62, v68;
    bool v50, v76, v99;
    struct s_14290fdd0_1 *v59;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[112];

    if (a2 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bd1c7c;
    local_e0 = (uint64_t)a1;
    if (__builtin_expect(!!(a1->f0x8_32 < v1), 1)) {
        v2 = (void *)sub_144d9c140(8, (uint64_t)v1 * 88);
        v3 = a1->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x10_64;
            v5 = (uint64_t)v3 * 88;
            v6 = v2;
            v7 = ((struct s_140058f30_0 *)(((char *)(v4)) + 72));
            v8 = v5;
            do {
                if (v6 != NULL) {
                    *(uint16_u *)(((char *)(v6)) + 64) = *(uint16_u *)(((char *)((void *)v7)) - 8);
                    v9 = ((char *)(v6)) + 72;
                    v10 = *(v256_u *)(((char *)((void *)v7)) - 72);
                    *(v256_u *)(((char *)(v6)) + 32) = *(v256_u *)(((char *)((void *)v7)) - 40);
                    *(v256_u *)v6 = v10;
                    *(uint128_u *)v9 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(v9)), v7);
                }
                v6 = ((char *)(v6)) + 88;
                v7 = ((struct s_140058f30_0 *)(((char *)((void *)v7)) + 88));
                v8 = v8 - 88;
            } while (v8 != 0);
            a1 = (struct s_142af8600_0 *)local_e0;
            v11 = 0;
            do {
                v12 = ((char *)(v4)) + v11;
                *(uint32_u *)(((char *)(v12)) + 76) = 0;
                v13 = ((char *)(v12)) + 80;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v12)) + 72) = 0;
                *(uint64_u *)v13 = 0;
                v11 = v11 + 88;
            } while (v5 != v11);
        }
        v15 = a1->f0x10_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x8_32 = v1;
    }
    v16 = *(uint32_u *)&g_147bd1c78;
    v17 = *(ptr_u *)&g_147bd1c80;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v19 >> 4) * 2576 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v16 & 0xfffffff) * 2576;
    v22 = (uint64_t)(v19 >> 4) * 2576 + (v19 & 0xf) * 160;
    if (__builtin_expect(!!(v22 != v21), 1)) {
        v23 = v21 + 16;
        *(ptr_u *)&local_c8[88] = v17;
        *(uint64_u *)&local_c8[104] = v23;
        v24 = v22 + 16;
        do {
            v25 = ((char *)(v17)) + v24;
            v26 = ((char *)(v25)) + 12;
            if ((uint8_t)sub_140006170(*(uint32_u *)v26) != 0) {
                sub_142aeab10(((struct s_14001b020_1 *)(local_c8)));
                *(uint32_u *)local_c8 = *(uint32_u *)v25;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)v26;
                *(uint128_u *)&local_c8[32] = *(uint128_u *)(((char *)(v25)) + 16);
                *(uint64_u *)&local_c8[48] = *(uint64_u *)(((char *)(v25)) + 32);
                *(uint32_u *)&local_c8[8] = *(uint32_u *)(((char *)(v25)) + 60);
                *(uint64_u *)&local_c8[16] = *(uint64_u *)(((char *)(v25)) + 80);
                *(uint8_t *)&local_c8[62] = *(uint8_t *)(((char *)(v25)) + 88);
                *(uint8_t *)&local_c8[63] = *(uint8_t *)(((char *)(v25)) + 89);
                *(uint64_u *)&local_c8[24] = *(uint64_u *)(((char *)(v25)) + 64);
                *(uint32_u *)&local_c8[56] = *(uint32_u *)(((char *)(v25)) + 96);
                *(uint8_t *)&local_c8[60] = *(uint8_t *)(((char *)(v25)) + 100);
                *(uint8_t *)&local_c8[61] = *(uint8_t *)(((char *)(v25)) + 101);
                *(uint8_t *)&local_c8[64] = *(uint8_t *)(((char *)(v25)) + 128);
                *(uint8_t *)&local_c8[65] = *(uint8_t *)(((char *)(v25)) + 152);
                v27 = *(uint32_u *)(((char *)(v25)) + 140);
                if (*(uint32_u *)&local_c8[72] < v27) {
                    v28 = (void *)sub_144d9c140(4, (uint64_t)v27 << 3);
                    v29 = *(uint32_u *)&local_c8[76];
                    if (v29 != 0) {
                        memcpy(v28, ((void *)(*(uint64_u *)&local_c8[80])), (uint64_t)v29 << 3);
                    }
                    v30 = *(uint64_u *)&local_c8[80];
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                    *(ptr_u *)&local_c8[80] = v28;
                    v17 = *(ptr_u *)&local_c8[88];
                    *(uint32_u *)&local_c8[72] = v27;
                }
                v31 = ((char *)(v17)) + v24;
                v32 = *(uint32_u *)(((char *)(v31)) + 136);
                v33 = *(ptr_u *)(((char *)(v31)) + 144);
                *(uint32_u *)local_d8 = v19;
                v34 = v32 << 4;
                if (v34 == 0) {
                    v35 = 0;
                } else {
                    v35 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 208 + (v35 & 0xf)))) break;
                        v36 = v35 + 1;
                        if (v34 == v36) {
                            v35 = v34;
                            break;
                        }
                        v35 = v36;
                    }
                }
                v37 = (uint64_t)(v32 & 0xfffffff) * 208;
                v38 = (uint64_t)(v35 >> 4) * 208 + (v35 & 0xf) * 12;
                if (__builtin_expect(!!(v38 != v37), 1)) {
                    v39 = v37 + 16;
                    v40 = v38 + 16;
                    do {
                        sub_142aeab90(((struct s_140004ce0_32 *)(local_d0)));
                        v41 = ((char *)(v33)) + v40;
                        *(uint32_u *)local_d0 = *(uint32_u *)v41;
                        *(uint16_u *)&local_d0[4] = *(uint16_u *)(((char *)(v41)) + 6);
                        *(uint8_t *)&local_d0[6] = *(uint8_t *)(((char *)(v41)) + 9);
                        v42 = *(uint32_u *)&local_c8[76];
                        if (v42 != *(uint32_u *)&local_c8[72]) {
                            v43 = v42;
                            v44 = *(ptr_u *)&local_c8[80];
                        } else {
                            v45 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                            v44 = (void *)sub_144d9c140(4, (uint64_t)v45 << 3);
                            v46 = *(uint32_u *)&local_c8[76];
                            if (v46 != 0) {
                                memcpy(v44, ((void *)(*(uint64_u *)&local_c8[80])), (uint64_t)v46 << 3);
                            }
                            v47 = *(uint64_u *)&local_c8[80];
                            if (v47 != 0) {
                                sub_144d9c130(v47);
                            }
                            *(uint32_u *)&local_c8[72] = v45;
                            *(ptr_u *)&local_c8[80] = v44;
                            v43 = *(uint32_u *)&local_c8[76];
                        }
                        *(uint32_u *)&local_c8[76] = v43 + 1;
                        v48 = *(uint64_u *)local_d0;
                        *(uint64_u *)(((char *)(v44)) + ((uint64_t)(uint32_t)v43 << 3)) = v48;
                        if (v35 == v34) {
                            v49 = v34;
                            goto continue_b63;
                        }
                        v49 = v35 + 1;
                        for (;;) {
                            v50 = v49 == v34;
                            if (v49 >= v34) {
                                if (v50) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v49 >> 4) * 208 + (v49 & 0xf)))) goto continue_b63;
                            v49 = v49 + 1;
                        }
                        v49 = v34;
                    continue_b63:
                        v40 = (uint64_t)(v49 >> 4) * 208 + (v49 & 0xf) * 12 + 16;
                        v35 = v49;
                    } while (v40 != v39);
                }
                a1 = (struct s_142af8600_0 *)local_e0;
                v51 = a1->f0xc_32;
                if (v51 != a1->f0x8_32) {
                    v52 = v51;
                    v53 = (void *)a1->f0x10_64;
                    v17 = *(ptr_u *)&local_c8[88];
                } else {
                    v54 = (v51 < 2 ? 1 : v51 >> 1) + v51;
                    v53 = (void *)sub_144d9c140(8, v54 * 88);
                    v55 = a1->f0xc_32;
                    v56 = (void *)a1->f0x10_64;
                    if (v55 != 0) {
                        *(uint64_u *)&local_c8[96] = v54;
                        v57 = (uint64_t)v55 * 88;
                        v58 = v53;
                        v59 = ((struct s_140058f30_0 *)(((char *)(v56)) + 72));
                        v60 = v57;
                        do {
                            if (v58 != NULL) {
                                *(uint16_u *)(((char *)(v58)) + 64) = *(uint16_u *)(((char *)((void *)v59)) - 8);
                                v61 = ((char *)(v58)) + 72;
                                v62 = *(v256_u *)(((char *)((void *)v59)) - 72);
                                *(v256_u *)(((char *)(v58)) + 32) = *(v256_u *)(((char *)((void *)v59)) - 40);
                                *(v256_u *)v58 = v62;
                                *(uint128_u *)v61 = 0;
                                sub_14290fdd0(((struct s_140058f30_0 *)(v61)), v59);
                            }
                            v58 = ((char *)(v58)) + 88;
                            v59 = ((struct s_140058f30_0 *)(((char *)((void *)v59)) + 88));
                            v60 = v60 - 88;
                        } while (v60 != 0);
                        a1 = (struct s_142af8600_0 *)local_e0;
                        v63 = 0;
                        do {
                            v64 = ((char *)(v56)) + v63;
                            *(uint32_u *)(((char *)(v64)) + 76) = 0;
                            v65 = ((char *)(v64)) + 80;
                            v66 = *(uint64_u *)v65;
                            if (v66 != 0) {
                                sub_144d9c130(v66);
                            }
                            *(uint32_u *)(((char *)(v64)) + 72) = 0;
                            *(uint64_u *)v65 = 0;
                            v63 = v63 + 88;
                        } while (v57 != v63);
                        v56 = (void *)a1->f0x10_64;
                        v54 = *(uint64_u *)&local_c8[96];
                    }
                    v17 = *(ptr_u *)&local_c8[88];
                    if (v56 != NULL) {
                        sub_144d9c130(((uint64_t)(v56)));
                    }
                    a1->f0x10_64 = (uint64_t)v53;
                    a1->f0x8_32 = v54;
                    v52 = a1->f0xc_32;
                }
                v19 = *(uint32_u *)local_d8;
                a1->f0xc_32 = v52 + 1;
                if (v53 != NULL) {
                    v67 = ((char *)(v53)) + (uint64_t)(uint32_t)v52 * 88;
                    *(uint16_u *)(((char *)(v67)) + 64) = *(uint16_u *)&local_c8[64];
                    v68 = *(v256_u *)local_c8;
                    *(v256_u *)(((char *)(v67)) + 32) = *(v256_u *)&local_c8[32];
                    *(v256_u *)v67 = v68;
                    v69 = ((char *)(v67)) + 72;
                    *(uint128_u *)v69 = 0;
                    v70 = *(uint32_u *)&local_c8[76];
                    if (v70 != 0) {
                        v72 = (uint64_t)v70 << 3;
                        v71 = *(ptr_u *)&local_c8[80];
                        v73 = (void *)sub_144d9c140(4, v72);
                        *(ptr_u *)(((char *)(v67)) + 80) = v73;
                        if (__builtin_expect(!!(v73 == NULL), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v69 = v70;
                        memcpy(v73, v71, v72);
                        a1 = (struct s_142af8600_0 *)local_e0;
                        v19 = *(uint32_u *)local_d8;
                        *(uint32_u *)(((char *)(v67)) + 76) = v70;
                    }
                }
                *(uint32_u *)&local_c8[76] = 0;
                v74 = *(uint64_u *)&local_c8[80];
                if (v74 != 0) {
                    sub_144d9c130(v74);
                }
                v23 = *(uint64_u *)&local_c8[104];
            }
            if (v19 == v18) {
                v75 = v18;
                goto continue_b94;
            }
            v75 = v19 + 1;
            for (;;) {
                v76 = v75 == v18;
                if (v75 >= v18) {
                    if (v76) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v75 >> 4) * 2576 + (v75 & 0xf)))) goto continue_b94;
                v75 = v75 + 1;
            }
            v75 = v18;
        continue_b94:
            v24 = (uint64_t)(v75 >> 4) * 2576 + (v75 & 0xf) * 160 + 16;
            v19 = v75;
        } while (v24 != v23);
    }
    v77 = *(uint32_u *)&g_147bd1c8c;
    if (a1->f0x18_32 < v77) {
        v78 = (void *)sub_144d9c140(4, ((uint64_t)v77 << 2) + ((uint64_t)v77 << 4));
        v79 = a1->f0x1c_32;
        if (v79 != 0) {
            memcpy(v78, ((void *)(a1->f0x20_64)), ((uint64_t)v79 << 2) + ((uint64_t)v79 << 4));
        }
        v80 = a1->f0x20_64;
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
        a1->f0x20_64 = (uint64_t)v78;
        a1->f0x18_32 = v77;
    }
    v81 = *(uint32_u *)&g_147bd1c88;
    v83 = v81 << 4;
    v82 = *(ptr_u *)&g_147bd1c90;
    if (__builtin_expect(!!(v83 == 0), 0)) {
        v84 = 0;
    } else {
        v84 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v82)) + (uint64_t)(v84 >> 4) * 656 + (v84 & 0xf)))) break;
            v85 = v84 + 1;
            if (v83 == v85) {
                v84 = v83;
                break;
            }
            v84 = v85;
        }
    }
    v86 = (uint64_t)(v81 & 0xfffffff) * 656;
    v87 = (uint64_t)(v84 >> 4) * 656 + (v84 & 0xf) * 40;
    if (v87 == v86) {
        return;
    }
    v88 = v86 + 16;
    *(uint64_u *)local_d8 = v88;
    v89 = v87 + 16;
    do {
        sub_142aeaa70(((struct s_141756110_0 *)(local_c8)));
        v90 = ((char *)(v82)) + v89;
        *(uint32_u *)local_c8 = *(uint32_u *)v90;
        *(uint8_t *)&local_c8[4] = *(uint8_t *)(((char *)(v90)) + 8);
        *(uint32_u *)&local_c8[8] = *(uint32_u *)(((char *)(v90)) + 12);
        *(uint8_t *)&local_c8[12] = *(uint8_t *)(((char *)(v90)) + 16);
        *(uint32_u *)&local_c8[16] = *(uint32_u *)(((char *)(v90)) + 20);
        v91 = a1->f0x1c_32;
        if (v91 != a1->f0x18_32) {
            v92 = v91;
            v93 = (void *)a1->f0x20_64;
        } else {
            v94 = (v91 < 2 ? 1 : v91 >> 1) + v91;
            v93 = (void *)sub_144d9c140(4, ((uint64_t)v94 << 2) + ((uint64_t)v94 << 4));
            v95 = a1->f0x1c_32;
            if (v95 != 0) {
                memcpy(v93, ((void *)(a1->f0x20_64)), ((uint64_t)v95 << 2) + ((uint64_t)v95 << 4));
            }
            v96 = a1->f0x20_64;
            if (v96 != 0) {
                sub_144d9c130(v96);
            }
            a1 = (struct s_142af8600_0 *)local_e0;
            v88 = *(uint64_u *)local_d8;
            a1->f0x20_64 = (uint64_t)v93;
            a1->f0x18_32 = v94;
            v92 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v92 + 1;
        v97 = ((char *)(v93)) + (uint64_t)(uint32_t)v92 * 20;
        *(uint32_u *)(((char *)(v97)) + 16) = *(uint32_u *)&local_c8[16];
        *(uint128_u *)v97 = *(uint128_u *)local_c8;
        if (v84 == v83) {
            v98 = v83;
            goto continue_b115;
        }
        v98 = v84 + 1;
        for (;;) {
            v99 = v98 == v83;
            if (v98 >= v83) {
                if (v99) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v82)) + (uint64_t)(v98 >> 4) * 656 + (v98 & 0xf)))) goto continue_b115;
            v98 = v98 + 1;
        }
        v98 = v83;
    continue_b115:
        v89 = (uint64_t)(v98 >> 4) * 656 + (v98 & 0xf) * 40 + 16;
        v84 = v98;
    } while (v89 != v88);
    return;
}

uint64_t class_1462fb340::sub_142af8f20(uint8_t a2)
{
    return this->sub_142af8f30(a2);
}

uint64_t class_1462fb340::sub_142af8f30(uint8_t a2)
{
    uint32_t v1, v5, v8, v10, v11, v14, v15, v16, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v36, v53, v54, v58, v64, v69, v71, v72, v73;
    struct s_142af8f30_33 *v2;
    uint64_t v3, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v55, v59, v62, v74, v75,
        v76, v77;
    struct s_142af8f30_34 *v4;
    struct s_142af8f30_36 *v6, *v63;
    void *v7, *v12, *v17, *v20, *v47, *v48, *v50, *v51, *v52, *v56, *v60, *v67, *v70, *v78;
    uint8_t v9;
    bool v13, v79;
    uint128_t v18, v57;
    uint16_t v61;
    struct s_142af8f30_38 *v65;
    struct s_142af8f30_37 *v66, *v68;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (a2 == 0) {
        sub_142aeb640();
        v1 = this->f0xc_32;
        local_80 = (uint64_t)this;
        if (v1 != 0) {
            v2 = (struct s_142af8f30_33 *)this->f0x10_64;
            v3 = (uint64_t)v1 * 88 + (uint64_t)v2;
            local_78 = v3;
            do {
                v4 = (struct s_142af8f30_34 *)sub_142af9690(v2->f0x0_32);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v4->f0x4_32 = v2->f0x4_32 & 0xfff;
                *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)(((char *)((void *)v2)) + 32);
                v4->f0x18_64 = v2->f0x30_64;
                v4->f0x34_32 = v2->f0x8_32;
                v4->f0x48_64 = v2->f0x10_64;
                v4->f0x50_8 = v2->f0x3e_8;
                v4->f0x51_8 = v2->f0x3f_8;
                v4->f0x38_64 = v2->f0x18_64;
                v4->f0x58_32 = v2->f0x38_32;
                v4->f0x5c_8 = v2->f0x3c_8;
                v4->f0x5d_8 = v2->f0x3d_8;
                v4->f0x78_8 = v2->f0x40_8;
                v4->f0x90_8 = v2->f0x41_8;
                v5 = v2->f0x4c_32;
                if (v5 == 0) goto continue_b52;
                v6 = (struct s_142af8f30_36 *)v2->f0x50_64;
                local_98 = (uint64_t)v2;
                v7 = ((char *)((void *)v6)) + ((uint64_t)v5 << 3);
                local_70 = (uint64_t)v7;
                do {
                    v8 = v6->f0x0_32;
                    local_90 = (uint64_t)v6;
                    v9 = (uint8_t)v8 & 0x7f;
                    v10 = v8 >> 7;
                    local_84 = v10;
                    local_88 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
                    for (;;) {
                        v11 = v4->f0x80_32;
                        v12 = (void *)v4->f0x88_64;
                        v13 = v11 == 0;
                        if (v13) {
                            v14 = 0;
                        } else {
                            v15 = v11 - 1;
                            v16 = v15 & v10;
                            for (;;) {
                                v17 = ((char *)(v12)) + (uint64_t)v16 * 208;
                                v18 = *(uint128_t *)v17;
                                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v19 != 0) {
                                    v20 = ((char *)(v17)) + 16;
                                    v21 = (uint16_t)v19;
                                    do {
                                        v22 = ctz32(v21);
                                        if (*(uint32_u *)(((char *)(v20)) + (uint64_t)v22 * 12) != v8) goto continue_142af9108;
                                        v23 = v11 << 4;
                                        v24 = v22 | (v16 << 4);
                                        if (v24 == v23) {
                                            v25 = v23;
                                            goto break_b51;
                                        }
                                        v26 = v24;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v26 >> 4) * 208 + (v26 & 0xf)))) {
                                                v25 = v26;
                                                goto break_b51;
                                            }
                                            v27 = v26 + 1;
                                            v26 = v27;
                                        } while (v23 != v26);
                                        v25 = v23;
                                        goto break_b51;
                                    continue_142af9108:
                                        v28 = (v21 - 1) & v21;
                                        v21 = v28;
                                    } while (v21 != 0);
                                }
                                v29 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                                if (v29 != 0) break;
                                v16 = (v16 + 1) & v15;
                            }
                            v30 = v4->f0x84_32;
                            if (v30 != v11 * 1392 / 100) {
                                v31 = ctz32(v29);
                                v32 = (v16 << 4) | v31;
                                *(uint8_t *)(((char *)(v17)) + v31) = v9;
                                v4->f0x84_32 = v4->f0x84_32 + 1;
                                v12 = (void *)v4->f0x88_64;
                                v33 = v4->f0x80_32 << 4;
                                if (v32 != v33) {
                                    v25 = v32;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf)))) break;
                                        v34 = v25 + 1;
                                        if (v33 == v34) {
                                            v25 = v33;
                                            break;
                                        }
                                        v25 = v34;
                                    }
                                } else {
                                    v25 = v32;
                                }
                                v35 = (uint64_t)(v25 >> 4) * 208 + (uint64_t)v12 + (uint64_t)(v25 & 0xf) * 12;
                                *(uint32_u *)(v35 + 16) = v6->f0x0_32;
                                *(uint32_u *)(v35 + 20) = 0;
                                *(uint16_u *)(v35 + 24) = 0;
                                break;
                            }
                            v14 = v30;
                        }
                        v36 = v14 << 1;
                        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
                        v38 = (v37 >> 1) | v37;
                        v39 = (v38 >> 2) | v38;
                        v40 = (v39 >> 4) | v39;
                        v41 = (v40 >> 8) | v40;
                        v42 = ((v41 >> 16) | v41) + 1;
                        v43 = (v42 >> 4) * 208;
                        v44 = sub_144d9c140(16, v43);
                        v4->f0x88_64 = v44;
                        v4->f0x80_32 = (uint32_t)(v42 >> 4);
                        v45 = 0;
                        do {
                            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v44 + v45))) + 8) = 0x8080808080808080;
                            v45 = v45 + 208;
                        } while (v43 != v45);
                        if (!v13) {
                            v46 = (uint64_t)v11 * 208 + (uint64_t)v12;
                            v47 = v12;
                            do {
                                v48 = ((char *)(v47)) + 16;
                                v49 = 0;
                                do {
                                    v50 = ((char *)(v47)) + v49;
                                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b34;
                                    v51 = (void *)v4->f0x88_64;
                                    v52 = ((char *)(v48)) + v49 * 12;
                                    v53 = *(uint32_u *)v52;
                                    v54 = v4->f0x80_32 - 1;
                                    v55 = (v53 >> 7) & v54;
                                    for (;;) {
                                        v56 = ((char *)(v51)) + v55 * 208;
                                        v57 = *(uint128_t *)v56;
                                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                                        if (v58 != 0) break;
                                        v55 = ((uint32_t)v55 + 1) & v54;
                                    }
                                    v59 = ctz32(v58);
                                    *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v53 & 0x7f;
                                    v60 = ((char *)(v56)) + v59 * 12;
                                    *(uint32_u *)(((char *)(v60)) + 24) = *(uint32_u *)(((char *)(v52)) + 8);
                                    *(uint64_u *)(((char *)(v60)) + 16) = *(uint64_u *)v52;
                                    *(uint8_t *)v50 = 128;
                                continue_b34:
                                    v49 = v49 + 1;
                                } while (v49 != 16);
                                v47 = ((char *)(v47)) + 208;
                            } while ((uint64_t)v47 != v46);
                        }
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                        }
                    }
                break_b51:
                    v61 = v6->f0x4_16;
                    v62 = (uint64_t)(v25 >> 4) * 208 + (uint64_t)v12 + (uint64_t)(v25 & 0xf) * 12;
                    *(uint16_u *)(v62 + 20) = v61;
                    *(uint16_u *)(v62 + 22) = v61;
                    *(uint8_t *)(v62 + 24) = (uint8_t)sub_142afa010(v2->f0x0_32, v6->f0x0_32);
                    v63 = ((struct s_140004ce0_32 *)(((char *)((void *)v6)) + 8));
                    *(uint8_t *)(v62 + 25) = v6->f0x6_8;
                    v6 = v63;
                } while (v6 != v7);
            continue_b52:
                v2 = ((struct s_142af8f30_33 *)(((char *)((void *)v2)) + 88));
            } while ((uint64_t)v2 != v3);
        }
        sub_142aeb1e0();
        v64 = this->f0x1c_32;
        if (v64 == 0) {
            v65 = (struct s_142af8f30_38 *)(uint64_t)v64;
        } else {
            v66 = (struct s_142af8f30_37 *)this->f0x20_64;
            v67 = ((char *)((void *)v66)) + (uint64_t)v64 * 20;
            do {
                v65 = (struct s_142af8f30_38 *)sub_142afa050(v66->f0x0_32);
                v65->f0x0_8 = v66->f0x4_8;
                v65->f0x4_32 = v66->f0x8_32;
                v65->f0x8_8 = v66->f0xc_8;
                v68 = ((struct s_141756110_0 *)(((char *)((void *)v66)) + 20));
                v65->f0xc_32 = v66->f0x10_32;
                v66 = v68;
            } while (v66 != v67);
        }
    } else {
        v69 = *(uint32_u *)&g_147bd1c78;
        v71 = v69 << 4;
        v70 = *(ptr_u *)&g_147bd1c80;
        if (v71 == 0) {
            v72 = 0;
        } else {
            v72 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v72 >> 4) * 2576 + (v72 & 0xf)))) break;
                v73 = v72 + 1;
                if (v71 == v73) {
                    v72 = v71;
                    break;
                }
                v72 = v73;
            }
        }
        v74 = (uint64_t)(v69 & 0xfffffff) * 2576;
        v65 = (struct s_142af8f30_38 *)((uint64_t)(v72 >> 4) * 2576);
        v75 = (uint64_t)v65 + (v72 & 0xf) * 160;
        if (v75 == v74) {
            return (uint64_t)v65;
        }
        v76 = v74 + 16;
        v77 = v75 + 16;
        do {
            v78 = ((char *)(v70)) + v77;
            sub_142af9500(*(uint32_u *)v78, ((struct s_14086ab10_32 *)(((char *)(v78)) + 8)));
            if (v72 == v71) {
                v65 = (struct s_142af8f30_38 *)(uint64_t)v71;
                goto continue_b68;
            }
            v65 = (struct s_142af8f30_38 *)(uint64_t)(v72 + 1);
            for (;;) {
                v79 = (uint32_t)(uint64_t)v65 == v71;
                if ((uint32_t)(uint64_t)v65 >= v71) {
                    if (v79) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)((uint32_t)(uint64_t)v65 >> 4) * 2576 + ((uint32_t)(uint64_t)v65 & 0xf)))) goto continue_b68;
                v65 = (struct s_142af8f30_38 *)(uint64_t)((uint32_t)(uint64_t)v65 + 1);
            }
            v65 = (struct s_142af8f30_38 *)(uint64_t)v71;
        continue_b68:
            v77 = (uint64_t)((uint32_t)(uint64_t)v65 >> 4) * 2576 + ((uint32_t)(uint64_t)v65 & 0xf) * 160 + 16;
            v72 = (uint32_t)(uint64_t)v65;
        } while (v77 != v76);
    }
    return (uint64_t)v65;
}

void sub_142af9500(uint32_t a1, struct s_142af9500_1 *a2)
{
    struct s_142af9500_33 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142af9500_33 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a2->f0x4_32;
    if (((uint8_t)v2 & 2) != 0) {
        if ((uint8_t)sub_14040f010(a1) == 0) {
            sub_140410be0(a1, 1, 2, 0, 0);
        }
    }
    sub_142afa5b0(a1, v1->f0x10_32, v2, 2, 8);
    sub_142afa5b0(a1, v1->f0x10_32, v2, 4, 9);
    sub_142afa5b0(a1, v1->f0x10_32, v2, 10, 10);
    sub_142afa5b0(a1, v1->f0x10_32, v2, 11, 7);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = a2->f0x20_32;
    sub_142afa5b0(a1, v1->f0x10_32, v3, 5, 2);
    sub_142afa5b0(a1, v1->f0x10_32, v3, 1, 12);
    sub_142afa5b0(a1, v1->f0x10_32, v3, 2, 14);
    sub_142afa5b0(a1, v1->f0x10_32, v3, 3, 13);
    sub_142afa5b0(a1, v1->f0x10_32, v3, 4, 15);
    return;
}

void *sub_142af9690(uint32_t a1)
{
    uint64_t v1, v19, v32, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51,
        v60, v73, v82, v83, v84, v85, v86, v87, v88, v89, v91, v94, v96, v102, v106, v111, v112, v129;
    uint32_t v2, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v37, v55, v59, v62, v63, v68, v70, v77, v78, v81, v92, v100, v101, v105, v110;
    uint8_t v3, v56;
    void *v4, *v10, *v13, *v33, *v49, *v50, *v52, *v53, *v54, *v57, *v58, *v64, *v66, *v67, *v69, *v71,
        *v72, *v74, *v75, *v76, *v79, *v80, *v90, *v93, *v95, *v97, *v98, *v99, *v103, *v107, *v108, *v109,
        *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126,
        *v127, *v128;
    bool v5;
    uint128_t v11, v61, v104;
    v256_t v65;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = *(uint32_u *)&g_147bd1c78;
    v2 = a1 >> 7;
    local_c4 = v2;
    local_c0 = a1;
    v3 = (uint8_t)a1 & 0x7f;
    local_c8 = ((uint64_t)a1 & 0xffffffffffffff00) | v3;
    for (;;) {
        v4 = *(ptr_u *)&g_147bd1c80;
        v5 = (uint32_t)v1 == 0;
        if (v5) {
            v6 = 0;
        } else {
            v7 = v1 - 1;
            v8 = v2;
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v4)) + (uint64_t)v9 * 2576;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + v15 * 160) != a1) goto continue_142af974f;
                        v16 = (uint32_t)v1 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            return ((char *)(v4)) + v19 * 2576 + ((uint32_t)((uint64_t)(v18 & 0xf) * 5) << 5) + 24;
                        }
                        v20 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v20 >> 4) * 2576 + (v20 & 0xf)))), 1)) {
                                v18 = v20;
                                v19 = v18 >> 4;
                                return ((char *)(v4)) + v19 * 2576 + ((uint32_t)((uint64_t)(v18 & 0xf) * 5) << 5) + 24;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v16 != v20);
                        v18 = v16;
                        v19 = v18 >> 4;
                        return ((char *)(v4)) + v19 * 2576 + ((uint32_t)((uint64_t)(v18 & 0xf) * 5) << 5) + 24;
                    continue_142af974f:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v8 = v9 + 1;
            }
            v24 = *(uint32_u *)&g_147bd1c7c;
            if (v24 != (uint32_t)v1 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (uint32_t)v1 << 4;
                v27 = (v9 << 4) | v25;
                *(uint8_t *)(((char *)(v10)) + v25) = v3;
                *(uint32_u *)&g_147bd1c7c = v24 + 1;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v29 >> 4) * 2576 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b104;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b104:
                v19 = v28 >> 4;
                v31 = v28 & 0xf;
                v32 = v31 * 160 + (v19 * 2576 + (uint64_t)v4);
                *(uint32_u *)(v32 + 16) = a1;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v33 = (void *)(v32 + 24);
                v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v35 = *(uint64_u *)v34;
                if (v35 == 0) {
                    *(uint32_u *)v33 = 0;
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v35 = *(uint64_u *)v34;
                }
                if (v35 == 0) {
                    *(uint32_u *)(v32 + 28) = 0;
                }
                *(uint64_u *)(v32 + 48) = 0;
                *(uint128_u *)(v32 + 32) = 0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v35 = *(uint64_u *)v34;
                }
                if (v35 == 0) {
                    *(uint32_u *)(v32 + 56) = 0;
                }
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v35 = *(uint64_u *)v34;
                }
                if (v35 == 0) {
                    *(uint32_u *)(v32 + 60) = 0;
                }
                *(uint128_u *)(v32 + 64) = 0;
                sub_142aeac10(((struct s_140038110_0 *)(v32 + 80)));
                sub_142aeac10(((struct s_140038110_0 *)(v32 + 96)));
                *(uint32_u *)(v32 + 112) = 0;
                *(uint16_u *)(v32 + 116) = 0;
                *(uint32_u *)(v32 + 120) = 0;
                *(uint128_u *)(v32 + 128) = 0;
                *(uint8_t *)(v32 + 144) = 0;
                *(uint128_u *)(v32 + 152) = 0;
                *(uint8_t *)(v32 + 168) = 0;
                v36 = v31;
                break;
            }
            v6 = v24;
        }
        v37 = v6 << 1;
        v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
        v39 = (v38 >> 1) | v38;
        v40 = (v39 >> 2) | v39;
        v41 = (v40 >> 4) | v40;
        v42 = (v41 >> 8) | v41;
        v43 = ((v42 >> 16) | v42) + 1;
        v44 = v43 >> 4;
        v45 = v44 * 2576;
        v46 = sub_144d9c140(16, v45);
        *(uint64_u *)&g_147bd1c80 = v46;
        *(uint32_u *)&g_147bd1c78 = (uint32_t)(v43 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
            v47 = v47 + 2576;
        } while (v45 != v47);
        local_a0 = (uint64_t)v4;
        if (__builtin_expect(!!(!v5), 1)) {
            v48 = (uint64_t)(uint32_t)v1 * 2576 + (uint64_t)v4;
            local_98 = v48;
            v49 = v4;
            do {
                v50 = ((char *)(v49)) + 16;
                local_b8 = (uint64_t)v49;
                local_90 = (uint64_t)v50;
                v51 = 0;
                do {
                    local_b0 = v51;
                    v52 = ((char *)(v49)) + v51;
                    if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b16;
                    v53 = ((char *)(v50)) + v51 * 160;
                    v54 = ((char *)(v53)) + 16;
                    v55 = *(uint32_u *)v53;
                    local_80 = (uint64_t)v54;
                    v56 = (uint8_t)v55 & 0x7f;
                    local_bc = ((uint64_t)v55 & 0xffffffffffffff00) | v56;
                    v57 = ((char *)(v53)) + 136;
                    v58 = ((char *)(v53)) + 140;
                    local_88 = (uint64_t)v57;
                    local_a8 = (uint64_t)v58;
                    v59 = (uint32_t)(v44 - 1) & (v55 >> 7);
                    do {
                        v60 = *(uint64_u *)&g_147bd1c80 + (uint64_t)v59 * 2576;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 == 0) goto continue_b81;
                        v63 = ctz32(v62);
                        local_cc = v62;
                        *(uint8_t *)(v60 + v63) = v56;
                        v64 = (void *)(v60 + v63 * 160);
                        *(uint32_u *)(((char *)(v64)) + 16) = *(uint32_u *)v53;
                        *(uint32_u *)(((char *)(v64)) + 24) = *(uint32_u *)(((char *)(v53)) + 8);
                        *(uint32_u *)(((char *)(v64)) + 28) = *(uint32_u *)(((char *)(v53)) + 12);
                        *(uint128_u *)(((char *)(v64)) + 32) = *(uint128_u *)v54;
                        *(uint64_u *)(((char *)(v64)) + 48) = *(uint64_u *)(((char *)(v53)) + 32);
                        *(uint32_u *)(((char *)(v64)) + 56) = *(uint32_u *)(((char *)(v53)) + 40);
                        *(uint32_u *)(((char *)(v64)) + 60) = *(uint32_u *)(((char *)(v53)) + 44);
                        v65 = *(v256_u *)(((char *)(v53)) + 76);
                        *(v256_u *)(((char *)(v64)) + 64) = *(v256_u *)(((char *)(v53)) + 48);
                        *(v256_u *)(((char *)(v64)) + 92) = v65;
                        v66 = ((char *)(v64)) + 128;
                        *(uint128_u *)v66 = 0;
                        v67 = ((char *)(v53)) + 116;
                        v68 = *(uint32_u *)v67;
                        v69 = ((char *)(v53)) + 112;
                        v70 = *(uint32_u *)v69;
                        if (__builtin_expect(!!(((v70 != 0) | (v68 == 0)) != 1), 0)) {
                            v71 = (void *)sub_144d9c140(16, (uint64_t)v68 << 4);
                            v72 = ((char *)(v64)) + 136;
                            *(ptr_u *)v72 = v71;
                            if (v71 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v66 = v68;
                            memcpy(v71, ((void *)(*(uint64_u *)(((char *)(v53)) + 120))), (uint64_t)*(uint32_u *)v67 << 4);
                            v73 = *(uint64_u *)v72;
                            *(uint64_u *)v66 = *(uint64_u *)v69;
                            *(uint64_u *)v69 = 0;
                            if (v73 != 0) {
                                sub_144d9c130(v73);
                            }
                        } else {
                            *(uint32_u *)v66 = v70;
                            *(uint32_u *)(((char *)(v64)) + 132) = v68;
                            *(uint32_u *)v67 = 0;
                        }
                        v74 = ((char *)(v64)) + 136;
                        *(uint64_u *)v74 = 0;
                        v75 = ((char *)(v53)) + 120;
                        *(uint64_u *)v75 = 0;
                        *(uint64_u *)v74 = *(uint64_u *)v75;
                        *(uint32_u *)v69 = 0;
                        *(uint8_t *)(((char *)(v64)) + 144) = *(uint8_t *)(((char *)(v53)) + 128);
                        v76 = ((char *)(v64)) + 152;
                        *(uint128_u *)v76 = 0;
                        v77 = *(uint32_u *)v58;
                        v78 = *(uint32_u *)v57;
                        if ((((v78 & 0xfffffff) == 0) & (v77 != 0)) != 1) {
                            *(uint32_u *)v76 = v78;
                            *(uint32_u *)(((char *)(v64)) + 156) = v77;
                            *(uint32_u *)v58 = 0;
                            v79 = ((char *)(v53)) + 144;
                            *(uint64_u *)(((char *)(v64)) + 160) = *(uint64_u *)v79;
                            *(uint64_u *)v79 = 0;
                            v80 = v57;
                        } else {
                            if (v77 < 14) {
                                v81 = 1;
                            } else {
                                v82 = mulhi_u64((uint64_t)v77 * 100 + 86, 0x2f149902f149903) - 1;
                                v83 = (v82 >> 1) | v82;
                                v84 = (v83 >> 2) | v83;
                                v85 = (v84 >> 4) | v84;
                                v86 = (v85 >> 8) | v85;
                                v87 = (v86 >> 16) | v86;
                                v81 = (((v87 >> 32) | v87) + 1) >> 4;
                            }
                            v88 = (uint64_t)v81 * 208;
                            v89 = sub_144d9c140(16, v88);
                            v90 = ((char *)(v64)) + 160;
                            *(uint64_u *)v90 = v89;
                            if (v89 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v76 = v81;
                            v91 = 0;
                            do {
                                *(uint64_u *)(v89 + v91) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v89 + v91))) + 8) = 0x8080808080808080;
                                v91 = v91 + 208;
                            } while (v88 != v91);
                            v92 = *(uint32_u *)v57;
                            if (v92 != 0) {
                                v93 = *(ptr_u *)(((char *)(v53)) + 144);
                                v94 = (uint64_t)v92 * 208 + (uint64_t)v93;
                                do {
                                    v95 = ((char *)(v93)) + 16;
                                    v96 = 0;
                                    do {
                                        v97 = ((char *)(v93)) + v96;
                                        if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b36;
                                        v98 = *(ptr_u *)v90;
                                        v99 = ((char *)(v95)) + v96 * 12;
                                        v100 = *(uint32_u *)v99;
                                        v101 = *(uint32_u *)v76 - 1;
                                        v102 = (v100 >> 7) & v101;
                                        for (;;) {
                                            v103 = ((char *)(v98)) + v102 * 208;
                                            v104 = *(uint128_t *)v103;
                                            v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                            if (v105 != 0) break;
                                            v102 = ((uint32_t)v102 + 1) & v101;
                                        }
                                        v106 = ctz32(v105);
                                        *(uint8_t *)(((char *)(v103)) + v106) = (uint8_t)v100 & 0x7f;
                                        v107 = ((char *)(v103)) + v106 * 12;
                                        *(uint32_u *)(((char *)(v107)) + 24) = *(uint32_u *)(((char *)(v99)) + 8);
                                        *(uint64_u *)(((char *)(v107)) + 16) = *(uint64_u *)v99;
                                        *(uint8_t *)v97 = 128;
                                    continue_b36:
                                        v96 = v96 + 1;
                                    } while (v96 != 16);
                                    v93 = ((char *)(v93)) + 208;
                                } while ((uint64_t)v93 != v94);
                            }
                            *(uint32_u *)(((char *)(v64)) + 156) = *(uint32_u *)v58;
                            v80 = v58;
                        }
                        *(uint32_u *)v80 = 0;
                        *(uint8_t *)(((char *)(v64)) + 168) = *(uint8_t *)(((char *)(v53)) + 152);
                        *(uint8_t *)v52 = 128;
                        v108 = ((char *)(v53)) + 144;
                        v109 = *(ptr_u *)v108;
                        v110 = *(uint32_u *)v57;
                        if (v110 != 0) {
                            v111 = (uint64_t)v110 * 208;
                            v112 = 0;
                            do {
                                v113 = ((char *)(v109)) + v112;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                }
                                v114 = ((char *)(v113)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                    *(uint8_t *)v114 = 128;
                                }
                                v115 = ((char *)(v113)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = ((char *)(v113)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v117 = ((char *)(v113)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                    *(uint8_t *)v117 = 128;
                                }
                                v118 = ((char *)(v113)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                    *(uint8_t *)v118 = 128;
                                }
                                v119 = ((char *)(v113)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                    *(uint8_t *)v119 = 128;
                                }
                                v120 = ((char *)(v113)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                    *(uint8_t *)v120 = 128;
                                }
                                v121 = ((char *)(v113)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                    *(uint8_t *)v121 = 128;
                                }
                                v122 = ((char *)(v113)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                    *(uint8_t *)v122 = 128;
                                }
                                v123 = ((char *)(v113)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                    *(uint8_t *)v123 = 128;
                                }
                                v124 = ((char *)(v113)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                    *(uint8_t *)v124 = 128;
                                }
                                v125 = ((char *)(v113)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                    *(uint8_t *)v125 = 128;
                                }
                                v126 = ((char *)(v113)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                    *(uint8_t *)v126 = 128;
                                }
                                v127 = ((char *)(v113)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                    *(uint8_t *)v127 = 128;
                                }
                                v128 = ((char *)(v113)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                    *(uint8_t *)v128 = 128;
                                }
                                v112 = v112 + 208;
                            } while (v111 != v112);
                            v109 = *(ptr_u *)v108;
                        }
                        *(uint32_u *)v58 = 0;
                        if (v109 != NULL) {
                            sub_144d9c130(((uint64_t)(v109)));
                        }
                        *(uint32_u *)v57 = 0;
                        *(uint64_u *)v108 = 0;
                        *(uint32_u *)v67 = 0;
                        v129 = *(uint64_u *)v75;
                        if (v129 != 0) {
                            sub_144d9c130(v129);
                        }
                        *(uint32_u *)v69 = 0;
                        *(uint64_u *)v75 = 0;
                        v44 = *(uint32_u *)&g_147bd1c78;
                    continue_b81:
                        v59 = (v59 + 1) & (uint32_t)(v44 - 1);
                    } while ((uint16_t)v62 == 0);
                continue_b16:
                    v51 = v51 + 1;
                } while (v51 != 16);
                v49 = ((char *)(v49)) + 2576;
            } while ((uint64_t)v49 != v48);
        }
        if (v4 == NULL) {
            v1 = (uint32_t)v44;
        } else {
            sub_144d9c130(((uint64_t)(v4)));
            v1 = *(uint32_u *)&g_147bd1c78;
        }
    }
    return ((char *)(v4)) + v19 * 2576 + ((uint32_t)(v36 * 5) << 5) + 24;
}

int8_t sub_142afa010(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_142afa010_32 *v2;

    v1 = ((uint64_t)(sub_142afa460(a1, a2)));
    if (v1 != 0) {
        v2 = (struct s_142afa010_32 *)sub_142afa550(a1, a2);
        if (v2 != NULL) {
            return *(uint16_u *)v1 >= v2->f0x10_16;
        }
    }
    return 0;
}

void *sub_142afa050(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v33, v50, v51, v55, v60, v62;
    uint8_t v2;
    void *v4, *v10, *v13, *v44, *v45, *v47, *v48, *v49, *v53, *v57, *v58, *v59, *v61, *v63, *v64, *v66;
    uint128_t v11, v54;
    uint64_t v19, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v52, v56, v65;

    v1 = a1 >> 7;
    v2 = (uint8_t)a1 & 0x7f;
    for (;;) {
        v3 = *(uint32_u *)&g_147bd1c88;
        v4 = *(ptr_u *)&g_147bd1c90;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v4)) + (uint64_t)v9 * 656;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 40) != a1) goto continue_142afa105;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            return ((char *)(v4)) + v19 * 656 + (uint64_t)(v18 & 0xf) * 40 + 24;
                        }
                        v20 = v17;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v20 >> 4) * 656 + (v20 & 0xf)))) {
                                v18 = v20;
                                v19 = v18 >> 4;
                                return ((char *)(v4)) + v19 * 656 + (uint64_t)(v18 & 0xf) * 40 + 24;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v16 != v20);
                        v18 = v16;
                        v19 = v18 >> 4;
                        return ((char *)(v4)) + v19 * 656 + (uint64_t)(v18 & 0xf) * 40 + 24;
                    continue_142afa105:
                        v22 = (v14 - 1) & v14;
                        v14 = v22;
                    } while (v14 != 0);
                }
                v23 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v23 != 0) break;
                v8 = v9 + 1;
            }
            v24 = *(uint32_u *)&g_147bd1c8c;
            if (v24 != v3 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = v3 << 4;
                v27 = (v9 << 4) | v25;
                *(uint8_t *)(((char *)(v10)) + v25) = v2;
                *(uint32_u *)&g_147bd1c8c = v24 + 1;
                if (v27 == v26) {
                    v28 = v26;
                } else {
                    v29 = v27;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v29 >> 4) * 656 + (v29 & 0xf)))) {
                            v28 = v29;
                            goto L_b45;
                        }
                        v30 = v29 + 1;
                        v29 = v30;
                    } while (v26 != v29);
                    v28 = v26;
                }
            L_b45:
                v19 = v28 >> 4;
                v31 = v28 & 0xf;
                v32 = v19 * 656 + (uint64_t)v4 + v31 * 40;
                *(uint32_u *)(v32 + 16) = a1;
                *(uint8_t *)(v32 + 24) = 0;
                *(uint32_u *)(v32 + 28) = 0;
                *(uint8_t *)(v32 + 32) = 0;
                *(uint128_u *)(v32 + 36) = 0;
                *(uint32_u *)(v32 + 52) = 0;
                break;
            }
            v5 = v24;
            v6 = v3;
        }
        v33 = v5 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 656;
        v41 = sub_144d9c140(16, v40);
        *(uint64_u *)&g_147bd1c90 = v41;
        *(uint32_u *)&g_147bd1c88 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 656;
        } while (v40 != v42);
        if (v6 != 0) {
            v43 = (uint64_t)v6 * 656 + (uint64_t)v4;
            v44 = v4;
            do {
                v45 = ((char *)(v44)) + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v44)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b26;
                    v48 = *(ptr_u *)&g_147bd1c90;
                    v49 = ((char *)(v45)) + v46 * 40;
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)&g_147bd1c88 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 656;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    v57 = ((char *)(v53)) + v56 * 40;
                    *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)v49;
                    *(uint128_u *)(((char *)(v57)) + 24) = *(uint128_u *)(((char *)(v49)) + 8);
                    v58 = ((char *)(v57)) + 40;
                    *(uint128_u *)v58 = 0;
                    v59 = ((char *)(v49)) + 28;
                    v60 = *(uint32_u *)v59;
                    v61 = ((char *)(v49)) + 24;
                    v62 = *(uint32_u *)v61;
                    if (((v62 != 0) | (v60 == 0)) != 1) {
                        v63 = (void *)sub_144d9c140(4, (uint64_t)v60 << 2);
                        v64 = ((char *)(v57)) + 48;
                        *(ptr_u *)v64 = v63;
                        if (v63 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v58 = v60;
                        memcpy(v63, ((void *)(*(uint64_u *)(((char *)(v49)) + 32))), (uint64_t)*(uint32_u *)v59 << 2);
                        v65 = *(uint64_u *)v64;
                        *(uint64_u *)v58 = *(uint64_u *)v61;
                        *(uint64_u *)v61 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v58 = v62;
                        *(uint32_u *)(((char *)(v57)) + 44) = v60;
                        *(uint32_u *)v59 = 0;
                    }
                    v66 = ((char *)(v57)) + 48;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(((char *)(v49)) + 32);
                    *(uint8_t *)v47 = 128;
                    *(uint128_u *)v61 = 0;
                continue_b26:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 656;
            } while ((uint64_t)v44 != v43);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    return ((char *)(v4)) + v19 * 656 + v31 * 40 + 24;
}

void *sub_142afa460(uint32_t a1, uint32_t a2)
{
    struct s_142afa460_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v17;
    void *v5, *v10, *v13;
    uint128_t v7, v11;
    bool v16;

    v1 = (struct s_142afa460_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x80_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x88_64;
        } else {
            v5 = (void *)v1->f0x88_64;
            v6 = v3 - 1;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = a2 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 12) == a2) {
                            v4 = v15 | (v9 << 4);
                            v16 = v4 == -1;
                            return (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4);
                        }
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v8 = v9 + 1;
            }
        }
        v16 = v4 == -1;
        v2 = v16 ? 0 : (v16 ? 0 : (uint64_t)(v4 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v4 & 0xf) * 12 + 16) + 4;
    }
    return (void *)v2;
}

void *sub_142afa550(uint32_t a1, uint32_t a2)
{
    struct s_142afa550_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_142afa550_32 *)sub_142afa5a0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xb8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0xb0_64;
        v4 = (uint64_t)((uint32_t)v2 << 2) * 9;
        do {
            if (*(uint32_u *)v3 == a2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 36;
            v4 = v4 - 36;
        } while (v4 != 0);
    }
    return NULL;
}

uint64_t sub_142afa5a0(uint32_t a1)
{
    return sub_142af84b0(a1);
}

void sub_142afa5b0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    bool v2;

    v1 = a5;
    v2 = (((uint32_t)1 << (a4 & 0x1f)) & a3) != 0;
    if (v2 ^ ((a2 >> (v1 & 0x1f)) & 1)) {
        sub_142afa5e0(a1, v1, v2); return;
    }
    return;
}

void sub_142afa5e0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        sub_142f6bdb0(a1, a2); return;
    }
    sub_142f6bd70(a1, a2); return;
}

uint64_t sub_142afa5f0(uint32_t a1)
{
    return ((uint64_t)(sub_142af9690(a1)));
}

uint64_t sub_142afa600(uint32_t a1)
{
    return sub_142af8520(a1);
}

uint64_t sub_142afa610(uint32_t a1)
{
    return ((uint64_t)(sub_142afa050(a1)));
}

void sub_142afa620(void)
{
    uint64_t v1, v2, v3, v4;

    sub_142aeb640();
    v1 = *(uint64_u *)&g_147bd1c80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bd1c80 = 0;
    *(uint32_u *)&g_147bd1c78 = 0;
    sub_142aeb1e0();
    v2 = *(uint64_u *)&g_147bd1c90;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147bd1c90 = 0;
    *(uint32_u *)&g_147bd1c88 = 0;
    *(uint32_u *)&g_147bd1c98 = 0;
    *(uint32_u *)&g_147bd1c5c = 0;
    v3 = *(uint64_u *)&g_147bd1c60;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147bd1c60 = 0;
    *(uint32_u *)&g_147bd1c58 = 0;
    *(uint32_u *)&g_147bd1c6c = 0;
    v4 = *(uint64_u *)&g_147bd1c70;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147bd1c70 = 0;
    *(uint32_u *)&g_147bd1c68 = 0;
    return;
}

void sub_142afa6e0(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_142afa5f0(a1) + ((uint64_t)(a2 >> 5) << 2);
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

int8_t sub_142afa720(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_142ace480(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2));
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afa750(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2, v4;
    int32_t v3;
    struct class_1462b03e0 *v5;
    uint8_t local_d0[176];

    if ((uint8_t)sub_142afa820(a1, a2) == (uint8_t)a3) {
        return;
    }
    sub_142afa850(a1, a2, (uint8_t)a3);
    v1 = sub_142afa5f0(a1) + ((uint64_t)(a2 >> 5) << 2) + 4;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)(uint8_t)a3);
    if (a2 != 6) {
        v2 = a2;
    } else {
        v3 = *(uint32_u *)&g_147bd1c9c;
        if (!((uint8_t)a3 == 0)) {
            v4 = v3 + 1;
        } else {
            v4 = (v3 > 1 ? v3 : 1) - 1;
        }
        *(uint32_u *)&g_147bd1c9c = v4;
        v2 = 6;
    }
    ((struct class_146257490 *)((struct class_146257490 *)local_d0))->ctor(a1, v2, (uint8_t)a3, a4);
    v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v5->vt->vf1(v5, local_d0, 0, a3);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

int8_t sub_142afa820(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_142ace480(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 4);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afa850(uint32_t a1, uint32_t a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2;

    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 > 10), 1)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_140410be0(a1, a3, 2, 0, 0);
        return;
    case 1:
        v2 = 8;
        break;
    case 2: case 4: case 5: case 6: case 7: case 8:
        return;
    case 3:
        v2 = 9;
        break;
    case 9:
        v2 = 10;
        break;
    case 10:
        v2 = 7;
        break;
    default:
        __unreachable();
    }
    sub_142afa5e0(a1, v2, a3); return;
}

void sub_142afa8b0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142afa8b0_32 *v1;
    int32_t v2;

    v1 = (struct s_142afa8b0_32 *)sub_142afa5f0(a1);
    v2 = a2 - 6;
    if (v2 > 4) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1->f0x8_32 = a3;
        break;
    case 1:
        break;
    case 2:
        v1->f0xc_32 = a3;
        break;
    case 3:
        v1->f0x10_32 = a3;
        break;
    case 4:
        v1->f0x14_32 = a3;
        break;
    default:
        __unreachable();
    }
    return;
}

int32_t sub_142afa900(uint32_t a1, uint32_t a2)
{
    struct s_142afa900_32 *v1;
    int32_t v2, v3;

    v1 = (struct s_142afa900_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a2 - 6;
    if (v2 > 4) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = v1->f0x8_32;
        break;
    case 1:
        v3 = 0;
        break;
    case 2:
        v3 = v1->f0xc_32;
        break;
    case 3:
        v3 = v1->f0x10_32;
        break;
    case 4:
        v3 = v1->f0x14_32;
        break;
    default:
        __unreachable();
    }
    return v3;
}

int8_t sub_142afa950(void)
{
    return *(int32_u *)&g_147bd1c9c > 0;
}

void sub_142afa960(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_142afa5f0(a1) + ((uint64_t)(a2 >> 5) << 2) + 32;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    v2 = a2 - 1;
    if (__builtin_expect(!!(v2 > 4), 0)) {
        return;
    }
    sub_142afa5e0(a1, *(uint32_u *)(g_14632f438 + ((uint64_t)v2 << 2)), a3); return;
}

int8_t sub_142afa9d0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_142ace480(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 32);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afaa00(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_142afa5f0(a1) + ((uint64_t)(a2 >> 5) << 2) + 36;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

int8_t sub_142afaa40(uint32_t a1, uint32_t a2)
{
    struct s_142afaa40_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_142afaa40_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x24_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afaa70(uint32_t a1)
{
    struct s_142afaa70_32 *v1;

    v1 = (struct s_142afaa70_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        v1->f0x24_32 = 0;
    }
    return;
}

void sub_142afaa90(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_142afa5f0(a1) + 52;
    if (*(uint32_u *)v1 != a2) {
        *(uint32_u *)v1 = a2;
    }
    return;
}

int32_t sub_142afaab0(uint32_t a1)
{
    struct s_142afaab0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afaab0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x34_32;
    }
    return v2;
}

void *sub_142afaad0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_142afa5f0(a1);
    if (a2 == 1) {
        v2 = v1 + 72;
    } else if (a2 != 0) {
        v2 = 0;
    } else {
        v2 = v1 + 56;
    }
    return (void *)v2;
}

int8_t sub_142afab00(uint32_t a1, uint32_t a2, struct s_142afab00_2 *a3)
{
    struct s_142afab00_32 *v1;

    v1 = (struct s_142afab00_32 *)sub_142afaad0(a1, a2);
    if (v1 != NULL) {
        a3->f0x0_64 = v1->f0x0_64;
        a3->f0x8_8 = v1->f0x8_8;
        a3->f0x9_8 = v1->f0x9_8;
    }
    return v1 != NULL;
}

int8_t sub_142afab30(uint32_t a1, uint32_t a2, struct s_142afab30_2 *a3)
{
    struct s_142afab30_32 *v1;

    v1 = (struct s_142afab30_32 *)sub_142afaad0(a1, a2);
    if (v1 != NULL) {
        v1->f0x0_64 = a3->f0x0_64;
        v1->f0x8_8 = a3->f0x8_8;
        v1->f0x9_8 = a3->f0x9_8;
    }
    return v1 != NULL;
}

int8_t sub_142afab60(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4;
    struct s_142afab60_32 *v2;
    uint32_t v3, v6, v7;
    void *v5, *v8, *v12;
    v256_t v9, v10, v11;
    uint8_t local_78[80];

    v1 = sub_142afacf0(a1, a2);
    if (v1 != 0) {
        return v1 == 0;
    }
    *(uint128_u *)&local_78[20] = 0;
    *(uint128_u *)&local_78[8] = 0;
    sub_142aeac10(((struct s_140038110_0 *)(&local_78[40])));
    sub_142aeac10(((struct s_140038110_0 *)(&local_78[56])));
    *(uint8_t *)&local_78[72] = 0;
    *(uint32_u *)local_78 = a1;
    *(uint32_u *)&local_78[4] = a2;
    v2 = (struct s_142afab60_32 *)sub_142ace480(a1);
    if (v2 != NULL) {
        *(uint128_u *)&local_78[8] = *(uint128_u *)(((char *)((void *)v2)) + 8);
        *(uint64_u *)&local_78[24] = v2->f0x18_64;
        *(uint32_u *)&local_78[32] = v2->f0x34_32;
        *(uint64_u *)&local_78[56] = v2->f0x48_64;
        *(uint8_t *)&local_78[64] = v2->f0x50_8;
        *(uint8_t *)&local_78[65] = v2->f0x51_8;
        *(uint64_u *)&local_78[40] = v2->f0x38_64;
        *(uint8_t *)&local_78[48] = v2->f0x40_8;
        *(uint8_t *)&local_78[49] = v2->f0x41_8;
        *(uint8_t *)&local_78[72] = v2->f0x78_8;
    }
    v3 = *(uint32_u *)&g_147bd1c6c;
    if (v3 != *(uint32_u *)&g_147bd1c68) {
        v4 = v3;
        v5 = *(ptr_u *)&g_147bd1c70;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6));
        v7 = *(uint32_u *)&g_147bd1c6c;
        v8 = *(ptr_u *)&g_147bd1c70;
        if (v7 != 0) {
            memcpy(v5, v8, ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6));
        }
        if (v8 == NULL) {
            v4 = v7;
        } else {
            sub_144d9c130(((uint64_t)(v8)));
            v4 = *(uint32_u *)&g_147bd1c6c;
        }
        *(ptr_u *)&g_147bd1c70 = v5;
        *(uint32_u *)&g_147bd1c68 = v6;
    }
    v9 = *(v256_u *)local_78;
    v10 = *(v256_u *)&local_78[32];
    v11 = *(v256_u *)&local_78[48];
    *(uint32_u *)&g_147bd1c6c = v4 + 1;
    v12 = ((char *)(v5)) + (uint64_t)(uint32_t)v4 * 80;
    *(v256_u *)(((char *)(v12)) + 48) = v11;
    *(v256_u *)(((char *)(v12)) + 32) = v10;
    *(v256_u *)v12 = v9;
    return v1 == 0;
}

uint64_t sub_142afacf0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147bd1c6c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_147bd1c70;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    do {
        if (*(uint32_u *)v2 == a1 && *(uint32_u *)(((char *)(v2)) + 4) == a2) {
            return (uint64_t)v2;
        }
        v2 = ((char *)(v2)) + 80;
        v3 = v3 - 80;
    } while (v3 != 0);
    return 0;
}

int8_t sub_142afad30(uint32_t a1, uint32_t a2)
{
    struct s_142afad30_32 *v1, *v2;

    v1 = (struct s_142afad30_32 *)sub_142afacf0(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_142afad30_32 *)sub_142afa5f0(a1);
        *(uint128_u *)(((char *)((void *)v2)) + 8) = *(uint128_u *)(((char *)((void *)v1)) + 8);
        v2->f0x18_64 = v1->f0x18_64;
        v2->f0x34_32 = v1->f0x20_32;
        v2->f0x48_64 = v1->f0x38_64;
        v2->f0x50_8 = v1->f0x40_8;
        v2->f0x51_8 = v1->f0x41_8;
        v2->f0x38_64 = v1->f0x28_64;
        v2->f0x40_8 = v1->f0x30_8;
        v2->f0x41_8 = v1->f0x31_8;
        v2->f0x78_8 = v1->f0x48_8;
    }
    return v1 != NULL;
}

int8_t sub_142afada0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v6, v8;
    uint8_t v2;
    void *v3, *v4, *v7;
    uint64_t v5;

    v1 = *(uint32_u *)&g_147bd1c6c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_147bd1c70;
        v4 = v3;
        v5 = (uint64_t)v1 * 80 + (uint64_t)v3;
        v6 = v1;
        v2 = 0;
        do {
            if (*(uint32_u *)v4 != a1 || *(uint32_u *)(((char *)(v4)) + 4) != a2) {
                v4 = ((char *)(v4)) + 80;
            } else {
                v7 = ((char *)(v4)) + 80;
                memmove(v4, v7, v5 - (uint64_t)v7);
                v8 = v6 - 1;
                *(uint32_u *)&g_147bd1c6c = v8;
                v6 = v8;
                v2 = 1;
            }
            v5 = (uint64_t)v6 * 80 + (uint64_t)v3;
        } while ((uint64_t)v4 != v5);
    }
    return v2 & 1;
}

void sub_142afae30(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142afae30_32 *v1;
    struct class_1462b03e0 *v2;
    uint8_t local_c0[168];

    v1 = (struct s_142afae30_32 *)sub_142afa5f0(a1);
    if (__builtin_expect(!!(v1->f0x28_32 != a2 || v1->f0x2c_32 != a3), 0)) {
        v1->f0x28_32 = a2;
        v1->f0x2c_32 = a3;
        ((struct class_146257900 *)((struct class_146257900 *)local_c0))->ctor(2, a1);
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v2->vt->vf1(v2, local_c0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    }
    return;
}

void sub_142afaea0(uint32_t a1, uint32_t a2)
{
    struct s_142afaea0_32 *v1;
    struct class_1462b03e0 *v2;
    uint8_t local_b8[168];

    v1 = (struct s_142afaea0_32 *)sub_142ace480(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (v1->f0x28_32 == a2) {
            v1->f0x28_64 = 0;
            ((struct class_146257900 *)((struct class_146257900 *)local_b8))->ctor(2, a1);
            v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v2->vt->vf1(v2, local_b8, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
        }
    }
    return;
}

void sub_142afaf00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_1462b03e0 *v4;
    uint8_t local_b8[168];

    v1 = sub_142afa5f0(a1) + 48;
    v2 = *(uint32_u *)v1;
    v3 = a2 | v2;
    if (__builtin_expect(!!(v3 != v2), 0)) {
        *(uint32_u *)v1 = v3;
        ((struct class_146257900 *)((struct class_146257900 *)local_b8))->ctor(1, a1);
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v4->vt->vf1(v4, local_b8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    }
    return;
}

void sub_142afaf60(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_1462b03e0 *v4;
    uint8_t local_b8[168];

    v1 = sub_142afa5f0(a1) + 48;
    v2 = *(uint32_u *)v1;
    v3 = ~a2 & v2;
    if (__builtin_expect(!!(v3 != v2), 0)) {
        *(uint32_u *)v1 = v3;
        ((struct class_146257900 *)((struct class_146257900 *)local_b8))->ctor(1, a1);
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v4->vt->vf1(v4, local_b8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    }
    return;
}

void sub_142afafc0(uint32_t a1, struct s_142afafc0_1 *a2)
{
    uint32_t v1;
    struct s_142afafc0_32 *v2;

    a2->f0x0_64 = 0;
    v1 = *(uint32_u *)&g_147bd1c98;
    a2->f0x8_32 = v1;
    v2 = (struct s_142afafc0_32 *)sub_142ace480(a1);
    if (v2 != NULL) {
        a2->f0x0_32 = v2->f0x28_32;
        a2->f0x4_32 = v2->f0x2c_32;
        a2->f0x8_32 = v1 | v2->f0x30_32;
    }
    return;
}

void sub_142afb000(uint32_t a1, uint32_t a2)
{
    struct s_142afb000_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_142afb000_34 *v4;
    struct class_1462b03e0 *v5;
    uint8_t local_d8[176];

    if ((uint8_t)sub_142afb0a0(a1, a2) != 0) {
        return;
    }
    v1 = (struct s_142afb000_32 *)sub_142afb0d0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_142afa5f0(a1) + 88;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = (struct s_142afb000_34 *)sub_142afb0d0(a1, v3);
        if (v4 != NULL) {
            if (v4->f0xc_8 > v1->f0xc_8) {
                return;
            }
        }
    }
    *(uint32_u *)v2 = a2;
    ((struct class_146257d70 *)((struct class_146257d70 *)local_d8))->ctor(a1, a2, v3);
    v5 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v5->vt->vf1(v5, local_d8, 0, v3);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

int8_t sub_142afb0a0(uint32_t a1, uint32_t a2)
{
    struct s_142afb0a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142afb0a0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x58_32 == a2;
    }
    return v2;
}

void *sub_142afb0d0(uint32_t a1, uint32_t a2)
{
    struct s_142afb0d0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_142afb0d0_32 *)sub_142afa5a0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xa8_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0xa0_64;
        v4 = (uint32_t)v2 << 4;
        do {
            if (*(uint32_u *)v3 == a2) {
                return v3;
            }
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    return NULL;
}

void sub_142afb110(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct class_1462b03e0 *v3;
    uint8_t local_c0[176];

    if ((uint8_t)sub_142afb0a0(a1, 0) == 0) {
        v1 = sub_142afa5f0(a1) + 88;
        *(uint32_u *)v1 = 0;
        v2 = *(uint32_u *)v1;
        ((struct class_146257d70 *)((struct class_146257d70 *)local_c0))->ctor(a1, 0, v2);
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v3->vt->vf1(v3, local_c0, 0, v2);
        ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    }
    return;
}

int8_t sub_142afb170(uint32_t a1, uint32_t a2)
{
    struct s_142afb170_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_142afb170_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        v2 = v1->f0x58_32;
        if (v2 != 0) {
            v3 = ((uint64_t)(sub_142afb0d0(a1, v2)));
            if (v3 != 0) {
                v4 = *(uint32_u *)(v3 + ((uint64_t)(a2 >> 5) << 2) + 8);
                return (v4 >> (a2 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}

void sub_142afb1c0(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_142afb200(a1, a2) >= a3) {
        return;
    }
    v1 = sub_142afa5f0(a1);
    if (a2 == 1) {
        *(uint8_t *)(v1 + 93) = a3;
    } else if (a2 == 0) {
        *(uint8_t *)(v1 + 92) = a3;
    }
    return;
}

int8_t sub_142afb200(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_142ace480(a1);
    if (v1 == 0) {
        return 0;
    }
    if (a2 == 1) {
        return *(uint8_t *)(v1 + 93);
    }
    if (a2 == 0) {
        return *(uint8_t *)(v1 + 92);
    }
    return 0;
}

void sub_142afb230(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_142afa5f0(a1) + 96;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << (a2 & 0x1f));
    return;
}

int8_t sub_142afb250(uint32_t a1, uint32_t a2)
{
    struct s_142afb250_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_142afb250_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x60_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

void sub_142afb280(uint32_t a1, uint8_t a2)
{
    *(uint32_u *)(sub_142afa5f0(a1) + 96) = -(uint32_t)a2;
    return;
}

void sub_142afb2a0(uint32_t a1, void *a2)
{
    struct s_142afb2a0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct s_142afb2a0_32 *)sub_142afa5f0(a1);
    v2 = v1->f0x6c_32;
    if (v2 != v1->f0x68_32) {
        v3 = v2;
        v4 = (void *)v1->f0x70_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(16, (uint64_t)v5 << 4);
        v6 = v1->f0x6c_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(v1->f0x70_64)), (uint64_t)v6 << 4);
        }
        v7 = v1->f0x70_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x70_64 = (uint64_t)v4;
        v1->f0x68_32 = v5;
        v3 = v1->f0x6c_32;
    }
    v1->f0x6c_32 = v3 + 1;
    *(uint128_t *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 4)) = *(uint128_t *)a2;
    return;
}

int32_t sub_142afb340(uint32_t a1)
{
    struct s_142afb340_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afb340_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x6c_32;
    }
    return v2;
}

int8_t sub_142afb360(uint32_t a1, uint32_t a2, struct s_142afb360_2 *a3)
{
    struct s_142afb360_32 *v1;
    void *v2, *v3;
    uint32_t v4;

    v1 = (struct s_142afb360_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        if (v1->f0x6c_32 > a2) {
            v2 = (void *)v1->f0x70_64;
            v3 = ((char *)(v2)) + ((uint64_t)a2 << 4);
            v4 = *(uint32_u *)(((char *)(v3)) + 8);
            a3->f0x0_64 = *(uint64_u *)v3;
            a3->f0x8_32 = v4;
            return 1;
        }
    }
    *(uint128_t *)a3 = 0;
    return 0;
}

void sub_142afb3b0(uint32_t a1)
{
    struct s_142afb3b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_142afb3b0_32 *)sub_142ace480(a1);
    if (v1 != NULL) {
        v1->f0x6c_32 = 0;
        v2 = v1->f0x70_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x70_64 = 0;
        v1->f0x68_32 = 0;
    }
    return;
}

void sub_142afb3f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;

    v1 = *(ptr_u *)&g_147bd1c60;
    v2 = *(uint32_u *)&g_147bd1c5c;
    if (v2 != 0) {
        v3 = v1;
        v4 = (uint64_t)v2 << 4;
        do {
            if (*(uint32_u *)v3 == (uint32_t)a1 && *(uint32_u *)(((char *)(v3)) + 4) == (uint32_t)a2 && *(uint32_u *)(((char *)(v3)) + 8) == (uint32_t)a3) {
                *(uint32_u *)(((char *)(v3)) + 12) = a4;
                return;
            }
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    if (__builtin_expect(!!(v2 == *(uint32_u *)&g_147bd1c58), 0)) {
        sub_145cecf90((v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = *(uint32_u *)&g_147bd1c5c;
        v1 = *(ptr_u *)&g_147bd1c60;
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    } else {
        v5 = v2;
    }
    *(uint32_u *)&g_147bd1c5c = (uint32_t)v5 + 1;
    v3 = ((char *)(v1)) + (v5 << 4);
    *(uint32_u *)v3 = a1;
    *(uint32_u *)(((char *)(v3)) + 4) = a2;
    *(uint32_u *)(((char *)(v3)) + 8) = a3;
    *(uint32_u *)(((char *)(v3)) + 12) = a4;
    return;
}

int32_t sub_142afb4b0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_147bd1c5c;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_147bd1c60;
    v3 = (uint64_t)v1 << 4;
    while (*(uint32_u *)v2 != a1 || *(uint32_u *)(((char *)(v2)) + 4) != a2 || *(uint32_u *)(((char *)(v2)) + 8) != a3) {
        if (v3 == 16) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    }
    return *(uint32_u *)(((char *)(v2)) + 12);
}

void sub_142afb4f0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5, v7;
    void *v2, *v3, *v6;
    uint64_t v4;

    v1 = *(uint32_u *)&g_147bd1c5c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bd1c60;
    v3 = v2;
    v4 = ((uint64_t)v1 << 4) + (uint64_t)v2;
    v5 = v1;
    do {
        if (*(uint32_u *)v3 != a1 || *(uint32_u *)(((char *)(v3)) + 4) != a2) {
            v3 = ((char *)(v3)) + 16;
        } else {
            v6 = ((char *)(v3)) + 16;
            memmove(v3, v6, v4 - (uint64_t)v6);
            v7 = v5 - 1;
            *(uint32_u *)&g_147bd1c5c = v7;
            v5 = v7;
        }
        v4 = ((uint64_t)v5 << 4) + (uint64_t)v2;
    } while ((uint64_t)v3 != v4);
    return;
}

void sub_142afb570(uint32_t a1, uint8_t a2)
{
    *(uint8_t *)(sub_142afa5f0(a1) + 120) = a2;
    return;
}

int8_t sub_142afb590(uint32_t a1)
{
    struct s_142afb590_32 *v1;
    uint8_t v2;

    v1 = (struct s_142afb590_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x78_8;
    }
    return v2;
}

void sub_142afb5b0(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)(sub_142afa5f0(a1) + 24) = a2;
    return;
}

int32_t sub_142afb5d0(uint32_t a1)
{
    struct s_142afb5d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afb5d0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    return v2;
}

void sub_142afb5f0(uint32_t a1, uint32_t a2)
{
    *(uint32_u *)(sub_142afa5f0(a1) + 28) = a2;
    return;
}

int32_t sub_142afb610(uint32_t a1)
{
    struct s_142afb610_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afb610_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32;
    }
    return v2;
}

void sub_142afb630(uint32_t a1, uint8_t a2)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[184];

    if ((uint8_t)sub_142afb6a0(a1) != a2) {
        *(uint8_t *)(sub_142afa5f0(a1) + 144) = a2;
        ((struct class_1462581e0 *)((struct class_1462581e0 *)local_d0))->ctor(0, a1, 0, 0, 0, a2);
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v1->vt->vf1(v1, local_d0, 0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    }
    return;
}

int8_t sub_142afb6a0(uint32_t a1)
{
    struct s_142afb6a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142afb6a0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x90_8;
    }
    return v2;
}

void sub_142afb6c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v17, v21, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v51, v55;
    struct s_142afb6c0_32 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v15, v16, v18, v19, v20, v22, v23, v24, v25, v26, v28, v29,
        v30, v32, v49, v50, v54;
    void *v5, *v11, *v14, *v27, *v43, *v44, *v46, *v47, *v48, *v52, *v56;
    uint128_t v12, v53;
    struct class_1462b03e0 *v57;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120[184];

    if ((uint8_t)sub_142afba90(a1, a2) != 0) {
        return;
    }
    v1 = a2;
    if ((uint8_t)sub_142afbb40(a1, a2) == 0) {
        return;
    }
    local_12c = a1;
    v2 = (struct s_142afb6c0_32 *)sub_142afa5f0(a1);
    v3 = (uint8_t)a2 & 0x7f;
    local_124 = a2 >> 7;
    local_128 = (v1 & 0xffffffffffffff00) | v3;
    for (;;) {
        v4 = v2->f0x80_32;
        v5 = (void *)v2->f0x88_64;
        if (v4 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v4 - 1;
            v9 = local_124;
            for (;;) {
                v10 = v9 & v8;
                v11 = ((char *)(v5)) + (uint64_t)v10 * 208;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 12) != a2) goto continue_142afb7a3;
                        v17 = local_12c;
                        v18 = v4 << 4;
                        v19 = v16 | (v10 << 4);
                        if (v19 == v18) goto break_b38;
                        v20 = v18 - 1;
                        v21 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v21 >> 4) * 208 + ((uint32_t)v21 & 0xf)))) goto break_b38;
                            if (v20 == (uint32_t)v21) goto break_b38;
                            v21 = (uint32_t)(v21 + 1);
                        }
                    continue_142afb7a3:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v23 != 0) break;
                v9 = v10 + 1;
            }
            v24 = v2->f0x84_32;
            if (v24 != v4 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (v10 << 4) | v25;
                *(uint8_t *)(((char *)(v11)) + v25) = local_128;
                v2->f0x84_32 = v2->f0x84_32 + 1;
                v27 = (void *)v2->f0x88_64;
                v28 = v2->f0x80_32 << 4;
                if (v26 != v28) {
                    v17 = local_12c;
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                } else {
                    v29 = v26;
                    v17 = local_12c;
                }
                v31 = (uint64_t)v27 + (uint64_t)(v29 >> 4) * 208 + (uint64_t)(v29 & 0xf) * 12;
                *(uint32_u *)(v31 + 16) = a2;
                *(uint32_u *)(v31 + 20) = 0;
                *(uint16_u *)(v31 + 24) = 0;
                break;
            }
            v6 = v24;
            v7 = v4;
        }
        v32 = v6 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 208;
        v40 = sub_144d9c140(16, v39);
        v2->f0x88_64 = v40;
        v2->f0x80_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 208;
        } while (v39 != v41);
        if (v7 != 0) {
            v42 = (uint64_t)v7 * 208 + (uint64_t)v5;
            v43 = v5;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b22;
                    v47 = (void *)v2->f0x88_64;
                    v48 = ((char *)(v44)) + v45 * 12;
                    v49 = *(uint32_u *)v48;
                    v50 = v2->f0x80_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = ((char *)(v47)) + v51 * 208;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                    v56 = ((char *)(v52)) + v55 * 12;
                    *(uint32_u *)(((char *)(v56)) + 24) = *(uint32_u *)(((char *)(v48)) + 8);
                    *(uint64_u *)(((char *)(v56)) + 16) = *(uint64_u *)v48;
                    *(uint8_t *)v46 = 128;
                continue_b22:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 208;
            } while ((uint64_t)v43 != v42);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
break_b38:
    ((struct class_1462581e0 *)((struct class_1462581e0 *)local_120))->ctor(1, v17, a2, 0, 0, 0);
    v57 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v57->vt->vf1(v57, local_120, 0, v1);
    ((struct class_146209880 *)((struct class_146209880 *)local_120))->dtor();
    return;
}

int8_t sub_142afba90(uint32_t a1, uint32_t a2)
{
    struct s_142afba90_32 *v1;
    uint8_t v2;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    v1 = (struct s_142afba90_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v3 = v1->f0x80_32;
        if (v3 == 0) {
            return (v1 != NULL) & 0;
        }
        v4 = (void *)v1->f0x88_64;
        v5 = v3 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 208;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 12) == a2) {
                        return (v1 != NULL) & ((v14 | (v8 << 4)) != -1);
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v2 = 0;
    }
    return (v1 != NULL) & v2;
}

int8_t sub_142afbb40(uint32_t a1, uint32_t a2)
{
    struct s_142afbb40_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t v6;
    bool v7;

    v1 = (struct s_142afbb40_32 *)sub_142afa5a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xb8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xb0_64;
    v4 = (uint64_t)v2 * 36 - 36;
    v5 = 0;
    v6 = (uint64_t)v2 * 9;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v3)) + v5) == a2;
        v6 = v7;
        if (__builtin_expect(!!(v7), 1)) {
            return v6;
        }
        if (v4 != v5) {
            v5 = v5 + 36;
        } else {
            break;
        }
    }
    return v6;
}

void sub_142afbba0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_142afbba0_32 *v1;
    uint16_t v2;
    uint64_t v3;
    struct s_142afbba0_33 *v4;
    uint32_t v5, v6;
    struct class_1462b03e0 *v7;
    uint8_t v8, v9;
    struct class_1462b03e0 *v10;
    uint8_t local_1b8;
    uint8_t local_1b0[184];
    uint8_t local_f8[184];

    v1 = (struct s_142afbba0_32 *)sub_142afa460(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_16;
    if (v2 == a3) {
        return;
    }
    v3 = a2;
    v4 = (struct s_142afbba0_33 *)sub_142afa550(a1, a2);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x10_16;
    v6 = a3 < v5 ? a3 : v5;
    if (v2 == (uint16_t)v6) {
        return;
    }
    v1->f0x0_16 = v6;
    ((struct class_1462581e0 *)((struct class_1462581e0 *)local_1b0))->ctor(2, a1, a2, v2, v6, 0);
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v7->vt->vf1(v7, local_1b0, 0, v3);
    v8 = v1->f0x4_8;
    v9 = v1->f0x0_16 < v4->f0x10_16;
    if ((v9 | v8) == 0) {
        v1->f0x4_8 = 1;
        local_1b8 = 1;
    } else {
        if ((v8 & v9) != 1) {
            ((struct class_146209880 *)((struct class_146209880 *)local_1b0))->dtor();
            return;
        }
        v1->f0x4_8 = 0;
        local_1b8 = 0;
    }
    ((struct class_1462581e0 *)((struct class_1462581e0 *)local_f8))->ctor(3, a1, a2, v2, v6, local_1b8);
    v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v10->vt->vf1(v10, local_f8, 0, v3);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    ((struct class_146209880 *)((struct class_146209880 *)local_1b0))->dtor();
    return;
}

void sub_142afbce0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 + (uint32_t)sub_142afbd10(a1, a2);
    sub_142afbba0(a1, a2, v1); return;
}

int32_t sub_142afbd10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = ((uint64_t)(sub_142afa460(a1, a2)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint16_u *)v1;
    }
    return v2;
}

void sub_142afbd30(uint32_t a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!((uint8_t)sub_142afa010(a1, a2) == a3), 0)) {
        return;
    }
    sub_142afbba0(a1, a2, a3 == 0 ? (uint32_t)0 : 0xffff); return;
}

void sub_142afbd70(uint32_t a1, uint32_t a2)
{
    struct s_142afbd70_32 *v1;
    uint16_t v2;
    struct s_142afbd70_33 *v3;
    struct class_1462b03e0 *v4;
    uint8_t local_d8[184];

    v1 = (struct s_142afbd70_32 *)sub_142afa460(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_16;
    if (v2 != v1->f0x2_16) {
        v3 = (struct s_142afbd70_33 *)sub_142afa550(a1, a2);
        if (v3 != NULL) {
            v1->f0x2_16 = v2;
            if (v2 >= v3->f0x10_16) {
                ((struct class_1462581e0 *)((struct class_1462581e0 *)local_d8))->ctor(4, a1, a2, 0, 0, 0);
                v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v4->vt->vf1(v4, local_d8, 0, a2);
                ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
            }
        }
    }
    return;
}

void sub_142afbe00(uint32_t a1, uint32_t a2)
{
    struct s_142afbe00_32 *v1;
    uint16_t v2;

    v1 = (struct s_142afbe00_32 *)sub_142afa460(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x2_16;
        if (v1->f0x0_16 != v2) {
            sub_142afbba0(a1, a2, v2); return;
        }
    }
    return;
}

int8_t sub_142afbe40(uint32_t a1, uint32_t a2)
{
    struct s_142afbe40_32 *v1;
    struct s_142afbe40_33 *v2;

    v1 = (struct s_142afbe40_32 *)sub_142afa460(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_142afbe40_33 *)sub_142afa550(a1, a2);
        if (v2 != NULL) {
            return v1->f0x2_16 >= v2->f0x10_16;
        }
    }
    return 0;
}

void sub_142afbe80(uint32_t a1, uint32_t a2)
{
    struct s_142afbe80_32 *v1;

    v1 = (struct s_142afbe80_32 *)sub_142afa460(a1, a2);
    if (v1 != NULL) {
        if (v1->f0x5_8 == 0) {
            v1->f0x5_8 = 1;
        }
    }
    return;
}

int32_t sub_142afbea0(uint32_t a1)
{
    struct s_142afbea0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afbea0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x84_32;
    }
    return v2;
}

int32_t sub_142afbec0(uint32_t a1)
{
    struct s_142afbec0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142afbec0_32 *)sub_142afa5a0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xb8_16;
    }
    return v2;
}

int32_t sub_142afbee0(uint32_t a1)
{
    struct s_142afbee0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v13;
    void *v4;
    uint64_t v8, v9, v10, v11, v12;
    bool v14;

    v1 = (struct s_142afbee0_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x80_32;
        v5 = v3 << 4;
        v4 = (void *)v1->f0x88_64;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 208;
        v9 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
        if (v9 == v8) {
            return 0;
        }
        v10 = v8 + 16;
        v11 = v9 + 16;
        v2 = 0;
        do {
            v12 = sub_142afa010(a1, *(uint32_u *)(((char *)(v4)) + v11));
            if (v6 == v5) {
                v13 = v5;
                goto continue_b16;
            }
            v13 = v6 + 1;
            for (;;) {
                v14 = v13 == v5;
                if (v13 >= v5) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 208 + (v13 & 0xf)))) goto continue_b16;
                v13 = v13 + 1;
            }
            v13 = v5;
        continue_b16:
            v2 = v2 + (uint8_t)v12;
            v11 = (uint64_t)(v13 >> 4) * 208 + (v13 & 0xf) * 12 + 16;
            v6 = v13;
        } while (v11 != v10);
    }
    return v2;
}

int32_t sub_142afc000(uint32_t a1)
{
    struct s_142afc000_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v13;
    void *v4;
    uint64_t v8, v9, v10, v11, v12;
    bool v14;

    v1 = (struct s_142afc000_32 *)sub_142ace480(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x80_32;
        v5 = v3 << 4;
        v4 = (void *)v1->f0x88_64;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 208;
        v9 = (uint64_t)(v6 >> 4) * 208 + (v6 & 0xf) * 12;
        if (v9 == v8) {
            return 0;
        }
        v10 = v8 + 16;
        v11 = v9 + 16;
        v2 = 0;
        do {
            v12 = sub_142afbe40(a1, *(uint32_u *)(((char *)(v4)) + v11));
            if (v6 == v5) {
                v13 = v5;
                goto continue_b16;
            }
            v13 = v6 + 1;
            for (;;) {
                v14 = v13 == v5;
                if (v13 >= v5) {
                    if (v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v13 >> 4) * 208 + (v13 & 0xf)))) goto continue_b16;
                v13 = v13 + 1;
            }
            v13 = v5;
        continue_b16:
            v2 = v2 + (uint8_t)v12;
            v11 = (uint64_t)(v13 >> 4) * 208 + (v13 & 0xf) * 12 + 16;
            v6 = v13;
        } while (v11 != v10);
    }
    return v2;
}

int8_t sub_142afc120(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_142afbec0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_142afbee0(a1);
        v2 = (uint32_t)v3 == v1;
    }
    return v2;
}

int8_t sub_142afc150(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_142afbec0(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_142afc000(a1);
        v2 = (uint32_t)v3 == v1;
    }
    return v2;
}

int8_t sub_142afc180(uint32_t a1, uint32_t a2)
{
    struct s_142afc180_32 *v1;
    uint8_t v2;

    v1 = (struct s_142afc180_32 *)sub_142afa460(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x5_8;
    }
    return v2;
}

void sub_142afc1a0(uint32_t a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c0[184];

    ((struct class_1462581e0 *)((struct class_1462581e0 *)local_c0))->ctor(5, a1, a2, 0, 0, 1);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_c0, 0, a2);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}

void sub_142afc200(uint32_t a1, uint32_t a2)
{
    struct s_142afc200_32 *v1;
    void *v2;
    uint32_t v3, v7, v8;
    uint64_t v4, v5, v6, v9;

    v1 = (struct s_142afc200_32 *)sub_142afa610(a1);
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v5) == a2) {
                return;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v3 != v1->f0x10_32) {
        v6 = v3;
    } else {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = v1->f0x14_32;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            memcpy(v2, ((void *)(v1->f0x18_64)), (uint64_t)v8 << 2);
        }
        v9 = v1->f0x18_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        v1->f0x18_64 = (uint64_t)v2;
        v1->f0x10_32 = v7;
        v6 = v1->f0x14_32;
    }
    v1->f0x14_32 = (uint32_t)v6 + 1;
    *(uint32_u *)(((char *)(v2)) + (v6 << 2)) = a2;
    return;
}

int8_t sub_142afc2c0(uint32_t a1, uint32_t a2, struct s_142afc2c0_2 *a3)
{
    struct s_142afc2c0_32 *v1;
    uint16_t v2;
    struct s_142afc2c0_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_142afc2c0_32 *)sub_142afa600(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142afc2c0_33 *)v1->f0x0_64;
    v4 = (uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2;
    for (;;) {
        if (v3->f0x0_32 == a2) break;
        if (v4 == 28) {
            return 0;
        }
        v3 = ((struct s_1406b1b60_0 *)(((char *)((void *)v3)) + 28));
        v4 = v4 - 28;
    }
    a3->f0x0_32 = a2;
    *(uint128_u *)(((char *)((void *)a3)) + 4) = *(uint128_u *)(((char *)((void *)v3)) + 4);
    v5 = v3->f0x14_64;
    a3->f0x14_64 = v5;
    return 1;
}
