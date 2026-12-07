#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1410989d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140152390.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e96e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/audio/audio_141351b30.h"
#include "americas/src/sub_story/game/peds/peds_141fa8910.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/camera/camera_142762950.h"
#include "americas/src/sub_story/game/animation/animation_1435e7ca0.h"
#include "americas/src/sub_story/game/camera/camera_143e5dd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/scene/scene_145254e50.h"
#include "americas/src/sub_story/game/scene/scene_1452557a0.h"
#include "americas/src/sub_story/game/scene/scene_1452558b0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/peds/peds_1454c03e0.h"
#include "americas/src/sub_story/game/system/system_1454f3f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145509b50.h"
#include "americas/src/sub_story/game/audio/audio_145567b50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1410989d0(uint64_t a1, uint64_t a2)
{
    int16_t v1, v3, v50;
    int64_t v2, v17, v21, v22, v35, v39, v52;
    struct s_1410989d0_32 *v4;
    uint8_t v5, v46;
    uint32_t v6, v7, v8, v10, v11, v14, v15, v19, v20, v24, v25, v26, v27, v29, v30, v32, v33, v37, v38,
        v41, v42, v43, v48, v49, v53, v54, v55;
    struct s_1410989d0_39 *v9;
    void *v12, *v16, *v28, *v34, *v44, *v45, *v51;
    struct s_1410989d0_33 *v13;
    struct s_1410989d0_34 *v18;
    struct s_1410989d0_35 *v23;
    struct s_1410989d0_36 *v31;
    uint128_t v36;
    struct s_1410989d0_37 *v40;
    struct s_1410989d0_38 *v47;
    uint8_t local_c8[96];

    v1 = *(uint16_u *)&g_14788f8b8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1410989d0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14788f8b0 + (v2 << 3))));
            if (v4->f0x0_32 != 1) goto continue_b5;
            v5 = v4->f0x20_32;
            if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                v6 = v4->f0x4_32;
                v7 = v6 & 0x1ffff;
                if ((v5 & 2) != 0) {
                    if (v7 == 0x1ffff) {
                        v8 = 5;
                        a2 = v7;
                    } else {
                        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                        if (v9 == NULL) {
                            v8 = 5;
                            a2 = v7;
                        } else {
                            v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v7 << 2));
                            if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                                v8 = 5;
                                a2 = v7;
                            } else {
                                v11 = v9->f0x30_32;
                                if ((v10 & v11) != v11) {
                                    v8 = 5;
                                    a2 = v7;
                                } else {
                                    v12 = (void *)v9->f0x0_64;
                                    if (v12 == NULL) {
                                        v8 = 5;
                                        a2 = v7;
                                    } else {
                                        sub_141099140(((struct s_140664f40_34 *)(((char *)(v12)) + v9->f0x8_32 * v7)));
                                        sub_1410993b0(v4);
                                        v8 = 3;
                                        a2 = __clobbered_rdx;
                                    }
                                }
                            }
                        }
                    }
                } else if (v7 == 0x1ffff) {
                    v8 = 5;
                    a2 = v7;
                } else {
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                    if (v13 == NULL) {
                        v8 = 5;
                        a2 = v7;
                    } else {
                        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v7 << 2));
                        if (((v14 >> 17) & 0x3ff) != v6 >> 22) {
                            v8 = 5;
                            a2 = v7;
                        } else {
                            v15 = v13->f0x30_32;
                            if ((v14 & v15) != v15) {
                                v8 = 5;
                                a2 = v7;
                            } else {
                                v16 = (void *)v13->f0x0_64;
                                if (v16 == NULL) {
                                    v8 = 5;
                                    a2 = v7;
                                } else {
                                    sub_141099140(((struct s_140664f40_34 *)(((char *)(v16)) + v13->f0x8_32 * v7)));
                                    v8 = 4;
                                    a2 = __clobbered_rdx;
                                }
                            }
                        }
                    }
                }
            } else {
                if ((uint8_t)sub_141099010() != 0) goto continue_b5;
                sub_141099850(((struct s_14002dec0_2 *)(v4)));
                v8 = 2;
                a2 = __clobbered_rdx;
            }
            v4->f0x0_32 = v8;
            v3 = *(uint16_u *)&g_14788f8b8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
        if (v3 != 0) {
            v17 = 0;
            do {
                v18 = ((struct s_1410989d0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14788f8b0 + (v17 << 3))));
                v19 = v18->f0x0_32;
                if (v19 == 3) {
                    if ((uint8_t)sub_144e7ac10(((char *)((void *)v18)) + 64) == 0) {
                        a2 = 2577;
                        goto continue_b18;
                    }
                    v20 = v18->f0x4_32;
                    v21 = (uint64_t)v20 & 0x1ffff;
                    if (v21 == 0x1ffff) {
                        a2 = 2577;
                    } else {
                        v22 = (v20 >> 17) & 0x1f;
                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v22 << 3))));
                        if (v23 == NULL) {
                            a2 = 2577;
                        } else {
                            v24 = v20 >> 22;
                            v25 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                            v26 = (v25 >> 17) & 0x3ff;
                            if (v26 != v24) {
                                a2 = v26;
                            } else {
                                v27 = v23->f0x30_32;
                                if ((v25 & v27) != v27) {
                                    a2 = v27;
                                } else {
                                    v28 = (void *)v23->f0x0_64;
                                    if (v28 != NULL) {
                                        if ((uint8_t)sub_144eeb4c0(((struct class_1462e6510 *)(((char *)(v28)) + v23->f0x8_32 * (uint32_t)v21))) != 0) {
                                            sub_141099560(sub_1450fb340(v20));
                                            v29 = v18->f0x4_32;
                                            v22 = (v29 >> 17) & 0x1f;
                                            v21 = v29 & 0x1ffff;
                                            v30 = v29 >> 22;
                                        } else {
                                            v30 = v24;
                                        }
                                        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + (v22 << 3))));
                                        v32 = v31->f0x30_32;
                                        v33 = *(uint32_u *)(v31->f0x28_64 + (v21 << 2));
                                        v34 = (void *)((((v33 & v32) ^ v32) | (((v33 >> 17) & 0x3ff) ^ v30)) != 0 ? 0 : (uint32_t)v21 * v31->f0x8_32 + v31->f0x0_64);
                                        VCALL(v34, 63)(v34, 3, v32);
                                        v18->f0x0_32 = 4;
                                        a2 = __clobbered_rdx;
                                        goto continue_b18;
                                    }
                                    a2 = v27;
                                }
                            }
                        }
                    }
                    v18->f0x0_32 = 5;
                } else {
                    if (v19 != 2) goto continue_b18;
                    if ((uint8_t)sub_141099450(v18, a2, 0x4aad4060) == 0) {
                        a2 = __clobbered_rdx;
                        goto continue_b18;
                    }
                    sub_141099120();
                    if (v18->f0x24_32 != 0 || v18->f0x28_32 != 0 || v18->f0x2c_32 != 0 || v18->f0x30_32 != 0) {
                        v35 = (uint64_t)sub_141fa8910;
                    } else {
                        v35 = (uint64_t)sub_145567b50;
                    }
                    v36 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v18)) + 16), 0x3f800000, 0, 1, 2, 4);
                    *(uint128_t *)local_c8 = v_fadd32x4(v36, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint128_t *)&local_c8[16] = v_fadd32x4(v36, u128(0x3f8000003f800000, 0x3f8000003f800000));
                    *(uint128_t *)&local_c8[32] = v36;
                    *(uint64_u *)&local_c8[80] = 0;
                    *(uint64_u *)&local_c8[88] = 0x100000000;
                    v37 = v18->f0x20_32;
                    sub_140637630(local_c8, v35, v18, 0x7fff, ((uint64_t)(&g_14aad4060)), (uint32_t)(((v37 >> 3) & 1) + ((uint64_t)((v37 >> 2) & 1) << 1)), 3, 0, 32);
                    v38 = v18->f0x4_32;
                    v39 = (uint64_t)v38 & 0x1ffff;
                    if (v39 == 0x1ffff) {
                        a2 = v38;
                    } else {
                        v40 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                        if (v40 == NULL) {
                            a2 = v38;
                        } else {
                            v41 = v38 >> 22;
                            v42 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                            if (((v42 >> 17) & 0x3ff) != v41) {
                                a2 = v41;
                            } else {
                                v43 = v40->f0x30_32;
                                if ((v42 & v43) != v43) {
                                    a2 = v43;
                                } else {
                                    v44 = (void *)v40->f0x0_64;
                                    if (v44 != NULL) {
                                        v45 = ((char *)(v44)) + (uint32_t)v39 * v40->f0x8_32;
                                        if ((uint8_t)sub_144eeb4c0(((struct class_1462e6510 *)(v45))) != 0) {
                                            sub_141099560(v45);
                                            v46 = *(uint8_t *)(((char *)(v45)) + 48);
                                            v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
                                            v48 = (uint32_t)(((uint64_t)v45 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                                            v18->f0x4_32 = (((uint32_t)v46 & 0x1f) << 17) | v48 | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000);
                                        }
                                        sub_141099140(((struct s_140664f40_34 *)(v45)));
                                        if ((v18->f0x20_8 & 2) == 0) {
                                            v49 = 4;
                                        } else {
                                            sub_1410993b0(v18);
                                            v49 = 3;
                                        }
                                        v18->f0x0_32 = v49;
                                        a2 = __clobbered_rdx;
                                        goto continue_b18;
                                    }
                                    a2 = v43;
                                }
                            }
                        }
                    }
                    v18->f0x0_32 = 5;
                }
            continue_b18:
                v50 = *(uint16_u *)&g_14788f8b8;
                v17 = v17 + 1;
            } while (v17 < v50);
            if (v50 != 0) {
                v51 = *(ptr_u *)&g_14788f8b0;
                v52 = (uint64_t)v50 - 1;
                v53 = v50;
                for (;;) {
                    v54 = *(uint32_u *)*(uint64_u *)(((char *)(v51)) + (v52 << 3));
                    if (v54 <= 5 && ((uint32_t)49 >> (v54 & 0x1f)) & 1) {
                        v55 = v53 - 1;
                        *(uint16_u *)&g_14788f8b8 = v55;
                        *(uint64_u *)(((char *)(v51)) + ((uint64_t)((uint32_t)v52 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v51)) + ((uint64_t)(v55 & 0xffff) << 3));
                        v51 = *(ptr_u *)&g_14788f8b0;
                        v53 = v55;
                    }
                    if (v52 + 1 > 1) {
                        v52 = v52 - 1;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        sub_141099b40(); return;
    }
    sub_141099030(); return;
}

int8_t sub_141099010(void)
{
    return (*(uint64_u *)&g_14788f8c0 != 0) | (*(uint32_u *)&g_14788fbac != 0);
}

uint64_t sub_141099030(void)
{
    uint32_t v1, v4, v6, v9, v12;
    int32_t v2;
    void *v3, *v7, *v14, *v15, *v17;
    uint64_t v5, v13;
    uint64_t v8, v11, v16;
    bool v10;

    v1 = *(uint32_u *)&g_14788fbec;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return v1;
    }
    v3 = *(ptr_u *)&g_14788fbf0;
    v4 = *(uint32_u *)&g_14788fbac;
    if (v4 == 0) {
        v5 = (uint32_t)v2;
        v6 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) & 0x3fffff;
    } else {
        v7 = *(ptr_u *)&g_14788fbb0;
        v8 = (uint64_t)v4 << 2;
        v5 = (uint32_t)v2;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v3)) + (v5 << 2)) & 0x3fffff;
            v10 = v9 != 0x3fffff;
            v11 = 0;
            while ((v12 = *(uint32_u *)(((char *)(v7)) + v11) & 0x3fffff, (uint8_t)(v12 != 0x3fffff ? (uint32_t)((v9 == v12) & v10) : (uint32_t)(v9 == 0x3fffff)) == 0)) {
                v11 = v11 + 4;
                if (v8 == v11) {
                    v6 = v9;
                    goto break_b11;
                }
            }
            v13 = v5 - 1;
            if (v5 < 1) {
                return v1;
            }
            v5 = v13;
        }
    }
break_b11:
    v14 = ((char *)(v3)) + (v5 << 2);
    v15 = ((char *)(v14)) + 4;
    memmove(v14, v15, ((uint64_t)(((char *)(v3)) + ((uint64_t)v1 << 2) - (uint64_t)v15)));
    *(uint32_u *)&g_14788fbec = *(uint32_u *)&g_14788fbec - 1;
    v16 = *(uint64_u *)(((char *)(sub_144ded1e0(&g_14a024230))) + 24);
    v17 = (void *)(v16 + ((uint64_t)(v6 != 0x3fffff ? v6 : 0xffffffff) << 1));
    *(uint16_u *)v17 = *(uint16_u *)v17 & 0xffbf;
    return v16;
}

void sub_141099120(void)
{
    sub_1454f3f20();
    sub_141099590(); return;
}

void sub_141099140(struct s_141099140_0 *a1)
{
    void *v1, *v11;
    struct s_141099140_32 *v2;
    struct s_141099140_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    struct s_1410992c0_0 *v12;

    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
        return;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141099140_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14788f87c);
    if (v2 == NULL) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788f868));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v2 = ((struct class_1462e77d0 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v2);
                }
                ((struct class_1462e77d0 *)((struct class_1462e77d0 *)v2))->ctor_2(((struct s_141013330_32 *)(a1)));
                sub_145290d80(sub_144e3bfa0(a1), v2);
                goto L_b10;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b10:
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v12 = (struct s_1410992c0_0 *)v2->f0x10_64;
    if (v12 != NULL) {
        sub_1410992c0(v12); return;
    }
    return;
}

struct class_1462e77d0 *class_1462e77d0::ctor_2(struct s_141013330_32 *a2)
{
    this->vt = ((struct class_1462e77d0_vtbl *)((void *)&g_1462e77d0));
    this->f0x8_64 = (uint64_t)a2;
    sub_1450caf90(((struct s_1400016d0_33 *)(a2)), ((char *)((void *)this)) + 8);
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x10_64 = sub_141099610(((struct s_141099610_0 *)(a2)));
    if (a2->f0x30_8 == 4) {
        a2->f0x100_8 = a2->f0x100_8 | 4;
    }
    a2->f0x31_8 = a2->f0x31_8 | 0x80;
    return this;
}

void sub_1410992c0(struct s_1410992c0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_145483220_0 *v2;
    struct s_1410992c0_32 *v6;
    uint64_t v8;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = a1->f0x8_32;
    v2 = (struct s_145483220_0 *)a1->f0x0_64;
    v3 = a1->f0xc_32;
    v4 = (uint32_t)sub_142762950(v2, v1);
    if (v4 == 1) {
        a1->f0xc_32 = v3 + 1;
        if (v3 == 0) {
            sub_145483220(v2, 12, 4, 0); return;
        }
    } else {
        if (v4 != 0) {
            return;
        }
        sub_144d9edb0(*(uint32_u *)&g_14a024238, &local_28, v1);
        v5 = local_28 & 0xfffffff;
        sub_144da2320(((uint64_t)(v5 != 0xfffffff ? v5 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_24);
        if ((uint8_t)sub_144da2360(local_24) == 0) {
            __trap("bp");
        }
        a1->f0xc_32 = a1->f0xc_32 + 1;
        if (v3 == 0) {
            v6 = (struct s_1410992c0_32 *)sub_144ded1e0(&g_14a024230);
            v7 = a1->f0x8_32 & 0x3fffff;
            v8 = v6->f0x18_64 + ((uint64_t)(v7 != 0x3fffff ? v7 : 0xffffffff) << 1);
            *(uint16_u *)v8 = *(uint16_u *)v8 | 0x20;
        }
    }
    return;
}

void sub_1410993b0(struct s_1410993b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1410993b0_32 *v2;
    void *v7;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x4_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (v5 & v4) ^ v4;
    ((void (*)(FD_ANYARGS))sub_144deca10)(&local_18, *(uint32_u *)(*(uint64_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | v6) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 32) + 92), (uint8_t)v6);
    v7 = ((char *)((void *)a1)) + 64;
    sub_1451d0a60(&local_14, local_18, *(uint32_u *)&g_14ab5d128);
    sub_144fefc40(v7, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 3); return;
}

int8_t sub_141099450(struct s_141099450_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_145254e50_0 *v1;
    uint128_t v2;
    uint64_t v3;
    uint8_t local_88[32];
    uint8_t local_68[93];

    v1 = (struct s_145254e50_0 *)sub_144ded1e0(&g_14a024230);
    v2 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 16), 0x3dcccccd, 0, 1, 2, 4);
    *(uint128_t *)local_68 = v_fadd32x4(v2, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd));
    *(uint128_t *)&local_68[16] = v_fadd32x4(v2, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
    *(uint32_u *)&local_68[80] = 0;
    *(uint128_t *)&local_68[64] = 0;
    *(uint64_u *)&local_68[84] = 0x1800000003;
    *(uint8_t *)&local_68[92] = 1;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v3 = sub_145254e50(v1, local_68, (a3 & 0xffffffffffff0000) | 24, 1, ((uint64_t)(local_88)));
    if ((uint8_t)v3 != 0) {
        if ((a1->f0x20_8 & 4) != 0) {
            v3 = sub_141099510();
            if ((uint8_t)v3 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_141099510(void)
{
    uint8_t v1;
    struct s_141099510_32 *v2;
    struct s_141099510_33 *v3;

    v1 = 1;
    v2 = ((struct s_141099510_32 *)(*(ptr_u *)&g_14788f8c0));
    for (;;) {
        if (v2 == NULL) break;
        v3 = (struct s_141099510_33 *)v2->f0x0_64;
        if (v3 != NULL && (~v3->f0xa4_32 & 0x3fffff) != 0 && v3->f0xb0_16 <= 8191 && v3->f0xc1_8 != 4) {
            v1 = 0;
            break;
        }
        v2 = (struct s_141099510_32 *)v2->f0x8_64;
    }
    return v1;
}

void sub_141099560(void *a1)
{
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    if (a1 != NULL) {
        sub_141099ab0(&local_8, 1);
    }
    return;
}

void sub_141099590(void)
{
    struct s_141099590_32 *v1;
    struct s_141099590_33 *v2;
    struct s_141099590_34 *v3, *v4;

    v1 = ((struct s_141099590_32 *)(*(ptr_u *)&g_14788f8c0));
    if (v1 == NULL) {
        *(uint64_u *)&g_14788f8c0 = 0;
        return;
    }
    do {
        v2 = (struct s_141099590_33 *)v1->f0x0_64;
        if (v2 == NULL) goto continue_b5;
        if ((~v2->f0xa4_32 & 0x3fffff) != 0 && v2->f0xb0_16 <= 8191) {
            sub_145483220(((struct s_1407c0290_34 *)(v2)), 13, 0, 0);
        }
    continue_b5:
        v1 = (struct s_141099590_32 *)v1->f0x8_64;
    } while (v1 != NULL);
    v3 = ((struct s_141099590_34 *)(*(ptr_u *)&g_14788f8c0));
    while (v3 != NULL) {
        v4 = (struct s_141099590_34 *)v3->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
        v3 = v4;
    }
    *(uint64_u *)&g_14788f8c0 = 0;
    return;
}

uint64_t sub_141099610(struct s_141099610_0 *a1)
{
    uint32_t v1, v2, v3, v9, v10, v12, v19, v26, v27, v29, v30, v36;
    uint64_t v4, v14, v15, v16, v17, v20, v31, v32, v33, v34, v37;
    struct s_141099610_33 *v5;
    int32_t v6, v11, v23, v28;
    void *v7, *v8, *v13, *v21, *v24, *v25, *v38;
    bool v18, v35;
    struct s_141099610_32 *v22;

    v1 = a1->f0xcc_32;
    v2 = v1 & 0x3fffff;
    if (__builtin_expect(!!(v2 == 0x3fffff), 0)) {
        v3 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) == 0) {
            return 0;
        }
        v4 = ((uint64_t)(sub_144f57870(v3)));
        if (v4 == 0) {
            return 0;
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788f8a8));
        v6 = v5->f0x10_32;
        if (v6 >= 1) {
            v7 = (void *)v5->f0x0_64;
            v8 = (void *)v5->f0x28_64;
            v9 = v5->f0x30_32;
            v10 = 0;
            v11 = 0;
            do {
                v12 = v10 & 0xffffff;
                if ((~*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 2)) & v9) != 0) goto continue_b14;
                v13 = ((char *)(v7)) + v12 * v5->f0x8_32;
                if (__builtin_expect(!!(*(uint64_u *)v13 == v4), 0)) {
                    return (uint64_t)v13;
                }
                v11 = v11 + 1;
            continue_b14:
                v10 = v10 + 1;
            } while (v11 < v6);
        }
        v14 = v5->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v14 == 0xfffffe), 1)) {
                __trap("bp");
            }
            v15 = (uint64_t)(uint32_t)v14 << 2;
            v16 = (*(uint32_u *)(v5->f0x28_64 + v15) & 0xffffff) | (v14 & 0xffffffff00000000);
            v17 = atomic_cas64((uint64_t)&v5->f0x20_64, v14, v16);
            v18 = v14 == v17;
            if (v14 != v17) {
                v14 = v18 ? v14 : v17;
            } else {
                break;
            }
        }
        v19 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
        v20 = v5->f0x28_64 + v15;
        *(uint32_u *)v20 = *(uint32_u *)v20 | v5->f0x30_32;
        v21 = (void *)v5->f0x0_64;
        if (v21 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v21)) + v5->f0x8_32 * (uint32_t)v14;
        if (v5->f0x18_64 != 0) {
            sub_14004c030(v5, v13);
        }
        *(uint64_u *)v13 = v4;
        *(uint64_u *)(((char *)(v13)) + 8) = 0x3fffff;
        return (uint64_t)v13;
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14788f8a8));
    v23 = v22->f0x10_32;
    if (v23 >= 1) {
        v24 = (void *)v22->f0x0_64;
        v25 = (void *)v22->f0x28_64;
        v26 = v22->f0x30_32;
        v27 = 0;
        v28 = 0;
        do {
            v29 = v27 & 0xffffff;
            if ((~*(uint32_u *)(((char *)(v25)) + ((uint64_t)v29 << 2)) & v26) != 0) goto continue_b4;
            v13 = ((char *)(v24)) + v29 * v22->f0x8_32;
            v30 = *(uint32_u *)(((char *)(v13)) + 8) & 0x3fffff;
            if (((v30 != 0x3fffff) & (v2 == v30)) != 0) {
                return (uint64_t)v13;
            }
            v28 = v28 + 1;
        continue_b4:
            v27 = v27 + 1;
        } while (v28 < v23);
    }
    v31 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v31 == 0xfffffe) {
            __trap("bp");
        }
        v32 = (uint64_t)(uint32_t)v31 << 2;
        v33 = (*(uint32_u *)(v22->f0x28_64 + v32) & 0xffffff) | (v31 & 0xffffffff00000000);
        v34 = atomic_cas64((uint64_t)&v22->f0x20_64, v31, v33);
        v35 = v31 == v34;
        if (v31 != v34) {
            v31 = v35 ? v31 : v34;
        } else {
            break;
        }
    }
    v36 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
    v37 = v22->f0x28_64 + v32;
    *(uint32_u *)v37 = *(uint32_u *)v37 | v22->f0x30_32;
    v38 = (void *)v22->f0x0_64;
    if (v38 != NULL) {
        v13 = ((char *)(v38)) + v22->f0x8_32 * (uint32_t)v31;
        if (v22->f0x18_64 != 0) {
            sub_14004c030(v22, v13);
        }
        *(uint64_u *)v13 = 0;
        *(uint32_u *)(((char *)(v13)) + 8) = v1;
        *(uint32_u *)(((char *)(v13)) + 12) = 0;
        return (uint64_t)v13;
    }
    __trap("bp");
}

void sub_141099850(struct s_141099850_0 *a1)
{
    uint128_t v1, v2;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[96];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    *(uint64_u *)local_98 = 0;
    *(ptr_u *)&local_98[8] = (void *)sub_141099ba0;
    *(uint128_u *)&local_98[16] = 0;
    local_a8 = v1;
    sub_141099970(&local_a8, ((struct s_140007b80_0 *)(local_98)));
    if ((a1->f0x20_8 & 4) != 0) {
        v2 = v_shuffle32x4(v1, 0x3f800000, 0, 1, 2, 4);
        *(uint128_t *)local_78 = v_fadd32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000));
        *(uint128_t *)&local_78[16] = v_fadd32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_78[32] = v2;
        *(uint64_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[88] = 0x100000000;
        sub_145509b50(((struct s_1404af9f0_34 *)(local_78)), ((uint64_t)(&g_14788f8c0)));
        sub_141099910();
    }
    return;
}

void sub_141099910(void)
{
    struct s_141099910_32 *v1;
    struct s_141099910_33 *v2;

    v1 = ((struct s_141099910_32 *)(*(ptr_u *)&g_14788f8c0));
    for (;;) {
        if (v1 == NULL) break;
        v2 = (struct s_141099910_33 *)v1->f0x0_64;
        if (v2 == NULL) goto continue_b6;
        if ((~v2->f0xa4_32 & 0x3fffff) != 0 && v2->f0xb0_16 <= 8191) {
            sub_145483220(((struct s_1407c0290_34 *)(v2)), 13, 4, 0);
        }
    continue_b6:
        v1 = (struct s_141099910_32 *)v1->f0x8_64;
    }
    return;
}

void sub_141099970(void *a1, struct s_141099970_1 *a2)
{
    struct s_141099970_32 *v1;
    uint128_t v2, v3;
    uint64_t v4, v5, v9, v10;
    uint32_t v6, v11;
    void *v7, *v8, *v12;
    uint8_t local_38[32];

    v1 = (struct s_141099970_32 *)sub_144ded1e0(&g_14a024230);
    v2 = v_shuffle32x4(*(uint128_t *)a1, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)local_38 = v_fadd32x4(v2, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&local_38[16] = v_fadd32x4(v2, u128(0x3f8000003f800000, 0x3f8000003f800000));
    sub_141099a60(v1, local_38, 24, &g_14788fba8, 0);
    v3 = *(uint128_t *)a1;
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        *(uint128_t *)local_38 = v3;
        ((fn_t)v5)(v4, local_38, &g_14788fba8);
    } else {
        *(uint128_t *)local_38 = v3;
        ((fn_t)v5)(local_38, &g_14788fba8);
    }
    v6 = *(uint32_u *)&g_14788fbac;
    if (v6 != 0) {
        v7 = *(ptr_u *)&g_14788fbb0;
        v8 = (void *)v1->f0x18_64;
        v9 = (uint64_t)v6 << 2;
        v10 = 0;
        do {
            v11 = *(uint32_u *)(((char *)(v7)) + v10) & 0x3fffff;
            v10 = v10 + 4;
            v12 = ((char *)(v8)) + ((uint64_t)(v11 == 0x3fffff ? 0xffffffff : v11) << 1);
            *(uint16_u *)v12 = *(uint16_u *)v12 | 0x40;
        } while (v9 != v10);
    }
    return;
}

void sub_141099a60(struct s_141099dd0_0 *a1, void *a2, uint16_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a5;
    local_28 = (uint64_t)a4;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1423d4130;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141099dd0(a1, a2, a3, ((uint64_t)(local_20)), v1);
    return;
}

void sub_141099ab0(void *a1, int32_t a2)
{
    struct s_141099ab0_32 *v1;
    int32_t v2, v3;
    int32_t v4;
    int64_t v5;
    uint64_t v6, v7;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1499aaf68));
    v2 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v1->f0xc_32 * 0.9f) - v1->f0x10_32;
    v3 = ~(v2 >> 31) & v2;
    if (v3 < a2) {
        v4 = v3;
    } else {
        v4 = a2;
    }
    v5 = v4;
    sub_1408e98d0(a1, v5);
    if ((int32_t)v4 < 1) {
        sub_141351c40(a1, v4); return;
    }
    v6 = 0;
    do {
        v7 = *(uint64_u *)(((char *)(a1)) + (v6 << 3));
        if (v7 != 0) {
            sub_14014fb20(((struct s_1400016d0_33 *)(v7)), 0);
        }
        v6 = v6 + 1;
    } while ((uint64_t)v5 != v6);
    sub_141351c40(a1, v4); return;
}

void sub_141099b40(void)
{
    uint32_t v1, v6;
    void *v2, *v3, *v7;
    uint64_t v4, v5;

    v1 = *(uint32_u *)&g_14788fbec;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14788fbf0;
        v3 = *(ptr_u *)(((char *)(sub_144ded1e0(&g_14a024230))) + 24);
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v2)) + v5) & 0x3fffff;
            v5 = v5 + 4;
            v7 = ((char *)(v3)) + ((uint64_t)(v6 == 0x3fffff ? 0xffffffff : v6) << 1);
            *(uint16_u *)v7 = *(uint16_u *)v7 & 0xffbf;
            if (v4 == v5) break;
        }
    }
    return;
}

void sub_141099ba0(struct s_141099ba0_0 *a1, struct s_141099ba0_1 *a2)
{
    uint32_t v1, v5, v16, v19, v23, v24, v25, v33;
    void *v2, *v6, *v18, *v21, *v26, *v27, *v31, *v32;
    uint64_t v3, v4, v17, v28, v29, v30, v34;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t v20;
    int64_t v22;
    uint64_t local_480;
    uint32_t local_474;
    uint64_t local_470;
    uint8_t local_468[16];
    uint8_t local_458[1024];

    v1 = *(uint32_u *)&g_1498e6384;
    *(ptr_u *)&local_468[8] = local_458;
    *(uint64_u *)local_468 = 256;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_1498e6388;
        v3 = 0;
        v4 = 0;
        v5 = v1;
        for (;;) {
            v6 = ((char *)(v2)) + v3;
            v7 = *(uint128_t *)(((char *)(v6)) + 48);
            v8 = *(uint128_t *)(((char *)(v6)) + 32);
            v9 = *(uint128_t *)(((char *)(v6)) + 64);
            v10 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
            v11 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
            v12 = a1->f0x0_32;
            v13 = a1->f0x4_32;
            v14 = a1->f0x8_32;
            v15 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v6, v15) & v_fcmp_ole32x4(v15, *(uint128_u *)(((char *)(v6)) + 16))) & 7) == 0) {
                if ((*(uint8_t *)(((char *)(v6)) + 116) & 1) != 0) {
                    v16 = *(uint32_u *)&local_468[4];
                    if (__builtin_expect(!!(v16 == *(uint32_u *)local_468), 0)) {
                        sub_1435e7ca0(((struct s_140003fc0_0 *)(local_468)), (v16 < 2 ? 1 : v16 >> 1) + v16);
                        v17 = *(uint32_u *)&local_468[4];
                    } else {
                        v17 = v16;
                    }
                    v18 = *(ptr_u *)&local_468[8];
                    *(uint32_u *)&local_468[4] = v17 + 1;
                    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v4;
                    v5 = *(uint32_u *)&g_1498e6384;
                    v2 = *(ptr_u *)&g_1498e6388;
                }
            }
            v4 = v4 + 1;
            v3 = v3 + 128;
            if (v4 >= v5) break;
        }
    }
    v19 = a2->f0x4_32;
    v20 = v19 - 1;
    if (v20 >= 0) {
        v21 = *(ptr_u *)&g_1498e6388;
        v22 = (uint32_t)v20;
        v23 = v19;
        v24 = v19;
        for (;;) {
            v25 = *(uint32_u *)&local_468[4];
            if (v25 == 0) goto continue_b4;
            v26 = (void *)a2->f0x8_64;
            v27 = *(ptr_u *)&local_468[8];
            v28 = (uint64_t)v25 << 2;
            local_480 = (uint64_t)a2;
            local_470 = (uint64_t)v26;
            v29 = v22 << 2;
            local_474 = *(uint32_u *)(((char *)(v26)) + v29);
            v30 = 0;
            for (;;) {
                v31 = ((char *)(v21)) + ((uint64_t)*(uint32_u *)(((char *)(v27)) + v30) << 7);
                if ((uint32_t)sub_143e5dd50(*(uint32_u *)(((char *)(v31)) + 96), ((void *)(*(uint64_u *)(((char *)(v31)) + 104))), local_474) != -1) break;
                v30 = v30 + 4;
                if (v28 == v30) {
                    a2 = (struct s_141099ba0_1 *)local_480;
                    goto continue_b4;
                }
            }
            if (v23 != v24) {
                v32 = (void *)local_470;
                *(uint32_u *)(((char *)(v32)) + v29) = *(uint32_u *)(((char *)(v32)) + ((uint64_t)(v23 - 1) << 2));
                v23 = *(uint32_u *)(local_480 + 4);
            }
            a2 = (struct s_141099ba0_1 *)local_480;
            v33 = v23 - 1;
            a2->f0x4_32 = v33;
            v23 = v33;
        continue_b4:
            if (v22 > 0) {
                v24 = v22;
                v22 = v22 - 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&local_468[4] = 0;
    v34 = *(uint64_u *)&local_468[8];
    if (__builtin_expect(!!((uint64_t)local_458 != v34 && v34 != 0), 1)) {
        sub_144d9c130(v34);
    }
    return;
}

void sub_141099dd0(struct s_141099dd0_0 *a1, void *a2, uint16_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm8h;
    uint128_t xmm3;
    uint16_t v1, v57;
    uint32_t v2, v18, v19, v24, v25, v56, v58;
    int32_t v3, v20, v22, v23, v29;
    void *v4;
    uint128_t v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v37, v38, v39, v40, v42, v43, v51, v59;
    v256_t v6, v7, v26, v27, v28, v30, v31, v34, v35, v36, v44, v45, v46, v47, v48, v49, v50, v52, v53,
        v60, v61, v62, v63, v64, v69, v70, v71, v72, v73;
    uint64_t v9, v21, v32, v33, v41, v54, v55, v66, v67, v68;
    struct s_141099dd0_33 *v65;
    uint8_t local_18188[80];
    uint8_t local_18138[144];
    uint128_t local_180a8;
    uint8_t local_10098[32768];
    uint8_t local_8098[32768];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a3 & a1->f0x108_16;
    *(uint64_u *)&local_18138[40] = a4;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (int32_t)(v2 + 7) >> 3;
    *(uint32_u *)&local_18188[68] = v3;
    if (v3 < 1) {
        return;
    }
    v4 = ((char *)(a2)) + 16;
    v5 = *(uint128_t *)v4;
    *(uint64_u *)&local_18188[72] = 0;
    v6 = concat256_128(ymm8h, xmm8);
    v7 = v_eq32x8(v6, v6);
    v8 = v_fadd32x4(v5, *(uint128_u *)a2);
    *(v256_u *)&local_18138[112] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)&local_18138[80] = v256(0x8, 0x8, 0x8, 0x8);
    *(v256_u *)&local_18138[48] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    v9 = 0;
    v10 = trunc128_256(v7);
    v11 = u128(0x8000000000000000, 0x8000000000000000);
    v12 = u128(0x8000000000000000, 0x8000000000000000);
    v13 = u128(0x8, 0x8);
    v14 = u128(0x8, 0x8);
    v15 = extract128_256(v7, 128);
    v16 = u128(0x800000008, 0x800000008);
    v17 = u128(0x800000008, 0x800000008);
    for (;;) {
        v18 = 8192 - (uint32_t)v9;
        if (__builtin_expect(!!(v18 >= 8), 1)) {
            v19 = a1->f0x4c_32;
            v20 = *(uint32_u *)&local_18188[68];
            v21 = *(uint64_u *)&local_18188[72];
            v22 = (int32_t)v18 >> 3;
            *(uint32_u *)local_18138 = v19;
            v23 = v20 < v22 ? v20 : v22;
            v24 = (int32_t)(v19 + 7) >> 3;
            v25 = (uint32_t)v23 + v21;
            *(uint64_u *)&local_18138[8] = a1->f0x50_64;
            *(uint64_u *)&local_18138[16] = a1->f0x60_64;
            *(uint64_u *)&local_18138[24] = a1->f0x70_64;
            *(uint64_u *)&local_18138[32] = a1->f0x80_64;
            local_180a8 = v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v9 = sub_1454c03e0(local_10098, local_8098, (uint32_t)v9, ((struct s_142987e60_3 *)(local_18138)), (uint32_t)v21, v24 >= v25 ? v25 : v24, ((uint64_t)(&local_180a8)));
            v27 = *(v256_u *)&local_18138[80];
            v26 = *(v256_u *)&local_18138[48];
            v28 = *(v256_u *)&local_18138[112];
            v29 = v20 - v23;
            v30 = concat256_128(__clobbered_ymm8h, v10);
            v31 = v_eq32x8(v30, v30);
            *(uint64_u *)&local_18188[72] = v25;
            *(uint32_u *)&local_18188[68] = v29;
            if (__builtin_expect(!!(v29 > 0), 1)) {
                v10 = trunc128_256(v31);
                v11 = trunc128_256(v28);
                v12 = extract128_256(v28, 128);
                v13 = trunc128_256(v27);
                v14 = extract128_256(v27, 128);
                v15 = extract128_256(v31, 128);
                v16 = trunc128_256(v26);
                v17 = extract128_256(v26, 128);
                xmm3 = __clobbered_xmm3;
                continue;
            }
            v11 = trunc128_256(v28);
            v12 = extract128_256(v28, 128);
            v13 = trunc128_256(v27);
            v14 = extract128_256(v27, 128);
            v10 = trunc128_256(v31);
            v15 = extract128_256(v31, 128);
            v16 = trunc128_256(v26);
            v17 = extract128_256(v26, 128);
            xmm3 = __clobbered_xmm3;
        }
        v32 = (uint32_t)v9;
        if (__builtin_expect(!!((int32_t)v9 >= 1), 1)) {
            v33 = (uint64_t)(((uint32_t)v9 + 7) >> 3) << 5;
            v34 = zext256_64(v32 - 1);
            v35 = concat256_128(v12, v11);
            v36 = xor256(v_shuffle64x4(v34, v34, 0, 0, 0, 0), v35);
            v37 = u128(0x1, 0x0);
            v38 = u128(0x3, 0x2);
            v39 = u128(0x5, 0x4);
            v40 = u128(0x7, 0x6);
            v41 = 0;
            v42 = u128(0x300000002, 0x100000000);
            v43 = u128(0x700000006, 0x500000004);
            do {
                v44 = concat256_128(v38, v37);
                v45 = concat256_128(v40, v39);
                v46 = concat256_128(v14, v13);
                v47 = v_add64x4(v46, v44);
                v48 = v_add64x4(v46, v45);
                v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v45, v35), v36)), v_truncsats32to16x8(v_sgt64x4(xor256(v44, v35), v36)));
                v50 = xor256(concat256_128(v15, v10), v_shuffle64x4(v49, v49, 0, 2, 1, 3));
                v51 = ((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50));
                v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v41,   local_18188,   v42,   trunc128_256(v52),   v43,   extract128_256(v52, 128));
                v53 = v_add32x8(concat256_128(v17, v16), concat256_128(v43, v42));
                v41 = v41 + 32;
                v37 = trunc128_256(v47);
                v38 = extract128_256(v47, 128);
                v39 = trunc128_256(v48);
                v40 = extract128_256(v48, 128);
                v42 = trunc128_256(v53);
                v43 = extract128_256(v53, 128);
            } while (v33 != v41);
            xmm3 = trunc128_256(v53);
        }
        if ((uint32_t)v9 != 0) {
            v54 = v32 << 2;
            v55 = 0;
            do {
                v56 = *(uint32_u *)(local_18188 + ((uint64_t)*(uint32_u *)(local_18188 + v55 + 240) << 2) + 0x80f0) & 0x3fffff;
                v57 = *(uint16_u *)(a1->f0x18_64 + ((uint64_t)(v56 == 0x3fffff ? 0xffffffff : v56) << 1));
                if ((v57 & 0x180) == 128) goto continue_b22;
                if ((v1 & (uint16_t)((uint32_t)1 << ((uint8_t)((uint32_t)v57 >> 9) & 0x1f))) == 0) goto continue_b22;
                v58 = ((*(uint32_u *)(a1->f0x8_64 + 12) & 0x3f) << 22) | v56;
                if (a5 == 0) {
                    sub_1452557a0(a1, local_18138, v58, xmm3);
                    v59 = 0;
                } else {
                    if (a1->f0x24_8 != 1) goto L_b18;
                    sub_1452558b0(a1, local_18138, v58, xmm3);
                    v59 = 0;
                }
                v61 = *(v256_u *)&local_18138[80];
                v60 = *(v256_u *)&local_18138[48];
                v62 = *(v256_u *)&local_18138[112];
                v63 = concat256_128(v59, v10);
                v64 = v_eq32x8(v63, v63);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)&local_18138[16]) & v_fcmp_ole32x4(*(uint128_t *)local_18138, *(uint128_u *)v4)) & 7) != 0), 0)) {
                    xmm3 = __clobbered_xmm3;
                    v10 = trunc128_256(v64);
                    v11 = trunc128_256(v62);
                    v12 = extract128_256(v62, 128);
                    v13 = trunc128_256(v61);
                    v14 = extract128_256(v61, 128);
                    v15 = extract128_256(v64, 128);
                    v16 = trunc128_256(v60);
                    v17 = extract128_256(v60, 128);
                    goto continue_b22;
                }
                v10 = trunc128_256(v64);
            L_b18:
                v65 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_18138[40]));
                v66 = v65->f0x0_64;
                v67 = v65->f0x8_64;
                if (v66 == 0) {
                    v68 = ((fn_t)v67)(v58);
                } else {
                    v68 = ((fn_t)v67)(v66, v58);
                }
                v69 = *(v256_u *)&local_18138[112];
                v70 = *(v256_u *)&local_18138[80];
                v71 = *(v256_u *)&local_18138[48];
                v72 = concat256_128(__clobbered_ymm8h, v10);
                v73 = v_eq32x8(v72, v72);
                if (__builtin_expect(!!((uint8_t)v68 == 0), 1)) {
                    return;
                }
                xmm3 = __clobbered_xmm3;
                v10 = trunc128_256(v73);
                v11 = trunc128_256(v69);
                v12 = extract128_256(v69, 128);
                v13 = trunc128_256(v70);
                v14 = extract128_256(v70, 128);
                v15 = extract128_256(v73, 128);
                v16 = trunc128_256(v71);
                v17 = extract128_256(v71, 128);
            continue_b22:
                v55 = v55 + 4;
            } while (v54 != v55);
        }
        if (*(int32_u *)&local_18188[68] <= 0) break;
        v9 = 0;
    }
    return;
}
