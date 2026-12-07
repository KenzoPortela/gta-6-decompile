#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_1414d9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_142b21960.h"
#include "americas/src/sub_story/game/streaming/streaming_142b21c80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1458bdd90.h"

int8_t class_1465ff330::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140c89510_32 *v1;
    struct s_140c89510_33 *v2;
    struct s_140c896e0_0 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_99;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[24];
    uint8_t local_60[32];
    uint8_t local_40[32];

    local_99 = 0;
    v1 = (struct s_140c89510_32 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v1 != NULL) {
        v2 = (struct s_140c89510_33 *)sub_144e23c00(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = ((struct s_140006bb0_0 *)(*(ptr_u *)&g_14aae3b70));
            v4 = sub_140c89640(v2->f0x48_32);
            if ((uint8_t)sub_140c89690(v3, (uint32_t)v4) != 0) {
                *(ptr_u *)local_98 = this;
                *(ptr_u *)&local_98[8] = &local_99;
                if ((uint32_t)v4 == 0) goto L_140c895dc;
                *(ptr_u *)local_40 = local_98;
                *(ptr_u *)&local_40[8] = (void *)sub_1414d9c40;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_140c89700((uint32_t)v4, ((uint64_t)(local_40)));
                return local_99;
            }
        }
        *(ptr_u *)local_98 = this;
        *(ptr_u *)&local_98[8] = &local_99;
    L_140c895dc:
        v5 = this->f0x18_32;
        *(ptr_u *)local_60 = local_98;
        *(ptr_u *)&local_60[8] = (void *)sub_1414d9c40;
        *(ptr_u *)&local_60[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_88, local_78);
        sub_140c89a20(((uint64_t)(local_78)), ((uint64_t)(local_60)), v5);
        return local_99;
    }
    return 0;
}

int32_t sub_140c89640(uint32_t a1)
{
    struct s_140c89640_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = 0;
    } else {
        v6 = (void *)v1->f0x0_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)*(uint64_u *)(((char *)(v6)) + v2 * v1->f0x8_32 + 80);
        }
    }
    return v5;
}

int8_t sub_140c89690(struct s_140c896e0_0 *a1, uint32_t a2)
{
    struct s_140c89690_32 *v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_140c89690_32 *)sub_140c896e0(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        v3 = (uint64_t)v1->f0x4_32 - 1;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v2)) + (v4 << 2)) == a2;
            v1 = (struct s_140c89690_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v5);
            if (__builtin_expect(!!(v5), 0)) {
                return (uint64_t)v1;
            }
            if (__builtin_expect(!!(v3 == v4), 0)) {
                return (uint64_t)v1;
            }
            v4 = v4 + 1;
        }
    }
    return 0;
}

void *sub_140c896e0(struct s_140c896e0_0 *a1)
{
    return (void *)(a1->f0xf4_32 != 0 ? (uint64_t)a1 + 240 : 0);
}

void sub_140c89700(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v14, v15, v17, v18, v21, v23, v24, v25, v27, v30, v31, v36, v37,
        v40, v42, v44;
    bool v3, v38, v41, v46, v50;
    void *v5, *v13, *v16, *v19, *v22, *v29, *v32;
    uint64_t v9, v10, v12, v26, v28, v33, v34, v35, v39;
    uint128_t v11, v20;
    int64_t v43, v45, v47, v48, v49;
    uint8_t local_78[32];

    *(uint64_u *)&local_78[24] = a2;
    v1 = *(uint32_u *)&g_147bd56b8;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_147bd56b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147bd59f8;
            v5 = *(ptr_u *)&g_147bd5a00;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 0xbf10 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 0xbf10;
            *(uint64_u *)&local_78[16] = v9;
            v10 = (uint64_t)(v7 >> 4) * 0xbf10 + (v7 & 0xf) * 3056;
            if (__builtin_expect(!!(v10 == v9), 0)) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56b8)));
                return;
            }
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_78[16] + 16;
            *(uint32_u *)&local_78[12] = a1 >> 7;
            v11 = (uint8_t)a1 & 0x7f;
            v12 = v10 + 16;
            do {
                v13 = ((char *)(v5)) + v12;
                v14 = *(uint32_u *)(((char *)(v13)) + 16);
                if (v14 != 0) {
                    v15 = v14 - 1;
                    v16 = ((char *)(v13)) + 32;
                    v17 = *(uint32_u *)&local_78[12];
                    for (;;) {
                        v18 = v17 & v15;
                        v19 = ((char *)(v16)) + (uint64_t)v18 * 3024;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = ((char *)(v19)) + 16;
                            v23 = (uint16_t)v21;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(((char *)(v22)) + (uint64_t)v24 * 188) != a1) goto continue_140c898f6;
                                v25 = (v18 << 4) | v24;
                                if (v25 == -1) goto break_b40;
                                v26 = (uint64_t)(v24 & 0xf) * 188 + ((uint64_t)v16 + (uint64_t)(v25 >> 4) * 3024);
                                v27 = *(uint32_u *)(v26 + 24);
                                if (v27 == 0) goto break_b40;
                                v28 = ((uint64_t)v27 << 4) + v26 + 28;
                                v29 = (void *)(v26 + 28);
                                for (;;) {
                                    v30 = *(uint32_u *)v29;
                                    v31 = *(uint32_u *)(((char *)(v29)) + 12);
                                    *(uint32_u *)local_78 = *(uint32_u *)v13;
                                    v32 = *(ptr_u *)&local_78[24];
                                    *(uint32_u *)&local_78[4] = v31;
                                    *(uint32_u *)&local_78[8] = v30;
                                    v33 = *(uint64_u *)v32;
                                    v34 = *(uint64_u *)(((char *)(v32)) + 8);
                                    if (v33 == 0) {
                                        v35 = ((fn_t)v34)(local_78);
                                    } else {
                                        v35 = ((fn_t)v34)(v33, local_78);
                                    }
                                    if (__builtin_expect(!!((uint8_t)v35 == 0), 1)) {
                                        sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56b8)));
                                        return;
                                    }
                                    v29 = ((char *)(v29)) + 16;
                                    if ((uint64_t)v29 == v28) goto break_b40;
                                }
                            continue_140c898f6:
                                v36 = (v23 - 1) & v23;
                                v23 = v36;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                        v17 = v18 + 1;
                    }
                }
            break_b40:
                if (v7 == v6) {
                    v37 = v6;
                    goto continue_b48;
                }
                v37 = v7 + 1;
                for (;;) {
                    v38 = v37 == v6;
                    if (v37 >= v6) {
                        if (v38) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v37 >> 4) * 0xbf10 + (v37 & 0xf)))) goto continue_b48;
                    v37 = v37 + 1;
                }
                v37 = v6;
            continue_b48:
                v12 = (uint64_t)(v37 >> 4) * 0xbf10 + (v37 & 0xf) * 3056 + 16;
                v7 = v37;
            } while (v12 != *(uint64_u *)&local_78[16]);
            sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56b8)));
            return;
        }
        v39 = v1;
        v40 = atomic_cas32((uint64_t)&g_147bd56b8, v1, v1 + 256);
        v41 = v1 == v40;
        if (v1 != v40) {
            v1 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)*(uint64_u *)&g_147bd56c0 >> 7) & 0xffffff;
        v43 = *(uint64_u *)&g_147bd56c0;
        v44 = v42;
        while (v44 != 0) {
            if (__builtin_expect(!!(v43 < 4294967296), 0)) {
                pause();
                v43 = *(uint64_u *)&g_147bd56c0;
            } else {
                v45 = atomic_cas64((uint64_t)&g_147bd56c0, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                v46 = v43 == v45;
                v47 = v46 ? v43 : v45;
                if (v43 == v47) goto L_b16;
                v43 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = *(uint64_u *)&g_147bd56c0;
        do {
            *(uint64_u *)local_78 = v48;
            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180(&g_147bd56c0, 1, local_78) != 0) goto L_b16;
            }
            v49 = atomic_cas64((uint64_t)&g_147bd56c0, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (*(uint64_u *)local_78 != (uint64_t)v48);
    L_b16:
        v1 = v39;
    }
}

void sub_140c89a20(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140c89a20_32 *v1;
    struct s_140c89a20_33 *v2;
    uint64_t v3, v8;
    uint32_t v4, v5, v9, v11, v13;
    bool v6, v10, v15, v19;
    struct s_140c89a20_34 *v7;
    uint64_t v12, v14, v16, v17, v18;
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c89a20_33 *)sub_144e23c00(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140c89640(v2->f0x48_32);
    if ((uint32_t)v3 == 0) {
        return;
    }
    *(uint64_u *)&local_88[24] = a1;
    v4 = *(uint32_u *)&g_147bd56a0;
    for (;;) {
        if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 1)) {
            v5 = atomic_cas32((uint64_t)&g_147bd56a0, v4, v4 + 1);
            v6 = v4 == v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            v7 = (struct s_140c89a20_34 *)sub_142b21960((uint32_t)v3);
            local_68 = (uint64_t)v7;
            if (__builtin_expect(!!(v7 != NULL && v7->f0x4_32 != 0), 0)) {
                *(uint32_u *)local_88 = a3;
                *(ptr_u *)local_60 = local_88;
                *(ptr_u *)&local_60[8] = (void *)sub_142b21c80;
                *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_88[8] = &local_68;
                *(uint64_u *)&local_88[16] = a2;
                *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                sub_1458bde30(((void *)(*(uint64_u *)&local_88[24])), local_60);
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_147bd56a0)));
            return;
        }
        v8 = v4;
        v9 = atomic_cas32((uint64_t)&g_147bd56a0, v4, v4 + 256);
        v10 = v4 == v9;
        if (v4 != v9) {
            v4 = v10 ? v8 : (uint64_t)v9;
            continue;
        }
        v11 = ((uint32_t)*(uint64_u *)&g_147bd56a8 >> 7) & 0xffffff;
        if (v11 != 0) {
            v12 = *(uint64_u *)&g_147bd56a8;
            v13 = v11;
            for (;;) {
                if (__builtin_expect(!!(v12 < 4294967296), 0)) {
                    pause();
                    v12 = *(uint64_u *)&g_147bd56a8;
                } else {
                    v14 = atomic_cas64((uint64_t)&g_147bd56a8, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                    v15 = v12 == v14;
                    v16 = v15 ? v12 : v14;
                    if (v12 == v16) goto L_b20;
                    v12 = v16;
                }
                if (v13 == 1) break;
                v13 = v13 - 1;
            }
        }
        v17 = *(uint64_u *)&g_147bd56a8;
        do {
            *(uint64_u *)local_88 = v17;
            for (; v17 <= 4294967295; v17 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_147bd56a8, 1, local_88) != 0) goto L_b20;
            }
            v18 = atomic_cas64((uint64_t)&g_147bd56a8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
            v19 = v17 == v18;
            v17 = v19 ? v17 : v18;
        } while (*(uint64_u *)local_88 != (uint64_t)v17);
    L_b20:
        v4 = v8;
    }
}
