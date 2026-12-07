#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c100.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14004c940.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_1400c5130.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_1401294b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/system/system_1406b9e50.h"
#include "americas/src/sub_story/game/script/script_1408a01b0.h"
#include "americas/src/sub_story/game/scene/scene_140a811e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe6f0.h"
#include "americas/src/sub_story/game/network/network_1410a4a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1411544b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141181300.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/streaming/streaming_141edb000.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/task/ai_143a77e50.h"
#include "americas/src/sub_story/game/stats/stats_143ddc0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"
#include "americas/src/sub_story/game/system/system_144e321d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6c030.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/system/system_144e73f70.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dff90.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e6abc0(uint64_t a1, struct s_144e6b160_1 *a2, struct s_144e6abc0_2 *a3)
{
    sub_144e6abe0(*(uint64_u *)(a3->f0x90_64 + 896), a2, a3, a1); return;
}

void sub_144e6abe0(struct class_1463fa420 *a1, struct s_144e6b160_1 *a2, struct s_144e6aca0_2 *a3, uint64_t a4)
{
    if (a1 != NULL) {
        sub_144e6abf0(a1, a2, a3, a4); return;
    }
    return;
}

uint64_t sub_144e6abf0(struct class_1463fa420 *a1, struct s_144e6b160_1 *a2, struct s_144e6aca0_2 *a3, uint64_t a4)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e6c270(sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)), a3, (void *)a1 + 26, (void *)a1 + 42);
    v1 = (uint64_t)a1->vt->vf4;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1463fa420__vf4), 0)) {
        return ((fn_t)v1)(a1, a2, a3, a4);
    }
    return class_1463fa420__vf4(a1, a2, a3, a4);
}

uint64_t class_1463fa420__vf4(struct class_1463fa420 *self, struct s_144e6b160_1 *a2, struct s_144e6aca0_2 *a3, uint64_t a4)
{
    struct s_144e6aca0_33 *v1;
    int32_t v2, v4;
    struct s_144e6aca0_35 *v3;
    uint16_t v5, v11, v15, v17, v23;
    uint8_t v6, v16;
    struct s_144e6aca0_43 *v7;
    uint64_t v8, v9, v12, v13, v18, v20, v25, v26;
    struct s_144e6aca0_38 *v10, *v19;
    struct s_144e6aca0_44 *v14;
    struct s_144e6aca0_39 *v21;
    void *v22, *v24, *v27;
    struct s_144e6b160_0 *v28;

    v1 = (struct s_144e6aca0_33 *)a3->f0x90_64;
    v2 = (uint32_t)sub_144e73f70(v1->f0x370_64, v1->f0x378_16);
    if (__builtin_expect(!!(v2 == 4), 0)) {
        v3 = (struct s_144e6aca0_35 *)sub_14525c1e0();
    } else if (v2 == 5) {
        v3 = NULL;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424);
        if (v4 <= 13) {
            if (((uint32_t)0x3401 >> (v4 & 0x1f)) & 1) {
                v3 = (struct s_144e6aca0_35 *)((void * (*)(FD_ANYARGS))sub_144e6b070)(1);
                goto L_b5;
            }
        }
        if (v4 - 5 > 2) {
            if (v4 == 8) {
                v3 = (struct s_144e6aca0_35 *)sub_14525c1e0();
            } else if (v4 != 3) {
                v3 = NULL;
            } else {
                v3 = (struct s_144e6aca0_35 *)sub_141d18690();
            }
        } else {
            v3 = (struct s_144e6aca0_35 *)sub_144e6b150();
        }
    }
L_b5:
    v5 = self->f0x48_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v7 = *(ptr_u *)&g_14a958670;
            if (v6 == 0) {
                sub_1455db994();
                v8 = self->f0x48_16;
            } else {
                v8 = v5;
            }
            if (__builtin_expect(!!(v7 == NULL), 0)) {
                v9 = 0;
            } else {
                v9 = v7->f0x28_64;
            }
            if ((uint16_t)v8 == 0) goto L_b10;
            v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        } else {
            if (__builtin_expect(!!(v6 == 0), 0)) {
                sub_1455db994();
                v11 = self->f0x48_16;
                if (v11 == 0) goto L_b10;
                v8 = v11;
            } else {
                v8 = v5;
            }
            v10 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v9 = *(uint64_u *)(v3->f0x8_64 + 40);
        }
        v12 = (uint32_t)(uint16_t)v8 >> 2;
        v13 = (uint64_t)v10 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v9) {
            *(uint64_u *)v13 = v9;
            v10->f0x20_64 = v10->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
            sub_144d9dcb0(v10, v8, 0);
            *(uint16_u *)((void *)v10 + (v12 << 1) + 0x6200) = 0;
        }
    }
L_b10:
    if (__builtin_expect(!!((uint8_t)sub_144e6b080() != 0), 0)) {
        v14 = (struct s_144e6aca0_44 *)sub_144e6b140();
        v15 = self->f0x4a_16;
        if (v15 == 0) goto L_b18;
        v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (__builtin_expect(!!(v14 != NULL), 1)) {
            if (__builtin_expect(!!(v16 == 0), 0)) {
                sub_1455db994();
                v17 = self->f0x4a_16;
                if (v17 == 0) goto L_b18;
                v18 = v17;
            } else {
                v18 = v15;
            }
            v19 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
            v20 = *(uint64_u *)(v14->f0x8_64 + 40);
            goto L_b17;
        }
        v21 = *(ptr_u *)&g_14a958670;
        if (v16 != 0) {
            v18 = v15;
        } else {
            v22 = (void *)self + 74;
            sub_1455db994();
            v18 = *(uint16_u *)v22;
        }
    } else {
        v23 = self->f0x4a_16;
        if (v23 == 0) goto L_b18;
        v21 = *(ptr_u *)&g_14a958670;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            v24 = (void *)self + 74;
            sub_1455db994();
            v18 = *(uint16_u *)v24;
        } else {
            v18 = v23;
        }
    }
    if (v21 == NULL) {
        v20 = 0;
    } else {
        v20 = v21->f0x28_64;
    }
    if (__builtin_expect(!!((uint16_t)v18 != 0), 0)) {
        v19 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    L_b17:
        v25 = (uint32_t)(uint16_t)v18 >> 2;
        v26 = (uint64_t)v19 + (v25 << 3) + 64;
        if (*(uint64_u *)v26 != v20) {
            *(uint64_u *)v26 = v20;
            v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)1 << ((uint8_t)v18 & 3));
            sub_144d9dcb0(v19, v18, 0);
            *(uint16_u *)((void *)v19 + (v25 << 1) + 0x6200) = 0;
        }
    }
L_b18:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v27 = (void *)*(uint64_t __seg_gs *)0x58;
    v28 = (struct s_144e6b160_0 *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)v27 + 4776));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return sub_144e6b160(v28, a2, a3, a4, (void *)self + 72, self->f0x5c_16, *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4736));
}

void *sub_144e6b070(void)
{
    return *(ptr_u *)&g_147665bc0;
}

int8_t sub_144e6b080(void)
{
    return *(uint32_u *)&g_1487585e4 != 0;
}

void *sub_144e6b090(struct s_144e6b090_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7;
    struct s_144e6b090_32 *v3;
    uint8_t v4;

    v1 = (uint64_t)a1->f0x12190_32 << 3;
    v2 = v1 + (uint64_t)g_1475e7ec0;
    v3 = *(ptr_u *)v2;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        return (void *)v3;
    }
    v4 = a1->f0x12295_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v4 - 1) > 1), 0)) {
        if (__builtin_expect(!!(v4 != 0), 0)) {
            if (v4 == 3) {
                __trap("bp");
            }
            v3 = NULL;
        } else {
            v3 = (struct s_144e6b090_32 *)sub_144f97130(16);
            if (v3 != NULL) {
                v3->f0x8_64 = (uint64_t)a1;
                v5 = (uint64_t)&g_1461ecfc0;
                v3->f0x0_64 = v5;
            }
        }
    } else {
        v3 = (struct s_144e6b090_32 *)sub_144f97130(16);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v3->f0x8_64 = (uint64_t)a1;
            v6 = (uint64_t)&g_1461ed2c0;
            v3->f0x0_64 = v6;
        }
    }
    *(ptr_u *)v2 = v3;
    a1->f0x12180_64 = (uint64_t)sub_142490d30;
    v7 = a1->f0x12180_64;
    *(uint64_u *)(g_1475e7f20 + v1) = v7;
    return (void *)v3;
}

void *sub_144e6b140(void)
{
    return *(ptr_u *)&g_147665cb8;
}

uint64_t sub_144e6b150(void)
{
    return sub_145339b60();
}

uint64_t sub_144e6b160(struct s_144e6b160_0 *a1, struct s_144e6b160_1 *a2, struct s_144e6b160_2 *a3, uint64_t a4, uint64_t a5, uint16_t a6, uint32_t a7)
{
    struct s_144e6b160_40 *v1;
    uint32_t v2, v4;
    uint128_t v3;
    uint16_t v5, v14, v24, v32, v40;
    uint64_t v6, v7, v9, v10, v12, v13, v15, v16, v19, v20, v22, v23, v25, v27, v28, v30, v31, v33, v35,
        v36, v38, v39, v41, v42, v44, v45, v47, v48;
    struct s_144e6b160_37 *v8, *v11, *v18, *v21, *v26, *v29, *v34, *v37, *v43, *v46;
    void *v17;

    v1 = (struct s_144e6b160_40 *)a5;
    v2 = a7;
    ((void (*)(FD_ANYARGS))sub_144e6b740)(a1, a6, a2, a3, a4,   &v3);
    if (__builtin_expect(!!(v1->f0x12_16 != 0), 1)) {
        v4 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424);
        if (v4 == 0 || v4 == 11) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144e6b6e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 8)) != 0) {
                v5 = v1->f0xe_16;
                v6 = *(uint64_u *)(*(uint64_u *)&g_149dd7f50 + 40);
                v7 = *(uint64_u *)(a1->f0x0_64 + 208);
                if (v7 != (uint64_t)sub_1452dff90) {
                    if (__builtin_expect(!!(v7 != (uint64_t)sub_1452dff30), 0)) {
                        ((fn_t)v7)(a1, v5, v6);
                    } else if (v5 != 0) {
                        v8 = (struct s_144e6b160_37 *)a1->f0x8_64;
                        v9 = (uint32_t)v5 >> 2;
                        v10 = (uint64_t)v8 + (v9 << 3) + 64;
                        if (__builtin_expect(!!(*(uint64_u *)v10 != v6), 0)) {
                            *(uint64_u *)v10 = v6;
                            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
                            sub_144e2f870(v8, v5, 0);
                            *(uint16_u *)((void *)v8 + (v9 << 1) + 0x6200) = 0;
                        }
                    }
                } else if (v5 != 0) {
                    v12 = (uint32_t)v5 >> 2;
                    v11 = (struct s_144e6b160_37 *)a1->f0x8_64;
                    v13 = (uint64_t)v11 + (v12 << 3) + 64;
                    if (__builtin_expect(!!(*(uint64_u *)v13 != v6), 0)) {
                        *(uint64_u *)v13 = v6;
                        v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
                        sub_144d9dcb0(v11, v5, 0);
                        *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
                    }
                }
                v14 = v1->f0x10_16;
                v15 = *(uint64_u *)(*(uint64_u *)&g_149dd7f60 + 40);
                v16 = *(uint64_u *)(a1->f0x0_64 + 208);
                if (v16 == (uint64_t)sub_1452dff90) {
                    if (v14 == 0) {
                        v17 = (void *)&g_149dd7f30;
                        goto L_b16;
                    }
                    v18 = (struct s_144e6b160_37 *)a1->f0x8_64;
                    v19 = (uint32_t)v14 >> 2;
                    v20 = (uint64_t)v18 + (v19 << 3) + 64;
                    if (*(uint64_u *)v20 == v15) {
                        v17 = (void *)&g_149dd7f30;
                        goto L_b16;
                    }
                    *(uint64_u *)v20 = v15;
                    v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
                    sub_144d9dcb0(v18, v14, 0);
                    *(uint16_u *)((void *)v18 + (v19 << 1) + 0x6200) = 0;
                    v17 = (void *)&g_149dd7f30;
                    goto L_b16;
                }
                if (v16 != (uint64_t)sub_1452dff30) {
                    ((fn_t)v16)(a1, v14, v15);
                    v17 = (void *)&g_149dd7f30;
                    goto L_b16;
                }
                if (__builtin_expect(!!(v14 == 0), 1)) {
                    v17 = (void *)&g_149dd7f30;
                    goto L_b16;
                }
                v21 = (struct s_144e6b160_37 *)a1->f0x8_64;
                v22 = (uint32_t)v14 >> 2;
                v23 = (uint64_t)v21 + (v22 << 3) + 64;
                if (*(uint64_u *)v23 == v15) {
                    v17 = (void *)&g_149dd7f30;
                    goto L_b16;
                }
                *(uint64_u *)v23 = v15;
                v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
                sub_144e2f870(v21, v14, 0);
                *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
                v17 = (void *)&g_149dd7f30;
                goto L_b16;
            }
        }
        v24 = v1->f0xe_16;
        v25 = *(uint64_u *)(a1->f0x0_64 + 208);
        if (__builtin_expect(!!(v25 != (uint64_t)sub_1452dff30), 0)) {
            if (__builtin_expect(!!(v25 != (uint64_t)sub_1452dff90), 0)) {
                ((fn_t)v25)(a1, v24, 0);
            } else if (v24 != 0) {
                v26 = (struct s_144e6b160_37 *)a1->f0x8_64;
                v27 = (uint32_t)v24 >> 2;
                v28 = (uint64_t)v26 + (v27 << 3) + 64;
                if (*(uint64_u *)v28 != 0) {
                    *(uint64_u *)v28 = 0;
                    v26->f0x20_64 = v26->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
                    sub_144d9dcb0(v26, v24, 0);
                    *(uint16_u *)((void *)v26 + (v27 << 1) + 0x6200) = 0;
                }
            }
        } else if (v24 != 0) {
            v29 = (struct s_144e6b160_37 *)a1->f0x8_64;
            v30 = (uint32_t)v24 >> 2;
            v31 = (uint64_t)v29 + (v30 << 3) + 64;
            if (__builtin_expect(!!(*(uint64_u *)v31 != 0), 0)) {
                *(uint64_u *)v31 = 0;
                v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)1 << ((uint8_t)v24 & 3));
                sub_144e2f870(v29, v24, 0);
                *(uint16_u *)((void *)v29 + (v30 << 1) + 0x6200) = 0;
            }
        }
        v32 = v1->f0x10_16;
        v33 = *(uint64_u *)(a1->f0x0_64 + 208);
        if (__builtin_expect(!!(v33 != (uint64_t)sub_1452dff30), 0)) {
            if (__builtin_expect(!!(v33 != (uint64_t)sub_1452dff90), 0)) {
                ((fn_t)v33)(a1, v32, 0);
            } else if (v32 != 0) {
                v34 = (struct s_144e6b160_37 *)a1->f0x8_64;
                v35 = (uint32_t)v32 >> 2;
                v36 = (uint64_t)v34 + (v35 << 3) + 64;
                if (*(uint64_u *)v36 != 0) {
                    *(uint64_u *)v36 = 0;
                    v34->f0x20_64 = v34->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
                    sub_144d9dcb0(v34, v32, 0);
                    *(uint16_u *)((void *)v34 + (v35 << 1) + 0x6200) = 0;
                }
            }
        } else if (v32 != 0) {
            v37 = (struct s_144e6b160_37 *)a1->f0x8_64;
            v38 = (uint32_t)v32 >> 2;
            v39 = (uint64_t)v37 + (v38 << 3) + 64;
            if (__builtin_expect(!!(*(uint64_u *)v39 != 0), 0)) {
                *(uint64_u *)v39 = 0;
                v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
                sub_144e2f870(v37, v32, 0);
                *(uint16_u *)((void *)v37 + (v38 << 1) + 0x6200) = 0;
            }
        }
        v17 = (void *)(*(uint64_u *)&g_14a958670 + 40);
    L_b16:
        v3 = VCALL(a1, 26)(a1, v1->f0x12_16, *(uint64_u *)v17);
    }
    v40 = v1->f0xc_16;
    if (__builtin_expect(!!(v40 == 0), 0)) {
        return sub_144e55600(insert128(v3, as_u32((float)(int32_t)(uint32_t)a2->f0x430_8 * 0.003921569f), 0, 32));
    }
    v41 = *(uint64_u *)(*(uint64_u *)((a3->f0x380_32 == 0 ? (uint64_t)&g_149dd7e60 : (uint64_t)&g_149dd7e90) + ((uint64_t)v2 << 3) + 96) + 40);
    v42 = *(uint64_u *)(a1->f0x0_64 + 208);
    if (__builtin_expect(!!(v42 != (uint64_t)sub_1452dff30), 0)) {
        if (__builtin_expect(!!(v42 != (uint64_t)sub_1452dff90), 0)) {
            v3 = ((fn_t)v42)(a1, v40, v41);
        } else {
            v43 = (struct s_144e6b160_37 *)a1->f0x8_64;
            v44 = (uint32_t)v40 >> 2;
            v45 = (uint64_t)v43 + (v44 << 3) + 64;
            if (*(uint64_u *)v45 != v41) {
                *(uint64_u *)v45 = v41;
                v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
                ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v43, v40, 0,   &v3);
                *(uint16_u *)((void *)v43 + (v44 << 1) + 0x6200) = 0;
            }
        }
    } else {
        v46 = (struct s_144e6b160_37 *)a1->f0x8_64;
        v47 = (uint32_t)v40 >> 2;
        v48 = (uint64_t)v46 + (v47 << 3) + 64;
        if (*(uint64_u *)v48 != v41) {
            *(uint64_u *)v48 = v41;
            v46->f0x20_64 = v46->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            ((void (*)(FD_ANYARGS))sub_144e2f870)(v46, v40, 0,   &v3);
            *(uint16_u *)((void *)v46 + (v47 << 1) + 0x6200) = 0;
        }
    }
    return sub_144e55600(insert128(v3, as_u32((float)(int32_t)(uint32_t)a2->f0x430_8 * 0.003921569f), 0, 32));
}

int8_t sub_144e6b6e0(uint32_t a1)
{
    struct s_144e6b6e0_33 *v1;
    uint32_t v2;
    struct s_144e6b6e0_34 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)(*(uint64_u *)&g_149dd7f28 + 8);
    if ((v1->f0x10_8 & 4) != 0) {
        v2 = 0;
        return (0xffffffff >= a1) & (v2 <= a1);
    }
    v3 = (struct s_144e6b6e0_34 *)v1->f0x30_64;
    if (v3 == NULL) {
        v2 = 0;
        return (0xffffffff >= a1) & (v2 <= a1);
    }
    do {
        v4 = v3->f0x0_64;
        if (((uint32_t)v4 & 7) == 2) {
            v2 = v3->f0x8_32;
            return (v3->f0xc_32 >= a1) & (v2 <= a1);
        }
        v3 = (struct s_144e6b6e0_34 *)(v4 & 0xfffffffffffffff8);
    } while (v3 != NULL);
    v2 = 0;
    return (0xffffffff >= a1) & (v2 <= a1);
}

void sub_144e6b740(struct s_144e6b740_0 *a1, uint32_t a2, struct s_144e6b940_1 *a3, struct s_14004c170_2 *a4, uint64_t a5)
{
    struct s_14004c170_3 *v1;
    uint64_t v2, v4;
    struct s_140006b10_0 *v3;
    uint8_t local_1a8[236];
    uint8_t local_b8[124];

    v1 = (struct s_14004c170_3 *)a5;
    *(uint64_u *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[200] = 0;
    *(uint64_u *)&local_1a8[208] = 0;
    *(uint32_u *)&local_1a8[216] = 0;
    *(uint64_u *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[232] = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_b8[24] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(uint32_u *)&local_b8[40] = 0;
    *(uint64_u *)&local_b8[112] = 0;
    *(uint32_u *)&local_b8[120] = 0;
    *(v256_u *)&local_1a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[80] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[120] = 0;
    *(uint32_u *)&local_1a8[136] = 0;
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint32_u *)&local_1a8[184] = 0;
    *(v256_u *)&local_b8[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[48] = v256(0, 0, 0, 0);
    sub_14004c170(local_1a8, a3, a4, v1);
    sub_144e6b940(local_b8, a3, a4);
    v2 = *(uint64_u *)(a1->f0x0_64 + 184);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_144e321d0), 0)) {
        if (v2 != (uint64_t)sub_144e897d0) {
            ((fn_t)v2)(a1, a2, local_1a8, 384);
            return;
        }
        if ((uint16_t)a2 == 0) {
            return;
        }
        v3 = (struct s_140006b10_0 *)a1->f0x8_64;
        v4 = (uint32_t)(uint16_t)a2 >> 2;
        sub_144da8e20(v3, (uint16_t)a2, sub_144e3d460(v3, (uint16_t)a2, local_1a8, 384));
    } else {
        if ((uint16_t)a2 == 0) {
            return;
        }
        v3 = (struct s_140006b10_0 *)a1->f0x8_64;
        v4 = (uint32_t)(uint16_t)a2 >> 2;
        sub_144e6cda0(v3, (uint16_t)a2, sub_144e6b930(v3, (uint16_t)a2, local_1a8, 384));
    }
    *(uint16_u *)((void *)v3 + (v4 << 1) + 0x70c0) = 0;
    return;
}

uint64_t sub_144e6b930(void *a1, uint16_t a2, void *a3, uint64_t a4)
{
    return sub_14004c100(a1 + 0x12300, a2, a3, a4);
}

void sub_144e6b940(struct s_144e6b940_0 *a1, struct s_144e6b940_1 *a2, struct s_144e6b940_2 *a3)
{
    uint8_t v1, v7, v10, v22;
    void *v2, *v5;
    uint64_t v3, v4, v6;
    struct s_144e6b940_36 *v8;
    float v9, v12, v13, v18, v19;
    struct s_144e6b940_43 *v11;
    uint32_t v14, v15, v20, v23, v24;
    struct s_144e6b940_39 *v16;
    int32_t v17;
    struct s_144e6b940_40 *v21;
    uint8_t local_c8[12];
    uint8_t local_b8[16];
    uint8_t local_a8[12];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint128_t local_78;
    uint32_t local_68;
    uint128_t local_58;

    v1 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 2424;
    a1->f0xc_32 = *(uint32_u *)v3 == 3;
    v4 = *(uint32_u *)&g_146e08b2c;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v2 + (v4 << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4792;
        v7 = *(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v8 = *(ptr_u *)v6;
        v9 = v8->f0x6d0_f32;
        if (v7 != 0) {
            v10 = v7;
        } else {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = *(ptr_u *)v6;
            v10 = v11->f0x8_8;
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v8 = *(ptr_u *)v6;
        v9 = v8->f0x6d0_f32;
        v10 = 1;
    }
    v12 = v8->f0x6d4_f32;
    a1->f0x40_f32 = v9;
    a1->f0x44_f32 = v12;
    v13 = -1.0f / (v12 * v9);
    a1->f0x48_f32 = v13 * (v9 - v12);
    a1->f0x4c_f32 = v13 * as_f32(as_u32(v9) ^ 0x80000000);
    if (__builtin_expect(!!(v10 == 0), 0)) {
        sub_1455db994();
        v8 = *(ptr_u *)v6;
        v14 = v8->f0x94_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)v6;
        }
    } else {
        v14 = v8->f0x94_32;
    }
    a1->f0x70_32 = v8->f0x80_32;
    a1->f0x74_32 = 0x3f800000;
    a1->f0x78_32 = v14;
    sub_144e6c030(&local_58, local_88, local_98, local_a8, 0);
    *(uint128_u *)((void *)a1 + 48) = local_58;
    a1->f0x0_64 = *(uint64_u *)local_88;
    a1->f0x8_32 = *(uint32_u *)&local_88[8];
    a1->f0x18_32 = *(uint32_u *)&local_98[8];
    a1->f0x10_64 = *(uint64_u *)local_98;
    a1->f0x28_32 = *(uint32_u *)&local_a8[8];
    a1->f0x20_64 = *(uint64_u *)local_a8;
    if (__builtin_expect(!!(*(uint32_u *)v3 - 5 < 3), 0)) {
        sub_14004c940(local_b8);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint128_t *)local_b8 = *(uint128_t *)(*(uint64_u *)v6 + 240);
    }
    a1->f0x68_32 = *(uint32_u *)&local_b8[8];
    a1->f0x60_64 = *(uint64_u *)local_b8;
    a1->f0x6c_32 = 0x3f800000;
    v15 = *(uint32_u *)v3;
    if (v15 > 9 || !(((uint32_t)744 >> (v15 & 0x1f)) & 1)) {
        sub_144e75f30(local_c8);
        sub_144e76110(&local_68, local_c8);
        a1->f0x6c_32 = local_68;
    }
    sub_144e6be90(&local_78);
    *(uint128_u *)((void *)a1 + 80) = local_78;
    v16 = *(ptr_u *)(*(uint64_u *)&g_149dd7f30 + 8);
    if (v16 != NULL) {
        v17 = v16->f0x3a_16;
        a1->f0x80_32 = v17;
        a1->f0x84_f32 = 1.0f / (float)v17;
        if (v16->f0x3f_8 == 42) {
            a1->f0xc_8 = a1->f0xc_8 | 0x10;
        }
        sub_144e6be20(local_c8, a3->f0x90_64);
        a1->f0x88_f32 = 1.0f / *(float_u *)&local_c8[4];
        v18 = *(float_u *)&local_c8[8];
        if (!(v18 > 0.0f)) {
            v19 = as_f32(0x7f800000);
        } else {
            v19 = 1.0f / v18;
        }
        a1->f0x8c_32 = as_u32(v19);
        a1->f0x7c_32 = *(uint8_t *)&local_c8[1];
    }
    v20 = a2->f0x3bc_32;
    if ((v20 & 0x10000) != 0) {
        a1->f0xc_8 = a1->f0xc_8 | 2;
    } else if ((*(uint8_t *)((void *)a2 + (uint64_t)v1 * 480 + 3638) & 0x10) != 0) {
        a1->f0xc_8 = a1->f0xc_8 | 2;
    }
    if (__builtin_expect(!!((v20 & 0x20000) != 0), 0)) {
        a1->f0xc_8 = a1->f0xc_8 | 4;
    }
    if (__builtin_expect(!!((v20 & 0x4000000) != 0), 0)) {
        if ((uint8_t)sub_144e6b080() != 0) {
            a1->f0xc_8 = a1->f0xc_8 | 0x20;
        }
    }
    v21 = (struct s_144e6b940_40 *)a3->f0x90_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = v21->f0x41c_8;
    if ((v22 & 3) != 1) {
        if ((v22 & 1) != 0) {
            a1->f0xc_8 = a1->f0xc_8 | 0x40;
        }
        if ((v22 & 2) != 0) {
            v23 = 128;
            a1->f0xc_32 = a1->f0xc_32 | v23;
        }
    } else {
        v24 = 64;
        a1->f0xc_32 = a1->f0xc_32 | v24;
    }
    a1->f0x2c_32 = *(uint32_u *)((void *)a2 + (uint64_t)v1 * 480 + 3632);
    if ((a2->f0x3bf_8 & 1) != 0) {
        a1->f0xd_8 = a1->f0xd_8 | 1;
    }
    if ((uint8_t)sub_144e6bdc0() != 0) {
        a1->f0xd_8 = a1->f0xd_8 | 2;
    }
    a1->f0x1c_32 = 0x3e4ccccd;
    return;
}

int32_t sub_144e6bdc0(void)
{
    struct s_144e6bdc0_32 *v1;

    v1 = (struct s_144e6bdc0_32 *)sub_144e6be00();
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e6be10(v1) != 0), 0)) {
            return sub_140299090(v1->f0x2d0_64);
        }
    }
    return 0;
}

void *sub_144e6be00(void)
{
    return *(ptr_u *)&g_1498c14c8;
}

int8_t sub_144e6be10(void *a1)
{
    return *(uint64_u *)&g_1498c14e8 == (uint64_t)a1;
}

void sub_144e6be20(struct s_144e6bf80_0 *a1, struct s_144e6be20_1 *a2)
{
    uint32_t v1;
    struct s_144e6be20_33 *v2;
    struct s_144e6be20_32 *v3;

    v1 = a2->f0x180_64;
    if ((v1 & 0x10000000) != 0) {
        v2 = *(ptr_u *)(a2->f0x188_64 + ((uint64_t)popcnt32(v1 & 0xfffffff) << 3));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            sub_144e6bf80(a1, v2->f0x70_8); return;
        }
    }
    if ((v1 & 0x8000000) != 0) {
        v3 = *(ptr_u *)(a2->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x7ffffff) << 3));
        if (v3 != NULL) {
            sub_144e6bf80(a1, v3->f0x38_8); return;
        }
    }
    sub_144e6bf80(a1, 0); return;
}

void sub_144e6be90(void *a1)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_38[12];

    ((void (*)(FD_ANYARGS))sub_144e6bf60)(  &v1);
    if (__builtin_expect(!!((uint8_t)sub_144e6bf20() == 0), 1)) {
        ((int32_t (*)(FD_ANYARGS))sub_144e6bf40)(  &v2);
        v3 = (uint32_t)v2;
        sub_144e75fe0(local_38);
        v4 = *(uint32_u *)&local_38[8];
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v5 = 0xdbb1a2bc;
            *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3dcccccd, v5, 0, 4, 2, 3), v1, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_1476aa90c, 0, 1, 2, 4);
            return;
        }
    }
    ((int32_t (*)(FD_ANYARGS))sub_144e6bf40)(  &v5);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3dcccccd, v5, 0, 4, 2, 3), v1, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_1476aa90c, 0, 1, 2, 4);
    return;
}

int8_t sub_144e6bf20(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(g_1476af25c + (uint32_t)sub_144e5ffe0());
    return v1;
}

int32_t sub_144e6bf40(void)
{
    uint64_t v1;

    v1 = sub_144e5ffe0();
    return v1;
}

void sub_144e6bf60(void)
{
    return;
}

void sub_144e6bf80(struct s_144e6bf80_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    uint32_t v2, v6, v9;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)g_14a9246f0;
    if (__builtin_expect(!!(v2 == (uint32_t)v1 + 1), 0)) {
        v3 = (int64_t)*(int32_u *)&g_14a924828 * 44 + (uint64_t)g_14a9246f0 + (uint64_t)a2 * 12;
        v4 = *(uint64_u *)(v3 + 136);
        a1->f0x8_32 = *(uint32_u *)(v3 + 144);
        a1->f0x0_64 = v4;
    } else {
        v5 = v2;
        for (;;) {
            if ((int32_t)v5 > 0) goto continue_144e6bfee;
            v6 = atomic_cas32((uint64_t)g_14a9246f0, (uint32_t)v5, (uint32_t)(v5 - 1));
            if (__builtin_expect(!!((uint32_t)v5 == v6), 1)) {
                v7 = (int64_t)*(int32_u *)&g_14a924828 * 44 + (uint64_t)g_14a9246f0 + (uint64_t)a2 * 12;
                v8 = *(uint64_u *)(v7 + 136);
                a1->f0x8_32 = *(uint32_u *)(v7 + 144);
                a1->f0x0_64 = v8;
                v9 = atomic_add32((uint64_t)g_14a9246f0, 1);
                break;
            }
        continue_144e6bfee:
            pause();
            v5 = *(uint32_u *)g_14a9246f0;
        }
    }
    return;
}
