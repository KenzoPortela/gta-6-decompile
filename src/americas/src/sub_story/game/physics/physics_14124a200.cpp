#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/scene/scene_140d1a1b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_1416487f0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_141be55b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/audio/audio_145747950.h"
#include "americas/src/sub_story/game/network/network_14586f520.h"

void sub_14124a200(struct s_14124a200_0 *a1, struct s_14124a340_1 *a2)
{
    struct class_1461ac360 *v1;
    int64_t v2, v6;
    struct s_14124a200_32 *v3;
    uint16_t v4;
    void *v5;
    struct s_14124a200_33 *v7;
    uint32_t v8, v9;
    struct s_14124a6d0_0 *v10;
    uint128_t local_d8;
    uint8_t local_c0[160];

    v1 = (struct class_1461ac360 *)a1->f0x70_64;
    if (v1 == NULL) {
        local_d8 = *(uint128_u *)(((char *)((void *)a1)) + 72);
        v1 = (struct class_1461ac360 *)sub_14124a370(&local_d8);
        v2 = sub_14124a570(((struct class_1461ac310 *)(a1)));
        v3 = (struct s_14124a200_32 *)v1->f0x18_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = v3->f0x28_16;
            if (v4 != 0) {
                v5 = (void *)v3->f0x20_64;
                v6 = 0;
                for (;;) {
                    v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
                    if (v7 != NULL) {
                        v8 = v7->f0x10_32;
                        if (v8 != (uint32_t)v2) {
                            v6 = v6 + 1;
                            if (v6 < v4) continue;
                        }
                        if (v8 != (uint32_t)v2) break;
                        goto L_14124a24e;
                    }
                    v6 = v6 + 1;
                    if (v6 >= v4) break;
                }
            }
        }
        v1->f0x10_32 = v2;
    L_14124a24e:
        v1->f0x14_32 = v2;
        ((struct class_1461ad080 *)((struct class_1461ad080 *)local_c0))->ctor(0, ((uint64_t)("root")), 0, 1, 6);
        if ((uint8_t)sub_14124a350(a1, v1) != 0) {
            if ((uint8_t)sub_14124a850(((struct class_1461ac310 *)(a1)), v1, (uint32_t)v2) != 0) {
                if ((uint8_t)sub_14124a450(((struct class_14639cab0 *)(v1)), ((struct s_140ea8c90_1 *)(local_c0))) != 0) goto L_b6;
            }
        }
        sub_1416487f0(((struct class_1461ac310 *)(a1)), (uint32_t)v2);
        sub_14586f670(a1);
    L_b6:
        v9 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v9 == 1), 0)) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
    }
    v10 = (struct s_14124a6d0_0 *)v1->f0x30_64;
    if (v10 != NULL) {
        sub_14124a340(v10, a2);
    }
    return;
}

void sub_14124a340(struct s_14124a6d0_0 *a1, struct s_14124a340_1 *a2)
{
    sub_14124a6d0(a1, ((struct class_146568df0 *)(a2->f0xc0_64))); return;
}

int8_t sub_14124a350(struct s_14124a350_0 *a1, struct class_1461ac360 *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        if (__builtin_expect(!!(a1->f0x70_64 == 0), 1)) {
            v1 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
            a1->f0x70_64 = (uint64_t)a2;
            return 1;
        }
    }
    return 0;
}

struct class_1461ac360 *sub_14124a370(void *a1)
{
    uint128_t v1;
    struct class_1461ac360 *v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_28;

    v1 = *(uint128_t *)a1;
    v2 = (struct class_1461ac360 *)sub_144f97130(72);
    if (v2 != NULL) {
        local_28 = v1;
        if ((uint64_t)(v1 >> 64) != 0) {
            v3 = (uint64_t)(v1 >> 64) + 12;
            v4 = atomic_add32(v3, 1);
        }
        ((struct class_1461ac360 *)(v2))->ctor(((struct s_14124a3d0_1 *)(&local_28)));
    }
    return v2;
}

struct class_1461ac360 *class_1461ac360::ctor(struct s_14124a3d0_1 *a2)
{
    struct class_1461ac360 *self = this;
    struct s_14124a3d0_32 *v1, *v3;
    uint32_t v2, v4;
    void *v5;

    *(v256_u *)&self->f0x8_32 = v256(0, 0, 0, 0);
    self->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    self->f0x2a_16 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    self->vt = ((struct class_1461ac360_vtbl *)((void *)&g_1461ac360));
    v1 = (struct s_14124a3d0_32 *)a2->f0x8_64;
    *(uint128_u *)(((char *)((void *)self)) + 56) = *(uint128_u *)a2;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 1);
        v3 = (struct s_14124a3d0_32 *)a2->f0x8_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v5 = (void *)v3->f0x0_64;
                VTCALL(v5, 2)(v3, v5, &g_1461ac360);
            }
        }
    }
    return self;
}

int8_t sub_14124a450(struct class_14639cab0 *a1, struct s_14124a450_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(a2->f0x94_32 != 1 || a2->f0x98_32 == 6), 0)) {
        if ((a2->f0x90_8 & 8) != 0) {
            v2 = sub_145747950(v1);
        } else {
            v2 = sub_14124a4c0(v1);
        }
    } else {
        v2 = sub_14124a4b0(v1);
    }
    ((struct class_14639cab0 *)(a1))->vf43(((void *)(v2)));
    return v2 != 0;
}

uint64_t sub_14124a4b0(uint32_t a1)
{
    return ((uint64_t)(sub_14124a4d0(a1)));
}

uint64_t sub_14124a4c0(uint32_t a1)
{
    return ((uint64_t)(sub_14124a520(a1)));
}

struct class_1461ac4d0 *sub_14124a4d0(uint32_t a1)
{
    struct class_1461ac4d0 *v1;

    v1 = (struct class_1461ac4d0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1461ac4d0 *)(v1))->ctor();
        v1->f0x8_32 = a1;
    }
    return v1;
}

struct class_1461ac4d0 *class_1461ac4d0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1461ac4d0_vtbl *)((void *)&g_1461ac4d0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct class_1461b1ce0 *sub_14124a520(uint32_t a1)
{
    struct class_1461b1ce0 *v1;

    v1 = (struct class_1461b1ce0 *)sub_144f97130(64);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)((void *)v1)) + 16) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)v1)) + 24) = 0xffffffffffffffff;
        v1->vt = ((struct class_1461b1ce0_vtbl *)((void *)&g_1461b1ce0));
        v1->f0x8_32 = a1;
    }
    return v1;
}

int32_t sub_14124a570(struct s_14124a570_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    void *v4;

    v1 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
    v2 = v1 + 1;
    v3 = a1->f0x58_32;
    v4 = (void *)a1->f0x60_64;
    v5 = v2;
    v6 = 0xfffffffe;
    for (;;) {
        if (v5 != 0) {
            if ((uint8_t)sub_14124a5d0(v3, v4, v5) == 0) break;
        }
        v7 = atomic_add32((uint64_t)&a1->f0x18_32, 1);
        v8 = v7 + 1;
        if (v6 == 1) {
            v5 = v8;
            break;
        }
        v5 = v8;
        v6 = v6 - 1;
    }
    return v5;
}

int8_t sub_14124a5d0(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_14124a5e0(a1, a2, a3);
}

int8_t sub_14124a5e0(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = sub_14124a600(a1, a2, a3) != 0;
    return v1;
}

uint64_t sub_14124a600(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8, *v11;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a3) goto continue_14124a68f;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 != -1), 0)) {
                    return *(uint64_u *)(((char *)(a2)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                }
                return 0;
            continue_14124a68f:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int8_t sub_14124a6d0(struct s_14124a6d0_0 *a1, struct s_14124a760_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;
    struct s_140596d10_0 *v4;
    uint8_t local_48[48];

    v1 = ((char *)((void *)a1)) + 16;
    sub_14124a760(((struct s_14014ede0_33 *)(local_48)), a2);
    if ((void *)v1 != local_48) {
        if (__builtin_expect(!!((a1->f0x28_8 & 0x40) != 0), 0)) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(v1)), ((struct s_140595c10_1 *)(a1->f0x30_64)));
            a1->f0x20_64 = 0;
        }
        v2 = *(uint32_u *)&local_48[24];
        a1->f0x28_32 = v2;
        v3 = *(uint128_u *)&local_48[32];
        *(uint128_u *)&a1->f0x30_64 = v3;
        if (((uint8_t)v2 & 0x40) != 0) {
            v4 = ((struct class_14663f450 *)(*(ptr_u *)&local_48[16]));
            a1->f0x20_64 = (uint64_t)v4;
            sub_140596d10(v4, ((struct s_140596900_2 *)(v1)), ((struct s_140595c10_1 *)((uint64_t)v3)));
        }
    }
    if ((*(uint8_t *)&local_48[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_48)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_48[32])));
    }
    return (a1->f0x28_8 & 0x8f) != 0;
}

void sub_14124a760(struct s_14124a760_0 *a1, struct s_14124a760_1 *a2)
{
    uint128_t xmm0;

    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_14124a7a0(((void *)(a2->f0x18_64))); return;
}

uint64_t sub_14124a7a0(void *a1)
{
    return VCALL(a1, 50)(a1);
}

int32_t class_14663e450::vf50(struct s_14041f4b0_38 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[16];

    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    if (__builtin_expect(!!((a2->f0x18_8 & 0x40) != 0), 0)) {
        sub_140eaec00(a2, ((struct s_140595c10_1 *)(a2->f0x20_64)));
        a2->f0x10_64 = 0;
    }
    a2->f0x18_32 = 0;
    v1 = this->sub_141be55b0(((struct s_14041fc70_0 *)(local_38)), a3);
    if ((uint8_t)v1 != 0) {
        sub_140596900(this, ((struct s_140596900_1 *)(local_38)), ((struct s_140596900_2 *)(a2)));
    }
    v2 = *(uint32_u *)local_38;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_38)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
        }
    }
    return v1;
}

int8_t sub_14124a850(struct s_14124a850_0 *a1, struct class_1461ac360 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v6, v7, v11, v12, v13, v14, v17, v19, v20, v21, v22, v23, v25, v26, v27, v28,
        v29, v31, v32, v33, v36, v53, v54, v55, v56, v57, v61, v63, v64, v65;
    void *v2, *v15, *v18, *v30, *v47, *v48, *v50, *v51, *v52, *v59;
    uint64_t v3, v9, v24, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v49, v58;
    uint8_t v8;
    bool v10;
    uint128_t v16, v60, v62;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[24];

    v1 = a1->f0x58_32;
    v2 = (void *)a1->f0x60_64;
    local_88 = (uint64_t)a2;
    v3 = ((uint64_t)(sub_144eba870(v1, v2, a3)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        return v3 == 0;
    }
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v1;
    for (;;) {
        v10 = (uint32_t)v9 == 0;
        if (v10) {
            v11 = 0;
        } else {
            v12 = v9 - 1;
            v13 = v7;
            for (;;) {
                v14 = v13 & v12;
                v15 = ((char *)(v2)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    v18 = ((char *)(v15)) + 16;
                    v19 = (uint16_t)v17;
                    for (;;) {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(((char *)(v18)) + (v20 << 4)) == a3) {
                            v21 = (uint32_t)v9 << 4;
                            v22 = v20 | (v14 << 4);
                            if (v22 == v21) {
                                return v3 == 0;
                            }
                            v23 = v21 - 1;
                            v24 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v24 >> 4) * 272 + ((uint32_t)v24 & 0xf)))) {
                                    return v3 == 0;
                                }
                                if (v23 != (uint32_t)v24) {
                                    v24 = (uint32_t)(v24 + 1);
                                } else {
                                    break;
                                }
                            }
                            return v3 == 0;
                        }
                        v25 = (v19 - 1) & v19;
                        if (v25 == 0) break;
                        v19 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v26 != 0) break;
                v13 = v14 + 1;
            }
            v27 = a1->f0x5c_32;
            if (v27 != (uint32_t)v9 * 1392 / 100) {
                v28 = ctz32(v26);
                *(uint8_t *)(((char *)(v15)) + v28) = v8;
                a1->f0x5c_32 = a1->f0x5c_32 + 1;
                v29 = (v14 << 4) | v28;
                v30 = (void *)a1->f0x60_64;
                v31 = a1->f0x58_32 << 4;
                if (v29 == v31) {
                    v32 = v29;
                } else {
                    v32 = v29;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 272 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v31 == v33) {
                            v32 = v31;
                            break;
                        }
                        v32 = v33;
                    }
                }
                v34 = local_88;
                v35 = ((v32 & 0xf) << 4) + ((uint64_t)v30 + (uint64_t)(v32 >> 4) * 272);
                *(uint32_u *)(v35 + 16) = a3;
                *(uint64_u *)(v35 + 24) = v34;
                break;
            }
            v11 = v27;
        }
        v36 = v11 << 1;
        *(uint64_u *)&local_80[16] = v3;
        *(uint64_u *)&local_80[8] = (uint32_t)v9;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 272;
        local_90 = v43;
        sub_144fc9930(local_80, 0);
        v44 = sub_144d9c140(16, v43);
        sub_144fd9d80(*(uint64_u *)local_80);
        v45 = local_90;
        a1->f0x60_64 = v44;
        a1->f0x58_32 = (uint32_t)(v42 >> 4);
        v46 = 0;
        do {
            *(uint64_u *)(v44 + v46) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v44 + v46))) + 8) = 0x8080808080808080;
            v46 = v46 + 272;
        } while (v45 != v46);
        if (!v10) {
            local_90 = *(uint64_u *)&local_80[8] * 272 + (uint64_t)v2;
            v47 = v2;
            do {
                v48 = ((char *)(v47)) + 16;
                v49 = 0;
                do {
                    v50 = ((char *)(v47)) + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b15;
                    v51 = (void *)a1->f0x60_64;
                    v52 = ((char *)(v48)) + (v49 << 4);
                    v53 = *(uint32_u *)v52;
                    v54 = a1->f0x58_32 - 1;
                    v55 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
                    v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                    v57 = (v56 >> 16) ^ v56;
                    v58 = (v57 >> 7) & v54;
                    v59 = ((char *)(v51)) + v58 * 272;
                    v60 = *(uint128_t *)v59;
                    v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                    if (v61 == 0) {
                        for (;;) {
                            v58 = ((uint32_t)v58 + 1) & v54;
                            v59 = ((char *)(v51)) + v58 * 272;
                            v62 = *(uint128_t *)v59;
                            v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                            if (v63 != 0) {
                                v64 = v63;
                                break;
                            }
                        }
                    } else {
                        v64 = v61;
                    }
                    v65 = ctz32(v64);
                    *(uint8_t *)(((char *)(v59)) + v65) = (uint8_t)v57 & 0x7f;
                    *(uint128_u *)(((char *)(v59)) + (v65 << 4) + 16) = *(uint128_u *)v52;
                    *(uint8_t *)v50 = 128;
                continue_b15:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v47 = ((char *)(v47)) + 272;
            } while ((uint64_t)v47 != local_90);
        }
        sub_144fc9930(local_80, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_80);
        v9 = a1->f0x58_32;
        v2 = (void *)a1->f0x60_64;
        v3 = *(uint64_u *)&local_80[16];
    }
    return v3 == 0;
}
