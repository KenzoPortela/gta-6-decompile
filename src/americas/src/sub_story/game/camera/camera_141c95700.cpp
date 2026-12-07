#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_1404f74a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_140c7b560.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/script/script_141972460.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/animation/animation_1419c2070.h"
#include "americas/src/sub_story/game/peds/peds_141a02810.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acaed0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0daf0.h"
#include "americas/src/sub_story/game/stats/stats_141cc6970.h"
#include "americas/src/sub_story/game/system/system_141e1fe50.h"
#include "americas/src/sub_story/game/system/system_141e1ff30.h"
#include "americas/src/sub_story/game/physics/physics_1420ad9d0.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/camera/camera_14305bb90.h"
#include "americas/src/sub_story/game/peds/peds_14305bba0.h"
#include "americas/src/sub_story/game/camera/camera_14305c790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_14581da90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd000.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"
#include "americas/src/sub_story/game/system/system_145917f30.h"
#include "americas/src/sub_story/game/peds/peds_14598e590.h"
#include "americas/src/sub_story/game/peds/peds_14598e730.h"
#include "americas/src/sub_story/game/peds/peds_14598ea50.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/script/script_1459b5eb0.h"
#include "americas/src/sub_story/game/peds/peds_1459e6490.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14210.h"
#include "americas/src/sub_story/game/network/network_145b2b780.h"
#include "americas/src/sub_story/game/scene/scene_145bd8a70.h"
#include "americas/src/sub_story/game/stats/stats_145d28790.h"
#include "americas/src/sub_story/game/peds/peds_145d28b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2540.h"

int32_t class_1463339b0::vf27(int32_t a2, uint32_t a3)
{
    struct s_1413183d0_1 *v1;
    uint32_t v2;

    if (a2 >= 0) {
        v1 = (struct s_1413183d0_1 *)this->f0x10_64;
        if (a2 == 2) {
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_141c957c0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                sub_14598e730(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14598ff40(this, v1);
            return 0;
        }
        if (a2 == 0) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_141c95f50(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14598ee90(this, v1);
            return 0;
        }
        if (a2 == 1) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_14598e590(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14598ea50(this, v1);
            return 0;
        }
        if (__builtin_expect(!!(a2 != 3 || a3 == 1), 0)) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void sub_141c957c0(struct class_1463339b0 *a1, struct s_141c957c0_1 *a2)
{
    struct class_146333980 *v1, *v20;
    struct s_141c957c0_32 *v2;
    bool v3, v34;
    struct s_141c957c0_33 *v4;
    uint64_t v5, v6, v8, v9, v12, v14, v15, v16, v17, v22, v23, v24, v27, v28, v37, v38, v51;
    struct s_141c957c0_34 *v7;
    struct s_141c957c0_35 *v10;
    int32_t v11;
    uint32_t v13, v25, v31, v36, v40, v41, v42, v45, v46, v47, v48, v50, v54, v56, v57, v58, v59, v60;
    struct s_141c968a0_0 *v18;
    struct s_14165dd10_0 *v19;
    uint8_t v21, v53;
    struct s_141c957c0_36 *v26;
    float v29, v33;
    struct s_141c957c0_37 *v30;
    struct s_141c957c0_38 *v32;
    struct s_141c957c0_40 *v35;
    struct s_141c957c0_41 *v39;
    void *v43;
    uint16_t v44;
    struct s_141c957c0_39 *v49;
    struct s_141c957c0_42 *v52;
    struct s_141c957c0_43 *v55;
    uint8_t local_138[80];
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[44];
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct class_146333980 *)a1->f0x230_64;
    v2 = (struct s_141c957c0_32 *)sub_1450da490(a2->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        v4 = (struct s_141c957c0_33 *)v2->f0xb10_64;
        if (v4 != NULL) {
            if (v4->f0x48_32 != 0) {
                if (v1 == NULL || (v4->f0x78_32 & 0x40000) == 0 || v4->f0x50_32 != v1->f0x48_32) {
                    if ((uint8_t)sub_142b494f0(a1, ((struct s_1400720b0_38 *)(v4))) != 0) {
                        a1->f0x325_8 = a1->f0x325_8 | 0x10;
                        v5 = 0;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
                        sub_144ecf9b0();
                        return;
                    }
                } else {
                    a1->f0x326_8 = a1->f0x326_8 | 1;
                }
            }
        }
    }
    local_90 = 0;
    local_e0 = 0;
    sub_141c96600(a1, &local_90, &local_e0);
    if (local_90 == 0) {
        v6 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v6);
        sub_144ecf9b0();
        return;
    }
    v7 = (struct s_141c957c0_34 *)local_e0;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v8);
        sub_144ecf9b0();
        return;
    }
    if (v1 == NULL) {
        v9 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9);
        sub_144ecf9b0();
        return;
    }
    v10 = (struct s_141c957c0_35 *)sub_14165dcf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v1);
    if (v10 == NULL) {
        v11 = a1->f0x3b8_32;
        if (v11 > -1) {
            v12 = (uint32_t)v11;
        } else {
            v13 = *(uint32_u *)&g_14abbef40;
            a1->f0x3b8_32 = v13;
            v12 = v13;
        }
        if ((a1->f0x326_8 & 1) == 0) {
            v14 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
            sub_144ecf9b0();
            return;
        }
        if ((uint32_t)sub_144dc06c0(v12) > 2500) {
            v15 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15);
            sub_144ecf9b0();
            return;
        }
    } else if ((v10->f0x10_8 & 1) != 0) {
        v16 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v16);
        sub_144ecf9b0();
        return;
    }
    v17 = ((uint64_t)(((struct class_146333980 *)(v1))->sub_141a02b00(0)));
    v18 = (struct s_141c968a0_0 *)a1->f0x328_64;
    *(uint64_u *)&local_138[64] = v17;
    if (__builtin_expect(!!(v18 != NULL), 1)) {
        if ((v7->f0x15b_8 & 1) == 0) {
            sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
            sub_141c96650(a1, ((struct s_1401013c0_1 *)(local_d8)));
            sub_141c968a0(v18, v7, a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_138[64])), ((uint64_t)(local_d8)), ((uint64_t)(((char *)((void *)a1)) + 896)), 0);
        }
    }
    *(ptr_u *)&local_138[72] = v7;
    sub_14165d6a0(a1);
    sub_141b0daf0(a1);
    sub_141a02810(a1, a2, 0);
    v19 = (struct s_14165dd10_0 *)a1->f0x10_64;
    v20 = (struct class_146333980 *)a1->f0x230_64;
    sub_14165dcc0(v19, v20, local_d8);
    v21 = 1;
    if (!((*(uint16_u *)local_d8 >> 11) & 1)) {
        v22 = sub_141a8b760(a2->f0x9c_32);
        if ((uint8_t)sub_141972460(a1, (uint8_t)v22) == 0) {
            v21 = 0;
        } else {
            if ((uint8_t)v22 == 0 && (v1->f0x78_8 & 0x10) == 0) {
                v23 = sub_141768bc0(a2);
                if ((v3 | (uint8_t)v23) != 0) {
                    v21 = v23;
                } else {
                    v24 = ((uint64_t)(sub_1420ad9d0(((struct s_140194570_16 *)(v2)))));
                    if (v24 == 0) {
                        v21 = 0;
                    } else {
                        v21 = (uint8_t)sub_140c7b560(((char *)((void *)v1)) + 176, ((void *)(v24)));
                    }
                }
            }
            sub_142b493c0(a1);
            v19 = (struct s_14165dd10_0 *)a1->f0x10_64;
            v20 = (struct class_146333980 *)a1->f0x230_64;
        }
    }
    sub_14165dcc0(v19, v20, local_d8);
    if ((*(uint8_t *)local_d8 & 1) != 0) {
        v25 = a1->f0x324_32;
        v26 = ((struct s_141c957c0_36 *)(*(ptr_u *)&local_138[72]));
        if (!((v25 >> 9) & 1) && (v26->f0x15b_8 & 0x10) != 0) {
            v27 = *(uint64_u *)&local_138[64];
            a1->f0x324_32 = v25 | 0x200;
            *(ptr_u *)local_d8 = local_88;
            *(ptr_u *)&local_d8[8] = (void *)sub_142b49530;
            *(ptr_u *)&local_d8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
            *(uint64_u *)local_88 = v27;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
        }
    } else {
        v26 = ((struct s_141c957c0_36 *)(*(ptr_u *)&local_138[72]));
    }
    if (v21 != 0) {
        v28 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v28);
        sub_144ecf9b0();
        return;
    }
    v29 = v26->f0xbc_f32;
    if (v29 > 0.0f && (v1->f0x7a_8 & 4) == 0) {
        sub_14165dcc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_146333980 *)(a1->f0x230_64)), local_d8);
        if ((*(uint8_t *)local_d8 & 1) == 0) {
            v30 = (struct s_141c957c0_37 *)sub_144e63d10(a2->f0x9c_32);
            if (v30 == NULL) goto L_141c95b54;
            v30->f0x904_f32 = v29;
            a1->f0x325_8 = a1->f0x325_8 | 8;
            goto L_141c95b54;
        }
    }
    v31 = a1->f0x324_32;
    if ((v31 >> 11) & 1) {
        a1->f0x324_32 = v31 & 0xfffff7ff;
        v32 = (struct s_141c957c0_38 *)sub_144e63d10(a2->f0x9c_32);
        if (v32 != NULL) {
            v32->f0x904_32 = 0;
        }
    }
L_141c95b54:
    v33 = a1->f0xd4_f32;
    v34 = f32_unordered(v33, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v33, 0.0f) || v34), 0)) {
        v35 = (struct s_141c957c0_40 *)a1->f0x358_64;
        if (v35 != NULL) {
            if ((v35->f0x2_8 & 1) != 0) {
                if ((a1->f0x324_8 & 2) == 0) {
                    sub_14165dcc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_146333980 *)(a1->f0x230_64)), local_d8);
                    if (((uint8_t)*(uint16_u *)local_d8 & 0x40) == 0) {
                        sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
                        sub_141c96650(a1, ((struct s_1401013c0_1 *)(local_d8)));
                        v36 = *(uint32_u *)&local_d8[40];
                        v37 = (uint64_t)v36 & 0x1ffff;
                        if (v37 == 0x1ffff) {
                            v38 = 0;
                        } else {
                            v39 = ((struct s_141900350_0 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                            if (v39 == NULL) {
                                v38 = 0;
                            } else {
                                v40 = v39->f0x30_32;
                                v41 = *(uint32_u *)(v39->f0x28_64 + (v37 << 2));
                                v38 = (((v36 >> 22) ^ ((v41 >> 17) & 0x3ff)) | ((v41 & v40) ^ v40)) == 0 ? v39->f0x8_32 * (uint32_t)v37 + v39->f0x0_64 : 0;
                            }
                        }
                        v35->f0x2_8 = v35->f0x2_8 | 0x20;
                        sub_141e1ff30(v35, a2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_138[64])), v38, *(uint32_u *)&g_148efebb0);
                        if ((v35->f0x2_16 & 0xa) == 8) {
                            sub_141900350(v35);
                            sub_142b492d0(a1, 1);
                        }
                    }
                }
            }
        }
    }
    v42 = a1->f0x324_32;
    if (__builtin_expect(!!(((uint8_t)v42 & 2) != 0), 1)) {
        sub_144ecf9b0();
        return;
    }
    v43 = (void *)sub_144da10f0(a2->f0x9c_32);
    if (v43 == NULL) {
        v44 = v42;
    } else {
        sub_141585d10(v43, 1, 0xffffffff);
        v44 = a1->f0x324_32;
    }
    if (__builtin_expect(!!(!((v44 >> 10) & 1)), 1)) {
        sub_144ecf9b0();
        return;
    }
    sub_14165dcc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_146333980 *)(a1->f0x230_64)), local_d8);
    if (!((*(uint16_u *)local_d8 >> 12) & 1)) {
        sub_144ecf9b0();
        return;
    }
    *(uint64_u *)local_d8 = 16;
    sub_14305c790(((struct s_140094bc0_1 *)(local_d8)), ((struct s_140073030_34 *)(v26)));
    v45 = *(uint32_u *)&local_d8[4];
    if (v45 == 0) {
        a1->f0x325_8 = a1->f0x325_8 & 0xfb;
        sub_144ecf9b0();
        return;
    }
    v46 = v1->f0xb4_32;
    if (v46 == 0) {
        a1->f0x325_8 = a1->f0x325_8 & 0xfb;
        sub_144ecf9b0();
        return;
    }
    v47 = 0;
    v48 = v46;
    do {
        v49 = (struct s_141c957c0_39 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v47);
        if (v49 == NULL) goto continue_b65;
        sub_140dcf0a0(&local_e4, v49, a2);
        v50 = local_e4;
        if (v50 != 0) {
            v51 = 0;
            do {
                if (*(uint32_u *)(local_138 + (v51 << 2) + 104) == v50) {
                    v48 = v1->f0xb4_32;
                    goto continue_b65;
                }
                v51 = v51 + 1;
            } while (v45 != v51);
        }
        v52 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v53 = v49->f0x30_8;
        v54 = (uint32_t)(((uint64_t)a2 - v52->f0x0_64) / v52->f0x8_32) & 0x1ffff;
        v55 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3))));
        v56 = (uint32_t)(((uint64_t)v49 - v55->f0x0_64) / v55->f0x8_32) & 0x1ffff;
        v57 = *(uint32_u *)&local_d8[8];
        v58 = (((uint32_t)v53 & 0x1f) << 17) | v56 | ((*(uint32_u *)(v55->f0x28_64 + ((uint64_t)v56 << 2)) << 5) & 0xffc00000);
        v59 = *(uint32_u *)(*(uint64_u *)&local_138[72] + 32);
        *(uint32_u *)local_68 = (*(uint32_u *)(v52->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
        *(uint32_u *)&local_68[4] = v58;
        *(uint32_u *)&local_68[12] = v59;
        *(uint32_u *)&local_68[8] = v57;
        *(ptr_u *)local_88 = local_68;
        *(ptr_u *)&local_88[8] = (void *)sub_142b49540;
        *(ptr_u *)&local_88[16] = (void *)sub_142467190;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_88)));
        a1->f0x325_8 = a1->f0x325_8 & 0xfb;
        sub_144ecf9b0();
        return;
    continue_b65:
        v60 = v47 + 1;
        v47 = v60;
    } while (v47 < v48);
    a1->f0x325_8 = a1->f0x325_8 & 0xfb;
    sub_144ecf9b0();
    return;
}

int8_t sub_141c95e70(struct s_141c95e70_0 *a1, void *a2, float a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x2_8;
    v2 = sub_14305bb90(v1, a1->f0x68_64);
    if ((uint8_t)v2 == 0) {
        if (a3 >= 1.0f) {
            *(uint8_t *)a2 = 1;
            return 1;
        }
    } else {
        if ((v1 & 2) != 0) {
            *(uint8_t *)a2 = 1;
            return 1;
        }
        v3 = sub_145d28790(a1);
        if ((uint8_t)v3 != 0) {
            if (a1->f0x68_64 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_141c95ee0(struct s_141c95ee0_0 *a1, struct s_141c95ee0_1 *a2, uint128_t a3)
{
    struct s_141c95ee0_32 *v1;

    if (!(as_f32((uint32_t)a3) >= 0.0f)) {
        v1 = (struct s_141c95ee0_32 *)a1->f0x8_64;
        if (v1 == NULL) {
            a3 = 0;
        } else {
            a3 = v1->f0x88_32;
        }
    }
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), a1->f0x30_32, 0);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), a1->f0x44_32, a3);
    a1->f0x0_8 = a1->f0x0_8 & 0xfe;
    return;
}

void sub_141c95f50(struct class_1463339b0 *a1, struct s_141c95f50_1 *a2)
{
    uint64_t v1, v3, v8, v10, v11, v13, v14;
    struct class_146333980 *v2;
    uint32_t v4, v6, v9, v12, v16, v17, v18, v19;
    struct s_141c95f50_32 *v5;
    void *v7;
    struct s_141c95f50_33 *v15;
    uint8_t local_51;
    uint32_t local_50;
    uint8_t local_4c[12];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = sub_142b49920(a1);
    v2 = (struct class_146333980 *)a1->f0x230_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    if (v2->f0x48_32 == 0) {
        v3 = 3;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
        sub_144ecf9b0(); return;
    }
    v4 = a2->f0x9c_32;
    local_51 = v1;
    if (__builtin_expect(!!((uint8_t)sub_14581dd50(v4, ((struct s_140001550_33 *)(((char *)((void *)v2)) + 176)), ((struct s_140001550_33 *)(((char *)((void *)v2)) + 888)), ((char *)((void *)a1)) + 568) != 0), 0)) {
        sub_1459e6490(a1, a2);
        v5 = (struct s_141c95f50_32 *)sub_14165dcf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_146333980 *)(a1->f0x230_64)));
        if (v5 != NULL) {
            v6 = v2->f0xb4_32;
            v7 = ((char *)((void *)v2)) + 184;
            if (v6 == 0) {
                v5->f0x1c_32 = 0;
            } else {
                v8 = (uint64_t)v6 << 2;
                memcpy(local_4c, v7, v8);
                if (v5->f0x18_32 < v6) {
                    v5->f0x18_32 = v6;
                }
                memcpy(((char *)((void *)v5)) + 32, local_4c, v8);
                v5->f0x1c_32 = v6;
            }
            v9 = v2->f0xb4_32;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 2;
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(((char *)(v7)) + v11);
                    v13 = (uint64_t)v12 & 0x1ffff;
                    if (__builtin_expect(!!(v13 == 0x1ffff), 0)) {
                        v14 = 0;
                    } else {
                        v15 = ((struct s_141c95f50_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                        if (v15 == NULL) {
                            v14 = 0;
                        } else {
                            v16 = v15->f0x30_32;
                            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                            if ((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0) {
                                v14 = (uint32_t)v13 * v15->f0x8_32 + v15->f0x0_64;
                            } else {
                                v14 = 0;
                            }
                        }
                    }
                    sub_140dcf0a0(&local_50, ((void *)(v14)), a2);
                    v18 = local_50;
                    if (v18 != 0) {
                        v19 = a1->f0x2dc_32;
                        a1->f0x2dc_32 = v19 + 1;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v19 << 2) + 736) = v18;
                    }
                    v11 = v11 + 4;
                } while (v10 != v11);
            }
        }
        if (((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(0) == 0) {
            v3 = 3;
        } else if (sub_141c96640(((struct s_14023e560_33 *)(a1->f0x348_64))) == 0) {
            v3 = 3;
        } else {
            if (local_51 == 0) {
                sub_144ecf9b0(); return;
            }
            if ((v2->f0x78_8 & 2) != 0) {
                v3 = 1;
            } else {
                ((void (*)(FD_ANYARGS))sub_145bd8a70)(a1, 1);
                v3 = 1;
            }
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_142b49910(a1->f0xd4_32) == 0), 1)) {
            sub_144ecf9b0(); return;
        }
        v3 = 3;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3);
    sub_144ecf9b0(); return;
}

__regs_t sub_141c961a0(struct s_141c961a0_0 *a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint8_t v1, v13, v50;
    uint64_t v2, v4, v12, v14, v16, v22, v23, v26, v28, v33, v35, v41, v42, v45;
    uint32_t v3, v6, v7, v8, v10, v11, v15, v19, v20, v21, v25, v27, v30, v31, v32, v34, v37, v38, v46,
        v49;
    struct s_141c961a0_32 *v5;
    void *v9;
    struct s_141316830_0 *v17;
    struct s_141c961a0_33 *v18;
    struct s_141c961a0_34 *v24;
    struct s_141c961a0_35 *v29;
    struct s_141c961a0_36 *v36;
    struct s_145917f70_1 *v39;
    struct s_141c961a0_37 *v40;
    struct s_141c961a0_38 *v43, *v44;
    struct s_141c961a0_39 *v47;
    uint16_t v48;
    uint8_t local_a8[44];

    v1 = a1->f0x2_8;
    v2 = sub_14305bb90(v1, a1->f0x68_64);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
        return __regs(  v2,   xmm0);
    }
    if (a1->f0x60_64 == 0) {
        a1->f0x2_8 = v1 | 2;
        return __regs(  v2,   xmm0);
    }
    v3 = a1->f0x4_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return __regs(  v3,   xmm0);
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return __regs(  v3,   xmm0);
    }
    v6 = v5->f0x30_32;
    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    v8 = ((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
    v9 = (void *)(v8 == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
    if (v9 == NULL) {
        return __regs(  v8,   xmm0);
    }
    v10 = a1->f0xc_32;
    if (v10 == 0) {
        return __regs(  v8,   xmm0);
    }
    v2 = sub_1458fd000(a1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        a1->f0x2_8 = v1 | 2;
        return __regs(  v2,   xmm0);
    }
    v11 = a1->f0x0_32;
    if (__builtin_expect(!!((v11 >> 13) & 1 || *(uint8_t *)(((char *)(v9)) + 48) != 3), 0)) {
        v12 = v10;
    } else {
        v13 = (v11 >> 14) & 1;
        v2 = ((int32_t (*)(FD_ANYARGS))sub_145b2b780)(v9, sub_145ed2540(v10, a1->f0x10_32), v13,   &xmm0);
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            return __regs(  v2,   xmm0);
        }
        v12 = a1->f0xc_32;
    }
    if ((((uint32_t)v12 != 0) & (5.0f > as_f32((uint32_t)a3))) == 1) {
        v14 = 0;
        do {
            v15 = *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 16);
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) {
                v17 = NULL;
            } else {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v18 == NULL) {
                    v17 = NULL;
                } else {
                    v19 = v18->f0x30_32;
                    v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                    if ((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0) {
                        v17 = (struct s_141316830_0 *)((uint32_t)v16 * v18->f0x8_32 + v18->f0x0_64);
                    } else {
                        v17 = NULL;
                    }
                }
            }
            v2 = sub_1459b5eb0(((struct s_140051d40_34 *)(v9)), v17);
            if ((uint8_t)v2 == 0) {
                xmm0 = 0x40a00000;
                return __regs(  v2,   xmm0);
            }
            v14 = v14 + 1;
        } while ((uint32_t)v12 != v14);
        v12 = 1297;
    }
    v21 = a1->f0x294_32;
    if (v21 != 0) {
        v2 = v21;
        xmm0 = 0x40a00000;
    } else {
        ((void (*)(FD_ANYARGS))sub_141cc6970)(a1,   &xmm0);
        v2 = a1->f0x294_32;
    }
    if ((int32_t)v2 <= 0) {
        a1->f0x2_8 = a1->f0x2_8 | 2;
        return __regs(  v2,   xmm0);
    }
    v22 = (uint32_t)v2;
    v23 = 0;
    do {
        v24 = ((struct s_141c961a0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v23 << 3) + 664)));
        if (v24 == NULL) goto continue_b30;
        v25 = v24->f0x134_32;
        if (v25 == 0) {
            if ((int32_t)a1->f0x288_32 >= v24->f0x24_8) {
                return __tailcall(sub_14590c7d0(a1, v24));
            }
        } else {
            sub_14305bba0(a1, v25, ((struct s_1403c5e10_32 *)(v24)));
        }
    continue_b30:
        v23 = v23 + 1;
    } while (v22 != v23);
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_145a14210)(a1, local_a8,   &xmm0);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v26 = 0;
    } else {
        v27 = *(uint32_u *)&local_a8[40];
        v28 = (uint64_t)v27 & 0x1ffff;
        if (__builtin_expect(!!(v28 == 0x1ffff), 0)) {
            v2 = v27;
            v26 = 0;
        } else {
            v29 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
            if (v29 == NULL) {
                v2 = v27;
                v26 = 0;
            } else {
                v30 = v29->f0x30_32;
                v31 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                v32 = ((v27 >> 22) ^ ((v31 >> 17) & 0x3ff)) | ((v31 & v30) ^ v30);
                v26 = v32 == 0 ? v29->f0x8_32 * (uint32_t)v28 + v29->f0x0_64 : 0;
                v2 = v32;
            }
        }
    }
    if (a1->f0xc_32 != 0) {
        v33 = 0;
        do {
            v34 = *(uint32_u *)(((char *)((void *)a1)) + (v33 << 2) + 16);
            v35 = (uint64_t)v34 & 0x1ffff;
            if (__builtin_expect(!!(v35 != 0x1ffff), 1)) {
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v36 != NULL) {
                    v37 = v36->f0x30_32;
                    v38 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                    if ((((v34 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) == 0) {
                        v39 = (struct s_145917f70_1 *)((uint32_t)v35 * v36->f0x8_32 + v36->f0x0_64);
                        goto continue_b44;
                    }
                }
            }
            v39 = NULL;
        continue_b44:
            ((void (*)(FD_ANYARGS))sub_141e1fe50)(a1, v9, v39, v26, (uint32_t)a2,   &xmm0);
            v2 = a1->f0xc_32;
            v33 = v33 + 1;
        } while (v33 < v2);
        v12 = 1297;
    }
    v40 = ((struct s_141778690_32 *)(*(ptr_u *)&g_148efed98));
    v41 = 0;
    v42 = (v12 & 0xffffffffffffff00) | 1;
    v43 = NULL;
    for (;;) {
        v44 = ((struct s_141c961a0_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v41 << 3) + 664)));
        if (v44 == NULL) goto continue_b49;
        v45 = sub_145d28b50(((struct s_1403c5e10_32 *)(v44)), ((struct s_1403c5e10_32 *)(sub_1400ff260(((struct s_1400262f0_0 *)(v40->f0x58_64)), v40->f0x60_16, v44->f0x134_32))));
        v46 = a1->f0x3a0_32;
        if (v46 != 0) {
            v47 = ((struct s_141c961a0_39 *)(*(ptr_u *)(a1->f0x398_64 + ((v45 % v46) << 3))));
            for (; v47 != NULL; v47 = ((struct s_141c961a0_39 *)(v47->f0x230_64))) {
                if (v45 != v47->f0x0_64) continue;
                v48 = v47->f0x12_16;
                if (((uint8_t)v48 & 2) != 0) break;
                v49 = (uint32_t)v48 & 8;
                v42 = ((uint64_t)(v49 >> 3) & 0xffffffffffffff00) | ((uint8_t)(v49 >> 3) & (uint8_t)v42);
                v2 = v42;
                goto continue_b49;
            }
        }
        v50 = v44->f0x24_8;
        if ((int32_t)a1->f0x288_32 >= v50) {
            v43 = v44;
            v2 = v50;
            break;
        }
        if (v43 == NULL) {
            v43 = v44;
            v2 = v50;
        } else if (v50 >= v43->f0x24_8) {
            v2 = v50;
        } else {
            v43 = v44;
            v2 = v50;
        }
    continue_b49:
        v41 = v41 + 1;
        if (v41 == v22) {
            if (((uint8_t)v42 & 1) == 0) {
                return __regs(  v2,   xmm0);
            }
            if (v43 == NULL) {
                a1->f0x2_8 = a1->f0x2_8 | 2;
                return __regs(  v2,   xmm0);
            }
            break;
        }
    }
    sub_14590c7d0(a1, v43);
    return __regs(  v2,   xmm0);
}

void sub_141c96600(struct class_1463339b0 *a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = ((uint64_u)(sub_141c96640(((struct s_14023e560_33 *)(a1->f0x348_64)))));
    *(uint64_u *)a3 = ((uint64_u)(sub_1407f5bc0(((struct s_14034fa30_0 *)(a1->f0x348_64)))));
    return;
}

void *sub_141c96640(struct s_141c96640_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x60_64;
}

uint64_t sub_141c96650(struct class_1463339b0 *a1, struct s_141c96650_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    struct class_146333980 *v4;

    sub_145118560(a2);
    v1 = ((char *)((void *)a1)) + 576;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0), 0)) {
        a2->f0xd_64 = a1->f0x24d_64;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 600)));
        v2 = a1->f0x270_64;
        a2->f0x30_64 = v2;
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct class_146333980 *)a1->f0x230_64;
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            return sub_141c966d0(((struct s_14165d6a0_34 *)(v4)), a2);
        }
        v3 = 0;
    }
    return v3;
}

uint64_t sub_141c966d0(struct s_141c966d0_0 *a1, struct s_141c966d0_1 *a2)
{
    sub_145118560(a2);
    a2->f0xd_64 = a1->f0x47d_64;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1136);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1160)));
    a2->f0x30_64 = a1->f0x4a0_64;
    return ((uint64_t)(sub_145311e80(a2)));
}

int32_t sub_141c96730(struct s_141c96730_0 *a1, struct s_141c96730_1 *a2, void *a3)
{
    uint16_t v1;
    uint64_t v2, v4;
    uint32_t v3, v5, v7;
    void *v6;

    a1->f0x0_64 = 8;
    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)v1 << 4) * 3;
    v3 = *(uint32_u *)a3;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a2->f0x10_64;
        if (v3 == 0 || (~*(uint32_u *)(((char *)(v6)) + v4 + 36) & v3) == 0) {
            v7 = v5 + 1;
            a1->f0x4_32 = v7;
            *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 8) = ((char *)(v6)) + v4;
            v3 = *(uint32_u *)a3;
            v5 = v7;
        }
        v4 = v4 + 48;
    } while (v2 != v4);
    return v5;
}

int8_t sub_141c96790(void *a1, int32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    bool v2;

    *(uint32_u *)a1 = 0;
    if (__builtin_expect(!!(a2 > -405254702), 0)) {
        if (__builtin_expect(!!(a2 < 1093929565), 0)) {
            if (__builtin_expect(!!(a2 == -405254701), 1)) {
                v1 = 0x8d1461c4;
                *(uint32_u *)a1 = v1;
                return 1;
            }
            if (__builtin_expect(!!(a2 == -216243793), 0)) {
                v1 = 0xb1ada2e6;
                *(uint32_u *)a1 = v1;
                return 1;
            }
        } else {
            if (a2 == 1093929565) {
                v1 = 0xb1ada2e6;
                *(uint32_u *)a1 = v1;
                return 1;
            }
            if (a2 == 1666074066) {
                v1 = 0x5c126ebe;
                *(uint32_u *)a1 = v1;
                return 1;
            }
            if (a2 == 1874283609) {
                v1 = 0xd87b1a20;
                *(uint32_u *)a1 = v1;
                return 1;
            }
        }
    } else if (a2 < -2010847512) {
        if (__builtin_expect(!!(a2 == -2095752682), 0)) {
            v1 = 0x974cdb6e;
            *(uint32_u *)a1 = v1;
            return 1;
        }
        if (a2 == -2095170587) {
            v1 = 0x5785a956;
            *(uint32_u *)a1 = v1;
            return 1;
        }
    } else {
        if (a2 == -2010847512) {
            v1 = 0x9545bc46;
            *(uint32_u *)a1 = v1;
            return 1;
        }
        if (a2 == -1164781338) {
            v1 = 0x974cdb6e;
            *(uint32_u *)a1 = v1;
            return 1;
        }
        if (a2 == -1040871746) {
            v1 = 0x3cd0e51f;
            *(uint32_u *)a1 = v1;
            return 1;
        }
    }
    if ((uint8_t)sub_140dcf0f0((uint32_t)a2) == 0) {
        if ((uint8_t)sub_141315fd0((uint32_t)a2) == 0) {
            return 0;
        }
        v2 = a3 == 0;
        v3 = 0xb455ba3a;
        v4 = 0x8f9f0be6;
    } else {
        v2 = a3 == 0;
        v3 = 0xdba69d18;
        v4 = 0x9c8116f2;
    }
    v1 = v2 ? v3 : v4;
    *(uint32_u *)a1 = v1;
    return 1;
}

void sub_141c968a0(struct s_141c968a0_0 *a1, struct s_141c968a0_1 *a2, struct s_141c968a0_2 *a3, struct s_141c968a0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_144fa06b0_0 *v1;
    uint128_t v2, v3, v4, v6, v7, v11, v13, v19, v21, v22, v23, v28, v29;
    uint64_t v5, v17, v20, v24, v25, v26, v27;
    float v8, v9, v10, v12, v14, v16;
    struct s_141c968a0_32 *v15;
    void *v18;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[12];
    uint8_t local_108[128];

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_144fa06b0_0 *)a5;
    if ((uint8_t)sub_145311e80(v1) == 0) {
        return;
    }
    if (a2->f0x50_32 == 0) {
        return;
    }
    if (a2->f0x54_32 == 0) {
        return;
    }
    sub_144fa06a0(v1, local_118);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = *(uint64_u *)atan2f;
    v6 = v_shuffle32x4(v4, (uint128_t)*(uint32_u *)&local_118[8], 0, 1, 4, 3);
    v7 = ((fn_t)v5)(*(uint128_u *)(((char *)((void *)a3)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), a3->f0x54_32);
    v8 = *(float_u *)&local_118[4];
    v9 = as_f32((uint32_t)v7) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(insert128(v4, as_u32(as_f32((uint32_t)v4) - *(float_u *)local_118), 0, 32), v8 - as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)), v8));
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
    v14 = a2->f0x58_f32;
    if (v14 > 0.0f) {
        v15 = (struct s_141c968a0_32 *)a6;
        if (v15->f0x0_8 == 0) {
            v16 = v14 * 0.008726646f;
            sub_140dee500(v15, v13, v16, v16);
            v15->f0x10_32 = a2->f0x5c_32;
            v13 = v15->f0x2c_32;
        } else if (a7 == 0) {
            ((void (*)(FD_ANYARGS))sub_140deda10)(v15, v13, *(uint32_u *)&g_14abbef4c, 0,   &v13);
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0xf295c4f, insert128(v13, as_u32(as_f32((uint32_t)v13) * 57.295776f), 0, 32));
    if (a4 == NULL) {
        return;
    }
    if (a4->f0x30_8 == 4) {
        v17 = ((uint64_t)(sub_144eea0c0(a4->f0x9c_32)));
        if (v17 != 0) {
            v18 = (void *)(v17 + 3248);
            if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v18))) != 0) {
                *(uint64_u *)local_108 = 0;
                *(uint64_u *)&local_108[16] = 0x3f800000;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[40] = 0;
                *(uint64_u *)&local_108[32] = 0x3f80000000000000;
                *(uint64_u *)&local_108[48] = 0;
                *(uint64_u *)&local_108[56] = 0x3f800000;
                *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
                sub_142c0bc60(((uint64_t)(v18)), 0.0, ((struct s_142c0bc60_2 *)(local_108)), 0);
                *(uint32_u *)&local_108[116] = 0;
                v19 = *(uint128_t *)&local_108[64];
                v20 = *(uint64_u *)&local_108[120];
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
                *(uint64_u *)local_108 = 0;
                *(uint64_u *)&local_108[16] = 0x3f800000;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[40] = 0;
                *(uint64_u *)&local_108[32] = 0x3f80000000000000;
                *(uint64_u *)&local_108[48] = 0;
                *(uint64_u *)&local_108[56] = 0x3f800000;
                *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
                sub_142c0bc60(((uint64_t)(v18)), 0.0, ((struct s_142c0bc60_2 *)(local_108)), 0);
                v23 = *(uint128_t *)&local_108[80];
                *(uint32_u *)&local_108[116] = 0;
                v24 = *(uint64_u *)&local_108[120];
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint64_u *)local_108 = 0x3f800000;
                *(uint64_u *)&local_108[8] = 0;
                *(uint64_u *)&local_108[24] = 0;
                *(uint64_u *)&local_108[16] = 0x3f80000000000000;
                *(uint64_u *)&local_108[32] = 0;
                *(uint64_u *)&local_108[40] = 0x3f800000;
                local_158 = v_fadd32x4(v23, v22);
                local_148 = v22;
                v25 = (uint64_t)&local_148;
                v26 = (uint64_t)&local_158;
                v27 = (uint64_t)local_108;
                goto L_b19;
            }
        }
    }
    local_128 = 0;
    sub_141acaed0(a4, ((struct s_1400044d0_16 *)(&local_128)), local_138, ((struct s_1408d4c40_32 *)(a2)), ((uint64_t)(v1)), 0);
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    v28 = v_fadd32x4(v6, local_128);
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    local_178 = v28;
    local_168 = v6;
    v25 = (uint64_t)&local_168;
    v26 = (uint64_t)&local_178;
    v27 = (uint64_t)local_108;
L_b19:
    v29 = sub_1404f74a0(((void *)(v25)), ((void *)(v26)), ((void *)(v27)));
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x50_64)), 0x215880ad, insert128(v29, as_u32(as_f32((uint32_t)v29) * 57.295776f), 0, 32));
    return;
}
