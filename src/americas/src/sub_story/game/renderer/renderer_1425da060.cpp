#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14011a6c0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af310.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f36e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/system/system_14067e4c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b92a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9570.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9590.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b96b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a954f0.h"
#include "americas/src/sub_story/game/peds/peds_140c375b0.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/network/network_140d56b20.h"
#include "americas/src/sub_story/game/system/system_140da0300.h"
#include "americas/src/sub_story/game/task/ai_140dc5b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140efad30.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/system/system_1410428d0.h"
#include "americas/src/sub_story/game/audio/audio_141078090.h"
#include "americas/src/sub_story/game/audio/audio_14134fb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/audio/audio_141cbd610.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc8010.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8fbb0.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8ef60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8f2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8f400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f8f590.h"
#include "americas/src/sub_story/game/network/network_141f8f780.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d270.h"
#include "americas/src/sub_story/game/network/network_1429885c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fbd80.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/renderer/renderer_145440e10.h"
#include "americas/src/sub_story/game/physics/physics_145440e50.h"
#include "americas/src/sub_story/game/script/script_1454ab3d0.h"
#include "americas/src/sub_story/game/system/system_1454f0e50.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/audio/audio_1455af940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145b789c0.h"

int8_t sub_1425da060(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (*(uint8_t *)&g_14a922eb2 & 2) >> 1;
}

void *sub_1425da0a0(void *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    *(uint32_u *)a1 = 0x80000000;
    sub_1425da0c0(a1, a2, a3, (a4 & 0xffffffffffffff00) | 1);
    return a1;
}

void sub_1425da0c0(void *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    uint64_t local_38;
    uint8_t local_30[12];

    local_38 = a2;
    v1 = *(uint32_u *)a1;
    if ((v1 & 0x1fffffff) == 0) {
        *(ptr_u *)local_30 = &local_38;
        *(uint32_u *)&local_30[8] = 1;
        sub_1402eaeb0(a1, ((struct s_14001b020_1 *)(local_30)), a3, (a4 & 0xffffffffffffff00) | 7, 0);
    } else {
        v2 = v1 >> 29;
        v3 = sub_1455af940(v2, a3);
        if (((v2 > a3) & (uint8_t)a4) != 0 || (uint8_t)v3 != 0) {
            sub_1451ac2b0(a1, a3); return;
        }
    }
    return;
}

int32_t sub_1425da140(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = a1;
    return a2 == 0 ? v1 : (a3 == 0 ? v1 : 0);
}

void sub_1425da160(struct s_1425da160_0 *a1, uint8_t a2, struct s_1425da160_2 *a3)
{
    uint16_t v1, v2, v3, v4, v5;

    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    if ((a2 & 1) != 0) {
        v1 = a3->f0x0_16;
        a1->f0x0_16 = v1 < 128 ? (uint32_t)v1 : 128;
    }
    if ((a2 & 2) != 0) {
        v2 = a3->f0x2_16;
        a1->f0x2_16 = v2 < 128 ? (uint32_t)v2 : 128;
    }
    if ((a2 & 4) != 0) {
        v3 = a3->f0x4_16;
        a1->f0x4_16 = v3 < 128 ? (uint32_t)v3 : 128;
    }
    if ((a2 & 8) != 0) {
        v4 = a3->f0x6_16;
        a1->f0x6_16 = v4 < 128 ? (uint32_t)v4 : 128;
    }
    if (__builtin_expect(!!((a2 & 0x10) != 0), 0)) {
        v5 = a3->f0x8_16;
        a1->f0x8_16 = v5 < 128 ? (uint32_t)v5 : 128;
    }
    return;
}

void sub_1425da200(struct s_1425da200_0 *a1, void *a2, struct s_1425da200_2 *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint32_t a9, uint64_t a10)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v7, v21, v25, v26, v28, v31, v33, v36, v37, v43, v48, v51, v55, v56, v58, v59, v67, v79,
        v80, v81;
    struct s_1425da200_32 *v3, *v5;
    uint64_t v4, v6, v10, v11, v14, v16, v22, v23, v29, v30, v34, v35, v39, v42, v46, v47, v50, v60, v62,
        v63, v64, v68, v74;
    void *v8, *v9, *v12, *v17, *v18, *v19, *v20, *v27, *v32, *v38, *v40, *v41, *v44, *v45, *v49, *v52,
        *v61, *v65, *v66, *v75, *v77;
    struct s_1425da200_42 *v13;
    struct s_1406b96b0_1 *v15;
    struct s_1425da200_43 *v24;
    uint128_t v53;
    struct s_1425da200_37 *v54;
    struct s_1425da200_34 *v57;
    struct s_1425da200_38 *v69;
    uint8_t v70, v71, v72;
    struct s_1425da200_39 *v73;
    struct s_1425da200_40 *v76;
    struct s_1425da200_41 *v78;
    uint8_t local_98[48];

    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16));
    *(ptr_u *)&local_98[32] = a4;
    sub_140004b40(v1);
    v2 = a1->f0x4_32;
    *(ptr_u *)&local_98[24] = a1;
    v3 = (struct s_1425da200_32 *)a1->f0x8_64;
    v4 = (uint64_t)v2 * 344 + (uint64_t)v3;
    if (v2 == 0) {
        v5 = v3;
    } else {
        v6 = *(uint64_u *)*(uint64_u *)&local_98[32];
        v5 = v3;
        for (;;) {
            if ((uint8_t)sub_14134fb50(v5->f0x128_64, ((void *)(v6))) != 0) goto continue_b9;
            v7 = v5->f0xc_32;
            if (v7 != a3->f0x8_32) goto continue_b9;
            if (v7 == 0) break;
            v8 = (void *)v5->f0x10_64;
            v9 = (void *)a3->f0x0_64;
            v10 = (uint64_t)v7 << 4;
            v11 = 0;
            for (;;) {
                if (*(uint64_u *)(((char *)(v8)) + v11) != *(uint64_u *)(((char *)(v9)) + v11)) break;
                v11 = v11 + 16;
                if (v10 == v11) goto break_b11;
            }
        continue_b9:
            v5 = ((struct s_141f8ef60_32 *)(((char *)((void *)v5)) + 344));
            if ((uint64_t)v5 == v4) goto L_b13;
        }
    }
break_b11:
    if (__builtin_expect(!!((uint64_t)v5 != v4), 1)) {
        v5->f0x13c_32 = v5->f0x13c_32 + 1;
        sub_144d9dab0(v1);
        return;
    }
L_b13:
    v12 = *(ptr_u *)&local_98[24];
    *(ptr_u *)&local_98[40] = v1;
    if (__builtin_expect(!!(v2 == *(uint32_u *)v12), 0)) {
        v13 = ((struct s_141f8ef60_0 *)(*(ptr_u *)&local_98[24]));
        sub_141f8ef60(v13, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v14 = v13->f0x4_32;
        v3 = (struct s_1425da200_32 *)v13->f0x8_64;
    } else {
        v14 = v2;
    }
    v15 = (struct s_1406b96b0_1 *)a10;
    v16 = v14 * 344 + (uint64_t)v3;
    *(uint32_u *)(*(uint64_u *)&local_98[24] + 4) = (uint32_t)v14 + 1;
    if (v3 != NULL) {
        *(uint128_u *)v16 = 0;
        *(uint64_u *)(v16 + 16) = v16 + 24;
        *(uint32_u *)(v16 + 8) = 16;
        *(v256_u *)(v16 + 280) = v256(0, 0, 0, 0);
        *(uint32_u *)(v16 + 320) = 0xffffffff;
    }
    v17 = (void *)(v16 + 8);
    *(uint64_u *)v16 = *(uint64_u *)a2;
    if (v17 != v15) {
        v18 = (void *)(v16 + 16);
        v19 = *(ptr_u *)v18;
        v20 = (void *)(v16 + 12);
        v21 = *(uint32_u *)v20;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            v22 = (uint64_t)v21 << 4;
            v23 = 0;
            do {
                v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v19)) + v23 + 8)));
                if (v24 == NULL) goto continue_b78;
                v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
                if (v25 != 1) goto continue_b78;
                VCALL(v24, 1)(v24, v15);
                v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
                if (v26 == 1) {
                    VCALL(v24, 2)(v24, v15);
                }
            continue_b78:
                v23 = v23 + 16;
            } while (v22 != v23);
            v19 = *(ptr_u *)v18;
        }
        v27 = (void *)(v16 + 24);
        *(uint32_u *)v20 = 0;
        if (__builtin_expect(!!(v27 != v19 && v19 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        *(ptr_u *)v18 = v27;
        *(uint32_u *)v17 = 16;
        sub_1406b96b0(((struct s_140003fc0_0 *)(v17)), v15);
    }
    v28 = a3->f0x8_32;
    if (v28 == 0) {
        *(uint128_t *)local_98 = 0;
    } else {
        v29 = 0;
        v30 = 16;
        v31 = v28;
        do {
            v32 = (void *)(v16 + 12);
            v33 = *(uint32_u *)v32;
            v34 = v29 << 4;
            v35 = *(uint64_u *)(a3->f0x0_64 + v34);
            if (v29 < v33 && *(uint64_u *)(*(uint64_u *)(v16 + 16) + v34) == v35) goto continue_b30;
            v36 = v33 + 1;
            if (__builtin_expect(!!(*(uint32_u *)v17 < v36), 1)) {
                sub_1425da780(((struct s_140058f30_0 *)(v17)), v36);
            }
            sub_1454ab3d0(((struct s_14024d260_0 *)(*(uint64_u *)&local_98[24])), ((struct s_1454ab3d0_1 *)(local_98)), v35);
            v37 = *(uint32_u *)v32;
            v38 = *(ptr_u *)(v16 + 16);
            v39 = (uint64_t)v37 << 4;
            v40 = ((char *)(v38)) + v39;
            if (__builtin_expect(!!(v29 != v37), 0)) {
                if (v38 != NULL) {
                    v41 = ((char *)(v38)) + ((uint64_t)(v37 - 1) << 4);
                    *(uint128_u *)v40 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = 0;
                }
                v42 = v34 + (uint64_t)v38;
                if ((uint64_t)v40 - 16 == v42) {
                    v43 = v37;
                } else {
                    v44 = ((char *)(v38)) - 32;
                    do {
                        v45 = ((char *)(v44)) + v39;
                        v46 = *(uint64_u *)(((char *)(v45)) + 24);
                        *(uint64_u *)&local_98[16] = v46;
                        if (v46 == 0) goto continue_b37;
                        v47 = *(uint64_u *)&local_98[16] + 8;
                        v48 = atomic_add32(v47, 0xffffffff);
                        if (v48 != 1) goto continue_b37;
                        v49 = *(ptr_u *)&local_98[16];
                        VCALL(v49, 1)(v49);
                        v50 = *(uint64_u *)&local_98[16] + 12;
                        v51 = atomic_add32(v50, 0xffffffff);
                        if (v51 == 1) {
                            v52 = *(ptr_u *)&local_98[16];
                            VCALL(v52, 2)(v52);
                        }
                    continue_b37:
                        *(uint128_u *)(((char *)(v45)) + 16) = *(uint128_u *)v45;
                        v39 = v39 - 16;
                        *(uint128_u *)v45 = 0;
                    } while (v30 != v39);
                    v43 = *(uint32_u *)v32;
                }
                *(uint32_u *)v32 = v43 + 1;
                *(uint128_t *)local_98 = 0;
                v53 = *(uint128_t *)local_98;
                v54 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v42 + 8)));
                if (v54 != NULL) {
                    v55 = atomic_add32((uint64_t)&v54->f0x8_32, 0xffffffff);
                    if (v55 == 1) {
                        VCALL(v54, 1)(v54);
                        v56 = atomic_add32((uint64_t)&v54->f0xc_32, 0xffffffff);
                        if (v56 == 1) {
                            VCALL(v54, 2)(v54);
                        }
                    }
                }
                *(uint128_u *)v42 = v53;
            } else {
                *(uint32_u *)v32 = v37 + 1;
                v57 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_98[8]));
                if (v38 == NULL) {
                    if (v57 != NULL) {
                        v58 = atomic_add32((uint64_t)&v57->f0x8_32, 0xffffffff);
                        if (v58 == 1) {
                            VCALL(v57, 1)(v57);
                            v59 = atomic_add32((uint64_t)&v57->f0xc_32, 0xffffffff);
                            if (v59 == 1) {
                                VCALL(v57, 2)(v57);
                            }
                        }
                    }
                } else {
                    *(uint64_u *)v40 = *(uint64_u *)local_98;
                    *(ptr_u *)(((char *)(v40)) + 8) = v57;
                }
            }
            v31 = a3->f0x8_32;
        continue_b30:
            v29 = v29 + 1;
            v60 = v31;
            v30 = v30 + 16;
        } while (v29 < v60);
        v61 = (void *)a3->f0x0_64;
        *(uint128_t *)local_98 = 0;
        if (v31 != 0) {
            v62 = v60 << 4;
            v63 = sub_144d9c140(8, v62);
            *(uint64_u *)&local_98[8] = v63;
            if (v63 == 0) {
                __trap("bp");
            }
            *(uint32_u *)local_98 = v31;
            v64 = 0;
            do {
                v65 = (void *)(v63 + v64);
                if (v65 != NULL) {
                    v66 = ((char *)(v61)) + v64;
                    *(uint64_u *)v65 = *(uint64_u *)v66;
                    *(uint64_u *)(((char *)(v65)) + 8) = *(uint64_u *)(((char *)(v66)) + 8);
                }
                v64 = v64 + 16;
            } while (v62 != v64);
            *(uint32_u *)&local_98[4] = v31;
        }
    }
    v67 = a9;
    sub_1406b9590(((struct s_140003fc0_0 *)(v16 + 280)), ((struct s_140003fc0_0 *)(local_98)));
    *(uint32_u *)&local_98[4] = 0;
    v68 = *(uint64_u *)&local_98[8];
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    v69 = ((struct s_1425da200_38 *)(*(ptr_u *)&local_98[32]));
    *(uint32_u *)(v16 + 320) = v67;
    v70 = a8;
    v71 = a7;
    v72 = a6;
    v73 = (struct s_1425da200_39 *)a5;
    v74 = v69->f0x0_64;
    v75 = (void *)(v16 + 296);
    if (*(uint64_u *)v75 != v74) {
        v76 = (struct s_1425da200_40 *)v69->f0x8_64;
        v77 = (void *)(v16 + 304);
        v78 = ((struct s_140003fc0_36 *)(*(ptr_u *)v77));
        if (__builtin_expect(!!(v78 != NULL), 0)) {
            v79 = atomic_add32((uint64_t)&v78->f0x8_32, 0xffffffff);
            if (v79 == 1) {
                VCALL(v78, 1)(v78);
                v80 = atomic_add32((uint64_t)&v78->f0xc_32, 0xffffffff);
                if (v80 == 1) {
                    VCALL(v78, 2)(v78);
                }
            }
        }
        *(uint64_u *)v75 = v74;
        *(ptr_u *)v77 = v76;
        if (v76 != NULL) {
            v81 = atomic_add32((uint64_t)&v76->f0x8_32, 1);
        }
    }
    *(uint64_u *)(v16 + 312) = 0x1ffffffff;
    *(uint64_u *)(v16 + 324) = v73->f0x0_64;
    *(uint16_u *)(v16 + 332) = v73->f0x8_16;
    *(uint8_t *)(v16 + 334) = v72;
    *(uint8_t *)(v16 + 335) = v71;
    *(uint8_t *)(v16 + 336) = v70;
    v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_98[40]));
    sub_144d9dab0(v1);
    return;
}

void sub_1425da780(struct s_1425da780_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v12;
    uint32_t v2, v10, v11;
    uint64_t v4, v5, v8;
    struct s_1425da780_32 *v9;

    if (a2 < 17) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = ((char *)(v1)) + v5;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                v7 = ((char *)(v3)) + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v3)) + v8 + 8)));
            if (v9 == NULL) goto continue_b13;
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 != 1) goto continue_b13;
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b13:
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = (void *)a1->f0x8_64;
    if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void class_146202fc0::vf1()
{
    struct s_140a954f0_0 *v1;

    v1 = (struct s_140a954f0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140a954f0(v1);
    }
    this->f0x10_64 = 0;
    return;
}

void sub_1425da890(struct s_1425da890_0 *a1, struct s_1425da890_1 *a2, struct s_1425da890_2 *a3)
{
    void *v1, *v10, *v11, *v15, *v21, *v23, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37;
    struct s_1425da890_32 *v2, *v6;
    uint32_t v3, v8, v17, v18, v19, v25, v26, v27;
    uint64_t v4, v5, v7, v9, v12, v13, v20;
    struct s_1425da890_33 *v14;
    struct s_1425da890_34 *v16;
    struct s_1425da890_35 *v22;
    struct s_1425da890_36 *v24;

    v1 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1425da890_32 *)a1->f0x88_64;
    v3 = a1->f0x84_32;
    if (v3 != 0) {
        v4 = a2->f0x0_64;
        v5 = a3->f0x0_64;
        v6 = v2;
        v7 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            if (v6->f0x10_64 == v4 && v6->f0x20_64 == v5) {
                v6->f0x8_32 = v6->f0x8_32 + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            v6 = ((struct s_1425da890_32 *)(((char *)((void *)v6)) + 48));
            v7 = v7 - 48;
        } while (v7 != 0);
    }
    if (__builtin_expect(!!(v3 == a1->f0x80_32), 0)) {
        v8 = v3 >> 1;
        ((void (*)(FD_ANYARGS))sub_141f8f2e0)(((char *)((void *)a1)) + 128, (v3 > 1 ? v8 : 1) + v3, (uint8_t)v8);
        v9 = a1->f0x84_32;
        v2 = (struct s_1425da890_32 *)a1->f0x88_64;
    } else {
        v9 = v3;
    }
    v10 = ((char *)((void *)v2)) + v9 * 48;
    v11 = ((char *)(v10)) + 16;
    a1->f0x84_32 = (uint32_t)v9 + 1;
    if (v2 == NULL) {
        v12 = *(uint64_u *)v11;
    } else {
        *(v256_u *)v11 = v256(0, 0, 0, 0);
        v12 = 0;
    }
    *(uint32_u *)v10 = 0;
    *(uint8_t *)(((char *)(v10)) + 4) = 0;
    *(uint32_u *)(((char *)(v10)) + 8) = 1;
    v13 = a2->f0x0_64;
    if (__builtin_expect(!!(v12 != v13), 0)) {
        v14 = (struct s_1425da890_33 *)a2->f0x8_64;
        v15 = ((char *)(v10)) + 24;
        v16 = ((struct s_140003fc0_36 *)(*(ptr_u *)v15));
        if (v16 != NULL) {
            v17 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v16, 1)(v16, v2);
                v18 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v16, 2)(v16);
                }
            }
        }
        *(ptr_u *)v15 = v14;
        *(uint64_u *)v11 = v13;
        if (v14 != NULL) {
            v19 = atomic_add32((uint64_t)&v14->f0x8_32, 1);
        }
    }
    v20 = a3->f0x0_64;
    v21 = ((char *)(v10)) + 32;
    if (__builtin_expect(!!(*(uint64_u *)v21 != v20), 0)) {
        v22 = (struct s_1425da890_35 *)a3->f0x8_64;
        v23 = ((char *)(v10)) + 40;
        v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)v23));
        if (v24 != NULL) {
            v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v24, 1)(v24);
                v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
                if (v26 == 1) {
                    VCALL(v24, 2)(v24);
                }
            }
        }
        *(ptr_u *)v23 = v22;
        *(uint64_u *)v21 = v20;
        if (v22 != NULL) {
            v27 = atomic_add32((uint64_t)&v22->f0x8_32, 1);
        }
    }
    v28 = (void *)a2->f0x0_64;
    VCALL(v28, 5)(v28, 0);
    v29 = (void *)a3->f0x0_64;
    VCALL(v29, 5)(v29, 0);
    v30 = (void *)a2->f0x0_64;
    VCALL(v30, 5)(v30, 1);
    v31 = (void *)a3->f0x0_64;
    VCALL(v31, 5)(v31, 1);
    v32 = (void *)a2->f0x0_64;
    VCALL(v32, 5)(v32, 2);
    v33 = (void *)a3->f0x0_64;
    VCALL(v33, 5)(v33, 2);
    v34 = (void *)a2->f0x0_64;
    VCALL(v34, 5)(v34, 3);
    v35 = (void *)a3->f0x0_64;
    VCALL(v35, 5)(v35, 3);
    v36 = (void *)a2->f0x0_64;
    VCALL(v36, 5)(v36, 4);
    v37 = (void *)a3->f0x0_64;
    VCALL(v37, 5)(v37, 4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1425daae0(struct s_1425daae0_0 *a1)
{
    uint32_t v1, v5, v6, v15, v16, v20, v21, v24, v28, v30, v31, v32, v34, v35, v43, v44, v46, v47, v57,
        v61, v62, v64, v65, v68, v69, v80, v81, v84, v85, v93, v94, v96, v97, v99, v107, v108, v109, v111,
        v112;
    struct s_1425daae0_32 *v2;
    uint64_t v3, v8, v10, v11, v14, v18, v25, v26, v37, v38, v41, v45, v49, v51, v52, v53, v55, v58, v59,
        v66, v71, v72, v74, v75, v76, v87, v88, v90, v98, v101, v105;
    struct s_1425daae0_33 *v4, *v7, *v9, *v12, *v13, *v50;
    void *v17, *v22, *v23, *v29, *v33, *v36, *v39, *v40, *v48, *v56, *v77, *v78, *v82, *v86, *v89, *v91,
        *v100, *v102, *v104;
    struct s_1425daae0_34 *v19;
    struct s_1425daae0_35 *v27;
    struct s_1425daae0_36 *v42;
    struct s_1425daae0_38 *v54;
    struct s_1425daae0_39 *v60;
    struct s_1425daae0_40 *v63;
    struct s_1425daae0_37 *v67, *v70, *v73;
    struct s_1425daae0_41 *v79;
    struct s_1425daae0_42 *v83;
    struct s_1425daae0_46 *v92;
    struct s_1425daae0_47 *v95;
    struct s_1425daae0_43 *v103;
    struct s_1425daae0_44 *v106;
    struct s_1425daae0_45 *v110;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a9437ac;
    local_70 = (uint64_t)a1;
    local_7c = v1;
    v2 = ((struct s_1425daae0_32 *)(((char *)((void *)a1)) + 48));
    v3 = 48;
    do {
        v4 = (struct s_1425daae0_33 *)v2->f0x8_64;
        v5 = v2->f0x4_32;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = 0;
            v7 = v4;
        } else {
            local_78 = (uint64_t)v2;
            v8 = (uint64_t)v5 * 272;
            local_68 = v3;
            v9 = ((struct s_1425daae0_33 *)(((char *)((void *)v4)) + v8));
            v10 = v8 - 272;
            v11 = 0;
            for (;;) {
                v12 = ((struct s_1425daae0_33 *)(((char *)((void *)v4)) + v11));
                if (*(uint8_t *)(((char *)((void *)v12)) + 216) != 1) goto continue_1425dab5e;
                if (v1 - *(uint32_u *)(((char *)((void *)v12)) + 208) <= 1) goto continue_1425dab5e;
                if (__builtin_expect(!!(v10 == v11), 1)) {
                    v9 = v12;
                    break;
                }
                v13 = ((struct s_1425daae0_33 *)(((char *)((void *)v12)) + 272));
                v7 = v12;
                do {
                    if (v12->f0x1e8_8 == 1 && v1 - v12->f0x1e0_32 > 1) goto continue_b41;
                    v7->f0x0_64 = v13->f0x0_64;
                    memcpy(((char *)((void *)v7)) + 16, ((char *)((void *)v12)) + 288, 144);
                    if (__builtin_expect(!!((void *)&v12->f0x1b0_32 != &v7->f0xa0_32), 1)) {
                        v7->f0xa4_32 = 0;
                        v14 = v7->f0xa8_64;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        v7->f0xa8_64 = 0;
                        v7->f0xa0_32 = 0;
                        v15 = v12->f0x1b4_32;
                        v16 = v12->f0x1b0_32;
                        if (__builtin_expect(!!(((v16 != 0) | (v15 == 0)) != 1), 0)) {
                            v17 = (void *)sub_144d9c140(16, (uint64_t)v15 * 304);
                            v7->f0xa8_64 = (uint64_t)v17;
                            if (v17 == NULL) {
                                __trap("bp");
                            }
                            v7->f0xa0_32 = v15;
                            memcpy(v17, ((void *)(v12->f0x1b8_64)), (uint64_t)v12->f0x1b4_32 * 304);
                            v18 = v7->f0xa8_64;
                            v7->f0xa0_64 = v12->f0x1b0_64;
                            v12->f0x1b0_64 = 0;
                            if (v18 != 0) {
                                sub_144d9c130(v18);
                            }
                        } else {
                            v7->f0xa0_32 = v16;
                            v7->f0xa4_32 = v15;
                            v12->f0x1b4_32 = 0;
                        }
                        v7->f0xa8_64 = 0;
                        v7->f0xa8_64 = v12->f0x1b8_64;
                        v12->f0x1b8_64 = 0;
                        v12->f0x1b0_32 = 0;
                    }
                    v7->f0xb0_64 = v12->f0x1c0_64;
                    sub_144fefc00(((char *)((void *)v7)) + 184, ((char *)((void *)v12)) + 456);
                    v7->f0xbc_32 = v12->f0x1cc_32;
                    *(uint128_u *)(((char *)((void *)v7)) + 207) = *(uint128_u *)(((char *)((void *)v12)) + 479);
                    *(uint128_t *)(((char *)((void *)v7)) + 192) = *(uint128_t *)(((char *)((void *)v12)) + 464);
                    v19 = (struct s_1425daae0_34 *)v7->f0xe8_64;
                    if (v19 != NULL) {
                        v20 = atomic_add32((uint64_t)&v19->f0x8_32, 0xffffffff);
                        if (v20 == 1) {
                            VCALL(v19, 1)(v19);
                            v21 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                            if (v21 == 1) {
                                VCALL(v19, 2)(v19);
                            }
                        }
                    }
                    v22 = ((char *)((void *)v12)) + 496;
                    *(uint128_u *)(((char *)((void *)v7)) + 224) = *(uint128_u *)v22;
                    *(uint128_u *)v22 = 0;
                    if (__builtin_expect(!!((void *)&v12->f0x200_32 != &v7->f0xf0_32), 1)) {
                        v23 = (void *)v7->f0xf8_64;
                        v24 = v7->f0xf4_32;
                        if (__builtin_expect(!!(v24 != 0), 1)) {
                            v25 = (uint64_t)v24 << 4;
                            v26 = 0;
                            for (;;) {
                                v27 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v23)) + v26 + 8)));
                                if (v27 != NULL) {
                                    v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
                                    if (v28 == 1) {
                                        v29 = (void *)v27->f0x0_64;
                                        local_60 = (uint64_t)v23;
                                        VTCALL(v29, 1)(v27);
                                        v30 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                                        if (v30 == 1) {
                                            VCALL(v27, 2)(v27);
                                        }
                                    }
                                }
                                v26 = v26 + 16;
                                if (v25 == v26) break;
                            }
                            v23 = (void *)v7->f0xf8_64;
                        }
                        v7->f0xf4_32 = 0;
                        if (__builtin_expect(!!(v23 != NULL), 1)) {
                            sub_144d9c130(((uint64_t)(v23)));
                        }
                        v7->f0xf8_64 = 0;
                        v7->f0xf0_32 = 0;
                        v31 = v12->f0x204_32;
                        v32 = v12->f0x200_32;
                        if (__builtin_expect(!!(((v32 != 0) | (v31 == 0)) != 1), 0)) {
                            v33 = (void *)sub_144d9c140(8, (uint64_t)v31 << 4);
                            v7->f0xf8_64 = (uint64_t)v33;
                            if (__builtin_expect(!!(v33 == NULL), 1)) {
                                __trap("bp");
                            }
                            v7->f0xf0_32 = v31;
                            v34 = v12->f0x204_32;
                            if (v34 == 0) {
                                v35 = 0;
                            } else {
                                v36 = (void *)v12->f0x208_64;
                                v37 = (uint64_t)v34 << 4;
                                v38 = 0;
                                do {
                                    v39 = ((char *)(v33)) + v38;
                                    if (v39 != NULL) {
                                        v40 = ((char *)(v36)) + v38;
                                        *(uint128_u *)v40 = 0;
                                        *(uint128_u *)v39 = *(uint128_u *)v40;
                                    }
                                    v38 = v38 + 16;
                                } while (v37 != v38);
                                v41 = 0;
                                do {
                                    v42 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v36)) + v41 + 8)));
                                    if (v42 == NULL) goto continue_b60;
                                    v43 = atomic_add32((uint64_t)&v42->f0x8_32, 0xffffffff);
                                    if (v43 != 1) goto continue_b60;
                                    VCALL(v42, 1)(v42);
                                    v44 = atomic_add32((uint64_t)&v42->f0xc_32, 0xffffffff);
                                    if (v44 == 1) {
                                        VCALL(v42, 2)(v42);
                                    }
                                continue_b60:
                                    v41 = v41 + 16;
                                } while (v37 != v41);
                                v35 = v12->f0x204_32;
                                v33 = (void *)v7->f0xf8_64;
                            }
                            v7->f0xf0_32 = v12->f0x200_32;
                            v7->f0xf4_32 = v35;
                            v12->f0x200_32 = 0;
                            v12->f0x204_32 = 0;
                            if (v33 != NULL) {
                                sub_144d9c130(((uint64_t)(v33)));
                            }
                        } else {
                            v7->f0xf0_32 = v32;
                            v7->f0xf4_32 = v31;
                            v12->f0x204_32 = 0;
                        }
                        v7->f0xf8_64 = 0;
                        v7->f0xf8_64 = v12->f0x208_64;
                        v12->f0x208_64 = 0;
                        v12->f0x200_32 = 0;
                    }
                    if ((void *)&v12->f0x210_32 != &v7->f0x100_32) {
                        v7->f0x104_32 = 0;
                        v45 = v7->f0x108_64;
                        if (v45 != 0) {
                            sub_144d9c130(v45);
                        }
                        v7->f0x108_64 = 0;
                        v7->f0x100_32 = 0;
                        v46 = v12->f0x214_32;
                        v47 = v12->f0x210_32;
                        if (__builtin_expect(!!(((v47 != 0) | (v46 == 0)) != 1), 0)) {
                            v48 = (void *)sub_144d9c140(8, (uint64_t)v46 << 3);
                            v7->f0x108_64 = (uint64_t)v48;
                            if (v48 == NULL) {
                                __trap("bp");
                            }
                            v7->f0x100_32 = v46;
                            memcpy(v48, ((void *)(v12->f0x218_64)), (uint64_t)v12->f0x214_32 << 3);
                            v49 = v7->f0x108_64;
                            v7->f0x100_64 = v12->f0x210_64;
                            v12->f0x210_64 = 0;
                            if (v49 != 0) {
                                sub_144d9c130(v49);
                            }
                        } else {
                            v7->f0x100_32 = v47;
                            v7->f0x104_32 = v46;
                            v12->f0x214_32 = 0;
                        }
                        v7->f0x108_64 = 0;
                        v7->f0x108_64 = v12->f0x218_64;
                        v12->f0x218_64 = 0;
                        v12->f0x210_32 = 0;
                    }
                    v7 = ((struct s_1425daae0_33 *)(((char *)((void *)v7)) + 272));
                continue_b41:
                    v50 = ((struct s_1425daae0_33 *)(((char *)((void *)v13)) + 272));
                    v12 = v13;
                    v13 = v50;
                } while (v13 != v9);
                v4 = (struct s_1425daae0_33 *)v2->f0x8_64;
                v6 = v2->f0x4_32;
                goto L_b73;
            continue_1425dab5e:
                v11 = v11 + 272;
                if (v8 == v11) break;
            }
            v6 = v5;
            v7 = v9;
        }
    L_b73:
        v51 = (uint64_t)v6 * 272 + (uint64_t)v4;
        if ((uint64_t)v7 == v51) goto continue_b74;
        local_78 = (uint64_t)v2;
        local_68 = v3;
        v52 = ((int64_t)(v51 - (uint64_t)v7) >> 4) * -1085102592571150095;
        v53 = v52 & 0xffffffff;
        if (v53 != 0) {
            v54 = (struct s_1425daae0_38 *)(v53 * 0xfffffffffffffef0 + v51);
            do {
                v54->f0x104_32 = 0;
                v55 = v54->f0x108_64;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                v54->f0x100_32 = 0;
                v54->f0x108_64 = 0;
                v56 = (void *)v54->f0xf8_64;
                v57 = v54->f0xf4_32;
                if (v57 != 0) {
                    v58 = (uint64_t)v57 << 4;
                    v59 = 0;
                    for (;;) {
                        v60 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v56)) + v59 + 8)));
                        if (v60 != NULL) {
                            v61 = atomic_add32((uint64_t)&v60->f0x8_32, 0xffffffff);
                            if (v61 == 1) {
                                VCALL(v60, 1)(v60);
                                v62 = atomic_add32((uint64_t)&v60->f0xc_32, 0xffffffff);
                                if (v62 == 1) {
                                    VCALL(v60, 2)(v60);
                                }
                            }
                        }
                        v59 = v59 + 16;
                        if (v58 == v59) break;
                    }
                    v56 = (void *)v54->f0xf8_64;
                }
                v54->f0xf4_32 = 0;
                if (v56 != NULL) {
                    sub_144d9c130(((uint64_t)(v56)));
                }
                v54->f0xf0_32 = 0;
                v54->f0xf8_64 = 0;
                v63 = (struct s_1425daae0_40 *)v54->f0xe8_64;
                if (v63 != NULL) {
                    v64 = atomic_add32((uint64_t)&v63->f0x8_32, 0xffffffff);
                    if (v64 == 1) {
                        VCALL(v63, 1)(v63);
                        v65 = atomic_add32((uint64_t)&v63->f0xc_32, 0xffffffff);
                        if (v65 == 1) {
                            VCALL(v63, 2)(v63);
                        }
                    }
                }
                sub_144fefc30(((char *)((void *)v54)) + 184);
                v54->f0xa4_32 = 0;
                v66 = v54->f0xa8_64;
                if (v66 != 0) {
                    sub_144d9c130(v66);
                }
                v54->f0xa0_32 = 0;
                v54->f0xa8_64 = 0;
                v54 = ((struct s_1425daae0_38 *)(((char *)((void *)v54)) + 272));
            } while ((uint64_t)v54 != v51);
            v6 = v2->f0x4_32;
        }
        v2->f0x4_32 = v6 - (uint32_t)v52;
    continue_b74:
        v2 = ((struct s_1425daae0_32 *)(((char *)((void *)a1)) + v3 + 16));
        v3 = v3 + 16;
    } while (v3 != 128);
    v67 = (struct s_1425daae0_37 *)a1->f0xb8_64;
    v68 = a1->f0xb4_32;
    if (v68 == 0) {
        v69 = 0;
        v70 = v67;
    } else {
        v71 = (uint64_t)v68 * 48;
        v72 = ((uint64_t)v68 << 4) + ((uint64_t)v68 << 5);
        v73 = ((struct s_1425daae0_37 *)(((char *)((void *)v67)) + v71));
        v74 = v72 - 48;
        v75 = 0;
        for (;;) {
            v70 = ((struct s_1425daae0_37 *)(((char *)((void *)v67)) + v75));
            if (*(uint8_t *)(((char *)((void *)v70)) + 4) != 1) goto continue_b103;
            if (v1 - *(uint32_u *)v70 <= 1) goto continue_b103;
            if (v74 == v75) {
                v73 = v70;
                break;
            }
            v76 = v71 - 48;
            v77 = ((char *)((void *)v67)) + 80;
            do {
                v78 = ((char *)(v77)) + v75;
                if (*(uint8_t *)(((char *)(v78)) - 28) == 1 && v1 - *(uint32_u *)(((char *)(v78)) - 32) > 1) goto continue_b113;
                v70->f0x8_32 = *(uint32_u *)(((char *)(v78)) - 24);
                v70->f0x0_64 = *(uint64_u *)(((char *)(v78)) - 32);
                v79 = (struct s_1425daae0_41 *)v70->f0x18_64;
                if (__builtin_expect(!!(v79 != NULL), 0)) {
                    v80 = atomic_add32((uint64_t)&v79->f0x8_32, 0xffffffff);
                    if (v80 == 1) {
                        VCALL(v79, 1)(v79);
                        v81 = atomic_add32((uint64_t)&v79->f0xc_32, 0xffffffff);
                        if (v81 == 1) {
                            VCALL(v79, 2)(v79);
                        }
                    }
                }
                v82 = ((char *)(v78)) - 16;
                *(uint128_u *)(((char *)((void *)v70)) + 16) = *(uint128_u *)v82;
                *(uint128_u *)v82 = 0;
                v83 = (struct s_1425daae0_42 *)v70->f0x28_64;
                if (v83 != NULL) {
                    v84 = atomic_add32((uint64_t)&v83->f0x8_32, 0xffffffff);
                    if (__builtin_expect(!!(v84 == 1), 0)) {
                        VCALL(v83, 1)(v83);
                        v85 = atomic_add32((uint64_t)&v83->f0xc_32, 0xffffffff);
                        if (v85 == 1) {
                            VCALL(v83, 2)(v83);
                        }
                    }
                }
                *(uint128_u *)(((char *)((void *)v70)) + 32) = *(uint128_u *)v78;
                *(uint128_u *)v78 = 0;
                v70 = ((struct s_1425daae0_37 *)(((char *)((void *)v70)) + 48));
            continue_b113:
                v75 = v75 + 48;
            } while (v76 != v75);
            v69 = a1->f0xb4_32;
            v67 = (struct s_1425daae0_37 *)a1->f0xb8_64;
            goto L_b122;
        continue_b103:
            v75 = v75 + 48;
            if (v72 == v75) break;
        }
        v69 = v68;
        v70 = v73;
    }
L_b122:
    v86 = ((char *)((void *)v67)) + (uint64_t)v69 * 48;
    if (v70 != v86) {
        v87 = ((int64_t)((uint64_t)v86 - (uint64_t)v70) >> 4) * -6148914691236517205;
        v88 = v87 & 0xffffffff;
        if (v88 != 0) {
            v89 = ((char *)(v86)) + 40;
            v90 = -((v88 << 4) + (v88 << 5));
            for (;;) {
                v91 = ((char *)(v89)) + v90;
                v92 = ((struct s_140003fc0_36 *)(*(ptr_u *)v91));
                if (__builtin_expect(!!(v92 != NULL), 0)) {
                    v93 = atomic_add32((uint64_t)&v92->f0x8_32, 0xffffffff);
                    if (v93 == 1) {
                        VCALL(v92, 1)(v92);
                        v94 = atomic_add32((uint64_t)&v92->f0xc_32, 0xffffffff);
                        if (v94 == 1) {
                            VCALL(v92, 2)(v92);
                        }
                    }
                }
                v95 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v91)) - 16)));
                if (v95 != NULL) {
                    v96 = atomic_add32((uint64_t)&v95->f0x8_32, 0xffffffff);
                    if (v96 == 1) {
                        VCALL(v95, 1)(v95);
                        v97 = atomic_add32((uint64_t)&v95->f0xc_32, 0xffffffff);
                        if (v97 == 1) {
                            VCALL(v95, 2)(v95);
                        }
                    }
                }
                v98 = v90 + 48;
                if (v90 == -48) break;
                v90 = v98;
            }
            v69 = a1->f0xb4_32;
        }
        a1->f0xb4_32 = v69 - (uint32_t)v87;
    }
    v99 = a1->f0xc4_32;
    if (__builtin_expect(!!(v99 == 0), 0)) {
        return;
    }
    v100 = (void *)a1->f0xc8_64;
    v101 = v99;
    v102 = v100;
    do {
        v103 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v100)) + 8)));
        if (v103 != NULL) {
            if (v103->f0x8_32 == 1) {
                v104 = ((char *)(v100)) + 16;
                v105 = ((uint64_t)(uint32_t)v101 << 4) + (uint64_t)v102;
                if (__builtin_expect(!!((uint64_t)v104 != v105), 0)) {
                    do {
                        v106 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v104)) - 8)));
                        if (v106 == NULL) goto continue_b129;
                        v107 = atomic_add32((uint64_t)&v106->f0x8_32, 0xffffffff);
                        if (v107 != 1) goto continue_b129;
                        VCALL(v106, 1)(v106);
                        v108 = atomic_add32((uint64_t)&v106->f0xc_32, 0xffffffff);
                        if (v108 == 1) {
                            VCALL(v106, 2)(v106);
                        }
                    continue_b129:
                        *(uint128_u *)(((char *)(v104)) - 16) = *(uint128_u *)v104;
                        *(uint128_u *)v104 = 0;
                        v104 = ((char *)(v104)) + 16;
                    } while ((uint64_t)v104 != v105);
                    v101 = a1->f0xc4_32;
                    v102 = (void *)a1->f0xc8_64;
                }
                v109 = (uint32_t)v101 - 1;
                a1->f0xc4_32 = v109;
                v110 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v102)) + ((uint64_t)v109 << 4) + 8)));
                if (v110 == NULL) goto continue_b136;
                v111 = atomic_add32((uint64_t)&v110->f0x8_32, 0xffffffff);
                if (v111 != 1) goto continue_b136;
                VCALL(v110, 1)(v110);
                v112 = atomic_add32((uint64_t)&v110->f0xc_32, 0xffffffff);
                if (v112 != 1) goto continue_b136;
                VCALL(v110, 2)(v110);
                goto continue_b136;
            }
        }
        v100 = ((char *)(v100)) + 16;
    continue_b136:
        v101 = a1->f0xc4_32;
        v102 = (void *)a1->f0xc8_64;
    } while ((uint64_t)v100 != (v101 << 4) + (uint64_t)v102);
    return;
}

int32_t sub_1425db630(void *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0;
    }
    v1 = (uint32_t)*(uint16_u *)(((char *)(a1)) + ((uint64_t)a3 << 2) + ((uint64_t)(a2 != 0) << 1) + 1536) >> (a4 & 0x1f);
    return (uint16_t)v1 > 128 ? v1 : 128;
}

int32_t sub_1425db670(struct s_1425db670_0 *a1, void *a2, uint32_t a3)
{
    uint64_t rdi;
    uint32_t v1, v11, v13, v15, v16, v17, v18, v19, v24, v26, v28, v29, v30, v32, v34, v36, v38, v39,
        v40, v42, v44, v46, v47, v48, v49, v53, v57;
    int64_t v2, v4, v5, v6, v10, v20, v23, v31, v33, v41, v50, v52, v54, v56, v58;
    void *v3, *v8, *v9, *v12, *v14, *v22, *v25, *v27, *v35, *v37, *v43, *v45;
    uint8_t v7;
    struct s_1425db670_32 *v21;
    struct s_1425db670_34 *v51;
    struct s_1425db670_33 *v55;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0xa4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v3 = (void *)a1->f0xa8_64;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        v4 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 8);
        do {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_1425dbf90(v3, a2));
            v3 = ((char *)(v3)) + 320;
            v4 = v4 - 320;
        } while (v4 != 0);
    }
    v5 = a1->f0x70_64;
    if (a1->f0x78_64 == 0) {
        v6 = a1->f0x80_64;
        v7 = 0;
    } else {
        if (a3 != 0) {
            v7 = 1;
            v8 = ((char *)((void *)a1)) + 136;
            goto L_b20;
        }
        v6 = a1->f0x80_64;
        v7 = v6 == 0;
    }
    if (a3 == 0 && v6 != 0) {
        v9 = ((char *)((void *)a1)) + 220;
        sub_144f16940(v9, &local_50);
        if ((~local_50 & 0xfffffff) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 != 0) & (uint8_t)sub_144e7ac10(v9));
        } else {
            v10 = a1->f0x80_64;
            v11 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v10 % *(uint32_u *)&g_14a92e798) << 2));
            if (v11 != -1) {
                v12 = *(ptr_u *)&g_14a92e780;
                v13 = v11;
                for (;;) {
                    v14 = ((char *)(v12)) + ((uint64_t)v13 << 4);
                    if (*(uint64_u *)v14 == v10) break;
                    v15 = *(uint32_u *)(((char *)(v14)) + 12);
                    if (v15 == -1) goto L_b47;
                    v13 = v15;
                }
                v16 = *(uint32_u *)(((char *)(v14)) + 8);
                if (v16 != -1) {
                    v17 = v16 & 0x3fffff;
                    if (v17 != 0x3fffff) {
                        v18 = *(uint32_u *)&g_14a92e70c;
                        local_4c = 0xfffffff;
                        sub_1451d0a60(&local_50, ((v18 & 0x3f) << 22) | v17, v18);
                        sub_144fefc40(&local_4c, local_50, (__clobbered_r8 & 0xffffffffffff0000) | 38);
                        sub_144fefc00(v9, &local_4c);
                        sub_144fefc30(&local_4c);
                        v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 != 0) & (uint8_t)sub_144e7ac10(v9));
                    }
                }
            }
        }
    L_b47:
        if ((uint8_t)v2 == 0) {
            return 0;
        }
        sub_144f16940(v9, &local_50);
        v2 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
        if ((~local_50 & 0xfffffff) == 0) {
            return v2;
        }
        sub_144f16940(v9, &local_50);
        v19 = local_50;
        if (__builtin_expect(!!((~v19 & 0xfffffff) == 0), 0)) {
            v20 = 0x3fffff;
        } else {
            sub_1453c6320(&local_3c, v19);
            v20 = local_3c;
        }
        v21 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v20)));
        if (v21 == NULL) {
            return v2;
        }
        a1->f0xd0_64 = *(uint64_u *)v21->f0x30_64;
        return v2;
    }
    if (__builtin_expect(!!((((a1->f0x88_64 | v5) != 0) | v7) == 0), 0)) {
        return v2;
    }
    v8 = ((char *)((void *)a1)) + 136;
L_b20:
    v22 = ((char *)((void *)a1)) + 216;
    sub_144f16940(v22, &local_50);
    if ((~local_50 & 0xfffffff) != 0) {
        v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 != 0) & (uint8_t)sub_144e7ac10(v22));
    } else {
        if (v5 == 0) {
            if (v7 == 0) {
                v23 = *(uint64_u *)v8;
                v24 = *(uint32_u *)(*(uint64_u *)&g_14a92e930 + ((v23 % *(uint32_u *)&g_14a92e938) << 2));
                if (v24 == -1) goto L_b61;
                v25 = *(ptr_u *)&g_14a92e920;
                v26 = v24;
                for (;;) {
                    v27 = ((char *)(v25)) + ((uint64_t)v26 << 4);
                    if (*(uint64_u *)v27 == v23) break;
                    v28 = *(uint32_u *)(((char *)(v27)) + 12);
                    if (v28 == -1) goto L_b61;
                    v26 = v28;
                }
                v29 = *(uint32_u *)(((char *)(v27)) + 8);
                if (v29 == -1) goto L_b61;
                v30 = v29 & 0x3fffff;
                if (v30 == 0x3fffff) goto L_b61;
                v31 = *(uint32_u *)&g_14a92e8ac;
                v32 = v30;
            } else {
                v33 = a1->f0x78_64;
                v34 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v33 % *(uint32_u *)&g_14a92e798) << 2));
                if (v34 == -1) goto L_b61;
                v35 = *(ptr_u *)&g_14a92e780;
                v36 = v34;
                for (;;) {
                    v37 = ((char *)(v35)) + ((uint64_t)v36 << 4);
                    if (*(uint64_u *)v37 == v33) break;
                    v38 = *(uint32_u *)(((char *)(v37)) + 12);
                    if (v38 == -1) goto L_b61;
                    v36 = v38;
                }
                v39 = *(uint32_u *)(((char *)(v37)) + 8);
                if (v39 == -1) goto L_b61;
                v40 = v39 & 0x3fffff;
                if (v40 == 0x3fffff) goto L_b61;
                v31 = *(uint32_u *)&g_14a92e70c;
                v32 = v40;
            }
        } else {
            v41 = a1->f0x70_64;
            v42 = *(uint32_u *)(*(uint64_u *)&g_14a92e860 + ((v41 % *(uint32_u *)&g_14a92e868) << 2));
            if (v42 == -1) {
                if ((uint8_t)v2 != 0) goto L_b63;
                return 0;
            }
            v43 = *(ptr_u *)&g_14a92e850;
            v44 = v42;
            for (;;) {
                v45 = ((char *)(v43)) + ((uint64_t)v44 << 4);
                if (*(uint64_u *)v45 == v41) break;
                v46 = *(uint32_u *)(((char *)(v45)) + 12);
                if (v46 == -1) goto L_b61;
                v44 = v46;
            }
            v47 = *(uint32_u *)(((char *)(v45)) + 8);
            if (v47 == -1) goto L_b61;
            v48 = v47 & 0x3fffff;
            if (v48 == 0x3fffff) goto L_b61;
            v31 = *(uint32_u *)&g_14a92e7dc;
            v32 = v48;
        }
        local_4c = 0xfffffff;
        sub_1451d0a60(&local_50, (((uint32_t)v31 & 0x3f) << 22) | v32, v31);
        sub_144fefc40(&local_4c, local_50, (__clobbered_r8 & 0xffffffffffff0000) | 38);
        sub_144fefc00(v22, &local_4c);
        sub_144fefc30(&local_4c);
        v2 = (v2 & 0xffffffffffffff00) | (((uint8_t)v2 != 0) & (uint8_t)sub_144e7ac10(v22));
    }
L_b61:
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    if (v5 == 0) {
        if (v7 == 0) {
            sub_144f16940(v22, &local_50);
            v2 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
            if ((~local_50 & 0xfffffff) == 0) {
                return v2;
            }
            sub_144f16940(v22, &local_50);
            v49 = local_50;
            if (__builtin_expect(!!((~v49 & 0xfffffff) == 0), 0)) {
                v50 = 0x3fffff;
            } else {
                sub_1453c6320(&local_48, v49);
                v50 = local_48;
            }
            v51 = ((struct s_140014c60_34 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v50)));
            if (v51 == NULL) {
                return v2;
            }
            v52 = v51->f0x18_64;
            a1->f0xc8_64 = v52;
            return v2;
        }
        sub_144f16940(v22, &local_50);
        v2 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
        if ((~local_50 & 0xfffffff) == 0) {
            return v2;
        }
        sub_144f16940(v22, &local_50);
        v53 = local_50;
        if (__builtin_expect(!!((~v53 & 0xfffffff) == 0), 0)) {
            v54 = 0x3fffff;
        } else {
            sub_1453c6320(&local_44, v53);
            v54 = local_44;
        }
        v55 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v54)));
        if (v55 == NULL) {
            return v2;
        }
        v56 = v55->f0x30_64;
        v52 = *(uint64_u *)v56;
        a1->f0xc8_64 = v52;
        return v2;
    }
L_b63:
    sub_144f16940(v22, &local_50);
    v2 = ((uint64_t)&local_50 & 0xffffffffffffff00) | 1;
    if ((~local_50 & 0xfffffff) == 0) {
        return v2;
    }
    sub_144f16940(v22, &local_50);
    v57 = local_50;
    if (__builtin_expect(!!((~v57 & 0xfffffff) == 0), 0)) {
        v58 = 0x3fffff;
    } else {
        sub_1453c6320(&local_40, v57);
        v58 = local_40;
    }
    v56 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v58);
    v52 = *(uint64_u *)v56;
    a1->f0xc8_64 = v52;
    return v2;
}

int8_t sub_1425dbc00(struct s_1425dbc00_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1->f0x80_64 != 0 && a1->f0xd0_64 == 0) {
            return 0;
        }
    }
    v1 = a1->f0x78_64 | a1->f0x70_64;
    if ((v1 == 0 && a1->f0x88_64 == 0) || a1->f0xc8_64 != 0) {
        return 1;
    }
    return 0;
}

void sub_1425dbc40(struct s_1425dbc40_0 *a1, uint8_t a2)
{
    bool v1;
    void *v2, *v6, *v11, *v15;
    uint32_t v3, v7, v12, v16;
    uint64_t v4, v8, v9, v10, v13, v17;
    struct s_1425dbc40_33 *v5;
    struct s_1425dbc40_34 *v14;
    struct s_1425dbc40_32 *v18;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a2 != 0;
    if (__builtin_expect(!!(!v1), 1)) {
        if (a1->f0x80_64 != 0) {
            v2 = ((char *)((void *)a1)) + 220;
            sub_144f16940(v2, &local_34);
            if ((~local_34 & 0xfffffff) != 0) {
                sub_144f16940(v2, &local_34);
                v3 = local_34;
                if (__builtin_expect(!!((~v3 & 0xfffffff) == 0), 0)) {
                    v4 = 0x3fffff;
                } else {
                    sub_1453c6320(&local_24, v3);
                    v4 = local_24;
                }
                v5 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v4)));
                if (v5 == NULL) {
                    return;
                }
                a1->f0xd0_64 = *(uint64_u *)v5->f0x30_64;
                return;
            }
        }
    }
    if (a1->f0x70_64 != 0) {
        v6 = ((char *)((void *)a1)) + 216;
        sub_144f16940(v6, &local_34);
        if ((~local_34 & 0xfffffff) != 0) {
            sub_144f16940(v6, &local_34);
            v7 = local_34;
            if (__builtin_expect(!!((~v7 & 0xfffffff) == 0), 0)) {
                v8 = 0x3fffff;
            } else {
                sub_1453c6320(&local_28, v7);
                v8 = local_28;
            }
            v9 = sub_14003b530(((struct class_146306520 *)(&g_14a92e7d0)), v8);
            v10 = *(uint64_u *)v9;
            a1->f0xc8_64 = v10;
            return;
        }
    }
    if (a1->f0x78_64 != 0 && (v1 || a1->f0x80_64 == 0)) {
        v11 = ((char *)((void *)a1)) + 216;
        sub_144f16940(v11, &local_34);
        if ((~local_34 & 0xfffffff) != 0) {
            sub_144f16940(v11, &local_34);
            v12 = local_34;
            if (__builtin_expect(!!((~v12 & 0xfffffff) == 0), 0)) {
                v13 = 0x3fffff;
            } else {
                sub_1453c6320(&local_2c, v12);
                v13 = local_2c;
            }
            v14 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v13)));
            if (v14 == NULL) {
                return;
            }
            v9 = v14->f0x30_64;
            v10 = *(uint64_u *)v9;
            a1->f0xc8_64 = v10;
            return;
        }
    }
    if (a1->f0x88_64 == 0) {
        return;
    }
    v15 = ((char *)((void *)a1)) + 216;
    sub_144f16940(v15, &local_34);
    if ((~local_34 & 0xfffffff) == 0) {
        return;
    }
    sub_144f16940(v15, &local_34);
    v16 = local_34;
    if (__builtin_expect(!!((~v16 & 0xfffffff) == 0), 0)) {
        v17 = 0x3fffff;
    } else {
        sub_1453c6320(&local_30, v16);
        v17 = local_30;
    }
    v18 = ((struct s_140014c60_34 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e8a0)), v17)));
    if (v18 == NULL) {
        return;
    }
    v10 = v18->f0x18_64;
    a1->f0xc8_64 = v10;
    return;
}

void sub_1425dbe80(struct s_1425dbe80_0 *a1, struct s_1425dbe80_1 *a2)
{
    uint32_t v1, v2, v3, v12, v13;
    void *v4, *v5, *v8, *v9;
    uint64_t v6, v7, v10, v14;
    struct s_1425dbe80_32 *v11;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 != 0), 1)) {
        v2 = v1;
    } else {
        sub_145b789c0(a1, v1);
        v3 = a2->f0x4_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a2->f0x8_64;
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v3 << 4;
            v7 = 0;
            do {
                v8 = ((char *)(v5)) + v7;
                if (v8 != NULL) {
                    v9 = ((char *)(v4)) + v7;
                    *(uint128_u *)v9 = 0;
                    *(uint128_u *)v8 = *(uint128_u *)v9;
                }
                v7 = v7 + 16;
            } while (v6 != v7);
            v10 = 0;
            do {
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v4)) + v10 + 8)));
                if (v11 == NULL) goto continue_b15;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b15;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b15:
                v10 = v10 + 16;
            } while (v6 != v10);
            v2 = a2->f0x4_32;
        }
    }
    a2->f0x0_32 = 0;
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x4_32 = 0;
    v14 = a1->f0x8_64;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

int32_t sub_1425dbf90(void *a1, void *a2)
{
    uint64_t rbx;
    void *v1, *v6, *v7, *v23, *v24, *v26, *v40, *v44, *v46;
    uint64_t v2, v3, v4, v5, v9, v20, v22, v25, v28, v39, v41, v43;
    uint32_t v8, v27, v42, v45, v47, v48;
    uint128_t v10, v11, v12, v13, v16, v17, v29, v30, v31, v32, v35, v36;
    float v14, v15, v18, v19, v33, v34, v37, v38;
    uint8_t v21;
    uint8_t local_a4[4];
    uint32_t local_a0;
    uint32_t local_9c;

    v1 = ((char *)(a1)) + 288;
    v2 = 0;
    v3 = (rbx & 0xffffffffffffff00) | 1;
    do {
        v4 = (uint64_t)a1 + (v2 << 3) + 8;
        v5 = *(uint64_u *)v4;
        if (v5 == 0) goto continue_b15;
        v6 = ((char *)(a2)) + (v2 << 1);
        if (*(uint16_u *)v6 == 0) goto continue_b15;
        v7 = ((char *)(v1)) + (v2 << 2);
        v8 = *(uint32_u *)v7;
        if (__builtin_expect(!!((v8 & 0x1fffffff) == 0), 0)) {
            v9 = sub_144f66960(v5);
            if (v9 == 0) goto continue_b15;
            v10 = *(uint128_t *)(((char *)(a1)) + 240);
            v11 = *(uint128_t *)(((char *)(a1)) + 224);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v15 = as_f32(rsqrtss(as_u32(v14)));
            v16 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v9, *(uint16_u *)v6, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18))), 0, 32), 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14)),   &v20);
            sub_1425da0a0(local_a4, *(uint64_u *)v4, (uint8_t)v20, __noarg);
            sub_1409cf0f0(v7, local_a4);
            sub_145440e10(local_a4);
            v21 = v20;
        } else {
            v22 = (uint64_t)*(uint32_u *)sub_140037af0(v8) & 0x3ffff;
            if (v22 == 0) {
                v23 = (void *)&g_1498cc220;
            } else {
                v24 = *(ptr_u *)&g_1498cc2d8;
                v25 = (uint32_t)(v22 * 3) << 4;
                for (;;) {
                    v26 = ((char *)(v24)) + v25;
                    v27 = (((uint32_t)*(uint8_t *)(((char *)(v26)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v26)) - 16);
                    if (v27 == 0) break;
                    v25 = (uint64_t)v27 * 48;
                    v22 = v27;
                }
                v23 = ((char *)(v24)) + v22 * 48 - 10;
            }
            v28 = ((uint64_t)(sub_144dee900(v23)));
            if (v28 == 0) {
                v28 = sub_144f66960(*(uint64_u *)v4);
                if (v28 == 0) goto continue_b15;
            }
            v29 = *(uint128_t *)(((char *)(a1)) + 240);
            v30 = *(uint128_t *)(((char *)(a1)) + 224);
            v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v34 = as_f32(rsqrtss(as_u32(v33)));
            v35 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)));
            v38 = as_f32(rsqrtss(as_u32(v37)));
            ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v28, *(uint16_u *)v6, insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v37) & as_u32(f32_fma(f32_fma(-0.5f, v38 * v38 * v37, 0.5f), v38, v38) * v37))), 0, 32), 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v33) & as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * v33, 0.5f), v34, v34) * v33)),   &v39);
            sub_1425da0c0(v7, *(uint64_u *)v4, (uint8_t)v39, 0);
            v21 = v39;
        }
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)sub_140da0300(v7, v21));
    continue_b15:
        v2 = v2 + 1;
    } while (v2 != 5);
    if (__builtin_expect(!!(*(uint64_u *)a1 == 0), 0)) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v40 = ((char *)(a1)) + 308;
    sub_144f16940(v40, &local_a0);
    if ((~local_a0 & 0xfffffff) != 0) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)sub_144e7ac10(v40));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v41 = *(uint64_u *)a1;
    v42 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v41 % *(uint32_u *)&g_14a92e798) << 2));
    if (v42 == -1) {
        v43 = 0x3fffff;
    } else {
        v44 = *(ptr_u *)&g_14a92e780;
        v45 = v42;
        for (;;) {
            v46 = ((char *)(v44)) + ((uint64_t)v45 << 4);
            if (*(uint64_u *)v46 == v41) break;
            v47 = *(uint32_u *)(((char *)(v46)) + 12);
            if (v47 == -1) {
                v43 = 0x3fffff;
                goto L_b25;
            }
            v45 = v47;
        }
        v48 = *(uint32_u *)(((char *)(v46)) + 8);
        if (v48 == -1) {
            v43 = 0x3fffff;
        } else {
            v43 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v48 & 0x3fffff);
        }
    }
L_b25:
    sub_1451d0a60(&local_9c, v43, *(uint32_u *)&g_14a92e70c);
    sub_144fefc40(v40, local_9c, (__clobbered_r8 & 0xffffffffffff0000) | 38);
    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)sub_144e7ac10(v40));
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1425dc320(struct s_1425dc320_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 33) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 4);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1425dc390(struct s_1425dc390_0 *a1, void *a2)
{
    void *v1, *v3, *v6, *v8, *v11;
    uint32_t v2, v7, v9, v14;
    struct s_1425dc390_32 *v4;
    uint64_t v5, v10, v13;
    struct s_1425dc390_33 *v12;

    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)a2;
        v4 = (struct s_1425dc390_32 *)a1->f0x8_64;
        v5 = (uint64_t)v2 * 344;
        for (;;) {
            v6 = (void *)v4->f0x128_64;
            if (v6 == v3) break;
            if (v5 == 344) goto L_b8;
            v4 = ((struct s_1425dc390_32 *)(((char *)((void *)v4)) + 344));
            v5 = v5 - 344;
        }
        v7 = v4->f0x13c_32;
        if (v7 != 1) {
            v4->f0x13c_32 = v7 - 1;
        } else {
            VCALL(v6, 4)(v6, 0);
            sub_1406b92a0(a1, ((struct s_1406b92a0_1 *)(v4)));
        }
    }
L_b8:
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v8 = ((char *)((void *)a1)) + 144;
    sub_140004b40(((struct s_140004b40_0 *)(v8)));
    v9 = a1->f0x84_32;
    if (v9 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v8))); return;
    }
    v10 = *(uint64_u *)a2;
    v11 = ((char *)((void *)a1)) + 128;
    v12 = (struct s_1425dc390_33 *)a1->f0x88_64;
    v13 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 5);
    while (v12->f0x20_64 != v10) {
        if (v13 == 48) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v8))); return;
        }
        v12 = ((struct s_141cbd610_32 *)(((char *)((void *)v12)) + 48));
        v13 = v13 - 48;
    }
    v14 = v12->f0x8_32;
    if (v14 != 1) {
        v12->f0x8_32 = v14 - 1;
    } else {
        sub_141f8f400(((struct s_1400095e0_32 *)(v11)), v12);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v8))); return;
}

void sub_1425dc480(struct s_1425dc480_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8;
    uint32_t v2, v10, v11;
    void *v3, *v6, *v7, *v12;
    struct s_1425dc480_32 *v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v3)) + v8 + 8)));
            if (v9 == NULL) goto continue_b10;
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 != 1) goto continue_b10;
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b10:
            v8 = v8 + 16;
        } while (v4 != v8);
    }
    v12 = (void *)a1->f0x8_64;
    if (((v12 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v12)) == 0) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1425dc550(struct s_1425dc550_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6, *v7;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    v3 = (void *)a1->f0x8_64;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = ((char *)(v3)) + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)(((char *)(v6)) + 8) = *(uint64_u *)(((char *)(v7)) + 8);
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1425dc5d0(uint32_t a1, void *a2, struct s_1425dc5d0_2 *a3)
{
    uint64_t v1, v3, v4, v8, v15, v22, v29, v36;
    void *v2, *v5, *v6, *v9, *v12, *v13, *v16, *v19, *v20, *v23, *v26, *v27, *v30, *v33, *v34, *v37, *v40;
    uint32_t v7, v10, v11, v14, v17, v18, v21, v24, v25, v28, v31, v32, v35, v38, v39;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = ((char *)((void *)a3)) + 16;
    v3 = (v1 << 6) + (v1 << 8);
    v4 = 0;
    do {
        v5 = ((char *)(a2)) + v4;
        v6 = ((char *)(v5)) + 8;
        if (*(uint64_u *)v6 != 0) {
            v7 = a3->f0x4_32;
            if (v7 != a3->f0x0_32) {
                v8 = v7;
                v9 = (void *)a3->f0x8_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                if (v10 < 113) {
                    v11 = v7;
                    v9 = v2;
                } else {
                    v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
                    v11 = a3->f0x4_32;
                }
                if (v11 != 0) {
                    memcpy(v9, ((void *)(a3->f0x8_64)), (uint64_t)v11 << 3);
                }
                v12 = (void *)a3->f0x8_64;
                if (((v12 == NULL) | (v2 == v12)) == 0) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                a3->f0x8_64 = (uint64_t)v9;
                a3->f0x0_32 = v10;
                v8 = a3->f0x4_32;
            }
            a3->f0x4_32 = v8 + 1;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = *(uint64_u *)v6;
        }
        v13 = ((char *)(v5)) + 16;
        if (*(uint64_u *)v13 != 0) {
            v14 = a3->f0x4_32;
            if (v14 != a3->f0x0_32) {
                v15 = v14;
                v16 = (void *)a3->f0x8_64;
            } else {
                v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                if (v17 < 113) {
                    v18 = v14;
                    v16 = v2;
                } else {
                    v16 = (void *)sub_144d9c140(8, (uint64_t)v17 << 3);
                    v18 = a3->f0x4_32;
                }
                if (v18 != 0) {
                    memcpy(v16, ((void *)(a3->f0x8_64)), (uint64_t)v18 << 3);
                }
                v19 = (void *)a3->f0x8_64;
                if (((v19 == NULL) | (v2 == v19)) == 0) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
                a3->f0x8_64 = (uint64_t)v16;
                a3->f0x0_32 = v17;
                v15 = a3->f0x4_32;
            }
            a3->f0x4_32 = v15 + 1;
            *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = *(uint64_u *)v13;
        }
        v20 = ((char *)(v5)) + 24;
        if (*(uint64_u *)v20 != 0) {
            v21 = a3->f0x4_32;
            if (v21 != a3->f0x0_32) {
                v22 = v21;
                v23 = (void *)a3->f0x8_64;
            } else {
                v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                if (v24 < 113) {
                    v25 = v21;
                    v23 = v2;
                } else {
                    v23 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
                    v25 = a3->f0x4_32;
                }
                if (v25 != 0) {
                    memcpy(v23, ((void *)(a3->f0x8_64)), (uint64_t)v25 << 3);
                }
                v26 = (void *)a3->f0x8_64;
                if (((v26 == NULL) | (v2 == v26)) == 0) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
                a3->f0x8_64 = (uint64_t)v23;
                a3->f0x0_32 = v24;
                v22 = a3->f0x4_32;
            }
            a3->f0x4_32 = v22 + 1;
            *(uint64_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = *(uint64_u *)v20;
        }
        v27 = ((char *)(v5)) + 32;
        if (*(uint64_u *)v27 != 0) {
            v28 = a3->f0x4_32;
            if (v28 != a3->f0x0_32) {
                v29 = v28;
                v30 = (void *)a3->f0x8_64;
            } else {
                v31 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                if (v31 < 113) {
                    v32 = v28;
                    v30 = v2;
                } else {
                    v30 = (void *)sub_144d9c140(8, (uint64_t)v31 << 3);
                    v32 = a3->f0x4_32;
                }
                if (v32 != 0) {
                    memcpy(v30, ((void *)(a3->f0x8_64)), (uint64_t)v32 << 3);
                }
                v33 = (void *)a3->f0x8_64;
                if (((v33 == NULL) | (v2 == v33)) == 0) {
                    sub_144d9c130(((uint64_t)(v33)));
                }
                a3->f0x8_64 = (uint64_t)v30;
                a3->f0x0_32 = v31;
                v29 = a3->f0x4_32;
            }
            a3->f0x4_32 = v29 + 1;
            *(uint64_u *)(((char *)(v30)) + ((uint64_t)(uint32_t)v29 << 3)) = *(uint64_u *)v27;
        }
        v34 = ((char *)(v5)) + 40;
        if (*(uint64_u *)v34 == 0) goto continue_b57;
        v35 = a3->f0x4_32;
        if (v35 != a3->f0x0_32) {
            v36 = v35;
            v37 = (void *)a3->f0x8_64;
        } else {
            v38 = (v35 < 2 ? 1 : v35 >> 1) + v35;
            if (v38 < 113) {
                v39 = v35;
                v37 = v2;
            } else {
                v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
                v39 = a3->f0x4_32;
            }
            if (v39 != 0) {
                memcpy(v37, ((void *)(a3->f0x8_64)), (uint64_t)v39 << 3);
            }
            v40 = (void *)a3->f0x8_64;
            if (((v40 == NULL) | (v2 == v40)) == 0) {
                sub_144d9c130(((uint64_t)(v40)));
            }
            a3->f0x8_64 = (uint64_t)v37;
            a3->f0x0_32 = v38;
            v36 = a3->f0x4_32;
        }
        a3->f0x4_32 = v36 + 1;
        *(uint64_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 3)) = *(uint64_u *)v34;
    continue_b57:
        v4 = v4 + 320;
    } while (v3 != v4);
    return;
}

uint64_t sub_1425dc910(uint32_t a1, struct s_1425dc910_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v5;
    struct s_1425dc910_1 *v2;
    int64_t v4;

    v1 = a1;
    if (a1 == 0) {
        v2 = a2;
        if ((uint64_t)v2 == (uint64_t)a2 + v1 * 224 || v2->f0x4_32 != a3) {
            v2 = NULL;
        }
        return (uint64_t)v2;
    }
    v3 = v1;
    v2 = a2;
    v4 = v1;
    do {
        v3 = v3 >> 1;
        v5 = v3 * 224;
        if (*(uint32_u *)(((char *)((void *)v2)) + v5 + 4) < a3) {
            v3 = ~v3 + v4;
            v2 = ((struct s_140001550_33 *)(((char *)((void *)v2)) + 224 + v5));
        }
        v4 = v3;
    } while (v4 > 0);
    if ((uint64_t)v2 == (uint64_t)a2 + v1 * 224 || v2->f0x4_32 != a3) {
        v2 = NULL;
    }
    return (uint64_t)v2;
}

void *sub_1425dc970(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;
    uint32_t v6;

    v1 = a1;
    if (a1 == 0) {
        v2 = a2;
    } else {
        v3 = v1;
        v2 = a2;
        do {
            v4 = v3 >> 1;
            v5 = ((char *)(v2)) + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
            v6 = *(uint32_u *)v5;
            v3 = v6 >= a3 ? v4 : ~v4 + v3;
            v2 = (void *)(v6 < a3 ? (uint64_t)v5 + 24 : (uint64_t)v2);
        } while ((int64_t)v3 > 0);
    }
    if ((uint64_t)v2 == (uint64_t)a2 + v1 * 24 || *(uint32_u *)v2 != a3) {
        v2 = NULL;
    }
    return v2;
}

struct class_146501370 *class_146501370::ctor(uint64_t a2, uint8_t a3)
{
    this->vt = ((struct class_146501370_vtbl *)((void *)&g_146501370));
    this->f0x8_64 = a2;
    this->f0x10_8 = a3;
    return this;
}

uint64_t class_146501370__vf0(void)
{
    return (uint64_t)&g_148fdc568;
}

struct class_146501340 *class_146501340::ctor(struct s_141f75d10_32 *a2, struct s_1425da160_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;

    v1 = a6;
    v2 = (void *)a7;
    v3 = a5;
    ((struct class_146501370 *)((struct class_146501370 *)this))->ctor(sub_1425dcae0(a2), v1);
    this->vt = ((struct class_146501340_vtbl *)((void *)&g_146501340));
    sub_140efb760(((char *)((void *)this)) + 24, v2);
    sub_140efb760(((char *)((void *)this)) + 28, ((char *)(v2)) + 4);
    sub_140efb760(((char *)((void *)this)) + 32, ((char *)(v2)) + 8);
    sub_140efb760(((char *)((void *)this)) + 36, ((char *)(v2)) + 12);
    sub_140efb760(((char *)((void *)this)) + 40, ((char *)(v2)) + 16);
    sub_1425dcbf0(this, a2, a3, a4, v3, v1);
    return this;
}

uint64_t sub_1425dcae0(struct s_1425dcae0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (v1 ^ 0x651e95c4d06fbfb1) * 0x9ddfea08eb382d69;
        v4 = ((v3 >> 47) ^ (v1 ^ v3)) * 0x9ddfea08eb382d69;
        v2 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        v6 = ((v2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        v2 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    v8 = a1->f0x10_64;
    if (v8 != 0) {
        v9 = ((v2 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
        v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
        v2 = ((v10 >> 47) ^ v10) * 0x9ddfea08eb382d69;
    }
    v11 = a1->f0x18_64;
    if (v11 != 0) {
        v12 = ((v2 + 0x651e95c4d06fbfb1) ^ v11) * 0x9ddfea08eb382d69;
        v13 = ((v12 >> 47) ^ (v11 ^ v12)) * 0x9ddfea08eb382d69;
        v2 = ((v13 >> 47) ^ v13) * 0x9ddfea08eb382d69;
    }
    v14 = a1->f0x20_64;
    if (v14 != 0) {
        v15 = ((v2 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69;
        v16 = ((v15 >> 47) ^ (v14 ^ v15)) * 0x9ddfea08eb382d69;
        v2 = ((v16 >> 47) ^ v16) * 0x9ddfea08eb382d69;
    }
    return v2;
}

void sub_1425dcbf0(struct s_1425dcbf0_0 *a1, struct s_1425dcbf0_1 *a2, struct s_1425dcbf0_2 *a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v4, v10, v14, v20, v24, v30, v34, v40, v44, v50;
    uint64_t v3, v5, v8, v11, v12, v13, v15, v18, v21, v22, v23, v25, v28, v31, v32, v33, v35, v38, v41,
        v42, v43, v45, v48, v51, v52;
    void *v6, *v7, *v9, *v16, *v17, *v19, *v26, *v27, *v29, *v36, *v37, *v39, *v46, *v47, *v49;

    v1 = a6;
    v2 = a5;
    v3 = a2->f0x0_64;
    if (v3 != 0) {
        v4 = a1->f0x18_32;
        if ((v4 & 0x1fffffff) != 0) {
            v5 = (uint64_t)*(uint32_u *)sub_140037af0(v4) & 0x3ffff;
            if (v5 == 0) {
                v6 = (void *)&g_1498cc220;
            } else {
                v7 = *(ptr_u *)&g_1498cc2d8;
                v8 = (uint32_t)(v5 * 3) << 4;
                for (;;) {
                    v9 = ((char *)(v7)) + v8;
                    v10 = (((uint32_t)*(uint8_t *)(((char *)(v9)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v9)) - 16);
                    if (v10 == 0) break;
                    v8 = (uint64_t)v10 * 48;
                    v5 = v10;
                }
                v6 = ((char *)(v7)) + v5 * 48 - 10;
            }
            v11 = ((uint64_t)(sub_144dee900(v6)));
            if (v11 != 0) goto L_b11;
            v3 = a2->f0x0_64;
        }
        v11 = sub_144f66960(v3);
        if (v11 == 0) goto L_b12;
    L_b11:
        ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v11, a3->f0x0_16, a4, v2,   &v12);
        sub_1425da0c0(((char *)((void *)a1)) + 24, a2->f0x0_64, (uint8_t)v12, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b12:
    v13 = a2->f0x8_64;
    if (v13 != 0) {
        v14 = a1->f0x1c_32;
        if ((v14 & 0x1fffffff) != 0) {
            v15 = (uint64_t)*(uint32_u *)sub_140037af0(v14) & 0x3ffff;
            if (v15 == 0) {
                v16 = (void *)&g_1498cc220;
            } else {
                v17 = *(ptr_u *)&g_1498cc2d8;
                v18 = (uint32_t)(v15 * 3) << 4;
                for (;;) {
                    v19 = ((char *)(v17)) + v18;
                    v20 = (((uint32_t)*(uint8_t *)(((char *)(v19)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v19)) - 16);
                    if (v20 == 0) break;
                    v18 = (uint64_t)v20 * 48;
                    v15 = v20;
                }
                v16 = ((char *)(v17)) + v15 * 48 - 10;
            }
            v21 = ((uint64_t)(sub_144dee900(v16)));
            if (v21 != 0) goto L_b23;
            v13 = a2->f0x8_64;
        }
        v21 = sub_144f66960(v13);
        if (v21 == 0) goto L_b24;
    L_b23:
        ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v21, a3->f0x2_16, a4, v2,   &v22);
        sub_1425da0c0(((char *)((void *)a1)) + 28, a2->f0x8_64, (uint8_t)v22, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b24:
    v23 = a2->f0x10_64;
    if (v23 != 0) {
        v24 = a1->f0x20_32;
        if ((v24 & 0x1fffffff) != 0) {
            v25 = (uint64_t)*(uint32_u *)sub_140037af0(v24) & 0x3ffff;
            if (v25 == 0) {
                v26 = (void *)&g_1498cc220;
            } else {
                v27 = *(ptr_u *)&g_1498cc2d8;
                v28 = (uint32_t)(v25 * 3) << 4;
                for (;;) {
                    v29 = ((char *)(v27)) + v28;
                    v30 = (((uint32_t)*(uint8_t *)(((char *)(v29)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v29)) - 16);
                    if (v30 == 0) break;
                    v28 = (uint64_t)v30 * 48;
                    v25 = v30;
                }
                v26 = ((char *)(v27)) + v25 * 48 - 10;
            }
            v31 = ((uint64_t)(sub_144dee900(v26)));
            if (v31 != 0) goto L_b35;
            v23 = a2->f0x10_64;
        }
        v31 = sub_144f66960(v23);
        if (v31 == 0) goto L_b36;
    L_b35:
        ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v31, a3->f0x4_16, a4, v2,   &v32);
        sub_1425da0c0(((char *)((void *)a1)) + 32, a2->f0x10_64, (uint8_t)v32, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b36:
    v33 = a2->f0x18_64;
    if (v33 != 0) {
        v34 = a1->f0x24_32;
        if ((v34 & 0x1fffffff) != 0) {
            v35 = (uint64_t)*(uint32_u *)sub_140037af0(v34) & 0x3ffff;
            if (v35 == 0) {
                v36 = (void *)&g_1498cc220;
            } else {
                v37 = *(ptr_u *)&g_1498cc2d8;
                v38 = (uint32_t)(v35 * 3) << 4;
                for (;;) {
                    v39 = ((char *)(v37)) + v38;
                    v40 = (((uint32_t)*(uint8_t *)(((char *)(v39)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v39)) - 16);
                    if (v40 == 0) break;
                    v38 = (uint64_t)v40 * 48;
                    v35 = v40;
                }
                v36 = ((char *)(v37)) + v35 * 48 - 10;
            }
            v41 = ((uint64_t)(sub_144dee900(v36)));
            if (v41 != 0) goto L_b47;
            v33 = a2->f0x18_64;
        }
        v41 = sub_144f66960(v33);
        if (v41 == 0) goto L_b48;
    L_b47:
        ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v41, a3->f0x6_16, a4, v2,   &v42);
        sub_1425da0c0(((char *)((void *)a1)) + 36, a2->f0x18_64, (uint8_t)v42, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    }
L_b48:
    v43 = a2->f0x20_64;
    if (v43 == 0) {
        a1->f0x10_8 = v1;
        return;
    }
    v44 = a1->f0x28_32;
    if ((v44 & 0x1fffffff) != 0) {
        v45 = (uint64_t)*(uint32_u *)sub_140037af0(v44) & 0x3ffff;
        if (v45 == 0) {
            v46 = (void *)&g_1498cc220;
        } else {
            v47 = *(ptr_u *)&g_1498cc2d8;
            v48 = (uint32_t)(v45 * 3) << 4;
            for (;;) {
                v49 = ((char *)(v47)) + v48;
                v50 = (((uint32_t)*(uint8_t *)(((char *)(v49)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v49)) - 16);
                if (v50 == 0) break;
                v48 = (uint64_t)v50 * 48;
                v45 = v50;
            }
            v46 = ((char *)(v47)) + v45 * 48 - 10;
        }
        v51 = ((uint64_t)(sub_144dee900(v46)));
        if (v51 != 0) goto L_b59;
        v43 = a2->f0x20_64;
    }
    v51 = sub_144f66960(v43);
    if (v51 == 0) {
        a1->f0x10_8 = v1;
        return;
    }
L_b59:
    ((void (*)(FD_ANYARGS))sub_1454f0e50)(*(uint32_u *)v51, a3->f0x8_16, a4, v2,   &v52);
    sub_1425da0c0(((char *)((void *)a1)) + 40, a2->f0x20_64, (uint8_t)v52, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    a1->f0x10_8 = v1;
    return;
}

struct class_146501340 *class_146501340::ctor_2(struct s_141f75d10_32 *a2, uint8_t a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6, v7, v8, v9, v10;
    uint8_t local_4c[12];

    ((struct class_146501370 *)((struct class_146501370 *)this))->ctor(sub_1425dcae0(a2), a4);
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_146501340_vtbl *)((void *)&g_146501340));
    sub_145440e50(v1);
    v2 = ((char *)((void *)this)) + 28;
    sub_145440e50(v2);
    v3 = ((char *)((void *)this)) + 32;
    sub_145440e50(v3);
    v4 = ((char *)((void *)this)) + 36;
    sub_145440e50(v4);
    v5 = ((char *)((void *)this)) + 40;
    *(ptr_u *)&local_4c[4] = v5;
    sub_145440e50(v5);
    v6 = a2->f0x0_64;
    if (v6 != 0) {
        if (sub_144f66960(v6) != 0) {
            sub_1425da0a0(local_4c, a2->f0x0_64, a3, __noarg);
            sub_1409cf0f0(v1, local_4c);
            sub_145440e10(local_4c);
        }
    }
    v7 = a2->f0x8_64;
    if (v7 != 0) {
        if (sub_144f66960(v7) != 0) {
            sub_1425da0a0(local_4c, a2->f0x8_64, a3, __noarg);
            sub_1409cf0f0(v2, local_4c);
            sub_145440e10(local_4c);
        }
    }
    v8 = a2->f0x10_64;
    if (v8 != 0) {
        if (sub_144f66960(v8) != 0) {
            sub_1425da0a0(local_4c, a2->f0x10_64, a3, __noarg);
            sub_1409cf0f0(v3, local_4c);
            sub_145440e10(local_4c);
        }
    }
    v9 = a2->f0x18_64;
    if (v9 != 0) {
        if (sub_144f66960(v9) != 0) {
            sub_1425da0a0(local_4c, a2->f0x18_64, a3, __noarg);
            sub_1409cf0f0(v4, local_4c);
            sub_145440e10(local_4c);
        }
    }
    v10 = a2->f0x20_64;
    if (v10 != 0) {
        if (sub_144f66960(v10) != 0) {
            sub_1425da0a0(local_4c, a2->f0x20_64, a3, __noarg);
            sub_1409cf0f0(((void *)(*(uint64_u *)&local_4c[4])), local_4c);
            sub_145440e10(local_4c);
        }
    }
    return this;
}

struct class_1461ff660 *class_1461ff660::ctor(uint64_t a2, struct s_140038110_0 *a3, struct s_1400554e0_0 *a4, uint8_t a5)
{
    ((struct class_146501370 *)((struct class_146501370 *)this))->ctor(a2, a5);
    this->vt = ((struct class_1461ff660_vtbl *)((void *)&g_1461ff660));
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 24)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_16 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 120)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x88_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 156) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_16 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 216)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0xe8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 252) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_16 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 312)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x148_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 348) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_16 = 0;
    sub_14501f4a0(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 408)), 0, 0, 0, 1, 0, 255, 1, 1);
    this->f0x1a8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 444) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_16 = 0;
    this->f0x1f8_64 = 0xfffffff;
    this->f0x20c_64 = a3->f0x0_64;
    this->f0x214_16 = a3->f0x8_16;
    this->f0x216_32 = a4->f0x0_32;
    this->f0x21a_8 = a4->f0x4_8;
    this->f0x21b_8 = 0;
    this->vt->vf3(this, 0.0, __noarg, __noarg, __noarg);
    return this;
}

int8_t class_1461ff660::vf3(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1, v8, v15, v22, v29, v38, v56, v57, v75, v76, v94, v95, v113, v114, v131;
    uint64_t v2, v9, v16, v37, v39, v40, v43, v46, v47, v48, v49, v50, v51, v53, v54, v58, v59, v62, v65,
        v66, v67, v68, v69, v70, v72, v77, v78, v81, v84, v85, v86, v87, v88, v89, v91, v96, v97, v100,
        v103, v104, v105, v106, v107, v108, v110, v115, v116, v119, v123, v124, v125, v126, v127, v128,
        v129;
    uint16_t v3, v10, v17, v23, v30, v41, v60, v79, v98, v117;
    uint32_t v4, v5, v6, v7, v11, v12, v13, v14, v18, v19, v20, v21, v24, v25, v26, v27, v28, v31, v32,
        v33, v34, v35, v44, v45, v52, v55, v63, v64, v73, v74, v82, v83, v92, v93, v101, v102, v111, v112,
        v121, v122, v130, v132;
    void *v36, *v42, *v61, *v71, *v80, *v90, *v99, *v109, *v118, *v120;
    uint8_t local_d8[12];
    uint8_t local_c8[37];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[24];

    this->f0x208_32 = 0;
    *(uint32_u *)local_88 = 0;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)local_58 = 0;
    *(uint128_t *)local_68 = 0;
    v1 = this->f0x216_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = this->f0x20c_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v1, v3, v3, ctz32((uint32_t)v3) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, local_98, local_68);
        v4 = *(uint32_u *)local_68;
        v5 = this->f0x208_32;
        v6 = (v4 - 1) & v5;
        v7 = v6 == 0 ? v5 : v4 + v5 - v6;
        this->f0x208_32 = v7 + *(uint32_u *)local_98;
        a4 = __clobbered_r9;
        v2 = v7;
    }
    v8 = this->f0x217_8;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = this->f0x20e_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v8, v10, v10, ctz32((uint32_t)v10) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, &local_98[4], &local_68[4]);
        v11 = *(uint32_u *)&local_68[4];
        v12 = this->f0x208_32;
        v13 = (v11 - 1) & v12;
        v14 = v13 == 0 ? v12 : v11 + v12 - v13;
        this->f0x208_32 = v14 + *(uint32_u *)&local_98[4];
        a4 = __clobbered_r9;
        v9 = v14;
    }
    v15 = this->f0x218_8;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v16 = 0;
    } else {
        v17 = this->f0x210_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v15, v17, v17, ctz32((uint32_t)v17) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, &local_98[8], &local_68[8]);
        v18 = *(uint32_u *)&local_68[8];
        v19 = this->f0x208_32;
        v20 = (v18 - 1) & v19;
        v21 = v20 == 0 ? v19 : v18 + v19 - v20;
        this->f0x208_32 = v21 + *(uint32_u *)&local_98[8];
        a4 = __clobbered_r9;
        v16 = v21;
    }
    v22 = this->f0x219_8;
    if (v22 == 0) {
        *(uint64_u *)&local_88[8] = 0;
    } else {
        v23 = this->f0x212_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v22, v23, v23, ctz32((uint32_t)v23) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, &local_98[12], &local_68[12]);
        v24 = *(uint32_u *)&local_68[12];
        v25 = this->f0x208_32;
        v26 = (v24 - 1) & v25;
        v27 = v26 == 0 ? v25 : v24 + v25 - v26;
        *(uint64_u *)&local_88[8] = v27;
        v28 = v27 + *(uint32_u *)&local_98[12];
        this->f0x208_32 = v28;
        a4 = __clobbered_r9;
    }
    v29 = this->f0x21a_8;
    if (v29 == 0) {
        *(uint64_u *)&local_88[16] = 0;
    } else {
        v30 = this->f0x214_16;
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c8)), v29, v30, v30, ctz32((uint32_t)v30) + 1, 0, 255, 1, 1);
        sub_1451fbd80(((struct s_1403441f0_0 *)(local_c8)), 264, local_88, local_58);
        v31 = *(uint32_u *)local_58;
        v32 = this->f0x208_32;
        v33 = (v31 - 1) & v32;
        v34 = v33 == 0 ? v32 : v31 + v32 - v33;
        v35 = v34 + *(uint32_u *)local_88;
        *(uint64_u *)&local_88[16] = v34;
        this->f0x208_32 = v35;
        a4 = __clobbered_r9;
    }
    v36 = ((char *)((void *)this)) + 504;
    sub_144f16940(v36, local_c8);
    if ((~*(uint32_u *)local_c8 & 0xfffffff) != 0) {
        if ((uint8_t)sub_1455347e0(v36) == 0) {
            v37 = this->f0x200_64;
            goto L_b19;
        }
    } else {
        sub_141420e90(((struct s_140001550_33 *)(v36)), this->f0x208_32, 3, (a4 & 0xffffffffffff0000) | 31, 0);
    }
    v37 = sub_140f83c30(v36);
    this->f0x200_64 = v37;
L_b19:
    *(uint64_u *)&local_88[24] = v37;
    if (v37 == 0) {
        return *(uint64_u *)&local_88[24] != 0;
    }
    v38 = this->f0x216_8;
    if (v38 > 82) {
        if (__builtin_expect(!!((uint32_t)((uint64_t)v38 - 98) > 1), 0)) {
            if (v38 != 83) {
                v39 = 0;
                v40 = 0;
            } else {
                v39 = 1;
                v40 = 2;
            }
        } else {
            v39 = 1;
            v40 = 3;
        }
    } else if ((uint32_t)((uint64_t)v38 - 77) > 1) {
        if (v38 == 0) goto L_b33;
        v39 = 0;
        v40 = 0;
    } else {
        v39 = 1;
        v40 = 1;
    }
    v41 = this->f0x20c_16;
    v42 = *(ptr_u *)&g_148f05d50;
    v43 = v2 + *(uint64_u *)&local_88[24];
    *(ptr_u *)&local_58[16] = ((char *)((void *)this)) + 24;
    v44 = ctz32((uint32_t)v41);
    v45 = v44 + 1;
    v46 = (int32_t)(11 - v44);
    v47 = v39 * 120 + (uint64_t)v42 + v46 * 24;
    v48 = *(uint64_u *)(v47 + 1136);
    v49 = *(uint64_u *)(v47 + 1144);
    v50 = *(uint64_u *)(v47 + 1152);
    v51 = *(uint32_u *)local_98;
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v43;
    *(uint64_u *)&local_c8[24] = v51;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v52 = (uint64_t)v38 - 72;
    v53 = (v46 << 4) + (((uint32_t)(v39 * 5) << 4) + (uint64_t)v42);
    v54 = *(uint64_u *)(v53 + 1384);
    v55 = *(uint32_u *)(v53 + 1380);
    *(uint64_u *)local_d8 = v54;
    v56 = 1;
    *(uint32_u *)&local_d8[8] = v55;
    if (__builtin_expect(!!(v52 <= 52), 1)) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v52 & 0x3f)) & 1) goto L_b32;
    }
    if (__builtin_expect(!!(v38 != 29), 1)) {
        v56 = 0;
    }
L_b32:
    sub_1429885c0(((struct s_1403441f0_0 *)(*(uint64_u *)&local_58[16])), v41, v41, v40, v56, v45, 0, ((uint64_t)(local_c8)), v48, v49, v50, ((uint64_t)(local_d8)));
L_b33:
    v57 = this->f0x217_8;
    if (v57 > 82) {
        if ((uint32_t)((uint64_t)v57 - 98) > 1) {
            if (v57 != 83) {
                v58 = 0;
                v59 = 0;
            } else {
                v58 = 1;
                v59 = 2;
            }
        } else {
            v58 = 1;
            v59 = 3;
        }
    } else if ((uint32_t)((uint64_t)v57 - 77) > 1) {
        if (v57 == 0) goto L_b45;
        v58 = 0;
        v59 = 0;
    } else {
        v58 = 1;
        v59 = 1;
    }
    v60 = this->f0x20e_16;
    v61 = *(ptr_u *)&g_148f05d50;
    v62 = v9 + this->f0x200_64;
    v63 = ctz32((uint32_t)v60);
    v64 = v63 + 1;
    v65 = (int32_t)(11 - v63);
    v66 = v58 * 120 + (uint64_t)v61 + v65 * 24;
    v67 = *(uint64_u *)(v66 + 1136);
    v68 = *(uint64_u *)(v66 + 1144);
    v69 = *(uint64_u *)(v66 + 1152);
    v70 = *(uint32_u *)&local_98[4];
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v62;
    *(uint64_u *)&local_c8[24] = v70;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v71 = ((char *)((void *)this)) + 120;
    v72 = (v65 << 4) + (((uint32_t)(v58 * 5) << 4) + (uint64_t)v61);
    v73 = *(uint32_u *)(v72 + 1380);
    v74 = (uint64_t)v57 - 72;
    *(uint64_u *)local_d8 = *(uint64_u *)(v72 + 1384);
    *(uint32_u *)&local_d8[8] = v73;
    v75 = 1;
    if (__builtin_expect(!!(v74 <= 52), 0)) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v74 & 0x3f)) & 1) goto L_b44;
    }
    if (v57 != 29) {
        v75 = 0;
    }
L_b44:
    sub_1429885c0(((struct s_1403441f0_0 *)(v71)), v60, v60, v59, v75, v64, 0, ((uint64_t)(local_c8)), v67, v68, v69, ((uint64_t)(local_d8)));
L_b45:
    v76 = this->f0x218_8;
    if (v76 > 82) {
        if ((uint32_t)((uint64_t)v76 - 98) > 1) {
            if (v76 != 83) {
                v77 = 0;
                v78 = 0;
            } else {
                v77 = 1;
                v78 = 2;
            }
        } else {
            v77 = 1;
            v78 = 3;
        }
    } else if ((uint32_t)((uint64_t)v76 - 77) > 1) {
        if (v76 == 0) goto L_b57;
        v77 = 0;
        v78 = 0;
    } else {
        v77 = 1;
        v78 = 1;
    }
    v79 = this->f0x210_16;
    v80 = *(ptr_u *)&g_148f05d50;
    v81 = v16 + this->f0x200_64;
    v82 = ctz32((uint32_t)v79);
    v83 = v82 + 1;
    v84 = (int32_t)(11 - v82);
    v85 = v77 * 120 + (uint64_t)v80 + v84 * 24;
    v86 = *(uint64_u *)(v85 + 1136);
    v87 = *(uint64_u *)(v85 + 1144);
    v88 = *(uint64_u *)(v85 + 1152);
    v89 = *(uint32_u *)&local_98[8];
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v81;
    *(uint64_u *)&local_c8[24] = v89;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v90 = ((char *)((void *)this)) + 216;
    v91 = (v84 << 4) + (((uint32_t)(v77 * 5) << 4) + (uint64_t)v80);
    v92 = *(uint32_u *)(v91 + 1380);
    v93 = (uint64_t)v76 - 72;
    *(uint64_u *)local_d8 = *(uint64_u *)(v91 + 1384);
    *(uint32_u *)&local_d8[8] = v92;
    v94 = 1;
    if (__builtin_expect(!!(v93 <= 52), 0)) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v93 & 0x3f)) & 1) goto L_b56;
    }
    if (v76 != 29) {
        v94 = 0;
    }
L_b56:
    sub_1429885c0(((struct s_1403441f0_0 *)(v90)), v79, v79, v78, v94, v83, 0, ((uint64_t)(local_c8)), v86, v87, v88, ((uint64_t)(local_d8)));
L_b57:
    v95 = this->f0x219_8;
    if (v95 > 82) {
        if ((uint32_t)((uint64_t)v95 - 98) > 1) {
            if (v95 != 83) {
                v96 = 0;
                v97 = 0;
            } else {
                v96 = 1;
                v97 = 2;
            }
        } else {
            v96 = 1;
            v97 = 3;
        }
    } else if ((uint32_t)((uint64_t)v95 - 77) > 1) {
        if (v95 == 0) goto L_b69;
        v96 = 0;
        v97 = 0;
    } else {
        v96 = 1;
        v97 = 1;
    }
    v98 = this->f0x212_16;
    v99 = *(ptr_u *)&g_148f05d50;
    v100 = *(uint64_u *)&local_88[8] + this->f0x200_64;
    v101 = ctz32((uint32_t)v98);
    v102 = v101 + 1;
    v103 = (int32_t)(11 - v101);
    v104 = v96 * 120 + (uint64_t)v99 + v103 * 24;
    v105 = *(uint64_u *)(v104 + 1136);
    v106 = *(uint64_u *)(v104 + 1144);
    v107 = *(uint64_u *)(v104 + 1152);
    v108 = *(uint32_u *)&local_98[12];
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[24] = v108;
    *(uint64_u *)&local_c8[16] = v100;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v109 = ((char *)((void *)this)) + 312;
    v110 = (v103 << 4) + (((uint32_t)(v96 * 5) << 4) + (uint64_t)v99);
    v111 = *(uint32_u *)(v110 + 1380);
    v112 = (uint64_t)v95 - 72;
    *(uint64_u *)local_d8 = *(uint64_u *)(v110 + 1384);
    *(uint32_u *)&local_d8[8] = v111;
    v113 = 1;
    if (__builtin_expect(!!(v112 <= 52), 0)) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v112 & 0x3f)) & 1) goto L_b68;
    }
    if (__builtin_expect(!!(v95 != 29), 1)) {
        v113 = 0;
    }
L_b68:
    sub_1429885c0(((struct s_1403441f0_0 *)(v109)), v98, v98, v97, v113, v102, 0, ((uint64_t)(local_c8)), v105, v106, v107, ((uint64_t)(local_d8)));
L_b69:
    v114 = this->f0x21a_8;
    if (v114 > 82) {
        if ((uint32_t)((uint64_t)v114 - 98) > 1) {
            if (v114 != 83) {
                v115 = 0;
                v116 = 0;
            } else {
                v115 = 1;
                v116 = 2;
            }
        } else {
            v115 = 1;
            v116 = 3;
        }
    } else if ((uint32_t)((uint64_t)v114 - 77) > 1) {
        if (v114 == 0) {
            return *(uint64_u *)&local_88[24] != 0;
        }
        v115 = 0;
        v116 = 0;
    } else {
        v115 = 1;
        v116 = 1;
    }
    v117 = this->f0x214_16;
    v119 = *(uint64_u *)&local_88[16] + this->f0x200_64;
    v118 = *(ptr_u *)&g_148f05d50;
    v120 = ((char *)((void *)this)) + 408;
    v121 = ctz32((uint32_t)v117);
    v122 = v121 + 1;
    v123 = (int32_t)(11 - v121);
    v124 = v115 * 120 + (uint64_t)v118 + v123 * 24;
    v125 = *(uint64_u *)(v124 + 1136);
    v126 = *(uint64_u *)(v124 + 1144);
    v127 = *(uint64_u *)(v124 + 1152);
    v128 = *(uint32_u *)local_88;
    *(uint128_t *)local_c8 = 0;
    *(uint64_u *)&local_c8[16] = v119;
    *(uint64_u *)&local_c8[24] = v128;
    *(uint32_u *)&local_c8[32] = 0;
    *(uint8_t *)&local_c8[36] = 0;
    v129 = (v123 << 4) + (((uint32_t)(v115 * 5) << 4) + (uint64_t)v118);
    v130 = *(uint32_u *)(v129 + 1380);
    *(uint64_u *)local_d8 = *(uint64_u *)(v129 + 1384);
    *(uint32_u *)&local_d8[8] = v130;
    v131 = 1;
    v132 = (uint64_t)v114 - 72;
    if (__builtin_expect(!!(v132 <= 52), 0)) {
        if (((uint64_t)0x14000008080049 >> ((uint64_t)v132 & 0x3f)) & 1) goto L_b80;
    }
    if (v114 != 29) {
        v131 = 0;
    }
L_b80:
    sub_1429885c0(((struct s_1403441f0_0 *)(v120)), v117, v117, v116, v131, v122, 0, ((uint64_t)(local_c8)), v125, v126, v127, ((uint64_t)(local_d8)));
    return *(uint64_u *)&local_88[24] != 0;
}

uint64_t class_1461ff660::vf5(int32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + (int64_t)a2 * 96;
    return *(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + 112) << 3) + 48);
}

void sub_1425ddf20(struct s_1425ddf20_0 *a1, struct s_1425ddf20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1, v2, v7, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    uint64_t v4, v5, v9;
    struct s_1425ddf20_32 *v6;
    uint64_t v13, v15, v17, v18, v19;
    uint8_t local_68[40];

    *(uint64_u *)&local_68[32] = a4;
    *(uint64_u *)&local_68[24] = a3;
    *(uint128_u *)a2 = 0;
    v1 = a1->f0xca0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0xca0_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a5;
            sub_1425de0d0(a1->f0x0_32, ((void *)(a1->f0x10_64)), local_68, v4);
            v5 = *(uint64_u *)local_68;
            v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_68[8]));
            a2->f0x0_64 = v5;
            a2->f0x8_64 = (uint64_t)v6;
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232)));
            if (v5 != 0) {
                return;
            }
            sub_1425de230(a1, local_68, ((struct s_140038110_0 *)(*(uint64_u *)&local_68[24])), ((struct s_1400554e0_0 *)(*(uint64_u *)&local_68[32])), v4, v4, a6, a7);
            if (v6 != NULL) {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v6, 1)(v6);
                    v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                    if (v8 == 1) {
                        VCALL(v6, 2)(v6);
                    }
                }
            }
            *(uint128_u *)a2 = *(uint128_t *)local_68;
            return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0xca0_32, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0xca8_64 >> 7) & 0xffffff;
        v13 = a1->f0xca8_64;
        v14 = v12;
        while (v14 != 0) {
            if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                pause();
                v13 = a1->f0xca8_64;
            } else {
                v15 = atomic_cas64((uint64_t)&a1->f0xca8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v16 = v13 == v15;
                v17 = v16 ? v13 : v15;
                if (v13 == v17) goto L_b16;
                v13 = v17;
            }
            v14 = v14 - 1;
        }
        v18 = a1->f0xca8_64;
        do {
            *(uint64_u *)local_68 = v18;
            for (; v18 <= 4294967295; v18 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 3240, 1, local_68) != 0) goto L_b16;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0xca8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (*(uint64_u *)local_68 != (uint64_t)v18);
    L_b16:
        v1 = v9;
    }
}

void sub_1425de0d0(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v22;
    uint64_t v2, v3, v19;
    uint128_t v6, v10;
    void *v9, *v12, *v20;
    struct s_1425de0d0_32 *v21;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = ((a4 >> 33) ^ a4) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = a1 - 1;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(a2)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v12)) + (uint64_t)v14 * 24) == a4) {
                        v15 = v14 | (v8 << 4);
                        if (v15 == -1) {
                            v1 = (uint32_t)a1 << 4;
                            goto L_b14;
                        }
                        v16 = (uint32_t)a1 << 4;
                        if (v15 == v16) {
                            v1 = v15;
                            goto L_b14;
                        }
                        v1 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto L_b14;
                            v17 = v1 + 1;
                            if (v16 == v17) {
                                v1 = v16;
                                goto L_b14;
                            }
                            v1 = v17;
                        }
                    }
                    v18 = (v13 - 1) & v13;
                    if (v18 == 0) break;
                    v13 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b14:
    v19 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (__builtin_expect(!!(v19 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400), 0)) {
        v20 = ((char *)(a2)) + (v19 + 16);
        v21 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v20)) + 16)));
        *(uint128_u *)a3 = *(uint128_u *)(((char *)(v20)) + 8);
        if (v21 != NULL) {
            v22 = atomic_add32((uint64_t)&v21->f0x8_32, 1);
        }
    } else {
        *(uint128_u *)a3 = 0;
    }
    return;
}

void sub_1425de230(struct s_1425de230_0 *a1, void *a2, struct s_1425dd160_2 *a3, struct s_1425dd160_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v7, *v15, *v18, *v21;
    uint128_t v2, v19;
    uint32_t v3, v4, v11, v12, v14, v16, v17, v20, v22, v23, v24, v25, v26, v27, v28, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v48, v49, v50, v54, v55, v56, v57, v58, v60, v62, v64;
    bool v5, v61, v66, v70;
    uint64_t v6, v8, v9, v10, v30, v31, v32, v33, v34, v44, v45, v59;
    uint8_t v13;
    struct s_1425de230_34 *v29;
    struct s_1425de230_35 *v46, *v47;
    struct s_1425de230_33 *v51, *v53;
    struct s_1425de230_32 *v52;
    uint64_t v63, v65, v67, v68, v69;
    uint8_t local_78[32];

    v1 = (void *)a8;
    *(uint8_t *)v1 = 1;
    sub_1425de670(((struct s_1405f0ff0_0 *)(local_78)), &a6, a3, a4, ((uint64_t)(&a7)));
    v2 = *(uint128_t *)local_78;
    *(ptr_u *)&local_78[24] = a2;
    *(uint128_u *)a2 = v2;
    v3 = a1->f0xca0_32;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&a1->f0xca0_32, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a6;
            v7 = (void *)a1->f0x10_64;
            sub_1425de0d0(a1->f0x0_32, v7, local_78, v6);
            v8 = *(uint64_u *)local_78;
            if (__builtin_expect(!!(v8 == 0), 1)) {
                v9 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
                v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
                v11 = (v10 >> 33) ^ v10;
                v12 = v11 >> 7;
                v13 = (uint8_t)v11 & 0x7f;
                for (;;) {
                    v14 = a1->f0x0_32;
                    if (v14 != 0) {
                        v15 = (void *)a1->f0x10_64;
                        v16 = v14 - 1;
                        v17 = v12 & v16;
                        for (;;) {
                            v18 = ((char *)(v15)) + (uint64_t)v17 * 400;
                            v19 = *(uint128_t *)v18;
                            v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v20 != 0), 0)) {
                                v21 = ((char *)(v18)) + 16;
                                v22 = (uint16_t)v20;
                                for (;;) {
                                    v23 = ctz32(v22);
                                    if (__builtin_expect(!!(*(uint64_u *)(((char *)(v21)) + (uint64_t)v23 * 24) == v6), 0)) {
                                        v25 = v23 | (v17 << 4);
                                        v24 = v14 << 4;
                                        if (v25 == v24) {
                                            v26 = v24;
                                        } else {
                                            v27 = v25;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                                                    v26 = v27;
                                                    goto L_b62;
                                                }
                                                v28 = v27 + 1;
                                                v27 = v28;
                                            } while (v24 != v27);
                                            v26 = v24;
                                        }
                                    L_b62:
                                        v29 = ((struct s_1425de230_34 *)(*(ptr_u *)&local_78[24]));
                                        v31 = v26 >> 4;
                                        v30 = v26 & 0xf;
                                        v32 = v31 * 400 + (uint64_t)v15;
                                        v33 = v29->f0x0_64;
                                        v34 = *(uint64_u *)(v32 + v30 * 24 + 24);
                                        goto break_b40;
                                    }
                                    v35 = (v22 - 1) & v22;
                                    if (v35 == 0) break;
                                    v22 = v35;
                                }
                            }
                            v36 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                            if (v36 != 0) break;
                            v17 = (v17 + 1) & v16;
                        }
                        v37 = a1->f0x4_32;
                        if (__builtin_expect(!!(v37 == v14 * 1392 / 100), 0)) {
                            v38 = v37;
                            goto continue_b32;
                        }
                        v39 = ctz32(v36);
                        v29 = ((struct s_1425de230_34 *)(*(ptr_u *)&local_78[24]));
                        *(uint8_t *)(((char *)(v18)) + v39) = v13;
                        a1->f0x4_32 = a1->f0x4_32 + 1;
                        v40 = (v17 << 4) | v39;
                        v15 = (void *)a1->f0x10_64;
                        v41 = a1->f0x0_32 << 4;
                        if (v40 == v41) {
                            v42 = v40;
                        } else {
                            v42 = v40;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) break;
                                v43 = v42 + 1;
                                if (v41 == v43) {
                                    v42 = v41;
                                    break;
                                }
                                v42 = v43;
                            }
                        }
                        v30 = v42 & 0xf;
                        v31 = v42 >> 4;
                        v44 = v31 * 400 + (uint64_t)v15 + v30 * 24;
                        *(uint64_u *)(v44 + 16) = v6;
                        v34 = v29->f0x0_64;
                        *(uint128_u *)(v44 + 24) = *(uint128_u *)v29;
                        *(uint128_u *)v29 = 0;
                        v33 = 0;
                        v32 = v30 * 3;
                        break;
                    }
                    v38 = 0;
                continue_b32:
                    sub_141f8f590(a1, v38 << 1);
                }
            break_b40:
                if (v33 != v34) {
                    v45 = v31 * 400;
                    v46 = (struct s_1425de230_35 *)v29->f0x8_64;
                    v47 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v15)) + v45 + v30 * 24 + 32)));
                    if (__builtin_expect(!!(v46 != NULL), 0)) {
                        v48 = atomic_add32((uint64_t)&v46->f0x8_32, 0xffffffff);
                        if (v48 == 1) {
                            VCALL(v46, 1)(v46, v45, v33, v32);
                            v49 = atomic_add32((uint64_t)&v46->f0xc_32, 0xffffffff);
                            if (v49 == 1) {
                                VCALL(v46, 2)(v46);
                            }
                        }
                    }
                    v29->f0x0_64 = v34;
                    v29->f0x8_64 = (uint64_t)v47;
                    if (v47 != NULL) {
                        v50 = atomic_add32((uint64_t)&v47->f0x8_32, 1);
                    }
                }
                v51 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_78[8]));
            } else {
                *(uint8_t *)v1 = 0;
                v52 = ((struct s_1425de230_32 *)(*(ptr_u *)&local_78[24]));
                v51 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_78[8]));
                if (v52->f0x0_64 != v8) {
                    v53 = (struct s_1425de230_33 *)v52->f0x8_64;
                    if (v53 != NULL) {
                        v54 = atomic_add32((uint64_t)&v53->f0x8_32, 0xffffffff);
                        if (v54 == 1) {
                            VCALL(v53, 1)(v53, v7, local_78);
                            v55 = atomic_add32((uint64_t)&v53->f0xc_32, 0xffffffff);
                            if (v55 == 1) {
                                VCALL(v53, 2)(v53);
                            }
                        }
                    }
                    v52->f0x0_64 = v8;
                    v52->f0x8_64 = (uint64_t)v51;
                    if (v51 == NULL) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
                    }
                    v56 = atomic_add32((uint64_t)&v51->f0x8_32, 1);
                    goto L_b46;
                }
            }
            if (v51 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
            }
        L_b46:
            v57 = atomic_add32((uint64_t)&v51->f0x8_32, 0xffffffff);
            if (v57 != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
            }
            VCALL(v51, 1)(v51);
            v58 = atomic_add32((uint64_t)&v51->f0xc_32, 0xffffffff);
            if (v58 != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
            }
            VCALL(v51, 2)(v51);
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 3232))); return;
        }
        v59 = v3;
        v60 = atomic_cas32((uint64_t)&a1->f0xca0_32, v3, v3 + 0x10000);
        v61 = v3 == v60;
        if (v3 != v60) {
            v3 = v61 ? v59 : (uint64_t)v60;
            continue;
        }
        v62 = ((uint32_t)a1->f0xcb0_64 >> 7) & 0xffffff;
        v63 = a1->f0xcb0_64;
        v64 = v62;
        while (v64 != 0) {
            if (__builtin_expect(!!(v63 < 4294967296), 0)) {
                pause();
                v63 = a1->f0xcb0_64;
            } else {
                v65 = atomic_cas64((uint64_t)&a1->f0xcb0_64, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
                v66 = v63 == v65;
                v67 = v66 ? v63 : v65;
                if (v63 == v67) goto L_b16;
                v63 = v67;
            }
            v64 = v64 - 1;
        }
        v68 = a1->f0xcb0_64;
        do {
            *(uint64_u *)local_78 = v68;
            for (; v68 <= 4294967295; v68 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 3248, 1, local_78) != 0) goto L_b16;
            }
            v69 = atomic_cas64((uint64_t)&a1->f0xcb0_64, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
            v70 = v68 == v69;
            v68 = v70 ? v68 : v69;
        } while (*(uint64_u *)local_78 != (uint64_t)v68);
    L_b16:
        v3 = v59;
    }
}

uint64_t sub_1425de670(struct s_1405f0ff0_0 *a1, void *a2, struct s_1425dd160_2 *a3, struct s_1425dd160_3 *a4, uint64_t a5)
{
    void *v1, *v3;
    struct class_146202fe0 *v2;

    v1 = (void *)a5;
    v2 = (struct class_146202fe0 *)sub_144d9c140(8, 560);
    v3 = ((char *)((void *)v2)) + 16;
    ((struct class_1461ff660 *)((struct class_1461ff660 *)v3))->ctor(*(uint64_u *)a2, a3, a4, *(uint8_t *)v1);
    if (v2 != NULL) {
        v2->f0x8_64 = 0x100000001;
        v2->vt = ((struct class_146202fe0_vtbl *)((void *)&g_146202fe0));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v3, v2)));
}

struct s_1425de710_0 *sub_1425de710(struct s_1425de710_0 *a1, uint8_t a2, struct s_1425de710_2 *a3, struct s_1425de710_3 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v10, *v12, *v14, *v17, *v22, *v24, *v26, *v29, *v30;
    struct s_1425de710_35 *v4;
    uint64_t v5, v8, v13, v15, v20, v25, v27;
    uint32_t v6, v7, v9, v11, v16, v18, v19, v21, v23, v28;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = ((char *)((void *)a1)) + 160;
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_64 = 32;
    a1->f0x98_64 = (uint64_t)v3;
    a1->f0x90_64 = 32;
    a1->f0x128_64 = (uint64_t)a1 + 304;
    a1->f0x120_64 = 32;
    a1->f0x338_64 = (uint64_t)a1 + 832;
    a1->f0x330_64 = 32;
    a1->f0x548_64 = (uint64_t)a1 + 1360;
    a1->f0x540_64 = 16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x650_8 = 0;
    }
    a1->f0x651_8 = 2;
    a1->f0x652_8 = a2;
    v4 = ((struct s_140c375b0_33 *)(*(ptr_u *)&g_148f05d50));
    v5 = sub_1425da060();
    a1->f0x653_8 = (uint8_t)sub_1425da140(v4->f0x68c_8, v1, (uint8_t)v5);
    a1->f0x658_32 = 0;
    a1->f0x660_64 = 127;
    a1->f0x668_64 = 127;
    v6 = a3->f0x8_32;
    v7 = a1->f0x0_32;
    if (v7 >= v6) {
        v8 = v6;
        v9 = v7;
        v10 = (void *)a1->f0x8_64;
    } else {
        if (v6 < 33) {
            v10 = v2;
        } else {
            v10 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        }
        v11 = a1->f0x4_32;
        if (v11 != 0) {
            memcpy(v10, ((void *)(a1->f0x8_64)), (uint64_t)v11 << 2);
        }
        v12 = (void *)a1->f0x8_64;
        if (((v12 == NULL) | (v2 == v12)) == 0) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        a1->f0x8_64 = (uint64_t)v10;
        a1->f0x0_32 = v6;
        v8 = a3->f0x8_32;
        v9 = v6;
    }
    if ((uint32_t)v8 != 0) {
        v13 = a1->f0x4_32;
        v14 = (void *)a3->f0x0_64;
        local_48 = (uint64_t)v3;
        local_50 = (uint64_t)a4;
        v15 = (uint64_t)(uint32_t)v8 << 2;
        v16 = v13 + v8;
        if (v16 <= v9) {
            v17 = v10;
        } else {
            if (v16 < 33) {
                v17 = v2;
            } else {
                v17 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
                v13 = a1->f0x4_32;
                v10 = (void *)a1->f0x8_64;
            }
            if ((uint32_t)v13 != 0) {
                memcpy(v17, v10, (uint64_t)(uint32_t)v13 << 2);
                v10 = (void *)a1->f0x8_64;
            }
            if (((v10 == NULL) | (v2 == v10)) == 0) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            a1->f0x8_64 = (uint64_t)v17;
            a1->f0x0_32 = v16;
            v13 = a1->f0x4_32;
        }
        memcpy(((char *)(v17)) + ((uint64_t)(uint32_t)v13 << 2), v14, v15);
        a1->f0x4_32 = a1->f0x4_32 + (uint32_t)v8;
    }
    v18 = a4->f0x8_32;
    v19 = a1->f0x90_32;
    if (v19 >= v18) {
        v20 = v18;
        v21 = v19;
    } else {
        if (v18 < 33) {
            v22 = v3;
        } else {
            v22 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
        }
        v23 = a1->f0x94_32;
        v24 = (void *)a1->f0x98_64;
        if (v23 != 0) {
            memcpy(v22, v24, (uint64_t)v23 << 2);
            v24 = (void *)a1->f0x98_64;
        }
        if (((v24 == NULL) | (v3 == v24)) == 0) {
            sub_144d9c130(((uint64_t)(v24)));
        }
        a1->f0x98_64 = (uint64_t)v22;
        a1->f0x90_32 = v18;
        v20 = a4->f0x8_32;
        v21 = v18;
    }
    if ((uint32_t)v20 == 0) {
        return a1;
    }
    v25 = a1->f0x94_32;
    v26 = (void *)a4->f0x0_64;
    v27 = (uint64_t)(uint32_t)v20 << 2;
    v28 = v25 + v20;
    if (__builtin_expect(!!(v28 > v21), 0)) {
        if (v28 < 33) {
            v29 = v3;
        } else {
            v29 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
            v25 = a1->f0x94_32;
        }
        v30 = (void *)a1->f0x98_64;
        if ((uint32_t)v25 != 0) {
            memcpy(v29, v30, (uint64_t)(uint32_t)v25 << 2);
            v30 = (void *)a1->f0x98_64;
        }
        if (((v30 == NULL) | (v3 == v30)) == 0) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        a1->f0x98_64 = (uint64_t)v29;
        a1->f0x90_32 = v28;
        v25 = a1->f0x94_32;
    } else {
        v29 = (void *)a1->f0x98_64;
    }
    memcpy(((char *)(v29)) + ((uint64_t)(uint32_t)v25 << 2), v26, v27);
    a1->f0x94_32 = a1->f0x94_32 + (uint32_t)v20;
    return a1;
}

void sub_1425dea90(struct s_1425dea90_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v13, v37;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72;
    uint16_t v10, v11, v39, v56;
    struct s_1425dea90_33 *v12, *v38;
    uint64_t v29;
    void *v35;
    struct s_1425dea90_32 *v36;
    uint128_t v40, v41, v42, v43, v44, v45;
    float v46, v47, v48, v49;

    v1 = a5;
    a1->f0x8_16 = 0;
    a1->f0x0_64 = 0;
    if (a2 == a3) {
        return;
    }
    if (__builtin_expect(!!((uint64_t)a2 + 16 == (uint64_t)a3), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((struct s_140231120_34 *)(*(ptr_u *)a2));
            v13 = v12->f0x8_32;
            if (__builtin_expect(!!((v13 & 1) != 0), 0)) {
                v14 = (uint32_t)v12->f0x96_16 >> (v1 & 0x1f);
                v15 = (uint16_t)v14 < 129 ? 128 : v14;
                if ((uint16_t)v15 < (uint16_t)a4) {
                    v16 = v15;
                } else {
                    v16 = a4;
                }
                v2 = (uint16_t)v16 <= (uint16_t)v2 ? v2 : v16;
                v7 = v2;
            }
            if ((v13 & 2) != 0) {
                v17 = (uint32_t)v12->f0x98_16 >> (v1 & 0x1f);
                v18 = (uint16_t)v17 < 129 ? 128 : v17;
                if ((uint16_t)v18 < (uint16_t)a4) {
                    v19 = v18;
                } else {
                    v19 = a4;
                }
                v3 = (uint16_t)v19 <= (uint16_t)v3 ? v3 : v19;
                v8 = v3;
            }
            if (__builtin_expect(!!((v13 & 4) != 0), 0)) {
                v20 = (uint32_t)v12->f0x9a_16 >> (v1 & 0x1f);
                v21 = (uint16_t)v20 < 129 ? 128 : v20;
                if ((uint16_t)v21 < (uint16_t)a4) {
                    v22 = v21;
                } else {
                    v22 = a4;
                }
                v4 = (uint16_t)v22 <= (uint16_t)v4 ? v4 : v22;
                v9 = v4;
            }
            if ((v13 & 8) != 0) {
                v23 = (uint32_t)v12->f0x9c_16 >> (v1 & 0x1f);
                v24 = (uint16_t)v23 < 129 ? 128 : v23;
                if ((uint16_t)v24 < (uint16_t)a4) {
                    v25 = v24;
                } else {
                    v25 = a4;
                }
                v5 = (uint16_t)v25 <= (uint16_t)v5 ? v5 : v25;
                v10 = v5;
            }
            if ((v13 & 0x10) == 0) goto continue_b61;
            v26 = (uint32_t)v12->f0x9e_16 >> (v1 & 0x1f);
            v27 = (uint16_t)v26 < 129 ? 128 : v26;
            if ((uint16_t)v27 < (uint16_t)a4) {
                v28 = v27;
            } else {
                v28 = a4;
            }
            v6 = (uint16_t)v28 <= (uint16_t)v6 ? v6 : v28;
            v11 = v6;
        continue_b61:
            a2 = ((char *)(a2)) + 16;
        } while (a2 != a3);
    } else {
        v29 = 0;
        v7 = 0;
        v30 = 0;
        v8 = 0;
        v31 = 0;
        v9 = 0;
        v32 = 0;
        v10 = 0;
        v11 = 0;
        v33 = 0;
        v34 = 0;
        do {
            v35 = ((char *)(a2)) + v29;
            v36 = ((struct s_140231120_34 *)(*(ptr_u *)v35));
            v37 = v36->f0x8_32;
            if (__builtin_expect(!!(v29 == 0), 1)) {
                if (__builtin_expect(!!((v37 & 1) != 0), 0)) {
                    v38 = ((struct s_140231120_34 *)(*(ptr_u *)a2));
                    v39 = v36->f0x96_16;
                    v40 = *(uint128_t *)(((char *)((void *)v38)) + 32);
                    v41 = *(uint128_t *)(((char *)((void *)v38)) + 48);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0x3f800000)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v41, 0x3f80000000000000)) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)((void *)v38)) + 64))) & 7) != 0) {
                        v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v43 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                        v47 = as_f32(rsqrtss(as_u32(v46)));
                        v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
                        v49 = as_f32(rsqrtss(as_u32(v48)));
                        v50 = (uint32_t)f32_to_i64_trunc((float)(int32_t)(uint32_t)v39 * f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * v46, 0.5f), v47, v47) * v46)), as_f32(as_u32(f32_fma(f32_fma(-0.5f, v49 * v49 * v48, 0.5f), v49, v49) * v48) & (uint32_t)-(int32_t)(1.1754944e-38f <= v48)))) - 1;
                        v51 = (v50 >> 1) | v50;
                        v52 = (v51 >> 2) | v51;
                        v53 = (v52 >> 4) | v52;
                        v54 = (v53 >> 8) | v53;
                        v55 = ((v54 >> 16) | v54) + 1;
                        if (v55 < 2048) {
                            v56 = v55;
                        } else {
                            v56 = 2048;
                        }
                    } else {
                        v56 = v39;
                    }
                    v57 = (uint32_t)v56 >> (v1 & 0x1f);
                    if ((uint16_t)v57 > 128) {
                        v58 = v57;
                    } else {
                        v58 = 128;
                    }
                    if ((uint16_t)v58 >= (uint16_t)a4) {
                        v58 = a4;
                    }
                    v7 = (uint16_t)v58 <= (uint16_t)v30 ? v30 : v58;
                    v30 = v7;
                }
            } else if ((v37 & 1) != 0) {
                v59 = (uint32_t)v36->f0x96_16 >> (v1 & 0x1f);
                v60 = (uint16_t)v59 < 129 ? 128 : v59;
                if ((uint16_t)v60 < (uint16_t)a4) {
                    v7 = v60;
                } else {
                    v7 = a4;
                }
                if ((uint16_t)v7 > (uint16_t)v30) {
                    v30 = v7;
                } else {
                    v7 = v30;
                    v30 = v7;
                }
            }
            if (__builtin_expect(!!((v37 & 2) != 0), 1)) {
                v61 = (uint32_t)v36->f0x98_16 >> (v1 & 0x1f);
                v62 = (uint16_t)v61 < 129 ? 128 : v61;
                if ((uint16_t)v62 < (uint16_t)a4) {
                    v63 = v62;
                } else {
                    v63 = a4;
                }
                v8 = (uint16_t)v63 <= (uint16_t)v31 ? v31 : v63;
                v31 = v8;
            }
            if (__builtin_expect(!!((v37 & 4) != 0), 0)) {
                v64 = (uint32_t)v36->f0x9a_16 >> (v1 & 0x1f);
                v65 = (uint16_t)v64 < 129 ? 128 : v64;
                if ((uint16_t)v65 < (uint16_t)a4) {
                    v66 = v65;
                } else {
                    v66 = a4;
                }
                v9 = (uint16_t)v66 <= (uint16_t)v32 ? v32 : v66;
                v32 = v9;
            }
            if ((v37 & 8) != 0) {
                v67 = (uint32_t)v36->f0x9c_16 >> (v1 & 0x1f);
                v68 = (uint16_t)v67 < 129 ? 128 : v67;
                if ((uint16_t)v68 < (uint16_t)a4) {
                    v69 = v68;
                } else {
                    v69 = a4;
                }
                v33 = (uint16_t)v69 <= (uint16_t)v33 ? v33 : v69;
                v10 = v33;
            }
            if ((v37 & 0x10) != 0) {
                v70 = (uint32_t)v36->f0x9e_16 >> (v1 & 0x1f);
                v71 = (uint16_t)v70 < 129 ? 128 : v70;
                if ((uint16_t)v71 < (uint16_t)a4) {
                    v72 = v71;
                } else {
                    v72 = a4;
                }
                v34 = (uint16_t)v72 <= (uint16_t)v34 ? v34 : v72;
                v11 = v34;
            }
            v29 = v29 + 16;
        } while ((uint64_t)v35 + 16 != (uint64_t)a3);
    }
    a1->f0x0_16 = v7;
    a1->f0x2_16 = v8;
    a1->f0x4_16 = v9;
    a1->f0x6_16 = v10;
    a1->f0x8_16 = v11;
    return;
}

void sub_1425defa0(struct s_1425defa0_0 *a1, uint8_t a2)
{
    uint32_t v1, v8, v9, v11, v12, v14, v18, v23, v25, v28, v36, v48, v54, v56, v58, v66, v70, v71, v73,
        v75, v76, v82, v83, v84, v88, v89, v94, v104, v110, v112, v114;
    uint64_t v2, v3, v13, v26, v31, v33, v34, v39, v40, v41, v42, v43, v44, v47, v51, v53, v55, v61, v62,
        v67, v68, v77, v78, v85, v86, v90, v92, v98, v99, v109;
    uint8_t v4, v6, v7, v50, v52, v91, v97;
    uint16_t v5;
    bool v10, v111, v116, v120;
    void *v15, *v17, *v22, *v24, *v30, *v37, *v59, *v60, *v63, *v64, *v65, *v72, *v74, *v93, *v95, *v96,
        *v100, *v101, *v102, *v108;
    struct s_1425defa0_34 *v16, *v81;
    struct s_1425df8a0_1 *v19;
    struct s_1425defa0_35 *v20;
    struct s_1425df8a0_0 *v21;
    struct s_1425defa0_0 *v27, *v29, *v35, *v79, *v80;
    struct s_1425defa0_36 *v32;
    struct s_1425defa0_37 *v38;
    struct s_1425defa0_39 *v45;
    struct s_1425defa0_40 *v46;
    struct s_1425defa0_41 *v49;
    struct s_1454ab3d0_0 *v57;
    struct s_1425defa0_45 *v69;
    struct s_1425defa0_46 *v87;
    struct s_1425defa0_42 *v103, *v105, *v106;
    struct s_1425defa0_44 *v107;
    int64_t v113, v115, v117, v118, v119;
    uint8_t local_3b6;
    uint8_t local_3b5;
    uint32_t local_3b4;
    uint64_t local_3b0;
    uint32_t local_3a4;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint64_t local_388;
    uint8_t local_380[8];
    uint64_t local_378;
    uint8_t local_370[256];
    uint8_t local_270[12];
    uint8_t local_260[12];
    uint8_t local_250[16];
    uint8_t local_240[512];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2;
    v2 = v1 >> 3;
    v3 = (uint64_t)a1 + v2 + 1616;
    v4 = 1 << (a2 & 7);
    if (__builtin_expect(!!(((uint32_t)*(uint8_t *)v3 >> (v1 & 7)) & 1), 0)) {
        return;
    }
    v5 = (uint16_t)sub_1425db630(((void *)(*(uint64_u *)&g_148f05d50)), a2, a1->f0x652_8, a1->f0x653_8);
    if (v5 == 0) {
        v6 = atomic_or8(v3, v4);
        v7 = a1->f0x651_8;
        a1->f0x651_8 = v7 < a2 ? (uint32_t)v7 : v1;
    } else {
        local_3b6 = v4;
        local_3b5 = a2;
        local_3a0 = a2;
        local_390 = v2;
        local_3a4 = v5;
        v8 = a1->f0x658_32;
        for (;;) {
        continue_b5:
            if (__builtin_expect(!!((v8 & 0x10000ff) == 0), 1)) {
                v9 = atomic_cas32((uint64_t)&a1->f0x658_32, v8, v8 | 0x1000000);
                v10 = v8 == v9;
                if (__builtin_expect(!!(v8 != v9), 0)) {
                    v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                    continue;
                }
                local_378 = (uint64_t)local_370;
                *(uint64_u *)local_380 = 32;
                v11 = a1->f0x4_32;
                if (v11 < 33) {
                    v12 = v11;
                    v13 = (uint64_t)local_370;
                } else {
                    v13 = sub_144d9c140(8, (uint64_t)v11 << 3);
                    v14 = *(uint32_u *)&local_380[4];
                    if (v14 != 0) {
                        memcpy(((void *)(v13)), ((void *)(local_378)), (uint64_t)v14 << 3);
                    }
                    v15 = (void *)local_378;
                    if (((v15 == NULL) | ((void *)local_370 == v15)) == 0) {
                        sub_144d9c130(((uint64_t)(v15)));
                    }
                    local_378 = v13;
                    *(uint32_u *)local_380 = v11;
                    v12 = a1->f0x4_32;
                }
                if (v12 != 0) {
                    v16 = (struct s_1425defa0_34 *)a1->f0x8_64;
                    v17 = ((char *)((void *)v16)) + ((uint64_t)v12 << 2);
                    do {
                        v18 = *(uint32_u *)&local_380[4];
                        if (v18 == 0) {
                            v19 = NULL;
                        } else {
                            v19 = ((struct s_1425df8a0_0 *)(*(ptr_u *)(local_378 + ((uint64_t)(v18 - 1) << 3))));
                        }
                        v20 = ((struct s_1404f3690_32 *)(*(ptr_u *)&g_148f02dd8));
                        v21 = (struct s_1425df8a0_0 *)sub_1404f36e0(v20->f0xc_32, ((struct s_140001550_33 *)(v20->f0x10_64)), v16->f0x0_32);
                        if (v21 != NULL) {
                            if ((uint8_t)sub_1425df8a0(v21, v19) != 0) {
                                v22 = (void *)local_378;
                                *(uint32_u *)&local_380[4] = v18 + 1;
                                *(ptr_u *)(((char *)(v22)) + ((uint64_t)v18 << 3)) = v21;
                                v23 = a1->f0x4_32;
                                v16 = ((struct s_1425defa0_34 *)(((char *)((void *)v16)) + 4));
                                goto continue_b37;
                            }
                        }
                        v24 = ((char *)((void *)v16)) + 4;
                        memmove(v16, v24, ((uint64_t)(((char *)(v17)) - (uint64_t)v24)));
                        v25 = a1->f0x4_32 - 1;
                        a1->f0x4_32 = v25;
                        v23 = v25;
                    continue_b37:
                        v17 = (void *)(((uint64_t)v23 << 2) + a1->f0x8_64);
                    } while (v16 != v17);
                    v13 = local_378;
                }
                v26 = *(uint32_u *)&local_380[4];
                local_388 = (uint64_t)&a1->f0x658_32;
                local_3b0 = (uint64_t)a1;
                sub_141f8f780(((void *)(v13)), ((void *)(v13 + (v26 << 3))), v26);
                v27 = (struct s_1425defa0_0 *)local_378;
                v28 = *(uint32_u *)&local_380[4];
                if (v28 == 0) {
                    local_3b4 = 0;
                    v29 = v27;
                    v27 = a1;
                } else {
                    local_3b4 = v28;
                    v29 = v27;
                    v30 = ((char *)((void *)v27)) + ((uint64_t)v28 << 3);
                    v31 = v28;
                    do {
                        v32 = (struct s_1425defa0_36 *)v27->f0x0_64;
                        local_398 = (uint64_t)v29;
                        if (__builtin_expect(!!((void *)&v27->f0x8_64 == v30), 0)) {
                            v33 = v32->f0x4_32;
                            v34 = 8;
                            v35 = ((struct s_141042a50_0 *)(((char *)((void *)v27)) + 8));
                        } else {
                            v36 = v32->f0x6c_32;
                            v34 = 8;
                            v35 = ((struct s_141042a50_0 *)(((char *)((void *)v27)) + 8));
                            for (;;) {
                                v37 = ((char *)((void *)v27)) + v34;
                                v38 = ((struct s_140122ce0_0 *)(*(ptr_u *)v37));
                                if (v38->f0x6c_32 != v36) break;
                                if (v38->f0x68_32 != v32->f0x68_32) {
                                    v35 = ((struct s_141042a50_0 *)(((char *)((void *)v27)) + v34));
                                    break;
                                }
                                v35 = ((struct s_141042a50_0 *)(((char *)(v37)) + 8));
                                v34 = v34 + 8;
                                if (v35 == v30) {
                                    v35 = ((struct s_141042a50_0 *)(((char *)((void *)v27)) + v34));
                                    break;
                                }
                            }
                            v33 = v32->f0x4_32;
                            if ((v34 & 0x7fffffff0) != 0) {
                                v39 = (v34 >> 3) & 0xffffffff;
                                v40 = 1;
                                do {
                                    v41 = v40 + 1;
                                    v42 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v27)) + (v40 << 3)) + 4);
                                    v43 = (((uint64_t)(uint32_t)v33 + 0x651e95c4d06fbfb1) ^ v42) * 0x9ddfea08eb382d69;
                                    v44 = ((v43 >> 47) ^ (v42 ^ v43)) * 0x9ddfea08eb382d69;
                                    v33 = ((uint32_t)(v44 >> 47) ^ (uint32_t)v44) * 0xeb382d69;
                                    v40 = v41;
                                } while (v39 != v40);
                            }
                        }
                        v45 = ((struct s_1425defa0_39 *)(*(ptr_u *)&g_148f02dd8));
                        v46 = (struct s_1425defa0_40 *)sub_1425dc970(v45->f0x2c_32, ((void *)(v45->f0x30_64)), v33);
                        if (v46 != NULL) {
                            v47 = sub_1404f36e0(v45->f0xc_32, ((struct s_140001550_33 *)(v45->f0x10_64)), v46->f0x10_32);
                            if (v47 != 0) {
                                v27->f0x0_64 = v47;
                                v29 = (struct s_1425defa0_0 *)local_378;
                                if (v34 == 8) {
                                    v27 = ((struct s_141042a50_0 *)(((char *)((void *)v27)) + 8));
                                    goto continue_b58;
                                }
                                memmove(((char *)((void *)v27)) + 8, v35, ((uint64_t)(((char *)((void *)v29)) + (v31 << 3) - (uint64_t)v35)));
                                v48 = local_3b4 - (uint32_t)((v34 + 0x7fffffff8) >> 3);
                                *(uint32_u *)&local_380[4] = v48;
                                local_3b4 = v48;
                                v27 = ((struct s_141042a50_0 *)(((char *)((void *)v27)) + 8));
                                v29 = (struct s_1425defa0_0 *)local_378;
                                goto continue_b58;
                            }
                        }
                        v27 = v35;
                        v29 = (struct s_1425defa0_0 *)local_398;
                    continue_b58:
                        v31 = local_3b4;
                        v30 = ((char *)((void *)v29)) + (v31 << 3);
                    } while (v27 != v30);
                }
                v49 = (struct s_1425defa0_41 *)local_3b0;
                v50 = local_3b6;
                v51 = (uint64_t)v49 + local_390 + 1616;
                v52 = atomic_or8(v51, v50);
                v53 = v49->f0x98_64;
                v54 = v49->f0x94_32;
                v55 = local_3a0 * 528;
                *(ptr_u *)local_270 = v29;
                v56 = local_3b4;
                v57 = ((struct s_14024d260_0 *)(*(ptr_u *)&g_148f05d50));
                *(uint64_u *)local_260 = v53;
                *(uint32_u *)&local_260[8] = v54;
                v58 = local_3a4;
                *(uint32_u *)&local_270[8] = v56;
                v59 = ((char *)((void *)v49)) + v55;
                v60 = ((char *)(v59)) + 288;
                sub_140c8e2d0(v57, ((struct s_140058f30_0 *)(local_250)), ((struct s_140004ce0_1 *)(local_270)), ((uint64_t)(local_260)), v58);
                if (__builtin_expect(!!((void *)local_250 == v60), 0)) {
                    v61 = *(uint64_u *)&local_250[8];
                    v62 = __clobbered_rdx;
                } else {
                    v63 = ((char *)(v59)) + 296;
                    v64 = *(ptr_u *)v63;
                    v65 = ((char *)(v59)) + 292;
                    v66 = *(uint32_u *)v65;
                    if (__builtin_expect(!!(v66 != 0), 0)) {
                        v67 = (uint64_t)v66 << 4;
                        v68 = 0;
                        do {
                            v69 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v64)) + v68 + 8)));
                            if (v69 == NULL) goto continue_b107;
                            v70 = atomic_add32((uint64_t)&v69->f0x8_32, 0xffffffff);
                            if (v70 != 1) goto continue_b107;
                            VCALL(v69, 1)(v69);
                            v71 = atomic_add32((uint64_t)&v69->f0xc_32, 0xffffffff);
                            if (v71 == 1) {
                                VCALL(v69, 2)(v69);
                            }
                        continue_b107:
                            v68 = v68 + 16;
                        } while (v67 != v68);
                        v64 = *(ptr_u *)v63;
                        v49 = (struct s_1425defa0_41 *)local_3b0;
                    }
                    v72 = ((char *)(v59)) + 304;
                    *(uint32_u *)v65 = 0;
                    if (__builtin_expect(!!(v72 != v64 && v64 != NULL), 0)) {
                        sub_144d9c130(((uint64_t)(v64)));
                    }
                    *(ptr_u *)v63 = v72;
                    *(uint32_u *)v60 = 32;
                    v73 = *(uint32_u *)&local_250[4];
                    if (__builtin_expect(!!(v73 == 0 || *(uint32_u *)local_250 > 32), 0)) {
                        *(uint32_u *)v60 = *(uint32_u *)local_250;
                        *(uint32_u *)local_250 = 0;
                        *(uint32_u *)v65 = v73;
                        *(uint32_u *)&local_250[4] = 0;
                        v62 = __clobbered_rdx;
                    } else {
                        if (__builtin_expect(!!(v73 > 32), 0)) {
                            *(ptr_u *)v63 = v72;
                            *(uint32_u *)v60 = 32;
                            v74 = (void *)sub_144d9c140(8, (uint64_t)v73 << 4);
                            if (v74 == NULL) {
                                v74 = v72;
                            }
                            *(ptr_u *)v63 = v74;
                            *(uint32_u *)v60 = v73;
                            v75 = *(uint32_u *)&local_250[4];
                            if (v75 == 0) {
                                v76 = 0;
                                v49 = (struct s_1425defa0_41 *)local_3b0;
                                goto L_b78;
                            }
                            v77 = (uint64_t)v75 << 4;
                            v27 = ((struct s_141042a50_0 *)(*(ptr_u *)&local_250[8]));
                            v49 = (struct s_1425defa0_41 *)local_3b0;
                        } else {
                            v77 = (uint64_t)v73 << 4;
                            v27 = ((struct s_141042a50_0 *)(*(ptr_u *)&local_250[8]));
                            v74 = v72;
                        }
                        v78 = v77 + (uint64_t)v27;
                        v79 = v27;
                        do {
                            v80 = ((struct s_141042a50_0 *)(((char *)((void *)v79)) + 16));
                            *(uint128_u *)v79 = 0;
                            *(uint128_u *)v74 = *(uint128_u *)v79;
                            v79 = v80;
                            v74 = ((char *)(v74)) + 16;
                        } while ((uint64_t)v79 != v78);
                        do {
                            v81 = (struct s_1425defa0_34 *)v27->f0x8_64;
                            if (v81 == NULL) goto continue_b76;
                            v82 = atomic_add32((uint64_t)&v81->f0x8_32, 0xffffffff);
                            if (v82 != 1) goto continue_b76;
                            VCALL(v81, 1)(v81);
                            v83 = atomic_add32((uint64_t)&v81->f0xc_32, 0xffffffff);
                            if (v83 == 1) {
                                VCALL(v81, 2)(v81);
                            }
                        continue_b76:
                            v27 = ((struct s_141042a50_0 *)(((char *)((void *)v27)) + 16));
                        } while ((uint64_t)v27 != v78);
                        v76 = *(uint32_u *)&local_250[4];
                        v74 = *(ptr_u *)v63;
                    L_b78:
                        *(uint32_u *)local_250 = 0;
                        *(uint32_u *)v60 = *(uint32_u *)local_250;
                        *(uint32_u *)v65 = v76;
                        *(uint32_u *)&local_250[4] = 0;
                        if (__builtin_expect(!!(v72 != v74 && v74 != NULL), 1)) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v74, 0);
                            v62 = __clobbered_rdx;
                        } else {
                            v62 = 0;
                        }
                    }
                    *(ptr_u *)v63 = v72;
                    v61 = *(uint64_u *)&local_250[8];
                    if ((uint64_t)local_240 != v61) {
                        *(uint64_u *)v63 = v61;
                        *(ptr_u *)&local_250[8] = local_240;
                        v61 = (uint64_t)local_240;
                    }
                    *(uint32_u *)local_250 = 32;
                }
                v84 = *(uint32_u *)&local_250[4];
                if (__builtin_expect(!!(v84 != 0), 0)) {
                    v85 = (uint64_t)v84 << 4;
                    v86 = 0;
                    do {
                        v87 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v61 + v86 + 8)));
                        if (v87 == NULL) goto continue_b126;
                        v88 = atomic_add32((uint64_t)&v87->f0x8_32, 0xffffffff);
                        if (v88 != 1) goto continue_b126;
                        VCALL(v87, 1)(v87);
                        v89 = atomic_add32((uint64_t)&v87->f0xc_32, 0xffffffff);
                        if (v89 != 1) {
                            v62 = __clobbered_rdx;
                        } else {
                            VCALL(v87, 2)(v87);
                            v62 = __clobbered_rdx;
                        }
                    continue_b126:
                        v86 = v86 + 16;
                    } while (v85 != v86);
                    v61 = *(uint64_u *)&local_250[8];
                    v49 = (struct s_1425defa0_41 *)local_3b0;
                }
                *(uint32_u *)&local_250[4] = 0;
                if (__builtin_expect(!!((uint64_t)local_240 != v61 && v61 != 0), 1)) {
                    sub_144d9c130(v61);
                    v62 = __clobbered_rdx;
                }
                v90 = sub_1425df8d0(v49, (v62 & 0xffffffffffffff00) | local_3b5);
                v91 = v49->f0x651_8;
                v49->f0x651_8 = v91 < (uint8_t)v90 ? (uint32_t)v91 : (uint32_t)(uint8_t)v90;
                v92 = sub_1425db630(((void *)(*(uint64_u *)&g_148f05d50)), (uint8_t)v90, v49->f0x652_8, v49->f0x653_8);
                v93 = ((char *)(v59)) + 292;
                v94 = *(uint32_u *)v93;
                if (v94 != 0) {
                    v95 = ((char *)(v59)) + 296;
                    v96 = *(ptr_u *)v95;
                    v97 = 1;
                    v98 = ((uint64_t)v94 << 4) + (uint64_t)v96;
                    v99 = v94;
                    v100 = v96;
                    do {
                        v101 = ((char *)(v96)) + 16;
                        if ((v97 & 1) != 0) {
                            if ((uint64_t)v101 == v98) {
                                v102 = v101;
                            } else {
                                v103 = ((struct s_140122ce0_0 *)(*(ptr_u *)v96));
                                v104 = v103->f0x6c_32;
                                v102 = v101;
                                do {
                                    v105 = ((struct s_140122ce0_0 *)(*(ptr_u *)v102));
                                    if (v105->f0x6c_32 != v104 || v105->f0x68_32 != v103->f0x68_32) break;
                                    v102 = ((char *)(v102)) + 16;
                                } while ((uint64_t)v102 != v98);
                            }
                            sub_1425dea90(((struct s_1425da160_0 *)(local_250)), v96, v102, (uint32_t)v92, *(uint8_t *)(local_3b0 + 1619));
                        }
                        v106 = ((struct s_140122ce0_0 *)(*(ptr_u *)v96));
                        if ((uint64_t)v101 == (uint64_t)v100 + ((uint64_t)(uint32_t)v99 << 4)) goto continue_b96;
                        v107 = ((struct s_140122ce0_0 *)(*(ptr_u *)v101));
                        if (v106->f0x6c_32 != v107->f0x6c_32) {
                            v97 = 1;
                        } else {
                            v97 = v107->f0x68_32 == v106->f0x68_32;
                        }
                    continue_b96:
                        sub_1425db670(((struct s_1425db670_0 *)(v106)), local_250, local_3a0);
                        v99 = *(uint32_u *)v93;
                        v100 = *(ptr_u *)v95;
                        v98 = (v99 << 4) + (uint64_t)v100;
                        v96 = v101;
                    } while ((uint64_t)v96 != v98);
                }
                *(uint32_u *)&local_380[4] = 0;
                v108 = (void *)local_378;
                if ((void *)local_370 != v108 && v108 != NULL) {
                    sub_144d9c130(((uint64_t)(v108)));
                }
                sub_140465670(((struct s_14002cd70_36 *)(local_388)));
                return;
            }
            v109 = v8;
            v110 = atomic_cas32((uint64_t)&a1->f0x658_32, v8, v8 + 0x10000);
            v111 = v8 == v110;
            if (__builtin_expect(!!(v8 != v110), 1)) {
                v8 = v111 ? v109 : (uint64_t)v110;
                continue;
            }
            v112 = ((uint32_t)a1->f0x668_64 >> 7) & 0xffffff;
            v113 = a1->f0x668_64;
            v114 = v112;
            while (v114 != 0) {
                if (__builtin_expect(!!(v113 < 4294967296), 0)) {
                    pause();
                    v113 = a1->f0x668_64;
                } else {
                    v115 = atomic_cas64((uint64_t)&a1->f0x668_64, (uint64_t)v113, (uint64_t)(v113 + -4294967296));
                    v116 = v113 == v115;
                    v117 = v116 ? v113 : v115;
                    if (v113 == v117) {
                        v8 = v109;
                        goto continue_b5;
                    }
                    v113 = v117;
                }
                v114 = v114 - 1;
            }
            v118 = a1->f0x668_64;
            do {
                *(uint64_u *)local_250 = v118;
                for (; v118 <= 4294967295; v118 = *(uint64_u *)local_250) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1640, 1, local_250) != 0) {
                        v8 = v109;
                        goto continue_b5;
                    }
                }
                v119 = atomic_cas64((uint64_t)&a1->f0x668_64, (uint64_t)v118, (uint64_t)(v118 + -4294967296));
                v120 = v118 == v119;
                v118 = v120 ? v118 : v119;
            } while (*(uint64_u *)local_250 != (uint64_t)v118);
            v8 = v109;
        }
    }
    return;
}

int8_t sub_1425df8a0(struct s_1425df8a0_0 *a1, struct s_1425df8a0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = 1;
    if (a2 != NULL && a1->f0x6c_32 == a2->f0x6c_32 && a1->f0x68_32 == a2->f0x68_32) {
        v2 = a1->f0xc_32;
        v1 = v2 == a2->f0xc_32;
    }
    return v1;
}

int32_t sub_1425df8d0(struct s_1425df8d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v13;
    void *v3, *v6, *v7;
    uint8_t v4;
    struct s_1425df8d0_32 *v8, *v10, *v11;
    uint32_t v9;
    struct s_1425df8d0_33 *v12;
    uint8_t local_4a[10];

    if ((uint8_t)a2 != 0) {
        return a2;
    }
    v1 = sub_14067e4c0();
    v2 = sub_1425db630(((void *)(*(uint64_u *)&g_148f05d50)), 0, a1->f0x652_8, a1->f0x653_8);
    v3 = (void *)a1->f0x128_64;
    v4 = 1;
    for (;;) {
        v5 = ((uint64_t)a1->f0x124_32 << 4) + a1->f0x128_64;
        if ((uint64_t)v3 == v5) break;
        v6 = ((char *)(v3)) + 16;
        if ((v4 & 1) != 0) {
            if ((uint64_t)v6 == v5) {
                v7 = v6;
            } else {
                v8 = ((struct s_140122ce0_0 *)(*(ptr_u *)v3));
                v9 = v8->f0x6c_32;
                v7 = v6;
                do {
                    v10 = ((struct s_140122ce0_0 *)(*(ptr_u *)v7));
                    if (v10->f0x6c_32 != v9 || v10->f0x68_32 != v8->f0x68_32) break;
                    v7 = ((char *)(v7)) + 16;
                } while ((uint64_t)v7 != v5);
            }
            sub_1425dea90(((struct s_1425da160_0 *)(local_4a)), v3, v7, (uint32_t)v2, a1->f0x653_8);
        }
        v11 = ((struct s_140122ce0_0 *)(*(ptr_u *)v3));
        if ((uint64_t)v6 == v5) goto continue_b13;
        v12 = ((struct s_140122ce0_0 *)(*(ptr_u *)v6));
        if (v11->f0x6c_32 != v12->f0x6c_32) {
            v4 = 1;
        } else {
            v4 = v12->f0x68_32 == v11->f0x68_32;
        }
    continue_b13:
        v13 = (uint32_t)sub_141078090(((struct s_1401b7430_0 *)(v11)), (uint32_t)v2);
        if (v1 <= v13) {
            a1->f0x651_8 = 1;
            return (v13 & 0xffffffffffffff00) | 1;
        }
        v3 = v6;
    }
    return 0;
}

void sub_1425df9e0(struct s_1425df9e0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v10, *v18, *v24, *v26, *v30, *v33, *v37, *v40, *v43, *v44, *v49, *v51, *v54;
    int64_t v3;
    struct s_140d56b20_0 *v4, *v5, *v6, *v8, *v12, *v14, *v19, *v20, *v31, *v32, *v39, *v41, *v46, *v48;
    uint64_t v9, v11, v13, v15, v16, v17, v22, v28, v47, v52, v53, v55, v56, v57;
    struct s_140d56b20_0 *v21;
    struct s_140d56b20_1 *v23;
    struct s_140d56b20_0 *v25;
    struct s_140d56b20_1 *v27;
    struct s_140d56b20_1 *v29;
    struct s_140d56b20_1 *v34;
    struct s_140d56b20_0 *v35;
    struct s_140d56b20_1 *v36;
    struct s_140d56b20_0 *v38, *v50;
    struct s_140d56b20_0 *v42, *v45;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (__builtin_expect(!!(v3 < 41), 0)) {
        v4 = ((struct s_140d56b20_0 *)(*(ptr_u *)a2));
        v5 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        if ((uint8_t)sub_140d56b20(v5, v4) != 0) {
            *(ptr_u *)v2 = v4;
            *(ptr_u *)a2 = v5;
            v5 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        }
        v6 = ((struct s_140d56b20_0 *)(*(ptr_u *)v1));
        if ((uint8_t)sub_140d56b20(v6, v5) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v1 = v5;
        *(ptr_u *)v2 = v6;
        v8 = ((struct s_140d56b20_0 *)(*(ptr_u *)a2));
        v9 = sub_140d56b20(v6, v8);
        v10 = a2;
    } else {
        v11 = v3 + 1;
        v12 = ((struct s_140d56b20_0 *)(*(ptr_u *)a2));
        v13 = v11 & 0xfffffffffffffff8;
        v10 = ((char *)(a2)) + v13;
        v14 = ((struct s_140d56b20_0 *)(*(ptr_u *)v10));
        v15 = v11 >> 3;
        v16 = v15 << 1;
        if ((uint8_t)sub_140d56b20(v14, v12) != 0) {
            *(ptr_u *)v10 = v12;
            *(ptr_u *)a2 = v14;
            v14 = ((struct s_140d56b20_0 *)(*(ptr_u *)v10));
        }
        v17 = v15 << 4;
        v18 = ((char *)(a2)) + v17;
        v19 = ((struct s_140d56b20_0 *)(*(ptr_u *)v18));
        if ((uint8_t)sub_140d56b20(v19, v14) != 0) {
            *(ptr_u *)v18 = v14;
            *(ptr_u *)v10 = v19;
            v20 = ((struct s_140d56b20_0 *)(*(ptr_u *)a2));
            if ((uint8_t)sub_140d56b20(v19, v20) != 0) {
                *(ptr_u *)v10 = v20;
                *(ptr_u *)a2 = v19;
            }
        }
        v21 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        v22 = -v15;
        v23 = ((struct s_140d56b20_0 *)(*(ptr_u *)(((char *)(v2)) - v13)));
        if ((uint8_t)sub_140d56b20(v21, v23) != 0) {
            *(ptr_u *)v2 = v23;
            *(ptr_u *)(((char *)(v2)) + (v22 << 3)) = v21;
            v21 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        }
        v24 = ((char *)(v2)) + v13;
        v25 = ((struct s_140d56b20_0 *)(*(ptr_u *)v24));
        if (__builtin_expect(!!((uint8_t)sub_140d56b20(v25, v21) != 0), 1)) {
            *(ptr_u *)v24 = v21;
            *(ptr_u *)v2 = v25;
            v26 = ((char *)(v2)) + (v22 << 3);
            v27 = ((struct s_140d56b20_0 *)(*(ptr_u *)v26));
            if ((uint8_t)sub_140d56b20(v25, v27) != 0) {
                *(ptr_u *)v2 = v27;
                *(ptr_u *)v26 = v25;
            }
        }
        v28 = -v16;
        v29 = ((struct s_140d56b20_0 *)(*(ptr_u *)(((char *)(v1)) - v17)));
        v30 = ((char *)(v1)) + (v22 << 3);
        v31 = ((struct s_140d56b20_0 *)(*(ptr_u *)v30));
        if ((uint8_t)sub_140d56b20(v31, v29) != 0) {
            *(ptr_u *)v30 = v29;
            *(ptr_u *)(((char *)(v1)) + (v28 << 3)) = v31;
            v31 = ((struct s_140d56b20_0 *)(*(ptr_u *)v30));
        }
        v32 = ((struct s_140d56b20_0 *)(*(ptr_u *)v1));
        if ((uint8_t)sub_140d56b20(v32, v31) != 0) {
            *(ptr_u *)v1 = v31;
            *(ptr_u *)v30 = v32;
            v33 = ((char *)(v1)) + (v28 << 3);
            v34 = ((struct s_140d56b20_0 *)(*(ptr_u *)v33));
            if ((uint8_t)sub_140d56b20(v32, v34) != 0) {
                *(ptr_u *)v30 = v34;
                *(ptr_u *)v33 = v32;
            }
        }
        v35 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        v36 = ((struct s_140d56b20_0 *)(*(ptr_u *)v10));
        if ((uint8_t)sub_140d56b20(v35, v36) != 0) {
            *(ptr_u *)v2 = v36;
            *(ptr_u *)v10 = v35;
            v35 = ((struct s_140d56b20_0 *)(*(ptr_u *)v2));
        }
        v6 = ((struct s_140d56b20_0 *)(*(ptr_u *)v30));
        if ((uint8_t)sub_140d56b20(v6, v35) == 0) {
            v7 = v2;
            goto L_b26;
        }
        *(ptr_u *)v30 = v35;
        *(ptr_u *)v2 = v6;
        v8 = ((struct s_140d56b20_0 *)(*(ptr_u *)v10));
        v9 = sub_140d56b20(v6, v8);
    }
    if ((uint8_t)v9 == 0) {
        v7 = v2;
    } else {
        *(ptr_u *)v2 = v8;
        *(ptr_u *)v10 = v6;
        v7 = v2;
    }
L_b26:
    while ((uint64_t)v7 > (uint64_t)a2) {
        v37 = ((char *)(v7)) - 8;
        v38 = ((struct s_140d56b20_0 *)(*(ptr_u *)v37));
        v39 = ((struct s_140d56b20_0 *)(*(ptr_u *)v7));
        if ((uint8_t)sub_140d56b20(v38, v39) != 0) break;
        if ((uint8_t)sub_140d56b20(v39, v38) != 0) break;
        v7 = v37;
    }
    v40 = ((char *)(v2)) + 8;
    while ((uint64_t)v40 < (uint64_t)a3) {
        v41 = ((struct s_140d56b20_0 *)(*(ptr_u *)v7));
        v42 = ((struct s_140d56b20_0 *)(*(ptr_u *)v40));
        if ((uint8_t)sub_140d56b20(v42, v41) != 0) break;
        if ((uint8_t)sub_140d56b20(v41, v42) != 0) break;
        v40 = ((char *)(v40)) + 8;
    }
    v43 = v40;
    v44 = v7;
    for (;;) {
        if ((uint64_t)v40 < (uint64_t)a3) {
            v45 = ((struct s_140d56b20_0 *)(*(ptr_u *)v40));
            v46 = ((struct s_140d56b20_0 *)(*(ptr_u *)v7));
            if ((uint8_t)sub_140d56b20(v46, v45) == 0) {
                if ((uint8_t)sub_140d56b20(v45, v46) != 0) goto L_1425dfcec;
                if (v40 != v43) {
                    v47 = *(uint64_u *)v43;
                    *(ptr_u *)v43 = v45;
                    *(uint64_u *)v40 = v47;
                }
                v43 = ((char *)(v43)) + 8;
            }
            v40 = ((char *)(v40)) + 8;
            continue;
        }
    L_1425dfcec:
        if ((uint64_t)v44 > (uint64_t)a2) {
            for (;;) {
                v48 = ((struct s_140d56b20_0 *)(*(ptr_u *)v7));
                v49 = ((char *)(v44)) - 8;
                v50 = ((struct s_140d56b20_0 *)(*(ptr_u *)v49));
                if ((uint8_t)sub_140d56b20(v50, v48) == 0) {
                    if ((uint8_t)sub_140d56b20(v48, v50) != 0) break;
                    v51 = ((char *)(v7)) - 8;
                    if (v44 == v7) {
                        v7 = v51;
                    } else {
                        v52 = *(uint64_u *)v51;
                        *(ptr_u *)v51 = v50;
                        *(uint64_u *)v49 = v52;
                        v7 = v51;
                    }
                }
                if ((uint64_t)v49 <= (uint64_t)a2) goto L_b51;
                v44 = v49;
            }
        }
        v49 = v44;
    L_b51:
        if (v40 == a3 && v49 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v43;
            return;
        }
        if (v49 == a2) {
            v53 = *(uint64_u *)v7;
            if (v43 != v40) {
                *(uint64_u *)v7 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v53;
                v53 = *(uint64_u *)v7;
            }
            *(uint64_u *)v7 = *(uint64_u *)v40;
            *(uint64_u *)v40 = v53;
            v40 = ((char *)(v40)) + 8;
            v7 = ((char *)(v7)) + 8;
            v43 = ((char *)(v43)) + 8;
            v44 = a2;
        } else {
            v44 = ((char *)(v49)) - 8;
            if (v40 == a3) {
                v54 = ((char *)(v7)) - 8;
                v55 = *(uint64_u *)v54;
                if (v49 != v7) {
                    v56 = *(uint64_u *)v44;
                    *(uint64_u *)v44 = v55;
                    *(uint64_u *)v54 = v56;
                    v55 = v56;
                }
                v43 = ((char *)(v43)) - 8;
                *(uint64_u *)v54 = *(uint64_u *)v43;
                *(uint64_u *)v43 = v55;
                v7 = v54;
            } else {
                v57 = *(uint64_u *)v40;
                *(uint64_u *)v40 = *(uint64_u *)v44;
                *(uint64_u *)v44 = v57;
                v40 = ((char *)(v40)) + 8;
            }
        }
    }
}

void sub_1425dfe20(void *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v6;
    int64_t v2;
    uint32_t v5, v10, v11;
    uint64_t v7, v8;
    struct s_1425dfe20_32 *v9;

    if (a3 <= a2) {
        return;
    }
    v1 = ((char *)(a1)) + 288;
    v2 = a3;
    do {
        v2 = v2 - 1;
        v3 = ((char *)(v1)) + v2 * 528;
        v4 = ((char *)(v3)) + 4;
        v5 = *(uint32_u *)v4;
        if (v5 == 0) goto continue_b9;
        v6 = *(ptr_u *)(((char *)(v3)) + 8);
        v7 = (uint64_t)v5 << 4;
        v8 = 0;
        do {
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v6)) + v8 + 8)));
            if (v9 == NULL) goto continue_b8;
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 != 1) goto continue_b8;
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b8:
            v8 = v8 + 16;
        } while (v7 != v8);
    continue_b9:
        *(uint32_u *)v4 = 0;
    } while (v2 > a2);
    return;
}

void sub_1425dfec0(struct s_1425dfec0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    int32_t v2, v3, v15, v16, v25, v26, v33, v34;
    void *v4, *v6, *v10, *v13, *v19, *v22, *v23, *v27;
    int64_t v5, v7, v8, v9, v11, v12, v17, v18, v20, v21, v28, v29, v30, v31;
    struct s_1425dfec0_35 *v14;
    struct s_1425dfec0_37 *v24;
    struct s_1425dfec0_36 *v32;

    v1 = a1->f0x651_8;
    if (v1 == (uint8_t)a2) {
        v2 = a2;
    } else {
        v2 = ((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + ((uint32_t)v1 >> 3) + 1616) >> ((uint32_t)v1 & 7)) & 1 ? (uint32_t)(uint8_t)a2 : (uint32_t)v1;
    }
    v3 = a1->f0x544_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a1->f0x548_64;
    v5 = (uint64_t)v3 << 4;
    v6 = ((char *)(v4)) + v5;
    v7 = 0;
    for (;;) {
        if ((uint8_t)sub_1425e0120(*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + v7) + 16), (uint8_t)v2) != 0) break;
        v7 = v7 + 16;
        if (v5 == v7) {
            return;
        }
    }
    v8 = v5 - 16;
    v9 = 0;
    for (;;) {
        v10 = ((char *)(v4)) + v9;
        if ((uint8_t)sub_1425e0120(*(uint8_t *)(*(uint64_u *)v10 + 16), (uint8_t)v2) == 0) goto continue_1425dff60;
        if (v8 == v9) {
            v11 = v3;
            v6 = v10;
            break;
        }
        v12 = v9 + 16;
        do {
            v13 = ((char *)(v4)) + v12;
            if ((uint8_t)sub_1425e0120(*(uint8_t *)(*(uint64_u *)v13 + 16), (uint8_t)v2) != 0) goto continue_b16;
            v14 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v10)) + 8)));
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v14, 1)(v14, v2);
                    v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                    if (v16 == 1) {
                        VCALL(v14, 2)(v14);
                    }
                }
            }
            *(uint128_u *)v10 = *(uint128_u *)v13;
            *(uint128_u *)v13 = 0;
            v10 = ((char *)(v10)) + 16;
        continue_b16:
            v12 = v12 + 16;
        } while (v5 != v12);
        v11 = a1->f0x544_32;
        v4 = (void *)a1->f0x548_64;
        v6 = v10;
        break;
    continue_1425dff60:
        v9 = v9 + 16;
        if (v5 == v9) {
            v11 = v3;
            break;
        }
    }
    v17 = (v11 << 4) + (uint64_t)v4;
    if ((uint64_t)v6 == v17) {
        v18 = (uint32_t)v11;
    } else {
        v19 = v6;
        do {
            sub_1425dc390(((struct s_140231120_0 *)(*(uint64_u *)&g_148f05d50)), v19);
            v18 = a1->f0x544_32;
            v4 = (void *)a1->f0x548_64;
            v19 = ((char *)(v19)) + 16;
            v17 = (v18 << 4) + (uint64_t)v4;
        } while ((uint64_t)v19 != v17);
    }
    if ((uint64_t)v6 == v17) {
        return;
    }
    v20 = (uint32_t)v18;
    v21 = (v20 << 4) + (uint64_t)v4;
    if (__builtin_expect(!!(v21 != v17), 0)) {
        v22 = ((char *)(v6)) + 8;
        v23 = (void *)v17;
        do {
            v24 = ((struct s_140003fc0_36 *)(*(ptr_u *)v22));
            if (v24 == NULL) goto continue_b41;
            v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
            if (v25 != 1) goto continue_b41;
            VCALL(v24, 1)(v24);
            v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
            if (v26 == 1) {
                VCALL(v24, 2)(v24);
            }
        continue_b41:
            v27 = ((char *)(v23)) + 16;
            *(uint128_u *)(((char *)(v22)) - 8) = *(uint128_u *)v23;
            *(uint128_u *)v23 = 0;
            v22 = ((char *)(v22)) + 16;
            v23 = v27;
        } while ((uint64_t)v23 != v21);
        v20 = a1->f0x544_32;
        v4 = (void *)a1->f0x548_64;
        v18 = v20;
    }
    v28 = v17 - (uint64_t)v6;
    v29 = (v28 >> 4) & 0xffffffff;
    if (v29 == 0) {
        a1->f0x544_32 = (uint32_t)v18 - (uint32_t)(v28 >> 4);
        return;
    }
    v30 = (v20 << 4) + (uint64_t)v4 + 8;
    v31 = -(v29 << 4);
    do {
        v32 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v30 + v31)));
        if (v32 == NULL) goto continue_b32;
        v33 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
        if (v33 != 1) goto continue_b32;
        VCALL(v32, 1)(v32);
        v34 = atomic_add32((uint64_t)&v32->f0xc_32, 0xffffffff);
        if (v34 == 1) {
            VCALL(v32, 2)(v32);
        }
    continue_b32:
        v31 = v31 + 16;
    } while (v31 != 0);
    v18 = a1->f0x544_32;
    a1->f0x544_32 = (uint32_t)v18 - (uint32_t)(v28 >> 4);
    return;
}

int8_t sub_1425e0120(uint8_t a1, uint8_t a2)
{
    return a1 == a2;
}

void sub_1425e0130(struct s_1425e0130_0 *a1, struct s_1425e0130_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v6, v15, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    struct s_1425e0130_32 *v4;
    void *v7, *v8, *v9, *v10, *v11, *v16, *v17;
    uint64_t v12, v13, v14, v20;
    struct s_1425e0130_33 *v18;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_51;
    uint8_t local_50[16];

    local_51 = a4;
    *(uint64_u *)&local_50[8] = a3;
    v1 = a1->f0x658_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x658_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_50[8]));
            a2->f0x8_64 = (uint64_t)a2 + 16;
            a2->f0x0_64 = 16;
            v5 = v4->f0x8_32;
            if (v5 < 17) {
                v6 = v5;
            } else {
                sub_1425da780(a2, v5);
                v6 = v4->f0x8_32;
            }
            if (v6 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 1624))); return;
            }
            v7 = (void *)v4->f0x0_64;
            v8 = ((char *)((void *)a1)) + (uint64_t)local_51 * 528;
            v9 = ((char *)(v8)) + 296;
            v10 = *(ptr_u *)v9;
            v11 = v7;
            do {
                v12 = ((uint64_t)*(uint32_u *)(((char *)(v8)) + 292) << 4) + *(uint64_u *)v9;
                if ((uint64_t)v10 == v12) break;
                v13 = *(uint64_u *)v7;
                for (;;) {
                    v14 = *(uint64_u *)v10;
                    if (v14 == v13) break;
                    v10 = ((char *)(v10)) + 16;
                    if ((uint64_t)v10 == v12) {
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 1624))); return;
                    }
                }
                v15 = a2->f0x4_32;
                v16 = (void *)a2->f0x8_64;
                a2->f0x4_32 = v15 + 1;
                if (v16 == NULL) goto continue_b29;
                v17 = ((char *)(v16)) + ((uint64_t)v15 << 4);
                *(uint64_u *)v17 = v14;
                v18 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                *(ptr_u *)(((char *)(v17)) + 8) = v18;
                if (v18 != NULL) {
                    v19 = atomic_add32((uint64_t)&v18->f0x8_32, 1);
                    v6 = v4->f0x8_32;
                    v11 = (void *)v4->f0x0_64;
                }
            continue_b29:
                v7 = ((char *)(v7)) + 16;
                v10 = ((char *)(v10)) + 16;
            } while ((uint64_t)v7 != ((uint64_t)v6 << 4) + (uint64_t)v11);
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 1624))); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&a1->f0x658_32, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)a1->f0x660_64 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = a1->f0x660_64;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = a1->f0x660_64;
                } else {
                    v26 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = a1->f0x660_64;
        do {
            *(uint64_u *)local_50 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 1632, 1, local_50) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&a1->f0x660_64, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_50 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}
