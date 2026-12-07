#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b472d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/audio/audio_14186dc90.h"
#include "americas/src/sub_story/game/audio/audio_141a11e30.h"
#include "americas/src/sub_story/game/network/network_141b479f0.h"
#include "americas/src/sub_story/game/network/network_142f537c0.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/audio/audio_144c31770.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144fb1bb0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2150.h"

int32_t sub_141b472d0(struct s_141b472d0_0 *a1, struct s_141b472d0_1 *a2, struct s_141b472d0_2 *a3, struct s_145ed2150_1 *a4)
{
    uint64_t v1, v4, v16;
    uint8_t v2;
    uint32_t v3, v5, v17, v18, v19;
    struct s_141b472d0_32 *v6;
    struct s_14530f020_1 *v7;
    struct s_144e40a00_0 *v8;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v12, v13, v14, v15;
    uint8_t local_b8[89];

    if (__builtin_expect(!!(((uint64_t)a2 | (uint64_t)a3) == 0), 0)) {
        v1 = 92;
        sub_145ed2150(v1, a4, 0);
        return 0;
    }
    if (a3 == NULL) {
        a3 = (struct s_141b472d0_2 *)sub_1413140e0(a2, 0);
        if (a3 == NULL) {
            v2 = 1;
            a3 = NULL;
            goto L_b5;
        }
    }
    if (((uint32_t)a3->f0xc5_16 & 0x8040) != 0) {
        if (__builtin_expect(!!(a2 == NULL), 1)) {
            v1 = 92;
            sub_145ed2150(v1, a4, 0);
            return 0;
        }
        if (sub_1452c9e40(a2) == 0 && a2->f0x30_8 == 3) {
            v3 = a2->f0x9c_32;
            v4 = sub_144ef6280(v3);
            if (v4 != 0) {
                if (__builtin_expect(!!((*(uint8_t *)(v4 + 47) & 0x40) != 0 || (*(uint8_t *)(v4 + 187) & 0x40) != 0), 0)) {
                    if ((uint8_t)sub_143045550(v3) == 0) {
                        v1 = 118;
                        sub_145ed2150(v1, a4, 0);
                        return 0;
                    }
                }
            }
        }
        v2 = 0;
    } else {
        v2 = 0;
    }
L_b5:
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a2->f0x30_8 == 3) {
            v5 = a2->f0x9c_32;
            v6 = (struct s_141b472d0_32 *)sub_144dd7540(v5);
            if (v6 != NULL && (v6->f0x10_8 & 0x20) != 0 && v6->f0x898_64 != 0) {
                v1 = 39;
                sub_145ed2150(v1, a4, 0);
                return 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_140f64a00(v5, 14) != 0), 0)) {
                v1 = 161;
                sub_145ed2150(v1, a4, 0);
                return 0;
            }
            if (__builtin_expect(!!((uint8_t)sub_14530eff0(a1, 30) != 0), 0)) {
                v1 = 67;
                sub_145ed2150(v1, a4, 0);
                return 0;
            }
            if ((uint8_t)sub_14530eff0(a2, 54) != 0) {
                if ((uint8_t)sub_142f537c0(a2) != 0) {
                    v1 = 189;
                    sub_145ed2150(v1, a4, 0);
                    return 0;
                }
            }
        }
        v7 = (struct s_14530f020_1 *)sub_140a0aa10(a2);
        if (v7 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_14530eff0(v7, 21) != 0), 0)) {
                v1 = 176;
                sub_145ed2150(v1, a4, 0);
                return 0;
            }
            v8 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
            v9 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
            if (((v9 == NULL) | (v8 == NULL)) == 0) {
                sub_144e40a00(v8, local_b8);
                v10 = *(uint128_t *)local_b8;
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 4.0f) {
                    sub_144e40a00(v9, local_b8);
                    v13 = *(uint128_t *)local_b8;
                    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 4.0f) {
                        v1 = 179;
                        sub_145ed2150(v1, a4, 0);
                        return 0;
                    }
                }
            }
        }
        if ((uint8_t)sub_140f64a00(a2->f0x9c_32, 8) != 0) {
            if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
                v1 = 140;
                sub_145ed2150(v1, a4, 0);
                return 0;
            }
        }
        if ((uint8_t)sub_141b477b0(a2->f0x38_64) != 0) {
            v1 = 128;
            sub_145ed2150(v1, a4, 0);
            return 0;
        }
        if ((uint8_t)sub_14186e100(a2) != 0) {
            v1 = 35;
            sub_145ed2150(v1, a4, 0);
            return 0;
        }
        if ((uint8_t)sub_141b47790(a2->f0x30_8, a2->f0x9c_32) != 0) {
            v1 = 148;
            sub_145ed2150(v1, a4, 0);
            return 0;
        }
    }
    if (v2 != 0 || a3->f0x10_32 != 1) {
        v16 = sub_140f64a00(a1->f0x9c_32, 13);
        if (__builtin_expect(!!(a2 != NULL && (uint8_t)v16 != 0 && a2->f0x30_8 == 3), 0)) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                v1 = 157;
                sub_145ed2150(v1, a4, 0);
                return 0;
            }
        }
    } else {
        if (a2 == NULL) {
            v1 = 92;
            sub_145ed2150(v1, a4, 0);
            return 0;
        }
        v17 = a1->f0x9c_32;
        if ((uint8_t)sub_140f64a00(v17, 0) != 0) {
            v1 = 108;
            sub_145ed2150(v1, a4, 0);
            return 0;
        }
        if (__builtin_expect(!!((uint8_t)sub_140f64a00(v17, 12) != 0 && a2->f0x30_8 == 3), 0)) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                v1 = 156;
                sub_145ed2150(v1, a4, 0);
                return 0;
            }
        }
        if ((uint8_t)sub_14530eff0(a2, 4) == 0) {
            if ((uint8_t)sub_14303e220(a2) == 0) {
                v1 = 13;
                sub_145ed2150(v1, a4, 0);
                return 0;
            }
        }
    }
    v18 = (uint32_t)sub_140a0ade0(a1);
    if (v18 == 0) {
        v1 = 7;
        sub_145ed2150(v1, a4, 0);
        return 0;
    }
    *(v256_u *)&local_b8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[40] = 0;
    *(ptr_u *)local_b8 = (void *)&g_1462f9ce8;
    *(uint32_u *)&local_b8[64] = 0;
    *(uint128_u *)&local_b8[48] = 0;
    *(uint128_u *)&local_b8[72] = 0;
    *(uint8_t *)&local_b8[88] = 255;
    v19 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_141b479f0(local_b8, &g_14aaf4008, 0, a1, a2, a3, a4, 8, 0) == v18);
    return v19;
}

int32_t sub_141b47790(uint8_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(((a1 != 3) | *(uint8_t *)&g_149090060) == 0), 0)) {
        return sub_144fb1bb0(a2);
    }
    return 0;
}

int32_t sub_141b477b0(struct s_141b477b0_0 *a1)
{
    uint64_t v1, v19, v24, v31;
    uint16_t v2, v6, v10, v13, v15, v18, v22, v26, v28, v29, v33, v37, v40;
    struct s_141b477b0_32 *v3;
    uint16_t v4, v16;
    struct s_141b477b0_39 *v5;
    int32_t v7, v34;
    void *v8, *v20, *v35;
    uint32_t v9, v21, v36;
    struct s_141b477b0_37 *v11;
    bool v12, v25, v39;
    struct s_141b477b0_38 *v14;
    struct s_141b477b0_42 *v17;
    struct s_141b477b0_40 *v23;
    struct s_141b477b0_41 *v27;
    struct s_141b477b0_33 *v30;
    struct s_141b477b0_34 *v32;
    struct s_141b477b0_35 *v38;
    struct s_141b477b0_36 *v41;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = 0;
    } else {
        v2 = a1->f0x132_16;
        v3 = *(ptr_u *)&g_14a95dee0;
        if (__builtin_expect(!!(v2 != 0xffff), 0)) {
            v4 = v2;
            v1 = 0;
            for (;;) {
                v5 = *(ptr_u *)(v3->f0x20bb0_64 + ((uint64_t)(uint32_t)v4 << 4));
                v6 = v5->f0x28_16;
                if (v5->f0x16_8 == 0) {
                    if ((v5->f0x14_8 & 0x1f) == 17) {
                        v7 = v5->f0x24_32;
                        if (v7 >= 2) {
                            v9 = a1->f0x10_32;
                            v8 = (void *)v5->f0x28_64;
                            v10 = *(uint16_u *)v8;
                            v11 = (struct s_141b477b0_37 *)sub_145033d30();
                            v12 = v9 == (uint32_t)*(uint64_u *)(v11->f0x8_64 + v10 * v11->f0x14_32 + 56);
                            v13 = *(uint16_u *)(v8 + ((uint64_t)(uint32_t)(v7 - 1) << 1));
                            v14 = (struct s_141b477b0_38 *)sub_145033d30();
                            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((v9 == *(uint32_u *)(v14->f0x8_64 + v13 * v14->f0x14_32 + 56)) | v12));
                        }
                    }
                }
                if (v6 == 0xffff) break;
                v4 = v6;
            }
        } else {
            v1 = 0;
        }
        v15 = a1->f0x134_16;
        if (v15 != 0xffff) {
            v16 = v15;
            for (;;) {
                v17 = *(ptr_u *)(v3->f0x20bb0_64 + ((uint64_t)(uint32_t)v16 << 4));
                v18 = v17->f0x2a_16;
                if (v17->f0x16_8 == 0) {
                    v19 = v17->f0x20_64;
                    if (v17->f0x18_32 != (uint32_t)v19) {
                        if ((((int32_t)(uint32_t)(v19 >> 32) > 1) & ((v17->f0x14_8 & 0x1f) == 17)) == 1) {
                            v20 = (void *)v17->f0x28_64;
                            v21 = a1->f0x10_32;
                            v22 = *(uint16_u *)v20;
                            v23 = (struct s_141b477b0_40 *)sub_145033d30();
                            v24 = v22 * v23->f0x14_32;
                            v25 = v21 == (uint32_t)*(uint64_u *)(v23->f0x8_64 + v24 + 56);
                            v26 = *(uint16_u *)(v20 + ((uint64_t)((uint32_t)(v19 >> 32) - 1) << 1));
                            v27 = (struct s_141b477b0_41 *)sub_145033d30();
                            v1 = (v24 & 0xffffffffffffff00) | (v25 | (uint8_t)v1 | (v21 == *(uint32_u *)(v27->f0x8_64 + v26 * v27->f0x14_32 + 56)));
                        }
                    }
                }
                if (v18 == 0xffff) break;
                v16 = v18;
            }
        }
        v28 = a1->f0x136_16;
        if (v28 == 0xffff) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v29 = v28;
        for (;;) {
            v30 = (struct s_141b477b0_33 *)sub_145033d30();
            v31 = v30->f0x8_64 + v29 * v30->f0x14_32;
            v32 = *(ptr_u *)(v31 + 48);
            v33 = *(uint16_u *)(v31 + 72);
            if (v32->f0x16_8 == 0) {
                if ((v32->f0x14_8 & 0x1f) == 17) {
                    v34 = v32->f0x24_32;
                    if (v34 >= 2) {
                        v35 = (void *)v32->f0x28_64;
                        v36 = a1->f0x10_32;
                        v37 = *(uint16_u *)v35;
                        v38 = (struct s_141b477b0_35 *)sub_145033d30();
                        v39 = v36 == (uint32_t)*(uint64_u *)(v38->f0x8_64 + v37 * v38->f0x14_32 + 56);
                        v40 = *(uint16_u *)(v35 + ((uint64_t)(uint32_t)(v34 - 1) << 1));
                        v41 = (struct s_141b477b0_36 *)sub_145033d30();
                        v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((v36 == *(uint32_u *)(v41->f0x8_64 + v40 * v41->f0x14_32 + 56)) | v39));
                    }
                }
            }
            if (v33 == 0xffff) break;
            v29 = v33;
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
