#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422595e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594660.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/frontend/frontend_140622ef0.h"
#include "americas/src/sub_story/game/physics/physics_1406529a0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/audio/audio_14108ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/script/script_14183c190.h"
#include "americas/src/sub_story/game/network/network_1418747a0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/audio/audio_14194f8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141998580.h"
#include "americas/src/sub_story/game/frontend/frontend_141a32780.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/frontend/frontend_14234fa70.h"
#include "americas/src/sub_story/game/audio/audio_14235b3f0.h"
#include "americas/src/sub_story/game/audio/audio_14235b4a0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/audio/audio_142a803e0.h"
#include "americas/src/sub_story/game/scene/scene_142a819c0.h"
#include "americas/src/sub_story/game/audio/audio_142a85890.h"
#include "americas/src/sub_story/game/audio/audio_142a85920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/system/system_145827560.h"
#include "americas/src/sub_story/game/animation/animation_145872240.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"

void sub_1422595e0(struct s_1422595e0_0 *a1, struct s_141998580_0 *a2)
{
    struct s_1422595e0_32 *v1;
    struct s_14148f720_1 *v2;

    if (a1->f0x20_64 == (uint64_t)a2) {
        return;
    }
    v1 = (struct s_1422595e0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_14148f720_1 *)sub_142259650(((void *)(v1->f0x8_64)));
        if (v2 != NULL) {
            sub_1457ce020(((struct s_14050c330_0 *)(a1->f0x20_64)), v2);
            a1->f0x20_64 = (uint64_t)a2;
            if (a2 != NULL) {
                sub_141998580(a2, v2, 0xffffffff); return;
            }
        }
    }
    return;
}

void *sub_142259650(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_140593f30(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

struct class_146195bc8 *class_146195bc8::ctor(void *a2, void *a3)
{
    void *v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146195bc8_vtbl *)((void *)&g_146195bc8));
    v1 = ((char *)(a2)) + 216;
    this->f0x18_64 = (uint64_t)v1;
    this->f0x10_16 = (uint16_t)sub_145872240(v1, ((char *)((void *)this)) + 24);
    this->f0x20_64 = (uint64_t)a3;
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    return this;
}

struct class_146195bc8 *class_146195bc8::deleting_dtor(uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587b740(v1, this->f0x30_16);
        a2 = (uint32_t)a2;
    }
    this->f0x38_64 = 0;
    v2 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14587b740(v2, this->f0x10_16);
        a2 = (uint32_t)a2;
    }
    this->f0x18_64 = 0;
    this->vt = ((struct class_146195bc8_vtbl *)((void *)&g_146625370));
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_146625370 *class_146625370::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146625370_vtbl *)((void *)&g_146625370));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void sub_142259790(struct s_142259790_0 *a1)
{
    struct s_142259790_32 *v1;
    struct s_140b844a0_0 *v2;

    v1 = (struct s_142259790_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_140b844a0_0 *)sub_142259650(((void *)(v1->f0x8_64)));
        if (v2 != NULL) {
            sub_140b844a0(v2, 0);
        }
    }
    a1->f0x28_64 = 0;
    return;
}

struct s_14225b500_0 *sub_1422597d0(struct s_14225b500_0 *a1, uint32_t a2)
{
    sub_14225b500(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

int32_t sub_142259800(struct s_142259800_0 *a1, struct s_141998580_0 *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5, v6, v10, v12;
    struct s_142259800_32 *v2;
    struct s_142a85890_0 *v3;
    struct s_142259800_33 *v4;
    struct class_146195bc8 *v7;
    void *v8, *v9;
    uint64_t v11;
    uint8_t local_48[17];

    v1 = *(uint32_u *)a4;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142259800_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1);
    if (v2 == NULL) {
        v3 = (struct s_142a85890_0 *)sub_14225b130(a3);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_142259800_33 *)sub_142a85890(v3);
        if (v4 == NULL) {
            return 0;
        }
        v5 = a6;
        v6 = a5;
        sub_140b844a0(v4, 0);
        if (v6 != 0) {
            sub_14066be60(v4, v6);
        }
        if (v5 != 0) {
            sub_1418747a0(v4, v5);
        }
        if ((uint8_t)sub_141998580(a2, v4, 0xffffffff) == 0) {
            VCALL(v4, 0)(v4, 1);
        } else {
            v7 = (struct class_146195bc8 *)sub_144f97130(64);
            if (v7 == NULL) {
                sub_14225b150(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_48)), a4);
                if (*(uint8_t *)&local_48[16] == 0) {
                    return 0;
                }
            } else {
                ((struct class_146195bc8 *)(v7))->ctor(v4, a2);
                sub_14225b150(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_48)), a4);
                if (*(uint8_t *)&local_48[16] != 1) {
                    v8 = (void *)v7->f0x38_64;
                    if (__builtin_expect(!!(v8 != NULL), 0)) {
                        sub_14587b740(v8, v7->f0x30_16);
                    }
                    v7->f0x38_64 = 0;
                    v9 = (void *)v7->f0x18_64;
                    if (__builtin_expect(!!(v9 != NULL), 0)) {
                        sub_14587b740(v9, v7->f0x10_16);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
                    return 0;
                }
            }
            v10 = *(uint32_u *)&local_48[12];
            v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + *(uint64_u *)local_48);
            *(uint32_u *)(v11 + 16) = *(uint32_u *)a4;
            *(ptr_u *)(v11 + 24) = v7;
        }
    } else if (v2->f0x20_64 != 0) {
        v12 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        sub_1422595e0(v2, a2);
    }
    return 0;
}

int8_t sub_1422599b0(struct s_1422599b0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v25, v27,
        v28, v31, v47, v49, v53;
    void *v3, *v10, *v24, *v26, *v42, *v44, *v45, *v46, *v48, *v51, *v55;
    uint8_t v8;
    uint128_t v11, v52;
    uint64_t v18, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v50, v54;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    local_68 = (uint64_t)a3;
    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1) != 0), 0)) {
        return 0;
    }
    local_70 = a2;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = *(uint32_u *)local_68;
            v6 = v2 - 1;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != v7) goto continue_142259a7c;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            return 0;
                        }
                        v17 = v15 - 1;
                        v18 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v18 >> 4) * 144 + ((uint32_t)v18 & 0xf)))) {
                                return 0;
                            }
                            if (v17 != (uint32_t)v18) {
                                v18 = (uint32_t)(v18 + 1);
                            } else {
                                break;
                            }
                        }
                        return 0;
                    continue_142259a7c:
                        v19 = (v13 - 1) & v13;
                        v13 = v19;
                    } while (v13 != 0);
                }
                v20 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v20 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v21 = a1->f0x24_32;
            if (v21 != v2 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v10)) + v22) = v8;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v23 = (v9 << 4) | v22;
                v24 = (void *)a1->f0x28_64;
                v25 = a1->f0x20_32 << 4;
                if (v23 != v25) {
                    v26 = (void *)local_70;
                    v27 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v25 == v28) {
                            v27 = v25;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v23;
                    v26 = (void *)local_70;
                }
                v29 = v27 & 0xf;
                v30 = (uint64_t)v24 + (uint64_t)(v27 >> 4) * 144 + (v29 << 3);
                *(uint32_u *)(v30 + 16) = *(uint32_u *)local_68;
                *(uint32_u *)(v30 + 20) = *(uint32_u *)v26;
                return 1;
            }
            v4 = v21;
            v5 = v2;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(&local_60, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(local_60);
        a1->f0x28_64 = v39;
        a1->f0x20_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v5 != 0) {
            v41 = (uint64_t)v5 * 144 + (uint64_t)v3;
            v42 = v3;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b22;
                    v45 = ((char *)(v42)) + (v43 << 3);
                    v46 = ((char *)(v45)) + 16;
                    v47 = *(uint32_u *)v46;
                    v49 = a1->f0x20_32 - 1;
                    v48 = (void *)a1->f0x28_64;
                    v50 = (v47 >> 7) & v49;
                    for (;;) {
                        v51 = ((char *)(v48)) + v50 * 144;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v47 & 0x7f;
                    v55 = ((char *)(v51)) + (v54 << 3);
                    *(uint32_u *)(((char *)(v55)) + 16) = *(uint32_u *)v46;
                    *(uint32_u *)(((char *)(v55)) + 20) = *(uint32_u *)(((char *)(v45)) + 20);
                    *(uint8_t *)v44 = 128;
                continue_b22:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 144;
            } while ((uint64_t)v42 != v41);
        }
        sub_144fc9930(&local_60, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_60);
    }
}

uint64_t sub_142259d10(struct s_142259d10_0 *a1, struct s_142259d10_1 *a2, void *a3)
{
    struct s_142259d10_32 *v1;
    struct s_142259d10_33 *v2;
    struct s_142259d10_34 *v3;
    uint32_t v4, v5, v6;
    uint32_t local_2c;

    v1 = (struct s_142259d10_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), *(uint32_u *)a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142259d10_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142259d10_34 *)sub_142259650(((void *)(v2->f0x8_64)));
    if (v3 == NULL || v1->f0x20_64 == 0) {
        return (uint64_t)v3;
    }
    v4 = v3->f0x80_32;
    if (v4 == 0) {
        v1 = (struct s_142259d10_32 *)v3;
    } else {
        v5 = a2->f0x80_32;
        if (v5 == 0 || v4 != v5) {
            v1 = (struct s_142259d10_32 *)v3;
        } else {
            v6 = a2->f0x84_32;
            sub_14225adb0(((struct s_14050c330_0 *)(a2)), ((struct s_14050c330_0 *)(v3)));
            v1->f0x28_32 = v4;
            v1->f0x2c_32 = v6;
            sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)v1)) + 48)), ((char *)((void *)a2)) + 216);
            local_2c = *(uint32_u *)a3;
            v1 = (struct s_142259d10_32 *)sub_14225b0a0(((struct s_14050c330_0 *)(a2)), &local_2c);
        }
    }
    return (uint64_t)v1;
}

void sub_142259dc0(struct s_142259dc0_0 *a1, void *a2)
{
    uint32_t v1, v4;
    struct s_142259dc0_32 *v2;
    struct s_142259dc0_33 *v3;
    uint32_t local_1c;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_142259dc0_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142259dc0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = v1;
    } else {
        sub_142259650(((void *)(v3->f0x8_64)));
        v4 = *(uint32_u *)a2;
    }
    local_1c = v4;
    sub_14225ad50(((struct s_14225ad50_0 *)(v2)), &local_1c);
    sub_142259790(v2); return;
}

void sub_142259e20(struct s_142259e20_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v5;
    struct s_142259e20_32 *v2;
    uint128_t v3;
    struct s_142259e20_33 *v4;
    uint32_t local_1c;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_142259e20_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint64_u *)a3;
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v2->f0x28_64, v3)) & v_eq32x4(v3, v3) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        v4 = (struct s_142259e20_33 *)v2->f0x18_64;
        if (v4 == NULL) {
            v5 = v1;
        } else {
            sub_142259650(((void *)(v4->f0x8_64)));
            v5 = *(uint32_u *)a2;
        }
        local_1c = v5;
        sub_14225ad50(((struct s_14225ad50_0 *)(v2)), &local_1c);
        sub_142259790(v2); return;
    }
    return;
}

uint64_t sub_142259eb0(struct s_142259eb0_0 *a1)
{
    int32_t v1, v3, v4, v5, v6, v7, v11, v15;
    void *v2, *v16;
    uint64_t v8, v9, v20;
    struct s_142259eb0_32 *v10;
    struct s_142259eb0_33 *v12;
    uint128_t v13;
    struct s_142259eb0_34 *v14;
    struct s_1405932b0_0 *v17;
    struct s_142259d10_1 *v18;
    bool v19;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b12;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b12;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b12:
    v8 = (uint64_t)(v1 & 0xfffffff) * 272;
    v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
    if (v9 == v8) {
        return v8;
    }
    v10 = ((struct s_142259eb0_32 *)(((char *)(v2)) + (v9 + 16)));
    do {
        v11 = v10->f0x0_32;
        v12 = (struct s_142259eb0_33 *)v10->f0x8_64;
        if (__builtin_expect(!!(v12 != NULL), 1)) {
            v13 = v12->f0x28_64;
            sub_144ec8b40();
            v14 = (struct s_142259eb0_34 *)sub_1411407a0();
            v15 = v14->f0x8_32;
            v16 = (void *)v14->f0x10_64;
            local_68 = v13;
            sub_142a81af0(v15, v16, ((struct s_140593400_0 *)(local_78)), ((struct s_140005030_32 *)(&local_68)));
            v17 = ((struct s_14031f560_33 *)(*(ptr_u *)&local_78[8]));
            v18 = ((struct s_140438b20_0 *)(*(ptr_u *)local_78));
            if (((v18 == NULL) | (v17 == NULL)) == 0) {
                local_7c = v11;
                sub_142259d10(a1, v18, &local_7c);
                sub_1405932b0(((struct s_14031f560_33 *)(*(uint64_u *)&local_78[8])));
                goto L_b19;
            }
            sub_1405932b0(v17);
        }
        local_80 = v11;
        sub_142259dc0(a1, &local_80);
    L_b19:
        if (v6 == v3) {
            v8 = v3;
            goto continue_b27;
        }
        v8 = v6 + 1;
        for (;;) {
            v19 = (uint32_t)v8 == v3;
            if ((uint32_t)v8 >= v3) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v8 >> 4) * 272 + ((uint32_t)v8 & 0xf)))) goto continue_b27;
            v8 = (uint32_t)v8 + 1;
        }
        v8 = v3;
    continue_b27:
        v20 = (((uint32_t)v8 & 0xf) << 4) + ((uint64_t)((uint32_t)v8 >> 4) * 272 + (uint64_t)v2);
        v10 = (struct s_142259eb0_32 *)(v20 + 16);
        v6 = v8;
    } while (v20 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x18_64);
    return v8;
}

int32_t sub_14225a090(struct s_14225a090_0 *a1, void *a2)
{
    struct s_14225a090_32 *v1;

    v1 = (struct s_14225a090_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), *(uint32_u *)a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140299090(((void *)(v1->f0x18_64)));
}

void sub_14225a0c0(struct s_14225a0c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7, v8, v10, v11, v13, v14, v17, v19, v20, v21, v25, v26, v27, v29, v31, v32,
        v35, v37, v38, v39, v40, v41, v42, v48, v49, v50, v53, v64, v65, v75, v81;
    struct s_14225a0c0_32 *v2;
    struct s_14225a0c0_33 *v4;
    void *v5, *v9, *v15, *v18, *v28, *v33, *v36, *v46, *v56, *v58, *v60, *v61, *v62, *v67, *v68, *v69,
        *v71, *v72, *v73, *v74, *v79, *v80;
    uint128_t v12, v16, v30, v34, v47, v63;
    bool v22;
    uint64_t v23, v43, v44, v45, v52, v54, v55, v57, v66, v76, v77;
    struct s_14225a0c0_34 *v24;
    struct s_14225a0c0_35 *v51;
    struct s_14225a0c0_36 *v59;
    struct s_14225a0c0_37 *v70;
    struct s_14225a0c0_38 *v78;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    v2 = (struct s_14225a0c0_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), v1);
    if (v2 == NULL) {
        return;
    }
    local_44 = v1;
    sub_14225ad50(((struct s_14225ad50_0 *)(v2)), &local_44);
    v3 = v2->f0x8_32;
    v4 = (struct s_14225a0c0_33 *)v2->f0x18_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (void *)sub_142259650(((void *)(v4->f0x8_64)));
    }
    if (v3 > 1) {
        v6 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v2, 0)(v2, 1); return;
        }
    } else {
        v7 = a1->f0x10_32;
        if (v7 == 0) {
            v8 = 0xffffffff;
            v9 = (void *)a1->f0x18_64;
        } else {
            v10 = *(uint32_u *)a2;
            v9 = (void *)a1->f0x18_64;
            v11 = v7 - 1;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v11;
                v15 = ((char *)(v9)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) == v10) {
                            v8 = v20 | (v14 << 4);
                            goto break_b17;
                        }
                        v21 = (v19 - 1) & v19;
                        v19 = v21;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v8 = 0xffffffff;
                    break;
                }
                v13 = v14 + 1;
            }
        }
    break_b17:
        v22 = v8 == -1;
        v23 = v22 ? 0 : (v22 ? 0 : ((v8 & 0xf) << 4) + ((uint64_t)(v8 >> 4) * 272 + (uint64_t)v9) + 16) + 8;
        v24 = ((struct s_1422595e0_0 *)(*(ptr_u *)v23));
        *(uint64_u *)v23 = 0;
        sub_1422595e0(v24, 0);
        v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
        if (v25 == 1) {
            VCALL(v24, 0)(v24, 1);
        }
        v26 = a1->f0x10_32;
        if (v26 == 0) {
            if (v5 == NULL) {
                return;
            }
            sub_1406b9a90(v5); return;
        }
        v27 = *(uint32_u *)a2;
        v28 = (void *)a1->f0x18_64;
        v29 = v26 - 1;
        v30 = (uint8_t)v27 & 0x7f;
        v31 = v27 >> 7;
        for (;;) {
            v32 = v31 & v29;
            v33 = ((char *)(v28)) + (uint64_t)v32 * 272;
            v34 = *(uint128_t *)v33;
            v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v35 != 0) {
                v36 = ((char *)(v33)) + 16;
                v37 = (uint16_t)v35;
                do {
                    v38 = ctz32(v37);
                    if (*(uint32_u *)(((char *)(v36)) + (v38 << 4)) != v27) goto continue_14225a2af;
                    v39 = (v32 << 4) | v38;
                    if (v39 == -1) {
                        if (v5 == NULL) {
                            return;
                        }
                        sub_1406b9a90(v5); return;
                    }
                    v40 = v39 >> 4;
                    local_50 = (uint64_t)v5;
                    local_58 = (uint64_t)a1;
                    v41 = v40;
                    v42 = v38 & 0xf;
                    v43 = v26;
                    for (;;) {
                        v44 = v40;
                        v45 = v44 * 272;
                        v46 = ((char *)(v28)) + v45;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        v49 = v48 == 0 ? 16 : ctz32(v48);
                        if (v40 != v41) {
                            if (v49 == 0) break;
                            v50 = v43 + 0x1ffffff;
                            v51 = ((struct s_1400262f0_0 *)(((char *)(v46)) + 16));
                            v52 = 0;
                            while ((v53 = (v51->f0x0_32 >> 7) & v50, (v41 < v53 ? (uint32_t)v43 : 0) + (v41 - v53) > v40 - v53 + (v40 < v53 ? (uint32_t)v43 : 0))) {
                                v52 = v52 + 1;
                                if (v49 == v52) {
                                    a1 = (struct s_14225a0c0_0 *)local_58;
                                    v54 = v49;
                                    goto L_b50;
                                }
                                v51 = ((struct s_1400262f0_0 *)(((char *)((void *)v51)) + 16));
                            }
                            v55 = v42;
                            a1 = (struct s_14225a0c0_0 *)local_58;
                            v56 = ((char *)(v28)) + (uint64_t)v41 * 272;
                            *(uint8_t *)(((char *)(v56)) + v55) = *(uint8_t *)(((char *)(v46)) + v52);
                            v57 = (v55 << 4) + (uint64_t)v56;
                            *(uint32_u *)(v57 + 16) = v51->f0x0_32;
                            v58 = (void *)(v57 + 24);
                            v59 = ((struct s_14225a0c0_36 *)(*(ptr_u *)v58));
                            v60 = (void *)v51->f0x8_64;
                            if (v59 != v60) {
                                v51->f0x8_64 = 0;
                                *(ptr_u *)v58 = v60;
                                if (v59 != NULL) {
                                    v61 = (void *)v59->f0x38_64;
                                    if (v61 != NULL) {
                                        sub_14587b740(v61, v59->f0x30_16);
                                    }
                                    v59->f0x38_64 = 0;
                                    v62 = (void *)v59->f0x18_64;
                                    if (v62 != NULL) {
                                        sub_14587b740(v62, v59->f0x10_16);
                                    }
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 64);
                                }
                            }
                            v46 = (void *)(a1->f0x18_64 + v45);
                            v63 = *(uint128_t *)v46;
                            v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                            v54 = v64 == 0 ? 16 : ctz32(v64);
                        } else {
                            v54 = v49;
                            v52 = v42;
                        }
                        v65 = v54 - 1;
                        if (v65 != (uint32_t)v52) {
                            v66 = (uint32_t)v52;
                            *(uint8_t *)(((char *)(v46)) + v66) = *(uint8_t *)(((char *)(v46)) + v65);
                            v67 = ((char *)(v46)) + ((uint64_t)v65 << 4);
                            v68 = ((char *)(v46)) + (v66 << 4);
                            *(uint32_u *)(((char *)(v68)) + 16) = *(uint32_u *)(((char *)(v67)) + 16);
                            v69 = ((char *)(v68)) + 24;
                            v70 = ((struct s_14225a0c0_36 *)(*(ptr_u *)v69));
                            v71 = ((char *)(v67)) + 24;
                            v72 = *(ptr_u *)v71;
                            if (v70 != v72) {
                                *(uint64_u *)v71 = 0;
                                *(ptr_u *)v69 = v72;
                                if (v70 != NULL) {
                                    v73 = (void *)v70->f0x38_64;
                                    if (v73 != NULL) {
                                        sub_14587b740(v73, v70->f0x30_16);
                                    }
                                    v70->f0x38_64 = 0;
                                    v74 = (void *)v70->f0x18_64;
                                    if (v74 != NULL) {
                                        sub_14587b740(v74, v70->f0x10_16);
                                    }
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 64);
                                }
                            }
                            v41 = v44;
                            v42 = v65;
                        } else {
                            v41 = v44;
                            v42 = v52;
                        }
                    L_b50:
                        v28 = (void *)a1->f0x18_64;
                        if ((uint32_t)v54 != 16) break;
                        v75 = a1->f0x10_32;
                        v40 = (v40 + 1) & (v75 - 1);
                        v43 = v75;
                    }
                    v5 = (void *)local_50;
                    v76 = (uint64_t)v41 * 272 + (uint64_t)v28;
                    v77 = v42;
                    *(uint8_t *)(v77 + v76) = 128;
                    v78 = ((struct s_14225a0c0_36 *)(*(ptr_u *)((v77 << 4) + v76 + 24)));
                    if (v78 != NULL) {
                        v79 = (void *)v78->f0x38_64;
                        if (v79 != NULL) {
                            sub_14587b740(v79, v78->f0x30_16);
                        }
                        v78->f0x38_64 = 0;
                        v80 = (void *)v78->f0x18_64;
                        if (v80 != NULL) {
                            sub_14587b740(v80, v78->f0x10_16);
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 64);
                    }
                    a1->f0x14_32 = a1->f0x14_32 - 1;
                    if (v5 == NULL) {
                        return;
                    }
                    sub_1406b9a90(v5); return;
                continue_14225a2af:
                    v81 = (v37 - 1) & v37;
                    v37 = v81;
                } while (v37 != 0);
            }
            if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
            v31 = v32 + 1;
        }
        if (v5 != NULL) {
            sub_1406b9a90(v5); return;
        }
    }
    return;
}

void sub_14225a5c0(struct s_14225a5c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v8, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v30, v31,
        v32, v35, v40, v41, v43, v44, v45;
    void *v3, *v10, *v16, *v28, *v38;
    uint128_t v6, v7, v11, v17, v29, v39;
    uint64_t v25, v26, v27, v33, v34, v36, v37, v42;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)a1->f0x28_64;
    v4 = v1 - 1;
    v5 = v2 >> 7;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v8 = v5;
    for (;;) {
        v9 = v8 & v4;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v7));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != v2) goto continue_14225a62b;
                if ((v14 | (v9 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v15 = v5 & v4;
                    v16 = ((char *)(v3)) + (uint64_t)v15 * 144;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v7));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 3) + 16) != v2) goto continue_14225a688;
                            v21 = (v15 << 4) | v20;
                            if (v21 == -1) {
                                return;
                            }
                            v22 = v21 >> 4;
                            v23 = v22;
                            v24 = v20 & 0xf;
                            v25 = v1;
                            for (;;) {
                                v26 = v22;
                                v27 = v26 * 144;
                                v28 = ((char *)(v3)) + v27;
                                v29 = *(uint128_t *)v28;
                                v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                v31 = v30 == 0 ? 16 : ctz32(v30);
                                if (__builtin_expect(!!(v22 != v23), 1)) {
                                    if (v31 == 0) break;
                                    v32 = v25 + 0x1ffffff;
                                    v33 = 0;
                                    for (;;) {
                                        v34 = (uint64_t)v28 + (v33 << 3) + 16;
                                        v35 = (*(uint32_u *)v34 >> 7) & v32;
                                        if ((v23 < v35 ? (uint32_t)v25 : 0) + (v23 - v35) <= (v22 < v35 ? (uint32_t)v25 : 0) + (v22 - v35)) break;
                                        v33 = v33 + 1;
                                        if (v31 == v33) {
                                            v36 = v31;
                                            goto L_b28;
                                        }
                                    }
                                    v37 = v24;
                                    v38 = ((char *)(v3)) + (uint64_t)v23 * 144;
                                    *(uint8_t *)(((char *)(v38)) + v37) = *(uint8_t *)(((char *)(v28)) + v33);
                                    *(uint64_u *)(((char *)(v38)) + (v37 << 3) + 16) = *(uint64_u *)v34;
                                    v3 = (void *)a1->f0x28_64;
                                    v28 = ((char *)(v3)) + v27;
                                    v39 = *(uint128_t *)v28;
                                    v40 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                                    v36 = v40 == 0 ? 16 : ctz32(v40);
                                } else {
                                    v36 = v31;
                                    v33 = v24;
                                }
                                v41 = v36 - 1;
                                if (v41 != (uint32_t)v33) {
                                    v42 = (uint32_t)v33;
                                    *(uint8_t *)(((char *)(v28)) + v42) = *(uint8_t *)(((char *)(v28)) + v41);
                                    *(uint64_u *)(((char *)(v28)) + (v42 << 3) + 16) = *(uint64_u *)(((char *)(v28)) + ((uint64_t)v41 << 3) + 16);
                                    v3 = (void *)a1->f0x28_64;
                                    v23 = v26;
                                    v24 = v41;
                                } else {
                                    v23 = v26;
                                    v24 = v33;
                                }
                            L_b28:
                                if ((uint32_t)v36 != 16) break;
                                v43 = a1->f0x20_32;
                                v22 = (v22 + 1) & (v43 - 1);
                                v25 = v43;
                            }
                            *(uint8_t *)(((char *)(v3)) + (uint64_t)v23 * 144 + v24) = 128;
                            a1->f0x24_32 = a1->f0x24_32 - 1;
                            return;
                        continue_14225a688:
                            v44 = (v19 - 1) & v19;
                            v19 = v44;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                        return;
                    }
                    v5 = v15 + 1;
                }
            continue_14225a62b:
                v45 = (v13 - 1) & v13;
                v13 = v45;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_14225a810(struct s_14225a810_0 *a1, struct s_14225a810_1 *a2, struct s_140598d50_0 *a3, struct s_14225a810_3 *a4)
{
    struct s_14108ac70_0 *v1;
    uint128_t v2, v11, v12, v13, v19;
    uint64_t v3, v18;
    struct s_14225a810_32 *v4;
    struct s_14225a810_33 *v5;
    struct s_14225a810_34 *v6;
    struct s_14225a810_35 *v7;
    struct s_14225a810_36 *v8;
    struct s_14225ace0_1 *v9;
    struct s_14530e230_0 *v10;
    float v14, v15, v16, v17;
    uint32_t v20;
    uint8_t v21, v22;
    struct s_140594660_0 *v23;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[24];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint64_t local_158;
    uint8_t local_150[24];
    uint8_t local_138[16];
    uint64_t local_128;
    uint8_t local_11c[4];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint128_t local_a8;
    uint128_t local_98;

    *(ptr_u *)&local_190[8] = a3;
    sub_140598d20(a3);
    sub_1405c63f0(local_138);
    sub_14108ac40(a2, ((struct s_140007b80_0 *)(local_138)));
    v1 = (struct s_14108ac70_0 *)a2->f0x70_64;
    local_98 = a2->f0x108_64;
    sub_140593a90(v1, &local_98, &local_128);
    *(uint64_u *)local_190 = 0;
    local_198 = 0;
    if (a4->f0x4_32 == 0) {
        return;
    }
    v2 = local_128;
    *(uint64_u *)&local_190[16] = 0;
    v3 = 0;
    do {
        v4 = (struct s_14225a810_32 *)sub_14014a7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), *(uint32_u *)(a4->f0x8_64 + (v3 << 2)));
        if (v4 == NULL) goto continue_b20;
        v5 = (struct s_14225a810_33 *)v4->f0x18_64;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_14225a810_34 *)sub_142259650(((void *)(v5->f0x8_64)));
        }
        v7 = (struct s_14225a810_35 *)v4->f0x38_64;
        if (v7 == NULL) goto continue_b20;
        v8 = (struct s_14225a810_36 *)sub_142259650(((void *)(v7->f0x8_64)));
        if (v6 == NULL || v8 == NULL) goto continue_b20;
        if (v3 == 0) {
            *(ptr_u *)local_150 = (void *)&g_146316780;
            *(ptr_u *)&local_150[16] = &local_198;
            *(ptr_u *)&local_150[8] = local_190;
            sub_14530e210(((struct s_140669d40_32 *)(v6->f0x78_64)), local_150);
        }
        v9 = (struct s_14225ace0_1 *)((struct class_146209ce0 *)((struct class_146209ce0 *)v6))->vf113();
        sub_14225ad20(__noarg, v9);
        sub_1405c63f0(local_150);
        sub_14108ac40(v8, ((struct s_140007b80_0 *)(local_150)));
        v10 = (struct s_14530e230_0 *)v8->f0x70_64;
        local_d8 = v8->f0x108_64;
        sub_140593a90(v10, &local_d8, &local_158);
        sub_14108ad10(local_11c);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, local_11c, &local_158)   != 0), 0)) {
            sub_145827560(a2, ((struct s_140196350_32 *)(&local_1a0)));
            v11 = local_1a0;
        } else {
            local_1a0 = 0;
            v11 = 0;
        }
        v12 = local_198;
        local_e8 = v_fadd32x4(v12, (uint128_t)*(uint64_u *)&local_150[8]);
        sub_1405c6460(local_178, &local_e8);
        v13 = *(uint64_u *)local_190;
        local_f8 = v_fsub32x4(v_fmuladd32x4(v13, (uint128_t)local_158, (uint128_t)*(uint64_u *)local_150), v11);
        sub_144f21c60(((struct s_140007b80_0 *)(local_168)), &local_f8, local_178);
        local_108 = v_fadd32x4(v12, (uint128_t)*(uint64_u *)&local_138[8]);
        sub_1405c6460(local_b0, &local_108);
        local_118 = v_fmuladd32x4(v2, v13, (uint128_t)*(uint64_u *)local_138);
        sub_144f21c60(((struct s_140007b80_0 *)(local_178)), &local_118, local_b0);
        v14 = *(float_u *)local_168;
        v15 = *(float_u *)local_178;
        if (v14 >= v15) {
            v17 = *(float_u *)&local_178[4];
            v16 = *(float_u *)&local_168[4];
            if (v16 >= v17) {
                if (v15 + *(float_u *)&local_178[8] >= v14 + *(float_u *)&local_168[8]) {
                    if (v17 + *(float_u *)&local_178[12] >= v16 + *(float_u *)&local_168[12]) goto continue_b20;
                }
            }
        }
        if ((uint8_t)sub_14530d6f0(v9) != 0) {
            sub_14225ace0(__noarg, v9, ((struct s_14052fd40_0 *)(*(uint64_u *)&local_190[8])));
        }
        *(uint64_u *)&local_190[16] = (sub_140669e30(v8) & 0xffffffffffffff00) | 1;
    continue_b20:
        v3 = v3 + 1;
    } while (v3 < a4->f0x4_32);
    if ((*(uint8_t *)&local_190[16] & 1) != 0) {
        v18 = v_fadd32x4((uint128_t)*(uint64_u *)&local_138[8], (uint128_t)local_198);
        *(uint64_u *)local_150 = v18;
        sub_140593ab0(a2, local_168);
        sub_14108ac70(((struct s_14050c330_0 *)(a2->f0x70_64)), local_178);
        v19 = *(uint64_u *)local_168;
        local_158 = v_fadd32x4(v_fadd32x4((uint128_t)*(uint64_u *)local_138, (uint128_t)*(uint64_u *)local_178), (uint128_t)*(uint64_u *)local_190);
        v20 = a2->f0x128_32;
        local_1a0 = 0x3f0000003f000000;
        v21 = a2->f0x151_8;
        v22 = a2->f0x152_8;
        local_a8 = v19;
        v23 = ((struct s_14052fd40_0 *)(*(ptr_u *)&local_190[8]));
        sub_140594660(v23, ((struct s_140008a30_3 *)(&local_158)), ((struct s_140008a30_3 *)(local_150)), &local_a8, 0, 0, v20, ((uint64_t)(&local_1a0)), 1, v21, v22);
        local_b8 = v18;
        local_c0 = 0;
        sub_141a32a70(v23, &local_c0, &local_b8, 0xffffffff, 0x3f800000, 0, 0xffffffff, 0);
    }
    return;
}

uint64_t sub_14225ace0(uint64_t a1, struct s_14225ace0_1 *a2, struct s_14225ace0_2 *a3)
{
    if ((uint8_t)sub_144d9db40(((void *)(a2->f0x8_64))) != 0) {
        sub_141a328a0(a2, a3, 0);
        a2 = (struct s_14225ace0_1 *)__clobbered_rdx;
    }
    return ((uint64_t)(sub_1405915e0(((struct s_14052fd70_32 *)(a3->f0x8_64)), ((uint64_t)a2 & 0xffffffffffffff00) | 1)));
}

uint64_t sub_14225ad20(uint64_t a1, struct s_14225ad20_1 *a2)
{
    uint64_t v1;

    v1 = sub_144d9db40(((void *)(a2->f0x8_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_141a328a0(a2, 0, 0);
}

void sub_14225ad50(struct s_14225ad50_0 *a1, void *a2)
{
    struct s_14225ad50_32 *v1;
    struct s_142a22640_0 *v2;
    struct s_14235b4a0_0 *v3;
    uint32_t local_1c;

    v1 = (struct s_14225ad50_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142a22640_0 *)sub_142259650(((void *)(v1->f0x8_64)));
        if (v2 != NULL) {
            sub_142350040(&local_1c);
            v3 = (struct s_14235b4a0_0 *)sub_141a3efd0(v2, local_1c);
            if (v3 != NULL) {
                sub_14235b4a0(v3, *(uint32_u *)a2); return;
            }
        }
    }
    return;
}

void sub_14225adb0(struct s_14225adb0_0 *a1, struct s_14225adb0_1 *a2)
{
    struct s_14225adb0_32 *v1;
    struct s_14530e230_0 *v2;
    struct s_14530e230_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15;
    uint8_t v12;
    struct s_14225adb0_33 *v16;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[24];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = (struct s_14225adb0_32 *)a2->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    local_f8 = v1->f0x120_64;
    sub_140622ef0(&local_f8, &local_160);
    sub_1405c63f0(local_e8);
    sub_14108abf0(a1, ((struct s_140007b80_0 *)(local_e8)));
    *(ptr_u *)&local_140[8] = &local_168;
    *(ptr_u *)local_140 = (void *)&g_146316780;
    local_168 = 0;
    local_170 = 0;
    *(ptr_u *)&local_140[16] = &local_170;
    sub_14530e210(((struct s_140669d40_32 *)(a2->f0x78_64)), local_140);
    v2 = (struct s_14530e230_0 *)a1->f0x70_64;
    local_108 = a1->f0x108_64;
    sub_140593a90(v2, &local_108, &local_178);
    v3 = (struct s_14530e230_0 *)v1->f0x70_64;
    local_118 = v1->f0x108_64;
    sub_140593a90(v3, &local_118, &local_148);
    v4 = local_148;
    v5 = *(uint64_u *)&local_e8[8];
    v6 = local_170;
    v7 = local_178;
    *(ptr_u *)local_140 = (void *)&g_146316840;
    *(ptr_u *)&local_140[16] = &local_158;
    *(ptr_u *)&local_140[8] = &local_150;
    local_158 = 0;
    local_150 = 0x3f0000003f000000;
    sub_140591110(a2, ((uint64_t)(local_140)));
    *(ptr_u *)local_140 = (void *)&g_146316880;
    *(ptr_u *)&local_140[8] = &local_150;
    sub_140591110(a2, ((uint64_t)(local_140)));
    v8 = local_158;
    v9 = *(uint64_u *)local_e8;
    v10 = local_160;
    v11 = local_168;
    v12 = (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_e8[8], 0) | (uint32_t)v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_e8[12], 0)) & a1->f0x155_8;
    sub_140b844a0(a2, v12);
    v13 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
    v14 = v_fmul32x4(v7, v13);
    v15 = v_fadd32x4(v6, v_fdiv32x4(v5, v7));
    if (v12 != 0) {
        sub_142a2e230(a2);
    }
    local_128 = v14;
    sub_142a803e0(a2, &local_128);
    a2->f0x58_64 = 0;
    a2->f0x48_64 = v15;
    v16 = (struct s_14225adb0_33 *)sub_14225b0f0(((void *)(a2->f0xf8_64)));
    if (v16 != NULL) {
        v16->f0x18_64 = v_fmuladd32x4(v14, v11, v_fmuladd32x4(v_fsub32x4(v9, v10), v13, v_fmul32x4(v_fmul32x4(v8, v15), v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000)))));
    }
    sub_140cdceb0(a2);
    return;
}

uint64_t sub_14225b0a0(struct s_142a22640_0 *a1, void *a2)
{
    struct s_14235b3f0_0 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_142350040(&local_1c);
    v1 = (struct s_14235b3f0_0 *)sub_141a3efd0(a1, local_1c);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_20 = *(uint32_u *)a2;
        v1 = (struct s_14235b3f0_0 *)sub_14235b3f0(v1, &local_20);
    }
    return (uint64_t)v1;
}

void *sub_14225b0f0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14194f8f0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

uint64_t sub_14225b130(uint32_t a1)
{
    struct s_14225b130_32 *v1;

    v1 = (struct s_14225b130_32 *)sub_14225b4f0();
    return sub_142a85b30(((void *)(v1->f0x0_64)), v1->f0x8_32, a1);
}

void sub_14225b150(struct s_14225b150_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v27, v28, v29, v31, v48, v49, v53, v54;
    void *v2, *v9, *v12, *v26, *v42, *v43, *v45, *v46, *v47, *v51, *v55, *v56, *v59, *v60;
    uint8_t v7;
    uint128_t v10, v52;
    struct s_14225b150_33 *v20;
    struct s_14225b150_34 *v30;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50, v57;
    struct s_14225b150_32 *v58;
    uint8_t local_70[24];

    *(ptr_u *)&local_70[16] = a3;
    *(uint64_u *)&local_70[8] = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)*(uint64_u *)&local_70[16];
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v6) goto continue_14225b200;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b36;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b36:
                        v20 = ((struct s_1400155c0_1 *)(*(ptr_u *)&local_70[8]));
                        v20->f0x8_32 = v15;
                        v20->f0xc_32 = v17;
                        v20->f0x10_8 = 0;
                        v20->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14225b200:
                        v21 = (v13 - 1) & v13;
                        v13 = v21;
                    } while (v13 != 0);
                }
                v22 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v22 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v9)) + v24) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v8 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x8_64;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v30 = ((struct s_1400155c0_1 *)(*(ptr_u *)&local_70[8]));
                v30->f0x0_64 = (uint64_t)v26;
                v30->f0x8_32 = v27;
                v30->f0xc_32 = v28;
                v30->f0x10_8 = 1;
                break;
            }
            v3 = v23;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 272;
        sub_144fc9930(local_70, 0);
        v39 = sub_144d9c140(16, v38);
        sub_144fd9d80(*(uint64_u *)local_70);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 272;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 272 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = ((char *)(v42)) + 16;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b23;
                    v46 = (void *)a1->f0x8_64;
                    v47 = ((char *)(v43)) + (v44 << 4);
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x0_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = ((char *)(v46)) + v50 * 272;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                    v55 = ((char *)(v51)) + (v54 << 4);
                    *(uint32_u *)(((char *)(v55)) + 16) = *(uint32_u *)v47;
                    v56 = ((char *)(v47)) + 8;
                    v57 = *(uint64_u *)v56;
                    *(uint64_u *)v56 = 0;
                    *(uint64_u *)(((char *)(v55)) + 24) = v57;
                    *(uint8_t *)v45 = 128;
                    v58 = ((struct s_14225a0c0_36 *)(*(ptr_u *)v56));
                    if (v58 == NULL) goto continue_b23;
                    v59 = (void *)v58->f0x38_64;
                    if (__builtin_expect(!!(v59 != NULL), 0)) {
                        sub_14587b740(v59, v58->f0x30_16);
                    }
                    v58->f0x38_64 = 0;
                    v60 = (void *)v58->f0x18_64;
                    if (__builtin_expect(!!(v60 != NULL), 0)) {
                        sub_14587b740(v60, v58->f0x10_16);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 64);
                continue_b23:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = ((char *)(v42)) + 272;
            } while ((uint64_t)v42 != v41);
        }
        sub_144fc9930(local_70, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_70);
    }
    return;
}

void *sub_14225b4f0(void)
{
    return *(ptr_u *)&g_1474fa580;
}

void sub_14225b500(struct s_14225b500_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v24, *v26, *v27, *v29, *v30;
    uint32_t v2, v22;
    uint64_t v3, v4, v23, v25;
    struct s_14225b500_32 *v28;
    uint8_t local_50[16];

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x20_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x28_64 = 0;
    v21 = (void *)a1->f0x18_64;
    v22 = a1->f0x10_32;
    if (v22 != 0) {
        *(ptr_u *)&local_50[8] = a1;
        v23 = (uint64_t)v22 * 272 + (uint64_t)v21;
        v24 = ((char *)(v21)) + 24;
        do {
            v25 = 0;
            v26 = v24;
            do {
                v27 = ((char *)(v21)) + v25;
                if (sub_overflow_s8(0, *(uint8_t *)v27)) goto continue_b46;
                *(uint8_t *)v27 = 128;
                v28 = ((struct s_14225a0c0_36 *)(*(ptr_u *)v26));
                if (v28 == NULL) goto continue_b46;
                v29 = (void *)v28->f0x38_64;
                if (__builtin_expect(!!(v29 != NULL), 0)) {
                    sub_14587b740(v29, v28->f0x30_16);
                }
                v28->f0x38_64 = 0;
                v30 = (void *)v28->f0x18_64;
                if (__builtin_expect(!!(v30 != NULL), 0)) {
                    sub_14587b740(v30, v28->f0x10_16);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 64);
            continue_b46:
                v25 = v25 + 1;
                v26 = ((char *)(v26)) + 16;
            } while (v25 != 16);
            v21 = ((char *)(v21)) + 272;
            v24 = ((char *)(v24)) + 272;
        } while ((uint64_t)v21 != v23);
        a1 = ((struct s_140652cf0_32 *)(*(ptr_u *)&local_50[8]));
        v21 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    sub_144fc9930(local_50, 0);
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x18_64 = 0;
    return;
}
