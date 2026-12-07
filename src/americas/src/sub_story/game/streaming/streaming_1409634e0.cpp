#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/network/network_1407f9410.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/vfx/vfx_141986d40.h"
#include "americas/src/sub_story/game/stats/stats_141cac890.h"
#include "americas/src/sub_story/game/audio/audio_141f8ce40.h"
#include "americas/src/sub_story/game/audio/audio_141fbe490.h"
#include "americas/src/sub_story/game/physics/physics_141fbe4d0.h"
#include "americas/src/sub_story/game/audio/audio_1422b4290.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_145087a20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452459f0.h"
#include "americas/src/sub_story/game/physics/physics_14525fba0.h"
#include "americas/src/sub_story/game/scene/scene_14530efd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542f160.h"
#include "americas/src/sub_story/game/physics/physics_145448030.h"
#include "americas/src/sub_story/game/task/ai_1455035a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145520af0.h"
#include "americas/src/sub_story/game/network/network_14553b770.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3e40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/peds/peds_145ba6880.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf5c0.h"

uint64_t sub_1409634e0(void)
{
    sub_140963920();
    sub_140963550();
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147455f40 + 168))(&g_147455f40);
}

void sub_140963510(void)
{
    void *v1;

    v1 = (void *)sub_1452459f0();
    sub_140963540(v1);
    sub_14542f160();
    sub_1409636c0();
    sub_1409637c0();
    sub_1409635b0();
    sub_140963640(); return;
}

void sub_140963540(void *a1)
{
    *(uint8_t *)(((char *)(a1)) + 17) = *(uint8_t *)(((char *)(a1)) + 16);
    return;
}

void sub_140963550(void)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_140963550_32 *v4;

    v1 = *(uint32_u *)&g_147457308;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(g_1474572f8 + v3)));
        if (v4->f0x8_32 >= 3) {
            sub_1409635a0(v4);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_1409635a0(void *a1)
{
    sub_140964080(((struct s_140964080_0 *)(((char *)(a1)) + 0x1a4e0))); return;
}

void sub_1409635b0(void)
{
    struct s_1409635b0_32 *v1;
    struct s_1409635b0_33 *v2;
    uint64_t v3, v6;
    uint8_t v4;
    int32_t v5;

    *(uint8_t *)&g_14856249c = *(uint8_t *)&g_14856249c ^ 1;
    v1 = (struct s_1409635b0_32 *)sub_140963620();
    v2 = (struct s_1409635b0_33 *)sub_1407f9410();
    v3 = v2->f0x0_64;
    v1->f0x0_64 = v3;
    v4 = (uint32_t)v3 >> 16;
    if (__builtin_expect(!!((void *)v1 != v2), 0)) {
        v5 = v2->f0xf58_32;
        v1->f0xf58_32 = v5;
        if (v5 != 0) {
            v6 = 0;
            do {
                *(uint8_t *)(((char *)((void *)v1)) + v6 + 8) = *(uint8_t *)(((char *)((void *)v2)) + v6 + 8);
                v6 = v6 + 1;
            } while ((uint64_t)v5 != v6);
            v4 = v1->f0x2_8;
        }
    }
    if ((v4 & 1) != 0) {
        v1->f0x1_16 = 1;
    }
    return;
}

void *sub_140963620(void)
{
    return ((char *)((void *)g_148560590)) + (uint64_t)*(uint32_u *)&g_14856249c * 3932;
}

void sub_140963640(void)
{
    uint32_t v1, v4;
    struct s_1422b4290_0 *v2;
    uint64_t v3, v6, v7;
    struct class_1461ac380 *v5;

    v1 = *(uint32_u *)&g_1474f7994;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_1474f7994 = 0;
        return;
    }
    v2 = ((struct s_1422b4290_0 *)(*(ptr_u *)&g_1474f79a0));
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    do {
        sub_1422b4290(v2);
        v2 = ((struct s_1422b4290_0 *)(((char *)((void *)v2)) + 48));
        v3 = v3 - 48;
    } while (v3 != 0);
    v4 = *(uint32_u *)&g_1474f7994;
    if (v4 != 0) {
        v5 = ((struct class_1461ac380 *)(*(ptr_u *)&g_1474f79a0));
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
        for (;;) {
            ((struct class_1461ac380 *)(v5))->dtor();
            v5 = ((struct class_1461ac380 *)(((char *)((void *)v5)) + 48));
            v7 = v6 - 48;
            if (v6 == 48) break;
            v6 = v7;
        }
    }
    *(uint32_u *)&g_1474f7994 = 0;
    return;
}

void sub_1409636c0(void)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v6;
    int32_t v4;
    struct class_1461b4f60 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ae950)));
    v1 = *(uint32_u *)&g_1478ae94c;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    v3 = v2;
    ((void (*)(FD_ANYARGS))sub_140963770)(v2, __noarg);
    v4 = *(uint32_u *)&g_1478ae3d4;
    if (__builtin_expect(!!(v4 > 0), 0)) {
        v5 = ((struct class_1461b4f60 *)(((char *)((void *)g_1478ae400)) + v3 * 448));
        v6 = 0;
        do {
            sub_14542f280(((struct class_1461b4fa0 *)(*(uint64_u *)(*(uint64_u *)&g_1478ae3d8 + (v6 << 3)))), v5);
            v6 = v6 + 1;
            v5 = ((struct class_1461b4f60 *)(((char *)((void *)v5)) + 112));
        } while ((uint64_t)v4 != v6);
        v7 = v4;
    } else {
        v7 = 0;
    }
    *(uint32_u *)(g_1478ae940 + (v3 << 2)) = v7;
    *(uint32_u *)&g_1478ae94c = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ae950))); return;
}

void sub_140963770(uint32_t a1)
{
    uint64_t v1, v2, v5, v6;
    int32_t v3;
    void *v4;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_1478ae940;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!(v3 > 0), 0)) {
        v4 = ((char *)((void *)g_1478ae400)) + v1 * 448;
        v5 = (uint32_t)v3;
        for (;;) {
            VCALL(v4, 3)(v4);
            v4 = ((char *)(v4)) + 112;
            v6 = v5 - 1;
            if (v5 == 1) break;
            v5 = v6;
        }
    }
    return;
}

void sub_1409637c0(void)
{
    uint32_t v1, v2, v7;
    uint64_t v3, v6;
    int32_t v4;
    struct class_1461b4f60 *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478aedd0)));
    v1 = *(uint32_u *)&g_1478aedcc;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    v3 = v2;
    ((void (*)(FD_ANYARGS))sub_140963870)(v2, __noarg);
    v4 = *(uint32_u *)&g_1478ae974;
    if (__builtin_expect(!!(v4 > 0), 0)) {
        v5 = ((struct class_1461b4f60 *)(((char *)((void *)g_1478ae9a0)) + v3 * 352));
        v6 = 0;
        do {
            sub_14542f280(((struct class_1461b4fa0 *)(*(uint64_u *)(*(uint64_u *)&g_1478ae978 + (v6 << 3)))), v5);
            v6 = v6 + 1;
            v5 = ((struct class_1461b4f60 *)(((char *)((void *)v5)) + 88));
        } while ((uint64_t)v4 != v6);
        v7 = v4;
    } else {
        v7 = 0;
    }
    *(uint32_u *)(g_1478aedc0 + (v3 << 2)) = v7;
    *(uint32_u *)&g_1478aedcc = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478aedd0))); return;
}

void sub_140963870(uint32_t a1)
{
    uint64_t v1, v2, v5, v6;
    int32_t v3;
    void *v4;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_1478aedc0;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = 0;
    if (__builtin_expect(!!(v3 > 0), 0)) {
        v4 = ((char *)((void *)g_1478ae9a0)) + v1 * 352;
        v5 = (uint32_t)v3;
        for (;;) {
            VCALL(v4, 3)(v4);
            v4 = ((char *)(v4)) + 88;
            v6 = v5 - 1;
            if (v5 == 1) break;
            v5 = v6;
        }
    }
    return;
}

struct class_1461b4f60 *class_1461b4f60::ctor(struct class_146568df0 *a2, uint64_t a3, uint32_t a4)
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    ((struct class_1461b47f0 *)((struct class_1461b47f0 *)this))->ctor();
    this->vt = ((struct class_1461b4f60_vtbl *)((void *)&g_1461b4f60));
    sub_14530efd0(((char *)((void *)this)) + 24, a2);
    this->f0x20_64 = a3;
    this->f0x28_32 = a4;
    this->f0x2c_8 = 0;
    return this;
}

void sub_140963920(void)
{
    int32_t v1, v82, v83;
    void *v2, *v12, *v14, *v24, *v27, *v30, *v33, *v36, *v39, *v47, *v50, *v53, *v65, *v70, *v71, *v73,
        *v75, *v76, *v78, *v81, *v84;
    uint64_t v3, v10, v11, v13, v17, v20, v22, v26, v34, v35, v69, v72, v74, v77, v80;
    struct s_140963920_32 *v4;
    struct s_140963920_33 *v5;
    uint16_t v6, v7, v8, v9, v15;
    struct s_140963920_34 *v16;
    uint32_t v18, v19, v21, v23, v28, v29, v32, v37, v38, v40, v41, v42, v43, v45, v46, v48, v49, v52,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68;
    bool v25, v31, v79;
    uint8_t v44;
    uint128_t v51;
    int64_t v85;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_ac;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    *(uint128_t *)&g_147457cc0 = *(uint128_t *)&g_147457bd0;
    *(uint8_t *)&g_147457cd0 = *(uint8_t *)&g_147457cb1;
    v1 = *(uint32_u *)&g_147457ce8;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_147457ce0;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140963920_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = (struct s_140963920_33 *)v4->f0x8_64;
        v6 = v5->f0x18_16;
        v7 = v5->f0x80_16;
        if (__builtin_expect(!!(v6 == v7 || v5->f0x1a_16 == 0), 1)) {
            v8 = v6;
            v9 = v7;
        } else {
            v10 = v5->f0x10_64;
            if (v10 == 0) {
                v8 = v6;
                v9 = v7;
            } else {
                sub_144d9c130(v10);
                v8 = v5->f0x18_16;
                v9 = v5->f0x80_16;
            }
        }
        local_98 = (uint64_t)v4;
        if (__builtin_expect(!!(v8 != v9), 1)) {
            v5->f0x18_16 = v9;
            v5->f0x1a_16 = v9;
            if (v9 == 0) {
                v5->f0x10_64 = 0;
                goto L_b13;
            }
            v11 = sub_144d9c140(16, (uint32_t)v9 << 4);
            v5->f0x10_64 = v11;
            v9 = v5->f0x18_16;
        } else {
            v11 = v5->f0x10_64;
        }
        if (v9 != 0) {
            v12 = (void *)v5->f0x78_64;
            v13 = (uint32_t)v9 << 4;
            v14 = NULL;
            do {
                *(uint128_t *)(((char *)(v14)) + v11) = *(uint128_t *)(((char *)(v12)) + (uint64_t)v14);
                v14 = ((char *)(v14)) + 16;
            } while (v13 != (uint64_t)v14);
        }
    L_b13:
        v5->f0x80_16 = 0;
        if (__builtin_expect(!!(v5->f0xdc_8 == 1), 1)) {
            sub_1458411f0(v5);
            *(uint8_t *)&g_147457bc1 = 0;
        }
        v5->f0xde_16 = 0;
        v5->f0xdc_8 = 0;
        v15 = v5->f0xa0_16;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = (struct s_140963920_34 *)v5->f0x98_64;
            local_d8 = v3;
            local_c0 = (uint64_t)v5;
            local_b8 = (uint64_t)&v5->f0x88_32;
            v17 = (uint64_t)v15 * 56 + (uint64_t)v16;
            local_90 = v17;
            do {
                v18 = v16->f0x8_32;
                v19 = v16->f0x0_32;
                local_a4 = v18;
                v20 = v16->f0x0_64;
                local_ac = v20;
                v21 = v16->f0x1c_32;
                v22 = v16->f0xc_64;
                v23 = v16->f0x18_32;
                if (__builtin_expect(!!(((v23 != 0) | (v21 == 0)) != 1), 0)) {
                    v24 = (void *)sub_144d9c140(2, (uint64_t)v21 << 1);
                    v25 = v24 == NULL;
                    if (v25) {
                        __trap("bp");
                    }
                    memcpy(v24, ((void *)(v16->f0x20_64)), (uint64_t)v16->f0x1c_32 << 1);
                    v26 = v16->f0x18_64;
                    v16->f0x18_64 = 0;
                    if (!v25) {
                        sub_144d9c130(((uint64_t)(v24)));
                    }
                } else {
                    v16->f0x1c_32 = 0;
                    v26 = insert128((uint128_t)v23, v21, 32, 32);
                }
                v27 = (void *)v16->f0x20_64;
                v16->f0x20_64 = 0;
                v16->f0x18_32 = 0;
                v28 = v16->f0x2c_32;
                v29 = v16->f0x28_32;
                local_c8 = (uint64_t)v27;
                if (__builtin_expect(!!(((v29 != 0) | (v28 == 0)) != 1), 0)) {
                    v30 = (void *)sub_144d9c140(4, (uint64_t)v28 << 3);
                    v31 = v30 == NULL;
                    if (v31) {
                        __trap("bp");
                    }
                    v32 = v16->f0x2c_32;
                    if (v32 != 0) {
                        v33 = (void *)v16->f0x30_64;
                        v34 = (uint64_t)v32 << 3;
                        v35 = 0;
                        do {
                            v36 = ((char *)(v30)) + v35;
                            if (v36 != NULL) {
                                *(uint64_u *)v36 = *(uint64_u *)(((char *)(v33)) + v35);
                            }
                            v35 = v35 + 8;
                        } while (v34 != v35);
                    }
                    v37 = v16->f0x28_32;
                    v16->f0x28_64 = 0;
                    if (!v31) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                    v38 = v32;
                } else {
                    v16->f0x2c_32 = 0;
                    v38 = v28;
                    v37 = v29;
                }
                v39 = (void *)v16->f0x30_64;
                v16->f0x30_64 = 0;
                v16->f0x28_32 = 0;
                local_d0 = (uint64_t)v39;
                v40 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                v41 = ((v40 >> 13) ^ v40) * 0xc2b2ae35;
                v42 = (v41 >> 16) ^ v41;
                v43 = v42 >> 7;
                v44 = (uint8_t)v42 & 0x7f;
                for (;;) {
                    v45 = v5->f0x88_32;
                    if (__builtin_expect(!!(v45 == 0), 0)) {
                        v46 = 0;
                    } else {
                        v47 = (void *)v5->f0x90_64;
                        v48 = v45 - 1;
                        v49 = v43 & v48;
                        for (;;) {
                            v50 = ((char *)(v47)) + (uint64_t)v49 * 1040;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v51));
                            if (__builtin_expect(!!(v52 != 0), 1)) {
                                v53 = ((char *)(v50)) + 16;
                                local_a0 = (uint64_t)v53;
                                v54 = (uint16_t)v52;
                                for (;;) {
                                    v55 = ctz32(v54);
                                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v53)) + (v55 << 6)) == v19), 1)) {
                                        v56 = v45 << 4;
                                        v57 = v55 | (v49 << 4);
                                        v58 = v57;
                                        while (v56 != v58) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)(v58 >> 4) * 1040 + (v58 & 0xf)))) break;
                                            v59 = v58 + 1;
                                            v58 = v59;
                                        }
                                        if (v39 != NULL) {
                                            sub_144d9c130(((uint64_t)(v39)));
                                        }
                                        if (v27 == NULL) goto break_b43;
                                        sub_144d9c130(((uint64_t)(v27)));
                                        goto break_b43;
                                    }
                                    v60 = (v54 - 1) & v54;
                                    if (v60 == 0) break;
                                    v54 = v60;
                                }
                            }
                            v61 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                            if (v61 != 0) break;
                            v49 = (v49 + 1) & v48;
                        }
                        v62 = v5->f0x8c_32;
                        if (v62 != v45 * 1392 / 100) {
                            v63 = ctz32(v61);
                            *(uint8_t *)(((char *)(v50)) + v63) = v44;
                            v5->f0x8c_32 = v5->f0x8c_32 + 1;
                            v64 = (v49 << 4) | v63;
                            v65 = (void *)v5->f0x90_64;
                            v66 = v5->f0x88_32 << 4;
                            if (v64 == v66) {
                                v67 = v64;
                            } else {
                                v67 = v64;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v67 >> 4) * 1040 + (v67 & 0xf)))) break;
                                    v68 = v67 + 1;
                                    if (v66 == v68) {
                                        v67 = v66;
                                        break;
                                    }
                                    v67 = v68;
                                }
                            }
                            v69 = ((v67 & 0xf) << 6) + ((uint64_t)v65 + (uint64_t)(v67 >> 4) * 1040);
                            *(uint32_u *)(v69 + 16) = v19;
                            *(uint64_u *)(v69 + 24) = v20;
                            *(uint32_u *)(v69 + 32) = v18;
                            *(uint64_u *)(v69 + 36) = v22;
                            v70 = (void *)(v69 + 48);
                            *(uint128_u *)v70 = 0;
                            if (!((((uint32_t)v26 != 0) | ((uint32_t)(v26 >> 32) == 0)) != 1)) {
                                *(uint32_u *)v70 = v26;
                                *(uint32_u *)(v69 + 52) = (uint32_t)(v26 >> 32);
                            } else {
                                v71 = (void *)(v69 + 56);
                                *(uint64_u *)v71 = 0;
                                *(uint32_u *)v70 = 0;
                                v72 = (uint64_t)(uint32_t)(v26 >> 32) << 1;
                                v73 = (void *)sub_144d9c140(2, v72);
                                *(ptr_u *)v71 = v73;
                                if (v73 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v70 = (uint32_t)(v26 >> 32);
                                memcpy(v73, v27, v72);
                                v74 = *(uint64_u *)v71;
                                *(uint64_u *)v70 = v26;
                                if (v74 != 0) {
                                    sub_144d9c130(v74);
                                }
                            }
                            *(ptr_u *)(v69 + 56) = v27;
                            v75 = (void *)(v69 + 64);
                            *(uint128_u *)v75 = 0;
                            if (__builtin_expect(!!(((v37 != 0) | (v38 == 0)) != 1), 1)) {
                                v76 = (void *)(v69 + 72);
                                *(uint64_u *)v76 = 0;
                                *(uint32_u *)v75 = 0;
                                v77 = (uint64_t)v38 << 3;
                                v78 = (void *)sub_144d9c140(4, v77);
                                *(ptr_u *)v76 = v78;
                                v79 = v78 == NULL;
                                if (__builtin_expect(!!(v79), 0)) {
                                    __trap("bp");
                                }
                                v80 = 0;
                                do {
                                    v81 = ((char *)(v78)) + v80;
                                    if (v81 != NULL) {
                                        *(uint64_u *)v81 = *(uint64_u *)(((char *)(v39)) + v80);
                                    }
                                    v80 = v80 + 8;
                                } while (v77 != v80);
                                *(uint32_u *)v75 = 0;
                                *(uint32_u *)(v69 + 68) = v38;
                                if (!v79) {
                                    sub_144d9c130(((uint64_t)(v78)));
                                }
                            } else {
                                *(uint32_u *)v75 = v37;
                                *(uint32_u *)(v69 + 68) = v38;
                            }
                            *(ptr_u *)(v69 + 72) = v39;
                            break;
                        }
                        v46 = v62;
                    }
                    sub_145cdf5c0(((struct s_140003fc0_0 *)(((char *)((void *)v5)) + 136)), v46 << 1);
                }
            break_b43:
                v16 = ((struct s_140963920_34 *)(((char *)((void *)v16)) + 56));
            } while ((uint64_t)v16 != v17);
        }
        v5->f0xa0_16 = 0;
        v4 = (struct s_140963920_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v82 = *(uint32_u *)&g_147457ce8;
        v83 = v3 + 1;
        if (v83 >= v82) continue;
        v84 = *(ptr_u *)&g_147457ce0;
        v85 = (int64_t)v83 + 1;
        for (;;) {
            v4 = ((struct s_140963920_32 *)(*(ptr_u *)(((char *)(v84)) + (v85 << 3) - 8)));
            if (v4 != NULL) break;
            if (v85 < v82) {
                v85 = v85 + 1;
            } else {
                break;
            }
        }
        v3 = v85 - 1;
    } while (v4 != NULL);
    return;
}

struct class_1461bb960 *class_1461bb960::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1461bb960_vtbl *)((void *)&g_1461bb960));
    v1 = (struct s_1450cb0e0_0 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 96);
    }
    this->f0x60_64 = 0;
    this->vt = ((struct class_1461bb960_vtbl *)((void *)&g_1461b4f60));
    sub_14525fba0(((char *)((void *)this)) + 24);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void sub_140964080(struct s_140964080_0 *a1)
{
    struct s_140964080_33 *v1, *v7, *v66, *v166, *v331, *v333, *v334;
    uint8_t v2, v43, v101, v299, v332;
    uint64_t v3, v6, v9, v11, v36, v65, v69, v70, v87, v94, v120, v131, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v145, v154, v158, v165, v171, v172, v190, v191, v192, v193, v194,
        v195, v196, v200, v201, v212, v216, v224, v225, v227, v231, v244, v259, v260, v262, v277, v279,
        v280, v283, v294, v300, v301, v303, v304, v305, v306, v310, v311, v312, v314, v318, v321, v322,
        v323, v329, v338, v339, v341, v342, v343, v347, v351, v353, v354;
    uint32_t v4, v8, v28, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v44, v45, v47, v50, v51, v52,
        v53, v54, v55, v57, v58, v60, v61, v62, v63, v67, v89, v91, v92, v93, v96, v97, v98, v99, v100,
        v102, v104, v105, v106, v107, v108, v111, v113, v114, v115, v116, v117, v118, v119, v121, v122,
        v123, v124, v125, v127, v128, v129, v130, v132, v148, v149, v150, v151, v152, v157, v161, v162,
        v168, v169, v189, v197, v198, v202, v204, v205, v206, v207, v208, v211, v214, v215, v218, v220,
        v221, v222, v223, v228, v230, v233, v235, v236, v239, v241, v242, v243, v245, v247, v249, v250,
        v251, v254, v255, v263, v266, v267, v268, v269, v272, v274, v275, v276, v282, v284, v285, v286,
        v289, v291, v292, v293, v297, v298, v302, v313, v324, v325, v327, v330, v337;
    struct s_145520af0_0 *v5;
    void *v10, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v30, *v37, *v46, *v48, *v59, *v68, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79,
        *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v90, *v103, *v109, *v112, *v126, *v143, *v144, *v146,
        *v147, *v153, *v155, *v159, *v160, *v170, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180,
        *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v199, *v203, *v209, *v217, *v219, *v229,
        *v232, *v237, *v240, *v246, *v248, *v256, *v257, *v261, *v264, *v270, *v273, *v287, *v290, *v307,
        *v308, *v309, *v315, *v316, *v320, *v326, *v336, *v340, *v345, *v346, *v348, *v349, *v350, *v352,
        *v356;
    struct s_140964080_37 *v29;
    uint128_t v49, v110, v156, v210, v213, v234, v238, v252, v253, v271, v281, v288;
    struct s_140964080_40 *v56;
    bool v64, v163, v265, v278, v295, v328;
    struct s_140964080_41 *v88;
    struct s_140964080_42 *v95;
    struct s_140964080_43 *v164;
    struct s_140964080_44 *v167;
    struct s_140964080_45 *v226;
    uint16_t v258, v317, v319;
    struct s_140964080_48 *v296;
    struct s_140964080_51 *v335;
    struct s_140964080_54 *v344;
    struct s_140964080_52 *v355;
    uint8_t local_128[8];
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[96];

    v1 = (struct s_140964080_33 *)a1->f0x758_64;
    v2 = a1->f0x33c3_8;
    local_108 = (uint64_t)v1;
    if (v2 == 1) {
        if (v1->f0x19a9d_8 == 1) {
            if (v1->f0x19a9a_8 == 0) {
                sub_1455035a0(a1, ((struct s_140031a00_35 *)(a1)), a1->f0x73c_32);
                v1 = (struct s_140964080_33 *)local_108;
                a1->f0x33c3_8 = 0;
            }
        }
        v1->f0x19aa8_64 = a1->f0x730_64;
        v1->f0x19ab0_32 = a1->f0x738_32;
        *(uint128_u *)(((char *)((void *)v1)) + 0x19ab4) = *(uint128_u *)&a1->f0x73c_32;
        v1->f0x19ac2_64 = a1->f0x74a_64;
    }
    v3 = sub_145448030(a1->f0x3374_16, 0);
    local_110 = (uint64_t)a1;
    if ((uint8_t)v3 != 0) {
        v4 = a1->f0x338c_32;
        if (v4 != 0) {
            v5 = (struct s_145520af0_0 *)a1->f0x3390_64;
            v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6);
            do {
                sub_145520af0(v5);
                v5 = ((struct s_145520af0_0 *)(((char *)((void *)v5)) + 72));
                v6 = v6 - 72;
            } while (v6 != 0);
        }
        v7 = (struct s_140964080_33 *)a1->f0x758_64;
        v8 = v7->f0x19ae0_32;
        *(ptr_u *)local_128 = v7;
        if (v8 != 0) {
            v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
            v10 = *(ptr_u *)(*(uint64_u *)local_128 + 0x19ae8);
            v11 = 0;
            do {
                v12 = ((char *)(v10)) + v11;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = ((char *)(v12)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = ((char *)(v12)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = ((char *)(v12)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = ((char *)(v12)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = ((char *)(v12)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = ((char *)(v12)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = ((char *)(v12)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = ((char *)(v12)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = ((char *)(v12)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = ((char *)(v12)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v12)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v12)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v12)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v12)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v12)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v11 = v11 + 80;
            } while (v9 != v11);
        }
        *(uint32_u *)(*(uint64_u *)local_128 + 0x19ae4) = 0;
        v28 = a1->f0x338c_32;
        if (v28 != 0) {
            v29 = ((struct s_140026830_32 *)(*(ptr_u *)(local_110 + 0x3390)));
            *(uint64_u *)local_120 = *(uint64_u *)local_128 + 0x19ae0;
            *(ptr_u *)local_118 = ((char *)((void *)v29)) + (uint64_t)v28 * 72;
            do {
                v31 = v29->f0x10_32 << 4;
                v30 = (void *)v29->f0x18_64;
                if (v31 == 0) {
                    v32 = 0;
                } else {
                    v32 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v34 = v31;
                            goto L_b55;
                        }
                        v32 = v33;
                    }
                }
                if (v32 == v31) {
                    v34 = v31;
                } else {
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) {
                            v34 = v32;
                            goto L_b55;
                        }
                        v35 = v32 + 1;
                        v32 = v35;
                    } while (v31 != v32);
                    v34 = v31;
                }
            L_b55:
                v36 = (uint64_t)(v34 >> 4) * 80 + ((uint64_t)(v34 & 0xf) << 2);
                if (v36 == (uint64_t)v31 * 5) goto continue_b83;
                v37 = ((char *)(v30)) + (v36 + 16);
                do {
                    v38 = *(uint32_u *)v37;
                    v39 = ((v38 >> 16) ^ v38) * 0x85ebca6b;
                    v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
                    v41 = (v40 >> 16) ^ v40;
                    v43 = (uint8_t)v41 & 0x7f;
                    v42 = v41 >> 7;
                    for (;;) {
                        v44 = *(uint32_u *)*(uint64_u *)local_120;
                        if (__builtin_expect(!!(v44 != 0), 1)) {
                            v45 = v44 - 1;
                            v46 = *(ptr_u *)(*(uint64_u *)local_128 + 0x19ae8);
                            v47 = v45 & v42;
                            for (;;) {
                                v48 = ((char *)(v46)) + (uint64_t)v47 * 80;
                                v49 = *(uint128_t *)v48;
                                v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v50 != 0) {
                                    v51 = (uint16_t)v50;
                                    do {
                                        if (*(uint32_u *)(((char *)(v48)) + ((uint64_t)ctz32(v51) << 2) + 16) == v38) goto break_b74;
                                        v52 = (v51 - 1) & v51;
                                        v51 = v52;
                                    } while (v51 != 0);
                                }
                                v53 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                if (v53 != 0) break;
                                v47 = (v47 + 1) & v45;
                            }
                            v54 = *(uint32_u *)(*(uint64_u *)local_128 + 0x19ae4);
                            if (__builtin_expect(!!(v54 == v44 * 1392 / 100), 0)) {
                                v55 = v54;
                                goto continue_b67;
                            }
                            v56 = ((struct s_140964080_40 *)(*(ptr_u *)local_128));
                            v57 = ctz32(v53);
                            *(uint8_t *)(((char *)(v48)) + v57) = v43;
                            v56->f0x19ae4_32 = v56->f0x19ae4_32 + 1;
                            v58 = (v47 << 4) | v57;
                            v59 = (void *)v56->f0x19ae8_64;
                            v60 = v56->f0x19ae0_32 << 4;
                            if (v58 == v60) {
                                v61 = v58;
                            } else {
                                v61 = v58;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)(v61 >> 4) * 80 + (v61 & 0xf)))) break;
                                    v62 = v61 + 1;
                                    if (v60 == v62) {
                                        v61 = v60;
                                        break;
                                    }
                                    v61 = v62;
                                }
                            }
                            *(uint32_u *)(((char *)(v59)) + (uint64_t)(v61 >> 4) * 80 + ((uint64_t)(v61 & 0xf) << 2) + 16) = v38;
                            break;
                        }
                        v55 = 0;
                    continue_b67:
                        sub_140937310(((struct s_140937310_0 *)(*(uint64_u *)local_120)), v55 << 1);
                    }
                break_b74:
                    if (v34 == v31) {
                        v63 = v31;
                        goto continue_b82;
                    }
                    v63 = v34 + 1;
                    for (;;) {
                        v64 = v63 == v31;
                        if (v63 >= v31) {
                            if (v64) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v63 >> 4) * 80 + (v63 & 0xf)))) goto continue_b82;
                        v63 = v63 + 1;
                    }
                    v63 = v31;
                continue_b82:
                    v65 = (uint64_t)(v63 >> 4) * 80 + (uint64_t)v30 + ((uint64_t)(v63 & 0xf) << 2);
                    v37 = (void *)(v65 + 16);
                    v34 = v63;
                } while (v65 != (uint64_t)(v29->f0x10_32 & 0xfffffff) * 80 + v29->f0x18_64);
            continue_b83:
                v29 = ((struct s_140026830_32 *)(((char *)((void *)v29)) + 72));
            } while ((uint64_t)v29 != *(uint64_u *)local_118);
        }
        a1 = (struct s_140964080_0 *)local_110;
        v66 = (struct s_140964080_33 *)a1->f0x758_64;
        v67 = v66->f0x19b28_32;
        if (v67 != 0) {
            v68 = (void *)v66->f0x19b30_64;
            v69 = (uint64_t)v67 * 336;
            v70 = 0;
            do {
                v71 = ((char *)(v68)) + v70;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v71)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v71)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = ((char *)(v71)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = ((char *)(v71)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = ((char *)(v71)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = ((char *)(v71)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v71)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v71)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v71)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = ((char *)(v71)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = ((char *)(v71)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = ((char *)(v71)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = ((char *)(v71)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = ((char *)(v71)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = ((char *)(v71)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v70 = v70 + 336;
            } while (v69 != v70);
        }
        v66->f0x19b2c_32 = 0;
        v87 = *(uint64_u *)&g_147bc7ea0;
        *(uint64_u *)&local_d8[72] = v87;
        v88 = (struct s_140964080_41 *)sub_140cb5ef0(((void *)(v87)));
        v89 = v88->f0x0_32;
        *(ptr_u *)&local_d8[88] = v88;
        v90 = (void *)v88->f0x8_64;
        v91 = v89 << 4;
        if (__builtin_expect(!!(v91 == 0), 0)) {
            v92 = 0;
        } else {
            v92 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)(v92 >> 4) * 144 + (v92 & 0xf)))) break;
                v93 = v92 + 1;
                if (__builtin_expect(!!(v91 == v93), 1)) {
                    v92 = v91;
                    break;
                }
                v92 = v93;
            }
        }
        v94 = (uint64_t)(v92 >> 4) * 144 + ((uint64_t)(v92 & 0xf) << 3);
        if (v94 != (uint64_t)v91 * 9) {
            *(uint32_u *)local_100 = v91;
            *(ptr_u *)&local_d8[80] = v90;
            v95 = ((struct s_140005030_32 *)(((char *)(v90)) + (v94 + 16)));
            do {
                v96 = v95->f0x4_32;
                v97 = v95->f0x0_32;
                *(uint32_u *)local_128 = v92;
                *(uint32_u *)local_118 = v96;
                v98 = ((v97 >> 16) ^ v97) * 0x85ebca6b;
                v99 = ((v98 >> 13) ^ v98) * 0xc2b2ae35;
                v100 = (v99 >> 16) ^ v99;
                v101 = (uint8_t)v100 & 0x7f;
                *(uint32_u *)local_120 = v100 >> 7;
                *(uint32_u *)local_f8 = ((uint64_t)v100 & 0xffffffffffffff00) | v101;
                for (;;) {
                    v102 = v66->f0x19b28_32;
                    v103 = (void *)v66->f0x19b30_64;
                    if (v102 == 0) {
                        v104 = 0;
                        v105 = 0;
                    } else {
                        v106 = v102 - 1;
                        v107 = *(uint32_u *)local_120;
                        for (;;) {
                            v108 = v107 & v106;
                            v109 = ((char *)(v103)) + (uint64_t)v108 * 336;
                            v110 = *(uint128_t *)v109;
                            v111 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v101, (uint128_t)v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v110));
                            if (v111 != 0) {
                                v112 = ((char *)(v109)) + 16;
                                v113 = (uint16_t)v111;
                                do {
                                    v114 = ctz32(v113);
                                    if (*(uint32_u *)(((char *)(v112)) + (uint64_t)v114 * 20) != v97) goto continue_1409647c3;
                                    v115 = *(uint32_u *)local_100;
                                    v116 = *(uint32_u *)local_128;
                                    v117 = v102 << 4;
                                    v118 = v114 | (v108 << 4);
                                    if (v118 == v117) goto break_b165;
                                    v119 = v117 - 1;
                                    v120 = v118;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v103)) + (uint64_t)((uint32_t)v120 >> 4) * 336 + ((uint32_t)v120 & 0xf)))) goto break_b165;
                                        if (v119 == (uint32_t)v120) goto break_b165;
                                        v120 = (uint32_t)(v120 + 1);
                                    }
                                continue_1409647c3:
                                    v121 = (v113 - 1) & v113;
                                    v113 = v121;
                                } while (v113 != 0);
                            }
                            v122 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                            if (v122 != 0) break;
                            v107 = v108 + 1;
                        }
                        v123 = v66->f0x19b2c_32;
                        if (v123 != v102 * 1392 / 100) {
                            v124 = ctz32(v122);
                            v125 = (v108 << 4) | v124;
                            *(uint8_t *)(((char *)(v109)) + v124) = *(uint32_u *)local_f8;
                            v66->f0x19b2c_32 = v66->f0x19b2c_32 + 1;
                            v126 = (void *)v66->f0x19b30_64;
                            v127 = v66->f0x19b28_32 << 4;
                            if (v125 != v127) {
                                v115 = *(uint32_u *)local_100;
                                v116 = *(uint32_u *)local_128;
                                v128 = v125;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v126)) + (uint64_t)(v128 >> 4) * 336 + (v128 & 0xf)))) break;
                                    v129 = v128 + 1;
                                    if (v127 == v129) {
                                        v128 = v127;
                                        break;
                                    }
                                    v128 = v129;
                                }
                            } else {
                                v128 = v125;
                                v115 = *(uint32_u *)local_100;
                                v116 = *(uint32_u *)local_128;
                            }
                            v130 = *(uint32_u *)local_118;
                            v131 = (uint64_t)v126 + (uint64_t)(v128 >> 4) * 336 + (uint64_t)(v128 & 0xf) * 20;
                            *(uint32_u *)(v131 + 16) = v97;
                            *(uint128_u *)(v131 + 20) = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v130)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                            break;
                        }
                        v104 = v123;
                        v105 = v102;
                    }
                    v132 = v104 << 1;
                    v133 = mulhi_u64((uint64_t)(v132 < 17 ? 16 : v132) * 100 + 86, 0x2f149902f149903) - 1;
                    v134 = (v133 >> 1) | v133;
                    v135 = (v134 >> 2) | v134;
                    v136 = (v135 >> 4) | v135;
                    v137 = (v136 >> 8) | v136;
                    v138 = ((v137 >> 16) | v137) + 1;
                    v139 = (v138 >> 4) * 336;
                    sub_144fc9930(local_d8, 0);
                    v140 = sub_144d9c140(16, v139);
                    sub_144fd9d80(*(uint64_u *)local_d8);
                    v66->f0x19b30_64 = v140;
                    v66->f0x19b28_32 = (uint32_t)(v138 >> 4);
                    v141 = 0;
                    do {
                        *(uint64_u *)(v140 + v141) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v140 + v141))) + 8) = 0x8080808080808080;
                        v141 = v141 + 336;
                    } while (v139 != v141);
                    if (__builtin_expect(!!(v105 != 0), 0)) {
                        v142 = (uint64_t)v105 * 336 + (uint64_t)v103;
                        v143 = v103;
                        do {
                            v144 = ((char *)(v143)) + 16;
                            v145 = 0;
                            do {
                                v146 = ((char *)(v143)) + v145;
                                if (sub_overflow_s8(0, *(uint8_t *)v146)) goto continue_b149;
                                v147 = ((char *)(v144)) + v145 * 20;
                                v148 = *(uint32_u *)v147;
                                v149 = v66->f0x19b28_32 - 1;
                                v150 = ((v148 >> 16) ^ v148) * 0x85ebca6b;
                                v151 = ((v150 >> 13) ^ v150) * 0xc2b2ae35;
                                v152 = (v151 >> 16) ^ v151;
                                v153 = (void *)v66->f0x19b30_64;
                                v154 = (v152 >> 7) & v149;
                                for (;;) {
                                    v155 = ((char *)(v153)) + v154 * 336;
                                    v156 = *(uint128_t *)v155;
                                    v157 = movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0));
                                    if (v157 != 0) break;
                                    v154 = ((uint32_t)v154 + 1) & v149;
                                }
                                v158 = ctz32(v157);
                                *(uint8_t *)(((char *)(v155)) + v158) = (uint8_t)v152 & 0x7f;
                                v159 = ((char *)(v155)) + v158 * 20;
                                *(uint32_u *)(((char *)(v159)) + 32) = *(uint32_u *)(((char *)(v147)) + 16);
                                *(uint128_u *)(((char *)(v159)) + 16) = *(uint128_u *)v147;
                                *(uint8_t *)v146 = 128;
                            continue_b149:
                                v145 = v145 + 1;
                            } while (v145 != 16);
                            v143 = ((char *)(v143)) + 336;
                        } while ((uint64_t)v143 != v142);
                    }
                    sub_144fc9930(local_d8, 0);
                    if (v103 != NULL) {
                        sub_144d9c130(((uint64_t)(v103)));
                    }
                    sub_144fd9d80(*(uint64_u *)local_d8);
                }
            break_b165:
                a1 = (struct s_140964080_0 *)local_110;
                v160 = *(ptr_u *)&local_d8[80];
                v161 = v115;
                if (v116 == v115) goto continue_b173;
                v162 = v116 + 1;
                for (;;) {
                    v163 = v162 == v115;
                    if (v162 >= v115) {
                        if (v163) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v160)) + (uint64_t)(v162 >> 4) * 144 + (v162 & 0xf)))) {
                        v161 = v162;
                        goto continue_b173;
                    }
                    v162 = v162 + 1;
                }
            continue_b173:
                v164 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_d8[88]));
                v165 = (uint64_t)(v161 >> 4) * 144 + (uint64_t)v160 + ((uint64_t)(v161 & 0xf) << 3);
                v95 = (struct s_140964080_42 *)(v165 + 16);
                v92 = v161;
            } while (v165 != (uint64_t)(v164->f0x0_32 & 0xfffffff) * 144 + v164->f0x8_64);
        }
        v166 = (struct s_140964080_33 *)a1->f0x758_64;
        v167 = (struct s_140964080_44 *)sub_142a60f90(((void *)(*(uint64_u *)&local_d8[72])));
        if ((void *)v167 != &v166->f0x19b38_32) {
            v168 = v166->f0x19b38_32;
            if (__builtin_expect(!!(v168 == 0), 0)) {
                v169 = 0;
            } else {
                v170 = (void *)v166->f0x19b40_64;
                v171 = ((uint64_t)v168 << 4) + ((uint64_t)v168 << 6);
                v172 = 0;
                do {
                    v173 = ((char *)(v170)) + v172;
                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                        *(uint8_t *)v173 = 128;
                    }
                    v174 = ((char *)(v173)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                        *(uint8_t *)v174 = 128;
                    }
                    v175 = ((char *)(v173)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                        *(uint8_t *)v175 = 128;
                    }
                    v176 = ((char *)(v173)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                        *(uint8_t *)v176 = 128;
                    }
                    v177 = ((char *)(v173)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                        *(uint8_t *)v177 = 128;
                    }
                    v178 = ((char *)(v173)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                        *(uint8_t *)v178 = 128;
                    }
                    v179 = ((char *)(v173)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                        *(uint8_t *)v179 = 128;
                    }
                    v180 = ((char *)(v173)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                        *(uint8_t *)v180 = 128;
                    }
                    v181 = ((char *)(v173)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                        *(uint8_t *)v181 = 128;
                    }
                    v182 = ((char *)(v173)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                        *(uint8_t *)v182 = 128;
                    }
                    v183 = ((char *)(v173)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                        *(uint8_t *)v183 = 128;
                    }
                    v184 = ((char *)(v173)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                        *(uint8_t *)v184 = 128;
                    }
                    v185 = ((char *)(v173)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                        *(uint8_t *)v185 = 128;
                    }
                    v186 = ((char *)(v173)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                        *(uint8_t *)v186 = 128;
                    }
                    v187 = ((char *)(v173)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                        *(uint8_t *)v187 = 128;
                    }
                    v188 = ((char *)(v173)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                        *(uint8_t *)v188 = 128;
                    }
                    v172 = v172 + 80;
                } while (v171 != v172);
                v169 = v166->f0x19b38_32;
            }
            v166->f0x19b3c_32 = 0;
            v189 = v167->f0x4_32;
            if (__builtin_expect(!!(v189 > v169 * 1392 / 100), 0)) {
                if (v189 < 14) {
                    v190 = 1;
                } else {
                    v191 = mulhi_u64((uint64_t)v189 * 100 + 86, 0x2f149902f149903) - 1;
                    v192 = (v191 >> 1) | v191;
                    v193 = (v192 >> 2) | v192;
                    v194 = (v193 >> 4) | v193;
                    v195 = (v194 >> 8) | v194;
                    v196 = (v195 >> 16) | v195;
                    v190 = (((v196 >> 32) | v196) + 1) >> 4;
                }
                sub_145ba6880(((struct s_140003fc0_0 *)(((char *)((void *)v166)) + 0x19b38)), v190);
                v197 = v167->f0x4_32;
                a1 = (struct s_140964080_0 *)local_110;
            } else {
                v197 = v189;
            }
            if (__builtin_expect(!!(v197 == 0), 0)) {
                v198 = 0;
            } else {
                v199 = (void *)v167->f0x8_64;
                do {
                    v200 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v199)) + v200))) goto continue_b219;
                        v201 = (uint64_t)v199 + (v200 << 2) + 16;
                        v202 = *(uint32_u *)v201;
                        v203 = (void *)v166->f0x19b40_64;
                        v204 = v166->f0x19b38_32 - 1;
                        v205 = ((v202 >> 16) ^ v202) * 0x85ebca6b;
                        v206 = ((v205 >> 13) ^ v205) * 0xc2b2ae35;
                        v207 = (v206 >> 16) ^ v206;
                        v208 = (v207 >> 7) & v204;
                        v209 = ((char *)(v203)) + v208 * 80;
                        v210 = *(uint128_t *)v209;
                        v211 = movemask8x16(v_select8x16(v210, v_neg8x16(v210), v210) & v_ne8x16(v210, 0));
                        if (v211 == 0) {
                            v212 = v208;
                            for (;;) {
                                v212 = ((uint32_t)v212 + 1) & v204;
                                v209 = ((char *)(v203)) + v212 * 80;
                                v213 = *(uint128_t *)v209;
                                v214 = movemask8x16(v_select8x16(v213, v_neg8x16(v213), v213) & v_ne8x16(v213, 0));
                                if (v214 != 0) {
                                    v215 = v214;
                                    break;
                                }
                            }
                        } else {
                            v215 = v211;
                        }
                        v216 = ctz32(v215);
                        *(uint8_t *)(((char *)(v209)) + v216) = (uint8_t)v207 & 0x7f;
                        *(uint32_u *)(((char *)(v209)) + (v216 << 2) + 16) = *(uint32_u *)v201;
                        v197 = v197 - 1;
                    continue_b219:
                        v200 = v200 + 1;
                    } while (v200 != 16);
                    v199 = ((char *)(v199)) + 80;
                } while (v197 != 0);
                v198 = v167->f0x4_32;
            }
            v166->f0x19b3c_32 = v198;
        }
    }
    if ((uint8_t)sub_145448030(a1->f0x3374_16, 5) != 0) {
        v217 = *(ptr_u *)&g_147457f10;
        if (v217 != NULL) {
            VCALL(v217, 4)(v217, 5);
        }
    }
    sub_142a60fa0(((struct s_142a60fa0_0 *)(a1->f0x758_64)), ((char *)((void *)a1)) + 0x3340);
    sub_142a61000(((struct s_142a61000_0 *)(local_108)));
    *(uint128_t *)local_e8 = 0;
    v218 = a1->f0x7d0_32;
    v219 = (void *)a1->f0x7d8_64;
    v220 = v218 << 4;
    if (v220 == 0) {
        v221 = 0;
    } else {
        v221 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v219)) + (uint64_t)(v221 >> 4) * 1424 + (v221 & 0xf)))) break;
            v222 = v221 + 1;
            if (v220 == v222) {
                v221 = v220;
                break;
            }
            v221 = v222;
        }
    }
    v223 = (v221 & 0xf) * 88;
    v224 = (uint64_t)(v221 >> 4) * 1424 + v223;
    if (v224 != (uint64_t)(v218 & 0xfffffff) * 1424) {
        v225 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)&local_d8[64] = 0;
        *(ptr_u *)&local_d8[72] = v219;
        *(uint64_u *)local_f8 = v225 + 5192;
        v226 = ((struct s_140964080_45 *)(((char *)(v219)) + (v224 + 16)));
        v227 = 0;
        v228 = 0;
        v229 = NULL;
        do {
            v230 = a1->f0x7c0_32;
            *(uint32_u *)&local_d8[88] = v221;
            if (v230 != 0) {
                v231 = v226->f0x18_64;
                v232 = (void *)a1->f0x7c8_64;
                v233 = v230 - 1;
                v234 = (uint8_t)v231 & 0x7f;
                v235 = (uint32_t)v231 >> 7;
                for (;;) {
                    v236 = v235 & v233;
                    v237 = ((char *)(v232)) + (uint64_t)v236 * 400;
                    v238 = *(uint128_t *)v237;
                    v239 = movemask8x16(v_eq8x16(v238, v_shuffle8x16(v234, v234, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v239 != 0), 0)) {
                        v240 = ((char *)(v237)) + 16;
                        v241 = (uint16_t)v239;
                        do {
                            v242 = ctz32(v241);
                            if (*(uint64_u *)(((char *)(v240)) + (uint64_t)v242 * 24) != v231) goto continue_140964f11;
                            v243 = (v236 << 4) | v242;
                            if (v243 == -1) {
                                v227 = (uint32_t)v227;
                                goto L_b315;
                            }
                            v227 = (uint32_t)v227;
                            v244 = (uint64_t)v232 + (uint64_t)(v243 >> 4) * 400 + (uint64_t)(v242 & 0xf) * 24;
                            v245 = *(uint32_u *)(v244 + 28);
                            if (v245 == 0) goto L_b315;
                            v246 = *(ptr_u *)(v244 + 32);
                            v247 = v226->f0x44_32;
                            *(ptr_u *)local_100 = v226;
                            v248 = ((char *)(v246)) + (uint64_t)v245 * 40;
                            *(ptr_u *)&local_d8[80] = v248;
                            v249 = ((v247 >> 16) ^ v247) * 0x85ebca6b;
                            v250 = ((v249 >> 13) ^ v249) * 0xc2b2ae35;
                            v251 = (v250 >> 16) ^ v250;
                            *(uint32_u *)local_128 = v251 >> 7;
                            v252 = (uint8_t)v251 & 0x7f;
                            v253 = v_shuffle8x16(v252, v252, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v254 = v247;
                            v255 = v228;
                            for (;;) {
                                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v246)) + 28) != v254), 0)) {
                                    v228 = v255;
                                    v227 = (uint32_t)v227;
                                    v256 = v229;
                                } else {
                                    *(ptr_u *)local_120 = v229;
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    if (*(uint64_u *)*(uint64_u *)local_f8 == 0) {
                                        *(uint64_u *)local_d8 = 0;
                                    }
                                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                        sub_1455db994();
                                    }
                                    v257 = *(ptr_u *)*(uint64_u *)local_f8;
                                    if (__builtin_expect(!!(v257 != NULL), 0)) {
                                        if (__builtin_expect(!!(*(uint64_u *)&local_d8[8] != 0), 0)) {
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                                v257 = *(ptr_u *)*(uint64_u *)local_f8;
                                            }
                                            sub_140324ef0(((void *)(*(uint64_u *)v257)), &local_d8[8]);
                                            v226 = ((struct s_140964080_45 *)(*(ptr_u *)local_100));
                                        }
                                    }
                                    *(uint64_u *)&local_d8[16] = 0;
                                    *(uint32_u *)&local_d8[24] = 0;
                                    *(uint128_t *)local_d8 = *(uint128_u *)(((char *)(v246)) + 8);
                                    *(uint32_u *)&local_d8[48] = v226->f0x28_32;
                                    v258 = v226->f0x38_16;
                                    if (v258 != 0) {
                                        *(uint16_u *)&local_d8[24] = v258;
                                        *(uint16_u *)&local_d8[26] = v258;
                                        v259 = (uint32_t)v258 << 2;
                                        v260 = sub_144d9c140(4, v259);
                                        *(uint64_u *)&local_d8[16] = v260;
                                        v261 = (void *)v226->f0x30_64;
                                        v262 = 0;
                                        do {
                                            *(uint32_u *)(v260 + v262) = *(uint32_u *)(((char *)(v261)) + v262);
                                            v262 = v262 + 4;
                                        } while (v259 != v262);
                                    }
                                    v263 = v226->f0x8_32;
                                    v264 = (void *)v226->f0x10_64;
                                    v265 = v263 == 0;
                                    if (v265) {
                                        v266 = 0xffffffff;
                                    } else {
                                        v267 = v263 - 1;
                                        v268 = *(uint32_u *)local_128;
                                        for (;;) {
                                            v269 = v268 & v267;
                                            v270 = ((char *)(v264)) + (uint64_t)v269 * 464;
                                            v271 = *(uint128_t *)v270;
                                            v272 = movemask8x16(v_eq8x16(v271, v253));
                                            if (v272 != 0) {
                                                v273 = ((char *)(v270)) + 16;
                                                v274 = (uint16_t)v272;
                                                do {
                                                    v275 = ctz32(v274);
                                                    if (*(uint32_u *)(((char *)(v273)) + ((uint64_t)v275 * 9 + (uint64_t)v275 * 18 + v275)) == v254) {
                                                        v266 = v275 | (v269 << 4);
                                                        goto L_b267;
                                                    }
                                                    v276 = (v274 - 1) & v274;
                                                    v274 = v276;
                                                } while (v274 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v271, v_neg8x16(v271), v271) & v_ne8x16(v271, 0)) != 0) break;
                                            v268 = v269 + 1;
                                        }
                                        v266 = 0xffffffff;
                                    }
                                L_b267:
                                    v277 = v266 & 0xf;
                                    v278 = v266 == -1;
                                    v279 = v278 ? 0 : (v278 ? 0 : (uint64_t)(v266 >> 4) * 464 + (uint64_t)v264 + (v277 * 9 + v277 * 18 + v277) + 16) + 4;
                                    v280 = *(uint64_u *)(v279 + 4);
                                    v281 = *(uint32_u *)v279;
                                    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v_shuffle32x4(insert128(v281, v280, 64, 64), (uint128_t)v280, 0, 2, 5, 7), v281, 0, 1, 2, 4);
                                    if (v265) {
                                        v282 = 0xffffffff;
                                        v283 = *(uint64_u *)local_118;
                                    } else {
                                        v284 = v263 - 1;
                                        v285 = *(uint32_u *)local_128;
                                        for (;;) {
                                            v286 = v285 & v284;
                                            v287 = ((char *)(v264)) + (uint64_t)v286 * 464;
                                            v288 = *(uint128_t *)v287;
                                            v289 = movemask8x16(v_eq8x16(v288, v253));
                                            if (v289 != 0) {
                                                v290 = ((char *)(v287)) + 16;
                                                v291 = (uint16_t)v289;
                                                do {
                                                    v292 = ctz32(v291);
                                                    if (*(uint32_u *)(((char *)(v290)) + ((uint64_t)v292 * 9 + (uint64_t)v292 * 18 + v292)) != v254) goto continue_1409651ef;
                                                    v282 = v292 | (v286 << 4);
                                                    v283 = *(uint64_u *)local_118;
                                                    goto break_b277;
                                                continue_1409651ef:
                                                    v293 = (v291 - 1) & v291;
                                                    v291 = v293;
                                                } while (v291 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0)) != 0) {
                                                v282 = 0xffffffff;
                                                v283 = *(uint64_u *)local_118;
                                                break;
                                            }
                                            v285 = v286 + 1;
                                        }
                                    }
                                break_b277:
                                    v294 = v282 & 0xf;
                                    v295 = v282 == -1;
                                    v296 = (struct s_140964080_48 *)local_110;
                                    *(uint32_u *)&local_d8[52] = *(uint32_u *)((v295 ? 0 : (v295 ? 0 : (uint64_t)v264 + (uint64_t)(v282 >> 4) * 464 + (v294 * 9 + v294 * 18 + v294) + 16) + 4) + 12);
                                    v297 = *(uint32_u *)(((char *)(v246)) + 24);
                                    *(uint32_u *)&local_d8[56] = v297;
                                    *(uint8_t *)&local_d8[60] = v226->f0x4b_8;
                                    v298 = v226->f0x50_32;
                                    v299 = ((uint8_t)v283 & 1) | ((v298 == 1) & (v297 == 3) & ~*(uint8_t *)(v296->f0x758_64 + 0x19a9d));
                                    v300 = (v283 & 0xffffffffffffff00) | v299;
                                    if (v299 == 0) {
                                        v301 = *(uint64_u *)&local_d8[64];
                                        *(uint64_u *)&local_d8[64] = (v301 & 0xffffffffffffff00) | ((uint8_t)v301 | (((v298 ^ 2) | (v297 ^ 3)) == 0));
                                    }
                                    *(uint64_u *)local_118 = v300;
                                    if (__builtin_expect(!!((uint32_t)v227 != v255), 0)) {
                                        v229 = *(ptr_u *)local_120;
                                        v228 = v255;
                                    } else {
                                        v302 = (v255 < 2 ? 1 : v255 >> 1) + v255;
                                        v303 = (uint64_t)v302 << 6;
                                        sub_144fc9930(&local_f0, 0);
                                        v229 = (void *)sub_144d9c140(16, v303);
                                        sub_144fd9d80(local_f0);
                                        if (v255 != 0) {
                                            v304 = (uint64_t)v255 << 6;
                                            v305 = *(uint64_u *)local_120 + 32;
                                            v306 = 0;
                                            do {
                                                v307 = ((char *)(v229)) + v306;
                                                if (v307 != NULL) {
                                                    v308 = (void *)(v305 + v306);
                                                    *(uint64_u *)v307 = *(uint64_u *)(((char *)(v308)) - 32);
                                                    *(uint128_u *)(((char *)(v307)) + 8) = *(uint128_u *)(((char *)(v308)) - 24);
                                                    v309 = ((char *)(v308)) - 8;
                                                    *(uint32_u *)(((char *)(v307)) + 24) = *(uint32_u *)v309;
                                                    *(uint64_u *)(((char *)(v308)) - 16) = 0;
                                                    *(uint32_u *)v309 = 0;
                                                    *(uint128_u *)(((char *)(v307)) + 45) = *(uint128_u *)(((char *)(v308)) + 13);
                                                    *(uint128_t *)(((char *)(v307)) + 32) = *(uint128_t *)v308;
                                                }
                                                v306 = v306 + 64;
                                            } while (v304 != v306);
                                            v310 = 0;
                                            for (;;) {
                                                if (*(uint16_u *)(*(uint64_u *)local_120 + v310 + 26) != 0) {
                                                    v311 = *(uint64_u *)(*(uint64_u *)local_120 + v310 + 16);
                                                    if (v311 != 0) {
                                                        sub_144d9c130(v311);
                                                    }
                                                }
                                                v310 = v310 + 64;
                                                if (v304 == v310) break;
                                            }
                                        }
                                        sub_144fc9930(&local_f0, 0);
                                        v312 = *(uint64_u *)local_120;
                                        if (__builtin_expect(!!(v312 != 0), 0)) {
                                            sub_144d9c130(v312);
                                            v255 = *(uint32_u *)&local_e8[4];
                                        }
                                        sub_144fd9d80(local_f0);
                                        *(ptr_u *)&local_e8[8] = v229;
                                        *(uint32_u *)local_e8 = v302;
                                        v227 = v255;
                                        v228 = v302;
                                    }
                                    v226 = ((struct s_140964080_45 *)(*(ptr_u *)local_100));
                                    v313 = v227 + 1;
                                    *(uint32_u *)&local_e8[4] = v313;
                                    if (v229 != NULL) {
                                        v314 = ((uint64_t)(uint32_t)v227 << 6) + (uint64_t)v229;
                                        *(uint64_u *)v314 = *(uint64_u *)local_d8;
                                        *(uint64_u *)(v314 + 8) = *(uint64_u *)&local_d8[8];
                                        v315 = (void *)(v314 + 16);
                                        *(uint64_u *)v315 = 0;
                                        v316 = (void *)(v314 + 24);
                                        *(uint32_u *)v316 = 0;
                                        v317 = *(uint16_u *)&local_d8[24];
                                        if (v317 != 0) {
                                            *(uint16_u *)v316 = v317;
                                            *(uint16_u *)(v314 + 26) = v317;
                                            v318 = sub_144d9c140(4, (uint32_t)v317 << 2);
                                            *(uint64_u *)v315 = v318;
                                            v319 = *(uint16_u *)v316;
                                            if (v319 != 0) {
                                                v320 = *(ptr_u *)&local_d8[16];
                                                v321 = (uint32_t)v319 << 2;
                                                v322 = 0;
                                                do {
                                                    *(uint32_u *)(v318 + v322) = *(uint32_u *)(((char *)(v320)) + v322);
                                                    v322 = v322 + 4;
                                                } while (v321 != v322);
                                            }
                                        }
                                        *(uint128_u *)(v314 + 45) = *(uint128_u *)&local_d8[45];
                                        *(uint128_t *)(v314 + 32) = *(uint128_t *)&local_d8[32];
                                    }
                                    if (*(uint16_u *)&local_d8[26] != 0) {
                                        v323 = *(uint64_u *)&local_d8[16];
                                        if (v323 != 0) {
                                            sub_144d9c130(v323);
                                        }
                                    }
                                    v227 = v313;
                                    v248 = *(ptr_u *)&local_d8[80];
                                    v254 = v254;
                                    v256 = v229;
                                }
                                v246 = ((char *)(v246)) + 40;
                                if (v246 != v248) {
                                    v227 = (uint32_t)v227;
                                    v255 = v228;
                                } else {
                                    break;
                                }
                            }
                            v229 = v256;
                            goto L_b315;
                        continue_140964f11:
                            v324 = (v241 - 1) & v241;
                            v241 = v324;
                        } while (v241 != 0);
                    }
                    if (movemask8x16(v_select8x16(v238, v_neg8x16(v238), v238) & v_ne8x16(v238, 0)) != 0) break;
                    v235 = v236 + 1;
                }
                v227 = (uint32_t)v227;
            }
        L_b315:
            v325 = *(uint32_u *)&local_d8[88];
            a1 = (struct s_140964080_0 *)local_110;
            v326 = *(ptr_u *)&local_d8[72];
            if (v325 == v220) {
                v327 = v220;
                goto continue_b323;
            }
            v327 = v325 + 1;
            for (;;) {
                v328 = v327 == v220;
                if (v327 >= v220) {
                    if (v328) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v326)) + (uint64_t)(v327 >> 4) * 1424 + (v327 & 0xf)))) goto continue_b323;
                v327 = v327 + 1;
            }
            v327 = v220;
        continue_b323:
            v329 = (uint64_t)(v327 & 0xf) * 88 + ((uint64_t)(v327 >> 4) * 1424 + (uint64_t)v326);
            v221 = v327;
            v226 = (struct s_140964080_45 *)(v329 + 16);
        } while (v329 != (uint64_t)(a1->f0x7d0_32 & 0xfffffff) * 1424 + a1->f0x7d8_64);
        v330 = v227;
        if ((uint8_t)sub_141fbe490(a1, v329) != 0) {
            v331 = (struct s_140964080_33 *)a1->f0x758_64;
            v332 = v331->f0x19aa5_8;
            if ((*(uint8_t *)local_118 & 1) == 0) {
                if ((*(uint8_t *)&local_d8[64] & 1) != 0) {
                    sub_142a61310(((struct s_140113f50_32 *)(v331->f0x19b58_64)), v331->f0x19b60_16, a1->f0x33b8_32, 0xba391a31, v332);
                    v333 = (struct s_140964080_33 *)a1->f0x758_64;
                    sub_142a61310(((struct s_140113f50_32 *)(v333->f0x19b58_64)), v333->f0x19b60_16, a1->f0x33b8_32, 0xa6cb01da, v332);
                }
            } else {
                sub_142a612a0(((void *)(v331->f0x19b58_64)), v331->f0x19b60_16, a1->f0x33b8_32, v332);
            }
        }
    } else {
        sub_141fbe490(a1, v223);
        v330 = 0;
        v229 = NULL;
    }
    v334 = (struct s_140964080_33 *)a1->f0x758_64;
    sub_1455b3e40(((struct s_140113f50_32 *)(v334->f0x19b58_64)), v334->f0x19b60_16, a1->f0x73c_32, v334->f0x19aa2_8);
    v335 = (struct s_140964080_51 *)local_108;
    v336 = (void *)v335->f0x19ad8_64;
    v337 = v335->f0x19ad4_32;
    if (v337 != 0) {
        v338 = (uint64_t)v337 << 6;
        v339 = 0;
        do {
            v340 = ((char *)(v336)) + v339;
            if (*(uint16_u *)(((char *)(v340)) + 26) == 0) goto continue_b334;
            v341 = *(uint64_u *)(((char *)(v340)) + 16);
            if (v341 != 0) {
                sub_144d9c130(v341);
            }
        continue_b334:
            v339 = v339 + 64;
        } while (v338 != v339);
        v335 = (struct s_140964080_51 *)local_108;
        v336 = (void *)v335->f0x19ad8_64;
    }
    v335->f0x19ad4_32 = 0;
    sub_144fc9930(local_d8, 0);
    if (__builtin_expect(!!(v336 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v336)));
    }
    sub_144fd9d80(*(uint64_u *)local_d8);
    v335->f0x19ad8_64 = 0;
    v335->f0x19ad0_32 = 0;
    if (v330 != 0 && *(uint32_u *)local_e8 == 0) {
        sub_144fc9930(local_d8, 0);
        sub_144fd9d80(*(uint64_u *)local_d8);
        v335->f0x19ad8_64 = 0;
        v335->f0x19ad0_32 = 0;
        v342 = (uint64_t)v330 << 6;
        sub_144fc9930(local_d8, 0);
        v343 = sub_144d9c140(16, v342);
        sub_144fd9d80(*(uint64_u *)local_d8);
        v335->f0x19ad8_64 = v343;
        if (v343 == 0) {
            __trap("bp");
        }
        v344 = (struct s_140964080_54 *)local_108;
        v345 = ((char *)(v229)) + 32;
        v344->f0x19ad0_32 = v330;
        v346 = (void *)v344->f0x19ad8_64;
        v347 = 0;
        do {
            v348 = ((char *)(v346)) + v347;
            if (v348 != NULL) {
                v349 = ((char *)(v345)) + v347;
                *(uint64_u *)v348 = *(uint64_u *)(((char *)(v349)) - 32);
                *(uint128_u *)(((char *)(v348)) + 8) = *(uint128_u *)(((char *)(v349)) - 24);
                v350 = ((char *)(v349)) - 8;
                *(uint32_u *)(((char *)(v348)) + 24) = *(uint32_u *)v350;
                *(uint64_u *)(((char *)(v349)) - 16) = 0;
                *(uint32_u *)v350 = 0;
                *(uint128_u *)(((char *)(v348)) + 45) = *(uint128_u *)(((char *)(v349)) + 13);
                *(uint128_t *)(((char *)(v348)) + 32) = *(uint128_t *)v349;
            }
            v347 = v347 + 64;
        } while (v342 != v347);
        v335 = (struct s_140964080_51 *)local_108;
        v351 = 0;
        do {
            v352 = ((char *)(v229)) + v351;
            if (*(uint16_u *)(((char *)(v352)) + 26) == 0) goto continue_b359;
            v353 = *(uint64_u *)(((char *)(v352)) + 16);
            if (v353 != 0) {
                sub_144d9c130(v353);
            }
        continue_b359:
            v351 = v351 + 64;
        } while (v342 != v351);
    }
    v335->f0x19ad0_64 = *(uint64_u *)local_e8;
    *(uint32_u *)&local_e8[4] = 0;
    v354 = v335->f0x19ad8_64;
    sub_144fc9930(local_d8, 0);
    if (v354 != 0) {
        sub_144d9c130(v354);
    }
    sub_144fd9d80(*(uint64_u *)local_d8);
    v355 = (struct s_140964080_52 *)local_110;
    v335->f0x19ad8_64 = (uint64_t)v229;
    *(uint64_u *)&local_e8[8] = 0;
    *(uint32_u *)local_e8 = 0;
    if ((uint8_t)sub_141cac890(v355) != 0) {
        v356 = (void *)(v355->f0x758_64 + 0x198f0);
        VCALL(v356, 1)(v356);
        *(uint64_u *)local_d8 = 0;
        local_f0 = 0;
        sub_14042cb00(((struct s_14042cb00_0 *)(v356)), local_d8, &local_f0);
        v335->f0x19af8_64 = *(uint64_u *)local_d8;
        v335->f0x19b00_64 = local_f0;
        VCALL(v356, 2)(v356);
    }
    sub_141fbe4d0(((struct s_140003fc0_0 *)(local_e8)));
    return;
}

struct class_1461bb960 *class_1461b5c70::vf19(struct class_1461bb960 *a2)
{
    uint64_t v1, v6, v12, v15, v17, v18, v19, v21;
    struct class_146597d80 *v2;
    bool v3, v14;
    uint128_t v4;
    uint8_t v5, v9;
    uint32_t v7, v8, v10, v11, v16, v20, v22, v23, v24;
    struct s_140965a50_32 *v13;
    uint128_t local_48;

    v1 = this->f0x78_64;
    v2 = (struct class_146597d80 *)this->f0x80_64;
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        if (a2 == NULL) {
            return a2;
        }
        v4 = v1;
        v5 = this->f0xe6_8;
        v6 = this->f0xc8_32;
    } else {
        v7 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        if (a2 == NULL) goto L_b17;
        v6 = this->f0xc8_32;
        v5 = this->f0xe6_8;
        v8 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v4 = v_shuffle64x2((uint128_t)v1, (uint128_t)(uint64_t)v2, 0, 2);
    }
    v9 = this->f0xe4_8;
    v10 = this->f0xe0_32;
    v11 = this->f0x108_32;
    v12 = this->f0x100_64;
    v13 = (struct s_140965a50_32 *)this->f0xf8_64;
    local_48 = v4;
    v14 = (uint64_t)(v4 >> 64) == 0;
    if (!v14) {
        v15 = (uint64_t)(v4 >> 64) + 8;
        v16 = atomic_add32(v15, 1);
    }
    ((struct class_1461b5aa0 *)((struct class_1461b5aa0 *)a2))->ctor(v10, v9, v6, ((uint64_t)(&local_48)), v5);
    a2->vt = ((struct class_1461bb960_vtbl *)((void *)&g_1461bb960));
    a2->f0x58_64 = v12;
    a2->f0x60_64 = (uint64_t)v13;
    if (v13 == NULL) {
        a2->f0x68_32 = v11;
        a2->f0x70_64 = 0;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            if (v10 == -1) {
                v17 = 0;
            } else {
                v17 = sub_1409660f0(v10);
            }
        } else {
            v17 = sub_140965c90(v12, v11);
        }
        a2->f0x70_64 = v17;
        v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        sub_1450caf90(v13, ((char *)((void *)a2)) + 96);
        a2->f0x68_32 = v11;
        a2->f0x70_64 = 0;
        a2->f0x70_64 = sub_140965db0(v13, v11);
        if (v13->f0x30_8 != 2) {
            v18 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v18 = 0;
        }
    }
    sub_140965bf0(a2, v18);
    if (!v14) {
        v19 = (uint64_t)(v4 >> 64) + 8;
        v20 = atomic_add32(v19, 0xffffffff);
        if (v20 == 1) {
            VCALL((uint64_t)(v4 >> 64), 1)((uint64_t)(v4 >> 64), v18);
            v21 = (uint64_t)(v4 >> 64) + 12;
            v22 = atomic_add32(v21, 0xffffffff);
            if (v22 == 1) {
                VCALL((uint64_t)(v4 >> 64), 2)((uint64_t)(v4 >> 64));
            }
        }
    }
    if (v3) {
        return a2;
    }
L_b17:
    v23 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
    if (__builtin_expect(!!(v23 != 1), 1)) {
        return a2;
    }
    v2->vt->vf1(v2);
    v24 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
    if (v24 != 1) {
        return a2;
    }
    v2->vt->vf2(v2);
    return a2;
}

void sub_140965bf0(struct class_1461bb960 *a1, uint8_t a2)
{
    void *v1;

    if (a2 != 0) {
        v1 = (void *)&g_146520df0;
    } else {
        v1 = (void *)&g_146622610;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 68) = *(uint128_t *)v1;
    return;
}

struct class_1461b5aa0 *class_1461b5aa0::ctor(uint32_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_140965c10_34 *v2;
    struct s_140965c10_32 *v3;
    struct s_140965c10_33 *v4;
    uint32_t v5, v6;

    v1 = a6;
    v2 = (struct s_140965c10_34 *)a5;
    v3 = (struct s_140965c10_32 *)v2->f0x0_64;
    ((struct class_1461b4f60 *)((struct class_1461b4f60 *)this))->ctor(((struct class_146568df0 *)(v3->f0xc0_64)), v3->f0xe8_64, a4);
    this->vt = ((struct class_1461b5aa0_vtbl *)((void *)&g_1461b5aa0));
    this->f0x30_32 = a2;
    this->f0x34_8 = a3;
    this->f0x35_8 = v1;
    v4 = (struct s_140965c10_33 *)v2->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    return this;
}

uint64_t sub_140965c90(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v15;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t local_38;
    uint8_t local_30[16];

    local_38 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
    if (a2 > 3) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v2 = *(uint32_u *)&g_147661188;
    if (v2 == 0) {
        v1 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
        return v1;
    }
    v3 = *(ptr_u *)&g_147661190;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = (uint32_t)a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 8464;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v13 * 528) != a1) goto continue_140965d1e;
                if ((v13 | (v7 << 4)) == -1) {
                    v1 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                    return v1;
                }
                sub_140b99630(((struct s_1400155c0_1 *)(local_30)), &local_38);
                v14 = *(uint32_u *)&local_30[12];
                v15 = ((uint64_t)a2 << 7) + ((uint64_t)(v14 >> 4) * 8464 + *(uint64_u *)local_30 + (uint64_t)(v14 & 0xf) * 528);
                if ((*(uint8_t *)(v15 + 133) & 0xc) == 0) {
                    v1 = *(uint64_u *)(v15 + 104);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                    return v1;
                }
                v1 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                return v1;
            continue_140965d1e:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v1 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v1;
        }
        v6 = v7 + 1;
    }
}

uint64_t sub_140965db0(struct s_140965db0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140965db0_32 *v2;
    uint32_t v3, v4, v8, v9, v10, v11, v12, v13, v19, v21, v23, v24, v27, v29, v30, v32, v35, v36, v37,
        v41, v43, v44, v47, v49, v50, v51, v54;
    struct s_140965db0_33 *v5;
    uint64_t v6, v7, v14, v17, v18, v31, v33, v38, v39, v52;
    struct s_140965db0_34 *v15;
    bool v16;
    void *v20, *v25, *v28, *v40, *v45, *v48;
    uint128_t v22, v26, v42, v46;
    struct s_140965db0_35 *v34;
    uint16_t v53;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = (uint32_t)v1 & 0x1f;
    v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (uint64_t)v3 << 2;
        v8 = *(uint32_u *)(v5->f0x28_64 + v7);
        v9 = *(uint32_u *)(v2->f0x28_64 + v7) << 5;
        if (((v8 >> 17) & 0x3ff) != v9 >> 22 || (v10 = v5->f0x30_32, (v8 & v10) != v10) || v5->f0x0_64 == 0) {
            return 0;
        }
        v11 = (v4 << 17) | (v9 & 0xffc00000) | v3;
        v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        local_48 = v14;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147663cc0)));
        if (a2 > 3) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v6;
        }
        v15 = (struct s_140965db0_34 *)a1->f0x20_64;
        v16 = v15 == NULL;
        if (v16) {
            v17 = 0;
            v18 = 0;
        } else {
            v17 = v15->f0x60_64;
            v18 = v17;
        }
        if (__builtin_expect(!!((uint8_t)sub_141986d40(v17) == 0), 0)) {
            v19 = *(uint32_u *)&g_147661188;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_147661190;
                v21 = v19 - 1;
                v22 = (uint8_t)v18 & 0x7f;
                v23 = (uint32_t)v18 >> 7;
                for (;;) {
                    v24 = v23 & v21;
                    v25 = ((char *)(v20)) + (uint64_t)v24 * 8464;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = ((char *)(v25)) + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(((char *)(v28)) + (uint64_t)v30 * 528) != v18) goto continue_140965f3b;
                            if ((v30 | (v24 << 4)) == -1) goto break_b22;
                            if (v16) {
                                v31 = 0;
                            } else {
                                v31 = v15->f0x60_64;
                            }
                            local_40 = v31;
                            sub_140b99630(((struct s_1400155c0_1 *)(local_38)), &local_40);
                            v32 = *(uint32_u *)&local_38[12];
                            v33 = ((uint64_t)a2 << 7) + ((uint64_t)(v32 >> 4) * 8464 + *(uint64_u *)local_38 + (uint64_t)(v32 & 0xf) * 528);
                            if ((*(uint8_t *)(v33 + 133) & 0xc) != 0) {
                                v6 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                                return v6;
                            }
                            v34 = (struct s_140965db0_35 *)(v33 + 24);
                            v6 = v34->f0x50_64;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                            return v6;
                        continue_140965f3b:
                            v35 = (v29 - 1) & v29;
                            v29 = v35;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                    v23 = v24 + 1;
                }
            }
        }
    break_b22:
        v36 = *(uint32_u *)&g_147661198;
        if (__builtin_expect(!!(v36 == 0), 1)) {
            v6 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
            return v6;
        }
        v37 = v36 - 1;
        v38 = v14 * 0xff51afd7ed558ccd;
        v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
        v41 = (v39 >> 33) ^ v39;
        v40 = *(ptr_u *)&g_1476611a0;
        v42 = (uint8_t)v41 & 0x7f;
        v43 = v41 >> 7;
        for (;;) {
            v44 = v43 & v37;
            v45 = ((char *)(v40)) + (uint64_t)v44 * 8464;
            v46 = *(uint128_t *)v45;
            v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v47 != 0) {
                v48 = ((char *)(v45)) + 16;
                v49 = (uint16_t)v47;
                do {
                    v50 = ctz32(v49);
                    if (*(uint64_u *)(((char *)(v48)) + (uint64_t)v50 * 528) != v14) goto continue_140966008;
                    if ((v50 | (v44 << 4)) == -1) {
                        v6 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                        return v6;
                    }
                    sub_141f8ce40(((struct s_1400155c0_1 *)(local_38)), &local_48);
                    v51 = *(uint32_u *)&local_38[12];
                    v52 = ((uint64_t)a2 << 7) + ((uint64_t)(v51 >> 4) * 8464 + *(uint64_u *)local_38 + (uint64_t)(v51 & 0xf) * 528);
                    v53 = *(uint16_u *)(v52 + 138);
                    if (v53 == -1) {
                        v34 = (struct s_140965db0_35 *)(v52 + 24);
                    } else {
                        v34 = (struct s_140965db0_35 *)sub_142608710((uint32_t)v53);
                    }
                    if (__builtin_expect(!!((v34->f0x6d_8 & 0xc) == 0), 1)) {
                        v6 = v34->f0x50_64;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                        return v6;
                    }
                    v6 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                    return v6;
                continue_140966008:
                    v54 = (v49 - 1) & v49;
                    v49 = v54;
                } while (v49 != 0);
            }
            if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
                v6 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147663cc0)));
                return v6;
            }
            v43 = v44 + 1;
        }
    }
    return v6;
}

uint64_t sub_1409660f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v13, v15;
    void *v2, *v12;
    uint64_t v6, v8, v9, v10;
    int8_t v11;
    bool v14;

    v1 = *(uint32_u *)&g_147661208;
    v2 = *(ptr_u *)&g_147661210;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2192;
    v7 = v4 & 0xf;
    v8 = (uint64_t)(v4 >> 4) * 2192 + ((v7 << 7) + ((uint64_t)v7 << 3));
    if (v8 == v6) {
        return 0;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    v11 = (uint8_t)sub_145088750() + 3;
    for (;;) {
        v12 = ((char *)(v2)) + v10;
        if ((uint32_t)(*(int16_u *)(((char *)(v12)) + 114) + (int32_t)v11) == a1) break;
        if (v4 == v3) {
            v13 = v3;
            goto continue_b17;
        }
        v13 = v4 + 1;
        for (;;) {
            v14 = v13 == v3;
            if (v13 >= v3) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 2192 + (v13 & 0xf)))) goto continue_b17;
            v13 = v13 + 1;
        }
        v13 = v3;
    continue_b17:
        v15 = v13 & 0xf;
        v10 = (uint64_t)(v13 >> 4) * 2192 + ((v15 << 7) + ((uint64_t)v15 << 3)) + 16;
        if (v10 == v9) {
            return 0;
        }
        v4 = v13;
    }
    if ((*(uint8_t *)(((char *)(v12)) + 117) & 0xc) == 0) {
        return *(uint64_u *)(((char *)(v12)) + 88);
    }
    return 0;
}
