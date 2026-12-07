#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140060170.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073ec0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401dda00.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/renderer/renderer_140634760.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_1409ad580.h"
#include "americas/src/sub_story/game/renderer/renderer_140a55830.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/system/system_140b622c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c321a0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f118e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd8f30.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/physics/physics_1416cc310.h"
#include "americas/src/sub_story/game/peds/peds_141c92f80.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7f80.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb0a0.h"
#include "americas/src/sub_story/game/animation/animation_141db27b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/camera/camera_142760f80.h"
#include "americas/src/sub_story/game/renderer/renderer_142e7b3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3ad10.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e50cb0.h"
#include "americas/src/sub_story/game/task/ai_144e50e20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4530.h"
#include "americas/src/sub_story/game/script/script_144ed4970.h"
#include "americas/src/sub_story/game/audio/audio_144ed49f0.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/physics/physics_144fcadf0.h"
#include "americas/src/sub_story/game/physics/physics_144fcae50.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0db0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5220.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509de80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/peds/peds_1450e8040.h"
#include "americas/src/sub_story/game/peds/peds_1450e9100.h"
#include "americas/src/sub_story/game/renderer/renderer_1451256d0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdc0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/renderer/renderer_145348170.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d2f00.h"
#include "americas/src/sub_story/game/control/control_14548a390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b3080.h"
#include "americas/src/sub_story/game/renderer/renderer_145b2d7c0.h"

uint64_t sub_1435c9e90(struct s_1435c9e90_0 *a1)
{
    sub_140f119a0(a1, 0);
    return ((uint64_t)(sub_1401dda00(a1->f0x9c_32)));
}

struct class_14646fe50 *sub_1435c9eb0(uint32_t a1, struct s_1435c9eb0_1 *a2, void *a3)
{
    struct s_1435c9eb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v20, v21, v22, v23, v27, v28, v29, v30, v33, v41, v42, v43;
    bool v6, v31;
    uint32_t v7, v11, v16, v19, v32, v44;
    void *v9, *v13, *v14, *v17, *v34, *v35, *v40, *v45, *v46;
    struct class_14646fe50 *v10;
    uint8_t v12;
    struct s_1435c9eb0_35 *v15;
    struct s_1435c9eb0_36 *v18;
    struct s_1435c9eb0_38 *v24;
    struct s_1435c9eb0_39 *v25;
    struct s_1435c9eb0_40 *v26;
    uint128_t v36, v37, v38, v39;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec958));
    local_98 = (uint64_t)a3;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14646fe50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14646fe50 *)(v10))->ctor(a1, a2, ((struct s_14003d350_40 *)(local_98)));
            sub_1401df000(((struct s_14006aa70_0 *)(v10)));
            sub_1401df2a0(((struct s_14006aa70_0 *)(v10)));
            ((struct class_1462e68f0 *)((struct class_1462e68f0 *)v10))->vf9(*(uint32_u *)&g_146b55c70);
            *(uint16_u *)(((char *)((void *)v10)) + 136) = a2->f0x88_16;
            sub_1409ad650(((struct class_1462e68f0 *)(v10)));
            if ((uint8_t)sub_144fbbe40(a2->f0xb4_32, a2->f0xcc_32) == 0 || a2->f0x30_8 == 2) {
                v11 = a2->f0x9c_32;
                if ((uint8_t)sub_144f680e0(v11) == 0) {
                    v12 = a2->f0x30_8;
                    if (v12 == 4 || v12 == 2) {
                        sub_145348170(v11, ((struct class_1462e68f0 *)(v10)));
                    }
                }
            } else {
                sub_14509de80(((struct s_14006aa70_0 *)(v10)), a2);
            }
            if ((*(uint8_t *)(local_98 + 153) & 0x40) != 0) {
                v13 = ((char *)((void *)v10)) + 248;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
            }
            if ((*(uint8_t *)(local_98 + 241) & 0x40) != 0) {
                v14 = ((char *)((void *)v10)) + 53;
                *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
            }
            sub_140b622c0(v10, ((struct s_140b622c0_1 *)(local_98)));
            v15 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
            v16 = v15->f0x4_32;
            if (v16 != 0) {
                v17 = (void *)v15->f0x8_64;
                local_90 = (uint64_t)v17 + ((uint64_t)v16 << 3);
                do {
                    v18 = ((struct s_140d14e30_33 *)(*(ptr_u *)v17));
                    if ((uint8_t)sub_144fcadf0(v18->f0x44_32, ((struct s_1400aff80_0 *)(v18->f0x48_64)), a2) == 0) goto continue_b28;
                    v19 = v18->f0x44_32;
                    if (v19 == 0) goto continue_b28;
                    v20 = v18->f0x48_64 + 76;
                    v21 = ((uint64_t)v19 << 5) + ((uint64_t)v19 << 8);
                    do {
                        v22 = v20 - 76;
                        if (((uint64_t)(sub_144fcae50(((struct s_1400aff80_0 *)(v22))))) != (uint64_t)a2) goto continue_b27;
                        if (__builtin_expect(!!(*(uint8_t *)(v20 - 20) != 0), 1)) {
                            v23 = v20;
                        } else {
                            sub_142e7b3e0(((struct s_142e7b3e0_0 *)(v22)), local_88);
                            v23 = (uint64_t)local_88;
                        }
                        if (__builtin_expect(!!(*(uint32_u *)v23 == *(uint32_u *)(local_98 + 272)), 1)) {
                            sub_140634760(((struct class_1462e68f0 *)(v10)), ((struct s_140634760_1 *)(v18)));
                        }
                    continue_b27:
                        v20 = v20 + 288;
                        v21 = v21 - 288;
                    } while (v21 != 0);
                continue_b28:
                    v17 = ((char *)(v17)) + 8;
                } while ((uint64_t)v17 != local_90);
            }
            v24 = (struct s_1435c9eb0_38 *)local_98;
            sub_140c321a0(((struct s_14011d5f0_0 *)(v24)), ((struct class_1462e68f0 *)(v10)), ((struct class_1462e68f0 *)(a2)));
            v25 = (struct s_1435c9eb0_39 *)v24->f0x40_64;
            if (v25 != NULL) {
                if ((uint8_t)sub_144e7f7e0(v25->f0x21_8) != 0) {
                    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1080));
                    v27 = v26->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v27 == 0x1fffe) break;
                        v28 = (uint64_t)(uint32_t)v27 << 2;
                        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
                        v31 = v27 == v30;
                        if (v27 == v30) {
                            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                            v33 = v26->f0x28_64 + v28;
                            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                            v34 = (void *)v26->f0x0_64;
                            if (v34 == NULL) break;
                            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
                            if (v26->f0x18_64 != 0) {
                                sub_14004c030(v26, v35);
                            }
                            *(ptr_u *)v35 = (void *)&g_146471580;
                            sub_144fcf820(((struct s_14006aa70_0 *)(v10)), local_88, 1);
                            v36 = *(uint128_t *)local_88;
                            *(uint64_u *)(((char *)(v35)) + 8) = v36;
                            *(uint32_u *)(((char *)(v35)) + 16) = (uint32_t)(v36 >> 64);
                            v37 = *(uint128_t *)&local_88[16];
                            *(uint64_u *)(((char *)(v35)) + 20) = v37;
                            *(uint32_u *)(((char *)(v35)) + 28) = (uint32_t)(v37 >> 64);
                            v38 = *(uint128_t *)&local_88[32];
                            *(uint64_u *)(((char *)(v35)) + 32) = v38;
                            *(uint32_u *)(((char *)(v35)) + 40) = (uint32_t)(v38 >> 64);
                            v39 = *(uint128_t *)&local_88[48];
                            *(uint64_u *)(((char *)(v35)) + 44) = v39;
                            *(uint32_u *)(((char *)(v35)) + 52) = (uint32_t)(v39 >> 64);
                            sub_145290d80(sub_144e3bfa0(v10), v35);
                            goto L_b39;
                        }
                        v27 = v31 ? v27 : v30;
                    }
                    __trap("bp");
                }
            }
        L_b39:
            v40 = (void *)sub_144e3bfa0(a2);
            v41 = sub_144e8f430(v40, *(uint32_u *)&g_1499aa02c);
            if (v41 == 0) {
                v42 = sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_149ab147c);
                v43 = sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_14999e52c);
                if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_1489681c0))) != 0) {
                    v44 = 8192;
                    v45 = ((char *)((void *)v10)) + 248;
                    *(uint32_u *)v45 = (*(uint32_u *)v45 & 0xfffedfff) | v44;
                    return v10;
                }
                if (v43 != 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v43 + 32))) & 7) != 0) {
                        v44 = 8192;
                        v45 = ((char *)((void *)v10)) + 248;
                        *(uint32_u *)v45 = (*(uint32_u *)v45 & 0xfffedfff) | v44;
                        return v10;
                    }
                }
                if (v42 == 0) {
                    v44 = 0;
                    v45 = ((char *)((void *)v10)) + 248;
                    *(uint32_u *)v45 = (*(uint32_u *)v45 & 0xfffedfff) | v44;
                    return v10;
                }
                v46 = (void *)(v42 + 32);
            } else {
                if ((uint8_t)sub_144e8f2f0(a2, ((struct s_140001830_35 *)(&g_1489681c0))) != 0) {
                    v44 = 8192;
                    v45 = ((char *)((void *)v10)) + 248;
                    *(uint32_u *)v45 = (*(uint32_u *)v45 & 0xfffedfff) | v44;
                    return v10;
                }
                v46 = (void *)(v41 + 48);
            }
            v44 = (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v46)) & 7) != 0) << 13;
            v45 = ((char *)((void *)v10)) + 248;
            *(uint32_u *)v45 = (*(uint32_u *)v45 & 0xfffedfff) | v44;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t sub_1435ca2e0(void *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_1435ca2e0_32 *v3;
    void *v8, *v9;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 == v1 >> 22) {
        v6 = v3->f0x30_32;
        v7 = v4 & v6;
        if (v7 == v6) {
            v8 = (void *)v3->f0x0_64;
            if (v8 != NULL) {
                v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
                return VCALL(v9, 52)(v9, v8, v7, v5);
            }
        }
    }
    return v2;
}

struct class_14646fe50 *class_14646fe50::deleting_dtor(uint32_t a2)
{
    struct s_1435ca350_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_140a55980(((struct s_140338ea0_34 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec958));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_14646fe50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb1389614 && a2 != 0x794d80f0) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x9423cddb);
    }
    return v1;
}

void *class_14646fe50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x794d80f0;
    return a2;
}

void *class_14646fe50::vf65(void *a2)
{
    *(uint128_t *)a2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 272), *(uint128_u *)(((char *)((void *)this)) + 256)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return a2;
}

uint128_t class_14646fe50::vf66()
{
    uint128_t v1, v2, v3, v4;
    float v5;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 272), *(uint128_u *)(((char *)((void *)this)) + 256));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32(rsqrtss((uint32_t)v4));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v4)), 0, 32) & insert128(v4, as_u32(as_f32((uint32_t)v4) * 0.5f * f32_fma(f32_fma(v5 * v5 * as_f32((uint32_t)v4), -0.5f, 0.5f), v5, v5)), 0, 32);
}

void *class_14646fe50::vf69(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_48;

    local_48 = 0;
    class_14646fe50__vf68(this, &local_48);
    v1 = local_48;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    v9 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v10 = (uint32_t)v8;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v9, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v9, v6, 0, 4, 1, 5)))), v1, 0, 1, 2, 7);
    return a2;
}

void *class_14646fe50::vf70(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 272);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v6 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = *(uint128_t *)(((char *)((void *)this)) + 256);
    v9 = v_fmul32x4(v_fsub32x4(v3, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, v8), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    v11 = v_shuffle32x4(v1, v4, 0, 4, 1, 5);
    v12 = (uint32_t)v10;
    v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v6, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v6, 0, 4, 1, 5))));
    v14 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_shuffle32x4(v15, v14, 0, 4, 1, 5);
    v18 = v_zext32to64x2((uint64_t)v16);
    v19 = (uint32_t)v9;
    v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 0, 4, 1, 5))));
    *(uint128_t *)a2 = v_fsub32x4(v13, v20);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fadd32x4(v13, v20);
    return a2;
}

struct s_144fd0e40_0 *sub_1435ca710(struct s_1435ca710_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6, v7, v8, v12;
    void *v9, *v10;
    v256_t v11;
    struct s_144fd0e40_0 *v13;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6));
        v5 = a1->f0x4_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
            v7 = a1->f0x8_64 + 68;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = (void *)(v7 + v8);
                    v11 = *(v256_u *)(((char *)(v10)) - 68);
                    *(v256_u *)(((char *)(v9)) + 32) = *(v256_u *)(((char *)(v10)) - 36);
                    *(v256_u *)v9 = v11;
                    *(uint32_u *)(((char *)(v9)) + 64) = *(uint32_u *)(((char *)(v10)) - 4);
                    *(uint16_u *)(((char *)(v9)) + 68) = *(uint16_u *)v10;
                }
                v8 = v8 + 80;
            } while (v6 != v8);
        }
        v12 = a1->f0x8_64;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v13 = (struct s_144fd0e40_0 *)((uint64_t)(uint32_t)v2 * 80 + v3);
    if (v3 != 0) {
        sub_144fd0e40(v13);
    }
    return v13;
}

struct class_14646fb50 *class_14646fb50::deleting_dtor(uint32_t a2)
{
    struct s_1435ca810_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_140a55b70(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec960));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_14646fb50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xb1389614 && a2 != 0x6461d6d0) {
        v1 = (a2 == 0x87f50b35) | (a2 == 0x9423cddb);
    }
    return v1;
}

void *class_14646fb50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6461d6d0;
    return a2;
}

void *class_14646fb50::vf69(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_48;

    local_48 = 0;
    this->vf68(&local_48);
    v1 = local_48;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v6 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fadd32x4(v1, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    v9 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v10 = (uint32_t)v8;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v9, v6, 2, 6, 3, 7), v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v9, v6, 0, 4, 1, 5)))), v1, 0, 1, 2, 7);
    return a2;
}

void *class_14646fb50::vf70(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 64);
    v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
    v3 = *(uint128_t *)(((char *)((void *)this)) + 288);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 80);
    v6 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = *(uint128_t *)(((char *)((void *)this)) + 272);
    v9 = v_fmul32x4(v_fsub32x4(v3, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v10 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, v8), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)));
    v11 = v_shuffle32x4(v1, v4, 0, 4, 1, 5);
    v12 = (uint32_t)v10;
    v13 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v1, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v11, v6, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v11, v6, 0, 4, 1, 5))));
    v14 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v15 = v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v16 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_shuffle32x4(v15, v14, 0, 4, 1, 5);
    v18 = v_zext32to64x2((uint64_t)v16);
    v19 = (uint32_t)v9;
    v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v15, v14, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 0, 4, 1, 5))));
    *(uint128_t *)a2 = v_fsub32x4(v13, v20);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fadd32x4(v13, v20);
    return a2;
}

int32_t sub_1435cab30(void)
{
    return *(uint32_u *)&g_148968004;
}

int32_t sub_1435cab40(void)
{
    return *(uint32_u *)&g_148968014;
}

void sub_1435cab50(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

struct s_1435cab70_0 *sub_1435cab70(struct s_1435cab70_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    memset(((char *)((void *)a1)) + 208, 0, 336);
    *(v256_u *)(((char *)((void *)a1)) + 544) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 576) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)(((char *)((void *)a1)) + 608) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    a1->f0x280_64 = 0x1ffff00000000;
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_32 = 0x80000000;
    *(uint128_u *)(((char *)((void *)a1)) + 716) = 0;
    a1->f0x308_32 = 0xffffffff;
    a1->f0x348_32 = 0xfffcffff;
    sub_144e3ad10(a1);
    local_48 = *(uint128_t *)a4;
    local_58 = *(uint128_t *)a3;
    sub_14548a390(a1, 1, a2, &local_58, ((uint64_t)(&local_48)), v1);
    return a1;
}

void sub_1435cac70(void)
{
    sub_1450ccf90(1.0f, 1); return;
}

void sub_1435cac80(void)
{
    struct s_1435cac80_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1435cac80_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000118;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 280) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2d7c0(v5); return;
    }
    return;
}

void sub_1435cad60(void *a1, void *a2)
{
    void *v1;
    uint8_t v2, v3, v4, v5;

    v1 = ((char *)(a1)) + 1;
    v2 = *(uint8_t *)v1 & 0xfe;
    v3 = (*(uint8_t *)a1 & 0xfe) | (*(uint8_t *)a2 & 1);
    *(uint8_t *)a1 = v3;
    v4 = (v3 & 0xfd) | (*(uint8_t *)a2 & 2);
    *(uint8_t *)a1 = v4;
    v5 = (v4 & 0xbf) | (*(uint8_t *)a2 & 0x40);
    *(uint8_t *)a1 = v5;
    *(uint8_t *)a1 = (v5 & 0x7f) | (*(uint8_t *)a2 & 0x80);
    *(uint8_t *)v1 = v2 | (*(uint8_t *)(((char *)(a2)) + 1) & 1);
    return;
}

void sub_1435cadc0(uint16_t a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7;
    int16_t v3;
    void *v4;
    struct s_1435cadc0_32 *v5;

    v1 = a1;
    v2 = *(uint64_u *)&g_148982168 + v1 * 312;
    v3 = *(uint16_u *)(v2 + 72);
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)(v2 + 64);
    v5 = ((struct s_140001140_32 *)(*(ptr_u *)(*(uint64_u *)&g_148982148 + (v1 << 3))));
    v6 = 0;
    while (*(uint32_u *)(((char *)(v4)) + (v6 << 2)) != a2) {
        v6 = v6 + 1;
        if (v3 == v6) {
            return;
        }
    }
    v7 = v5->f0x8_64 + (v6 << 1) + 1;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
    return;
}

void sub_1435cae10(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    uint64_t v3, v8, v9, v10;
    struct s_1435cae10_32 *v4;
    uint16_t v5;

    v1 = *(uint32_u *)&g_148982234;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148982238;
    v3 = ((uint64_t)v1 << 6) + (uint64_t)v2;
    do {
        v4 = ((struct s_140085e10_32 *)(*(ptr_u *)(((char *)(v2)) + 32)));
        v5 = v4->f0x48_16;
        if (v5 == 0) goto continue_1435cae67;
        v6 = (void *)v4->f0x40_64;
        v7 = v6;
        v8 = (uint32_t)v5 << 2;
        do {
            if (*(uint32_u *)v7 != a1) goto continue_1435cae51;
            v9 = (uint64_t)v7 - (uint64_t)v6;
            if ((~v9 & 0x3fffffffc) == 0) break;
            v10 = *(uint64_u *)(*(uint64_u *)(((char *)(v2)) + 40) + 8) + (((v9 >> 2) & 0xffffffff) << 1) + 1;
            *(uint8_t *)v10 = *(uint8_t *)v10 | 1;
            return;
        continue_1435cae51:
            v7 = ((char *)(v7)) + 4;
            v8 = v8 - 4;
        } while (v8 != 0);
    continue_1435cae67:
        v2 = ((char *)(v2)) + 64;
    } while ((uint64_t)v2 != v3);
    return;
}

void sub_1435cae90(uint16_t a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v6;
    uint16_t v4;
    void *v5;

    v1 = a1;
    v2 = *(uint64_u *)(*(uint64_u *)&g_148982148 + (v1 << 3));
    v3 = *(uint64_u *)&g_148982168 + v1 * 312;
    v4 = *(uint16_u *)(v3 + 72);
    if (v4 == 0) {
        *(uint64_u *)a3 = v2;
        return;
    }
    v5 = *(ptr_u *)(v3 + 64);
    v6 = 0;
    while (*(uint32_u *)(((char *)(v5)) + (v6 << 2)) != a2) {
        v6 = v6 + 1;
        if (v4 == v6) {
            *(uint64_u *)a3 = v2;
            return;
        }
    }
    *(uint32_u *)a4 = v6;
    *(uint64_u *)a3 = v2;
    return;
}

uint64_t sub_1435caee0(void *a1)
{
    struct s_1401ddb90_1 *v1;
    uint32_t local_14;

    v1 = ((struct s_1401ddb90_1 *)(*(ptr_u *)a1));
    sub_140337310(((struct class_1462e6510 *)(v1)), 0, 0, 0, 0, 0);
    sub_1401ddb90(&local_14, v1);
    return sub_14509c0b0(v1, local_14, 0, 0);
}

int8_t sub_1435caf30(struct s_1435caf30_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (uint32_t)sub_1453d2f00(a1->f0xe4_32, ((void *)(a1->f0xe8_64)), a2);
    if (v1 < 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)(uint32_t)v1 * 80;
        v2 = *(uint8_t *)(a1->f0xf8_64 + v3 + 68) >> 7;
    }
    return v2;
}

void sub_1435caf80(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    if (a1 == 8) {
        sub_1435cb020();
        v1 = *(ptr_u *)&g_1499a9fa8;
        v2 = *(uint32_u *)&g_1499a9fa4;
        if (v2 != 0) {
            v3 = ((char *)(v1)) + 8;
            v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
            do {
                sub_144fefc30(v3);
                v3 = ((char *)(v3)) + 12;
                v4 = v4 - 12;
            } while (v4 != 0);
            v1 = *(ptr_u *)&g_1499a9fa8;
        }
        *(uint32_u *)&g_1499a9fa4 = 0;
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        *(uint64_u *)&g_1499a9fa8 = 0;
        *(uint32_u *)&g_1499a9fa0 = 0;
    } else if (a1 == 4) {
        sub_144e89be0(*(uint32_u *)&g_146b524ec);
        *(uint32_u *)&g_146b524ec = 0x3fffff;
    }
    return;
}

void sub_1435cb020(void)
{
    struct s_1435cb020_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec960));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            ((struct class_14646fb50 *)((struct class_14646fb50 *)((uint64_t)v4 + v5 * v1->f0x8_32)))->vf64(3);
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec960));
        }
        v6 = v3 + 1;
        v3 = v6;
    } while (v2 != v3);
    return;
}

void sub_1435cb090(void)
{
    struct s_1435cb090_32 *v1;
    uint32_t v2, v3, v5, v7;
    void *v4, *v6;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec960));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        sub_141c92f80(); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b5;
        v6 = ((char *)(v4)) + v5 * v1->f0x8_32;
        if (*(uint64_u *)(((char *)(v6)) + 256) != 0) {
            sub_144f80f00(((struct s_1412ce050_32 *)(v6)));
            v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a9ec960));
        }
    continue_b5:
        v7 = v3 + 1;
        v3 = v7;
    } while (v2 != v3);
    sub_141c92f80(); return;
}

void sub_1435cb100(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec960));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_14a9ec960 = 0;
    return;
}

void sub_1435cb140(void *a1, uint32_t a2, struct s_1435cb140_2 *a3)
{
    struct s_1435cb140_32 *v1;
    uint32_t v2, v5, v10, v11, v13, v15, v16, v19, v24, v25, v27, v29, v30;
    struct s_1435cb140_33 *v3;
    uint64_t v4, v7, v8, v12, v17, v21, v22, v26, v31;
    void *v6, *v14, *v20, *v28;
    struct s_1435cb140_38 *v9;
    struct s_1435cb140_34 *v18;
    struct s_1435cb140_36 *v23;
    uint32_t local_48;
    uint32_t local_44;

    if (a2 != 0) {
        v1 = (struct s_1435cb140_32 *)sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_149ab147c);
        if (v1 != NULL) {
            v2 = v1->f0xc_32;
            if (v2 != 0) {
                v3 = (struct s_1435cb140_33 *)v1->f0x10_64;
                v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
                do {
                    if (v3->f0x0_32 != a2) goto continue_1435cb192;
                    v5 = v3->f0xc_32;
                    if (v5 == 0) {
                        return;
                    }
                    v6 = (void *)v3->f0x10_64;
                    v7 = (uint64_t)v5 << 3;
                    v8 = 0;
                    do {
                        v9 = ((struct s_140052c00_37 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v6)) + v8) + 72)));
                        if (v9 == NULL) goto continue_b33;
                        sub_1435cb360(&local_44, v9->f0x30_32);
                        v10 = local_44;
                        if ((~v10 & 0x3fffff) == 0) goto continue_b33;
                        v11 = a3->f0x4_32;
                        if (v11 != a3->f0x0_32) {
                            v12 = v11;
                            v13 = v10;
                            v14 = (void *)a3->f0x8_64;
                        } else {
                            v15 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                            v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                            v16 = a3->f0x4_32;
                            if (v16 != 0) {
                                memcpy(v14, ((void *)(a3->f0x8_64)), (uint64_t)v16 << 2);
                            }
                            v17 = a3->f0x8_64;
                            if (v17 != 0) {
                                sub_144d9c130(v17);
                            }
                            a3->f0x8_64 = (uint64_t)v14;
                            a3->f0x0_32 = v15;
                            v12 = a3->f0x4_32;
                            v13 = local_44;
                        }
                        a3->f0x4_32 = v12 + 1;
                        *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v12 << 2)) = v13;
                    continue_b33:
                        v8 = v8 + 8;
                    } while (v7 != v8);
                    return;
                continue_1435cb192:
                    v3 = ((struct s_1401808c0_33 *)(((char *)((void *)v3)) + 24));
                    v4 = v4 - 24;
                } while (v4 != 0);
            }
        }
    }
    v18 = (struct s_1435cb140_34 *)sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999e52c);
    if (v18 == NULL) {
        return;
    }
    v19 = v18->f0xc_32;
    if (v19 == 0) {
        return;
    }
    v20 = (void *)v18->f0x10_64;
    v21 = (uint64_t)v19 << 3;
    v22 = 0;
    for (;;) {
        v23 = ((struct s_140052c00_37 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v20)) + v22) + 72)));
        if (v23 == NULL) goto continue_b19;
        sub_1435cb360(&local_48, v23->f0x30_32);
        v24 = local_48;
        if ((~v24 & 0x3fffff) == 0) goto continue_b19;
        v25 = a3->f0x4_32;
        if (v25 != a3->f0x0_32) {
            v26 = v25;
            v27 = v24;
            v28 = (void *)a3->f0x8_64;
        } else {
            v29 = (v25 < 2 ? 1 : v25 >> 1) + v25;
            v28 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
            v30 = a3->f0x4_32;
            if (v30 != 0) {
                memcpy(v28, ((void *)(a3->f0x8_64)), (uint64_t)v30 << 2);
            }
            v31 = a3->f0x8_64;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            a3->f0x8_64 = (uint64_t)v28;
            a3->f0x0_32 = v29;
            v26 = a3->f0x4_32;
            v27 = local_48;
        }
        a3->f0x4_32 = v26 + 1;
        *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v26 << 2)) = v27;
    continue_b19:
        v22 = v22 + 8;
        if (v21 == v22) {
            return;
        }
    }
}

void sub_1435cb360(void *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_140060170(a2)));
    *(uint32_u *)a1 = 0x3fffff;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        return;
    }
    sub_1400bf810(v2, a1, 0); return;
}

int32_t sub_1435cb3a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint64_t a10)
{
    void *v1, *v2, *v8, *v10, *v12, *v14, *v16, *v18, *v33, *v34, *v37, *v56, *v57, *v58;
    struct s_1435cb3a0_42 *v3;
    uint32_t v4, v5, v6, v20, v22, v23, v32, v39, v41, v64;
    uint8_t v7, v9, v11, v13, v15, v17, v19, v36, v38;
    uint64_t v21, v29, v30, v35, v40, v44, v46, v49, v51, v54, v55, v66;
    uint128_t v24, v25, v26, v27, v28, v31, v43, v48, v53, v59, v60, v61, v62, v63, v65;
    struct s_1435cb3a0_39 *v42;
    struct s_1435cb3a0_37 *v45;
    struct s_1435cb3a0_40 *v47;
    struct s_1435cb3a0_38 *v50;
    struct s_1435cb3a0_41 *v52;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_1435cb3a0_42 *)a10;
    v4 = a7;
    v5 = a8;
    v6 = a9;
    v7 = *(uint8_t *)&g_1499a9fc1;
    if (v7 == 255) {
        v8 = NULL;
    } else {
        v8 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v7 * 40 + 8);
    }
    v9 = *(uint8_t *)&g_1499a9fc2;
    if (v9 == 255) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v9 * 40 + 8);
    }
    v11 = *(uint8_t *)&g_1499a9fc3;
    if (v11 == 255) {
        v12 = NULL;
    } else {
        v12 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v11 * 40 + 8);
    }
    v13 = *(uint8_t *)&g_1499a9fc5;
    if (v13 == 255) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v13 * 40 + 8);
    }
    v15 = *(uint8_t *)&g_1499a9fc6;
    if (v15 == 255) {
        v16 = NULL;
    } else {
        v16 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v15 * 40 + 8);
    }
    v17 = *(uint8_t *)&g_1499a9fc7;
    if (v17 == 255) {
        v18 = NULL;
    } else {
        v18 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v17 * 40 + 8);
    }
    v19 = *(uint8_t *)&g_1499a9fc0;
    if (v19 == 255) {
        v20 = 0;
    } else {
        v21 = *(uint64_u *)&g_1499a9fb8 + (uint64_t)v19 * 40;
        v20 = (uint32_t)((*(uint32_u *)(v21 + 20) * (uint64_t)*(uint32_u *)(v21 + 4)) >> 2);
    }
    v22 = v6 - v5;
    if (v6 <= v5) {
        v23 = v4;
    } else {
        v24 = v20;
        v25 = v3->f0x0_32;
        v26 = v3->f0x4_32;
        v27 = v3->f0x8_32;
        v28 = v5 << 2;
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v30 = (uint64_t)v5 << 4;
        v31 = v_shuffle32x4(v28, v28, 0, 0, 0, 0) | u128(0x300000002, 0x100000000);
        v32 = v4;
        do {
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = ((char *)(v18)) + v30;
            v35 = *(uint32_u *)(((char *)(v34)) + 12);
            v36 = *(uint8_t *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v36 == 0) {
                sub_1455db994();
                v37 = (void *)*(uint64_t __seg_gs *)0x58;
                v38 = *(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            } else {
                v38 = v36;
            }
            v39 = *(uint32_u *)v29;
            if (((uint8_t)v39 & 6) != 0) {
                v40 = 300;
                v41 = v39;
            } else {
                if (v38 == 0) {
                    sub_1455db994();
                    v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v41 = *(uint32_u *)v29;
                    v38 = v42->f0x8_8;
                } else {
                    v41 = v39;
                }
                v40 = (uint64_t)((v41 & 0x20) >> 5 << 7) + 172;
            }
            v43 = *(uint32_u *)(((char *)((void *)&g_14a15e080)) + v40 + (v35 << 2));
            v44 = *(uint32_u *)(((char *)(v34)) + 8);
            if (v38 == 0) {
                sub_1455db994();
                v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v41 = *(uint32_u *)v29;
                v38 = v45->f0x8_8;
            }
            if (((uint8_t)v41 & 6) != 0) {
                v46 = 300;
            } else {
                if (v38 == 0) {
                    sub_1455db994();
                    v47 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v41 = *(uint32_u *)v29;
                    v38 = v47->f0x8_8;
                }
                v46 = (uint64_t)((v41 & 0x20) >> 5 << 7) + 172;
            }
            v48 = *(uint32_u *)(((char *)((void *)&g_14a15e080)) + v46 + (v44 << 2));
            v49 = *(uint32_u *)(((char *)(v34)) + 4);
            if (v38 == 0) {
                sub_1455db994();
                v50 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v41 = *(uint32_u *)v29;
                v38 = v50->f0x8_8;
            }
            if (((uint8_t)v41 & 6) != 0) {
                v51 = 300;
            } else {
                if (v38 == 0) {
                    sub_1455db994();
                    v52 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v41 = *(uint32_u *)v29;
                    v38 = v52->f0x8_8;
                }
                v51 = (uint64_t)((v41 & 0x20) >> 5 << 7) + 172;
            }
            v53 = *(uint32_u *)(((char *)((void *)&g_14a15e080)) + v51 + (v49 << 2));
            v54 = *(uint32_u *)v34;
            if (v38 == 0) {
                sub_1455db994();
                v41 = *(uint32_u *)v29;
            }
            if (__builtin_expect(!!(((uint8_t)v41 & 6) != 0), 0)) {
                v55 = 300;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v41 = *(uint32_u *)v29;
                }
                v55 = (uint64_t)((v41 & 0x20) >> 5 << 7) + 172;
            }
            v56 = ((char *)(v10)) + v30;
            v57 = ((char *)(v12)) + v30;
            v58 = ((char *)(v8)) + v30;
            v59 = v_fsub32x4(*(uint128_t *)v56, v_shuffle32x4(v26, v26, 0, 0, 0, 0));
            v60 = v_fsub32x4(*(uint128_t *)v57, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
            v61 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)((void *)&g_14a15e080)) + v55 + (v54 << 2)), v53, 0, 4, 2, 3), v48, 0, 1, 4, 3), v43, 0, 1, 2, 4), *(uint128_u *)(((char *)(v16)) + v30), u128(0x41a0000041a00000, 0x41a0000041a00000));
            v62 = v_fsub32x4(*(uint128_t *)v58, v_shuffle32x4(v25, v25, 0, 0, 0, 0));
            v63 = v_fmuladd32x4(v60, v60, v_fmuladd32x4(v59, v59, v_fmul32x4(v62, v62)));
            v64 = movemask32x4(v_fcmp_ole32x4(v63, v_fmul32x4(v61, v61)) & v_sgt32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v31));
            v23 = popcnt32(v64) + v32;
            v65 = *(uint128_t *)(g_1465f2250 + (v64 << 4));
            v66 = (uint64_t)v32 << 2;
            *(uint128_u *)(((char *)(a1)) + v66) = pshufb(v31, v65);
            *(uint128_u *)(((char *)(a2)) + v66) = pshufb(v63, v65);
            *(uint128_u *)(((char *)(a3)) + v66) = pshufb(*(uint128_t *)v58, v65);
            *(uint128_u *)(((char *)(a4)) + v66) = pshufb(*(uint128_t *)v56, v65);
            *(uint128_u *)(((char *)(v2)) + v66) = pshufb(*(uint128_t *)v57, v65);
            *(uint128_u *)(((char *)(v1)) + v66) = pshufb(*(uint128_t *)(((char *)(v14)) + v30), v65);
            v30 = v30 + 16;
            v31 = v_add32x4(v31, u128(0x400000004, 0x400000004));
            v32 = v23;
            v22 = v22 - 1;
        } while (v22 != 0);
    }
    return v23;
}

void sub_1435cbae0(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v6;
    struct s_1435cbae0_32 *v2;
    struct s_1435cbae0_33 *v4;
    struct s_1435cbae0_34 *v5;
    uint32_t local_14;

    local_14 = 0x3fffff;
    v1 = sub_1400bf810(a2, &local_14, 0);
    v2 = (struct s_1435cbae0_32 *)sub_144e8f430(((void *)(v1 + 16)), *(uint32_u *)&g_14999e52c);
    if (v2 == NULL) {
        v3 = 0;
        *(uint64_u *)a1 = v3;
        return;
    }
    if (v2->f0xc_32 != 1) {
        v3 = 0;
        *(uint64_u *)a1 = v3;
        return;
    }
    v4 = ((struct s_1435cbae0_33 *)(*(ptr_u *)v2->f0x10_64));
    if (v4 != NULL) {
        v5 = (struct s_1435cbae0_34 *)v4->f0x48_64;
        if (v5 != NULL) {
            v6 = ((uint64_t)(sub_140060170(v5->f0x30_32)));
            if (v6 != 0) {
                v3 = *(uint64_u *)v6;
                *(uint64_u *)a1 = v3;
                return;
            }
        }
    }
    v3 = 0;
    *(uint64_u *)a1 = v3;
    return;
}

void sub_1435cbb60(struct s_140665390_0 *a1, struct s_140665390_1 *a2)
{
    sub_140665390(a1, a2, 4, 0); return;
}

void *sub_1435cbb70(struct s_1435cbb70_0 *a1, uint64_t a2)
{
    struct s_1435cbb70_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v7;
    struct s_1435cbb70_33 *v5;
    struct s_1435cbb70_34 *v6;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (struct s_1435cbb70_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x3c_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = 0;
    do {
        v5 = ((struct s_1435cbb70_33 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        v6 = (struct s_1435cbb70_34 *)v5->f0x20_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x60_64;
        }
        if (v7 == a2) {
            return (void *)v5;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return NULL;
}

void sub_1435cbbd0(struct s_1435cbbd0_0 *a1, struct s_1451fcdc0_2 *a2, struct s_1451fcdc0_3 *a3)
{
    uint8_t v1;
    uint128_t v2, v4, v8;
    int32_t v3, v5, v6, v7, v10, v11, v12;
    uint64_t v9;
    uint8_t local_b8[68];
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint8_t *)(a1->f0xe8_64 + 48);
    *(uint32_u *)&local_b8[36] = 0xffffffff;
    *(uint64_u *)&local_b8[60] = 0;
    if ((uint8_t)sub_1451fcdc0(a1, ((struct s_1451fcdc0_1 *)(local_b8)), a2, a3, 0) != 0) {
        if (v1 == 2) {
            if ((uint8_t)sub_1450e8040(a1, ((struct s_1450e8040_1 *)(local_b8))) != 0) {
                return;
            }
        }
        v2 = *(uint128_t *)local_b8;
        v3 = *(uint32_u *)&local_b8[48];
        v4 = *(uint128_t *)&local_b8[16];
        v5 = *(uint32_u *)&local_b8[44];
        v6 = *(uint32_u *)&local_b8[40];
        v7 = *(uint32_u *)&local_b8[32];
        v8 = *(uint128_t *)local_b8;
        v9 = *(uint64_u *)&local_b8[60];
        v10 = *(uint32_u *)&local_b8[56];
        v11 = *(uint32_u *)&local_b8[52];
        local_58 = v4;
        v12 = *(uint32_u *)&local_b8[36];
        local_68 = v8;
        sub_1450e9100(&local_68, v7, v12, v6, v5, ((uint64_t)(&local_58)), (uint32_t)(v4 >> 96), (float)(int32_t)((uint32_t)(v2 >> 96) >> 24), (float)(int32_t)(((uint32_t)(v2 >> 96) >> 16) & 0xff), (uint16_t)(v2 >> 96), v3, v11, v10, v9);
    }
    return;
}

__regs_t sub_1435cbd40(uint8_t a1, struct s_1435cbd40_1 *a2, struct s_1435cbd40_2 *a3)
{
    uint32_t v1, v2;
    uint128_t v3, v5;
    uint8_t v4;
    struct s_1435cbd40_32 *v6;

    v1 = a3->f0x98_32;
    v2 = ((uint32_t)(a1 == 2) << 3) | v1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ed4530)(a3->f0xc_32, v1,   &v3);
    sub_144e50c60(a2, v3);
    v4 = a3->f0x11d_8;
    a2->f0x84_32 = v4;
    a2->f0x7c_32 = v2;
    a2->f0x80_32 = a2->f0x80_32 | a3->f0xf0_32;
    __unknown("unlifted vcvtph2ps mem=read",   a3,   &v5);
    a2->f0x6c_64 = v5;
    if (v4 == 4) {
        return __tailcall(sub_144e50cb0(a2, *(uint32_u *)a3->f0x50_64));
    }
    if (v4 != 2) {
        return __regs(  v4,   v5);
    }
    v6 = (struct s_1435cbd40_32 *)a3->f0x50_64;
    return __tailcall(sub_144e50e20(a2, v6->f0x4_32, v6->f0x0_32, v6->f0x8_32));
}

void sub_1435cbdf0(struct s_1435cbdf0_0 *a1, struct s_1435cbdf0_1 *a2, void *a3)
{
    struct s_1435cbdf0_33 *v1;

    if (!(*(float_u *)a3 > 0.0f)) {
        return;
    }
    if (*(uint8_t *)(a1->f0xe8_64 + 48) != 2) {
        v1 = (struct s_1435cbdf0_33 *)a1->f0xe0_64;
        if (!(v1->f0xa8_f32 > 0.0f)) {
            return;
        }
        if (!(v1->f0xb4_f32 > 0.0f)) {
            return;
        }
    }
    sub_144ff54f0(a1, a2, a3);
    if (a2->f0x44_f32 > 0.0f) {
        sub_1435cbbd0(a1, a2, ((struct s_1400ba810_32 *)(a1->f0xe0_64))); return;
    }
    return;
}

uint64_t sub_1435cbe80(struct s_1435cbe80_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint8_t a6)
{
    void *v1;
    struct s_1435cbe80_32 *v2, *v13;
    uint128_t v3, v5, v6, v7, v8;
    uint8_t v4, v10;
    uint32_t v9, v12;
    struct s_1435cbe80_34 *v11;
    uint8_t local_e8[164];

    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1435cbe80_32 *)a1->f0x8_64;
    v3 = *(uint128_t *)a2;
    v4 = a6;
    v5 = *(uint128_t *)(((char *)(v1)) + 16);
    v6 = *(uint128_t *)(((char *)(v1)) + 32);
    v7 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    *(uint128_t *)local_e8 = v5;
    *(uint128_t *)&local_e8[16] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    *(uint128_t *)&local_e8[32] = v6;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_e8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    *(uint128_t *)&local_e8[64] = *(uint128_t *)*(uint64_u *)(a1->f0x10_64 + 72);
    *(uint128_t *)&local_e8[80] = v3;
    v9 = a5;
    v10 = v2->f0x30_8;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)v2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_e8[96] = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_e8[100] = 0;
    *(ptr_u *)&local_e8[104] = v2;
    *(uint128_t *)&local_e8[112] = 0;
    *(uint32_u *)&local_e8[128] = 0xffffffff;
    v13 = (struct s_1435cbe80_32 *)v2->f0xe8_64;
    *(uint32_u *)&local_e8[132] = *(uint32_u *)((v13 == NULL ? (uint64_t)v2 : (uint64_t)v13) + 160);
    *(uint32_u *)&local_e8[136] = *(uint32_u *)(*(uint64_u *)a1->f0x18_64 + 8);
    *(float_u *)&local_e8[140] = a3;
    *(uint32_u *)&local_e8[144] = *(uint32_u *)a1->f0x20_64;
    *(float_u *)&local_e8[148] = a4;
    *(uint32_u *)&local_e8[152] = v9;
    *(uint8_t *)&local_e8[156] = v4;
    *(uint32_u *)&local_e8[160] = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_140fd8f30)(local_e8, 0);
}

void sub_1435cc020(void *a1)
{
    struct s_1401decb0_1 *v1;
    uint32_t local_14;

    v1 = ((struct s_14006aa70_0 *)(*(ptr_u *)a1));
    sub_1401decb0(((struct s_1401decb0_0 *)(&local_14)), v1);
    sub_141cfb0a0(v1, local_14, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 0xffff);
    return;
}

void sub_1435cc060(struct s_1435cc060_0 *a1, uint16_t a2, uint8_t a3)
{
    if ((a2 >> 8) & 1) {
        a1->f0x1_8 = (a1->f0x1_8 & 0xfb) | (a3 << 2);
    }
    return;
}

void sub_1435cc080(uint32_t a1)
{
    struct s_1435cc080_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v15, v16, v17, v20;
    bool v6, v18;
    uint32_t v7, v19;
    void *v9, *v10, *v11, *v12, *v21, *v22, *v23, *v24;
    struct s_1435cc080_33 *v13;
    struct s_1435cc080_34 *v25;

    if (a1 != 4) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 != 0x1fffe) goto continue_1435cc0af;
        __trap("bp");
    continue_1435cc0af:
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) {
                __trap("bp");
            }
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146501de0 *)((struct class_146501de0 *)v10))->ctor_2();
            *(uint64_u *)(((char *)(v10)) + 96) = 0xb45fb232b3560102;
            VCALL(v10, 1)(v10);
            *(uint32_u *)(((char *)(v10)) + 60) = 0x42200000;
            v11 = ((char *)(v10)) + 132;
            *(uint8_t *)v11 = (*(uint8_t *)v11 & 0xf8) | 4;
            if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v10))) == 0) {
                __trap("bp");
            }
            VCALL(v10, 14)(v10, 1);
            v12 = ((char *)(v10)) + 152;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 0x10;
            *(uint32_u *)(((char *)(v10)) + 76) = 0x40a00000;
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d0));
            *(uint32_u *)&g_146b55c70 = *(uint32_u *)(((char *)(v10)) + 92);
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) {
                    __trap("bp");
                }
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 != v17) {
                    v14 = v18 ? v14 : v17;
                } else {
                    break;
                }
            }
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) {
                __trap("bp");
            }
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_146501de0 *)((struct class_146501de0 *)v22))->ctor_2();
            VCALL(v22, 1)(v22);
            *(uint64_u *)(((char *)(v22)) + 96) = 0xc6fa8aa85abc6724;
            *(uint32_u *)(((char *)(v22)) + 60) = 0x42c80000;
            v23 = ((char *)(v22)) + 132;
            *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xf8) | 4;
            v24 = ((char *)(v22)) + 82;
            *(uint8_t *)v24 = *(uint8_t *)v24 | 2;
            if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v22))) != 0) {
                VCALL(v22, 14)(v22, 1);
                v25 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_14abbe8c8));
                *(uint32_u *)&g_146b55c74 = *(uint32_u *)(((char *)(v22)) + 92);
                sub_141db27b0(v25->f0xc_32 + 32);
                *(uint16_u *)&g_1489681f0 = 0;
                break;
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    return;
}

void sub_1435cc260(uint32_t a1)
{
    if (a1 == 4) {
        sub_144e89be0(*(uint32_u *)&g_146b55c70);
        sub_144e89be0(*(uint32_u *)&g_146b55c74);
        *(uint32_u *)&g_146b55c70 = 0x3fffff;
        *(uint32_u *)&g_146b55c74 = 0x3fffff;
    }
    return;
}

void sub_1435cc2a0(uint32_t a1, struct s_1435cc2a0_1 *a2)
{
    struct s_1435cc2a0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5, *v6, *v8;
    struct s_1435cc2a0_33 *v7;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
            if (sub_145162130(*(uint32_u *)(((char *)(v5)) + 156)) != 0) {
                v6 = (void *)sub_144e3bfa0(v5);
                v7 = (struct s_1435cc2a0_33 *)sub_144e8f430(v6, *(uint32_u *)&g_1499aa02c);
                v7->f0x20_16 = 0;
                v8 = (void *)a2->f0x0_64;
                sub_1456b3230(((struct s_140123730_33 *)(((char *)((void *)v7)) + 24)), v7->f0x18_64, v8, ((char *)(v8)) + ((uint64_t)a2->f0x8_32 << 3));
                sub_1435c9e90(((struct s_1400016d0_33 *)(v5))); return;
            }
        }
    }
    return;
}
