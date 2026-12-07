#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140462140.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b2270.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140604f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406131f0.h"
#include "americas/src/sub_story/game/physics/physics_140651d90.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_141408280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728bd0.h"
#include "americas/src/sub_story/game/network/network_141a741f0.h"
#include "americas/src/sub_story/game/stats/stats_141ab2a90.h"
#include "americas/src/sub_story/game/script/script_141b45050.h"
#include "americas/src/sub_story/game/physics/physics_141e12a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb8880.h"
#include "americas/src/sub_story/game/script/script_141f94230.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/camera/camera_142655480.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0d840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/task/ai_144ff68e0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca540.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/streaming/streaming_145c70a60.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbed70.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbef10.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbefc0.h"
#include "americas/src/sub_story/game/stats/stats_145eb8150.h"

int8_t sub_142657680(struct s_142657680_0 *a1)
{
    uint64_t r15;
    void *v1, *v7, *v16, *v33, *v38, *v41;
    uint32_t v2, v5, v8, v9, v10, v11, v14, v18, v32, v34, v36, v37, v40, v42, v43, v44, v45;
    struct s_142657680_33 *v3;
    struct s_142657680_34 *v4;
    uint64_t v6, v12, v13, v17, v19, v21, v22, v26, v31;
    uint8_t v15;
    uint128_t v20, v23, v24, v25, v35, v39;
    int32_t v27, v29;
    bool v28;
    struct s_142657680_37 *v30;
    uint128_t local_88;

    if (a1 == NULL) {
        return 0;
    }
    if (*(uint16_u *)&g_1476d47c0 != 0) {
        v1 = (void *)sub_144e3bfa0(a1);
        v2 = 0;
        v3 = (struct s_142657680_33 *)&g_1476d47b0;
        do {
            v4 = (struct s_142657680_34 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e74c);
            if (v4 == NULL) goto continue_b15;
            v5 = *(uint32_u *)&g_14999e788;
            v6 = v2;
            if (__builtin_expect(!!(v5 == 0), 0)) {
                v7 = NULL;
            } else {
                v8 = *(uint32_u *)(v3->f0x8_64 + (v6 << 3));
                if (v8 == 0) {
                    v7 = NULL;
                } else {
                    v9 = v5 - 1;
                    v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                    v13 = ((v11 >> 16) ^ v11) & v9;
                    v12 = *(uint64_u *)&g_14999e790;
                    v7 = (void *)(v12 + v13 * 48);
                    v14 = *(uint32_u *)v7;
                    v15 = v14 != 0;
                    if (v14 != 0 && v14 != v8) {
                        v16 = (void *)(v12 + 48);
                        do {
                            v13 = ((uint32_t)((v13 * 48 + (uint64_t)v16 - v12) >> 4) * 0xaaaaaaab) & v9;
                            v17 = v13 * 48;
                            v7 = (void *)(v12 + v17);
                            v18 = *(uint32_u *)v7;
                            v15 = v18 != 0;
                        } while (v18 != 0 && v18 != v8);
                    }
                    if (__builtin_expect(!!(v15 == 0), 0)) {
                        v7 = NULL;
                    }
                }
            }
            v19 = v7 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v7 + 16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v20 = *(uint128_u *)v19;
                v21 = v4->f0x20_64;
                v22 = *(uint64_u *)(v19 + 16);
                v23 = *(uint128_t *)(((char *)((void *)v4)) + 16);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v20 = *(uint128_u *)v19;
                v23 = *(uint128_t *)(((char *)((void *)v4)) + 16);
                v22 = *(uint64_u *)(v19 + 16);
                v21 = v4->f0x20_64;
            }
            v24 = v20 & v23;
            v25 = *(uint64_u *)&g_14aad4070;
            r15 = v22 & v21;
            local_88 = v24;
            if (__builtin_expect(!!((((uint128_t)r15 ^ v25) | (v24 ^ *(uint128_u *)&g_14aad4060)) != 0), 0)) {
                v26 = v3->f0x8_64 + (v6 << 3) + 4;
                return *(uint8_t *)v26;
            }
        continue_b15:
            v27 = v2 + 1;
            v28 = v27 >= v3->f0x10_16;
            v29 = v28 ? 0 : v27;
            v3 = v28 ? NULL : v3;
            v2 = v29;
        } while (((v2 == 0) & (v3 == NULL)) == 0);
    }
    v30 = (struct s_142657680_37 *)a1->f0x20_64;
    if (v30 == NULL) {
        v31 = 0;
    } else {
        v31 = v30->f0x60_64;
    }
    v32 = *(uint32_u *)&g_1476d47c8;
    if (v32 == 0) {
        return 0;
    }
    v33 = *(ptr_u *)&g_1476d47d0;
    v34 = v32 - 1;
    v35 = (uint8_t)v31 & 0x7f;
    v36 = (uint32_t)v31 >> 7;
    for (;;) {
        v37 = v36 & v34;
        v38 = ((char *)(v33)) + (uint64_t)v37 * 272;
        v39 = *(uint128_t *)v38;
        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v40 != 0) {
            v41 = ((char *)(v38)) + 16;
            v42 = (uint16_t)v40;
            do {
                v43 = ctz32(v42);
                if (*(uint64_u *)(((char *)(v41)) + (v43 << 4)) != v31) goto continue_14265790d;
                v44 = (v37 << 4) | v43;
                if (v44 == -1) {
                    return 0;
                }
                v26 = ((v43 & 0xf) << 4) + ((uint64_t)v33 + (uint64_t)(v44 >> 4) * 272) + 24;
                return *(uint8_t *)v26;
            continue_14265790d:
                v45 = (v42 - 1) & v42;
                v42 = v45;
            } while (v42 != 0);
        }
        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
        v36 = v37 + 1;
    }
    return 0;
}

void *sub_142657980(struct s_142657980_0 *a1, void *a2)
{
    struct s_142657980_33 *v1;
    struct s_142657980_0 *v2, *v5;
    uint32_t v3;
    struct s_142657980_32 *v4;

    if (a2 == NULL) {
        for (;;) {
            v1 = (struct s_142657980_33 *)sub_144e2a320(a1->f0x9c_32);
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                return (void *)a1;
            }
            v2 = (struct s_142657980_0 *)v1->f0x20_64;
            if (v2 == NULL) {
                return (void *)a1;
            }
            a1 = v2;
        }
    }
    v3 = *(uint32_u *)a2 + 1;
    for (;;) {
        *(uint32_u *)a2 = v3;
        v4 = (struct s_142657980_32 *)sub_144e2a320(a1->f0x9c_32);
        if (v4 == NULL) {
            return (void *)a1;
        }
        v5 = (struct s_142657980_0 *)v4->f0x20_64;
        if (v5 != NULL) {
            v3 = v3 + 1;
            a1 = v5;
        } else {
            break;
        }
    }
    return (void *)a1;
}

void class_1462faea0::sub_1426579e0()
{
    struct class_1462faea0 *self = this;
    uint32_t v1, v2, v8, v18, v20, v22, v23, v24, v29, v32, v33, v37, v43, v51, v54, v60, v65, v69, v71,
        v73;
    bool v3, v66, v70, v75, v79;
    uint16_t v4, v5, v6, v7, v36, v42, v46, v52, v53, v57, v64;
    void *v9, *v12, *v15, *v16, *v17, *v21, *v31, *v38, *v41, *v48, *v49, *v50, *v59, *v62, *v63;
    uint64_t v10, v11, v13, v14, v19, v25, v27, v30, v34, v35, v40, v45, v47, v56, v58, v61, v67, v68;
    struct s_1426579e0_33 *v26;
    struct s_1426579e0_34 *v28;
    struct s_1457b7230_0 *v39;
    struct s_1426579e0_35 *v44;
    struct s_1426579e0_36 *v55;
    int64_t v72, v74, v76, v77, v78;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint16_u *)&g_14a9ec904;
            v5 = *(uint16_u *)&g_1476d47ec;
            v6 = *(uint16_u *)&g_1476d47fc;
            v7 = *(uint16_u *)&g_1476d480c;
            if ((void *)self != &g_1476d47a8) {
                self->f0x34_32 = 0;
                v8 = *(uint32_u *)&g_1476d47dc;
                if (v8 != 0) {
                    v9 = *(ptr_u *)&g_1476d47e0;
                    if (self->f0x30_32 < v8) {
                        v10 = self->f0x38_64;
                        if (__builtin_expect(!!(v10 != 0), 0)) {
                            sub_144d9c130(v10);
                        }
                        self->f0x38_64 = 0;
                        self->f0x30_32 = 0;
                        v11 = sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
                        self->f0x38_64 = v11;
                        if (v11 == 0) {
                            __trap("bp");
                        }
                        self->f0x30_32 = v8;
                    }
                    v12 = (void *)self->f0x38_64;
                    v13 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                    v14 = 0;
                    do {
                        v15 = ((char *)(v12)) + v14;
                        if (v15 != NULL) {
                            v16 = ((char *)(v9)) + v14;
                            *(uint64_u *)v15 = *(uint64_u *)v16;
                            *(uint64_u *)(((char *)(v15)) + 8) = *(uint64_u *)(((char *)(v16)) + 8);
                            *(uint32_u *)(((char *)(v15)) + 16) = *(uint32_u *)(((char *)(v16)) + 16);
                            *(uint8_t *)(((char *)(v15)) + 20) = *(uint8_t *)(((char *)(v16)) + 20);
                        }
                        v14 = v14 + 24;
                    } while (v13 != v14);
                    self->f0x34_32 = v8;
                }
            }
            if (self->f0x10_32 < v4) {
                v17 = (void *)sub_144d9c140(8, (uint32_t)v4 << 4);
                v18 = self->f0x14_32;
                if (v18 != 0) {
                    memcpy(v17, ((void *)(self->f0x18_64)), (uint64_t)v18 << 4);
                }
                v19 = self->f0x18_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                self->f0x18_64 = (uint64_t)v17;
                self->f0x10_32 = v4;
            }
            if (self->f0x20_32 < v5) {
                sub_1457b7230(((struct s_1409cf100_0 *)(((char *)((void *)self)) + 32)), v5);
            }
            local_68 = (uint64_t)&self->f0x40_32;
            if (self->f0x40_32 < v6) {
                sub_145b28450(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 64)), v6);
            }
            *(ptr_u *)&local_60[16] = ((char *)((void *)self)) + 32;
            if (self->f0x50_32 < v7) {
                sub_145cbefc0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 80)), v7);
            }
            v20 = *(uint32_u *)&g_14a9ec900;
            v21 = *(ptr_u *)&g_14a9ec908;
            v22 = v20 << 4;
            if (v22 == 0) {
                v23 = 0;
            } else {
                v23 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                    v24 = v23 + 1;
                    if (__builtin_expect(!!(v22 == v24), 1)) {
                        v23 = v22;
                        break;
                    }
                    v23 = v24;
                }
            }
            v25 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4);
            if (__builtin_expect(!!(v25 == (uint64_t)(v20 & 0xfffffff) * 272), 1)) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
            }
            *(uint64_u *)&local_60[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v26 = ((struct s_1426579e0_33 *)(((char *)(v21)) + (v25 + 16)));
            do {
                v27 = sub_145eb8150(v26->f0x0_64);
                v28 = (struct s_1426579e0_34 *)local_68;
                if ((uint32_t)v27 == -1) {
                    v29 = self->f0x14_32;
                    if (v29 != self->f0x10_32) {
                        v30 = v29;
                        v31 = (void *)self->f0x18_64;
                    } else {
                        v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                        v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 4);
                        v33 = self->f0x14_32;
                        if (v33 != 0) {
                            memcpy(v31, ((void *)(self->f0x18_64)), (uint64_t)v33 << 4);
                        }
                        v34 = self->f0x18_64;
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        self->f0x18_64 = (uint64_t)v31;
                        self->f0x10_32 = v32;
                        v30 = self->f0x14_32;
                        v28 = (struct s_1426579e0_34 *)local_68;
                    }
                    self->f0x14_32 = v30 + 1;
                    v35 = ((uint64_t)(uint32_t)v30 << 4) + (uint64_t)v31;
                    if (v31 != NULL) {
                        *(uint64_u *)(v35 + 8) = 0xffffffffffffffff;
                    }
                    *(uint64_u *)v35 = v26->f0x0_64;
                    *(uint16_u *)(v35 + 10) = v26->f0xa_16;
                    v36 = v26->f0x8_16;
                    if (__builtin_expect(!!(v36 != 0xffff), 0)) {
                        v37 = self->f0x24_32;
                        *(uint16_u *)(v35 + 8) = v37;
                        v38 = *(ptr_u *)&g_1476d47f0;
                        if (v37 == self->f0x20_32) {
                            v39 = ((struct s_1409cf100_0 *)(*(ptr_u *)&local_60[16]));
                            *(ptr_u *)&local_60[8] = v38;
                            sub_1457b7230(v39, (v37 < 2 ? 1 : v37 >> 1) + v37);
                            v40 = self->f0x24_32;
                            v38 = *(ptr_u *)&local_60[8];
                            v28 = (struct s_1426579e0_34 *)local_68;
                        } else {
                            v40 = v37;
                        }
                        v41 = (void *)self->f0x28_64;
                        self->f0x24_32 = v40 + 1;
                        *(uint64_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v40 << 3)) = *(uint64_u *)(((char *)(v38)) + ((uint64_t)v36 << 3));
                    }
                    v42 = v26->f0xc_16;
                    if (__builtin_expect(!!(v42 != 0xffff), 1)) {
                        v43 = self->f0x44_32;
                        *(uint16_u *)(v35 + 12) = v43;
                        v44 = NULL;
                        v45 = v43;
                        v46 = v42;
                        do {
                            if (v44 != NULL) {
                                v44->f0x8_16 = v45;
                            }
                            v47 = ((uint32_t)((uint64_t)v46 * 3) << 2) + *(uint64_u *)&g_1476d4800;
                            if ((uint32_t)v45 == v28->f0x0_32) {
                                sub_145b28450(v28, ((uint32_t)v45 < 2 ? 1 : (uint32_t)v45 >> 1) + (uint32_t)v45);
                                v45 = self->f0x44_32;
                                v28 = (struct s_1426579e0_34 *)local_68;
                            }
                            v48 = (void *)self->f0x48_64;
                            self->f0x44_32 = v45 + 1;
                            v49 = (void *)(v47 + 8);
                            v50 = ((char *)(v48)) + (uint64_t)(uint32_t)v45 * 12;
                            *(uint32_u *)(((char *)(v50)) + 8) = *(uint32_u *)v49;
                            *(uint64_u *)v50 = *(uint64_u *)v47;
                            v51 = self->f0x44_32;
                            v52 = *(uint16_u *)v49;
                            v44 = (struct s_1426579e0_35 *)((uint64_t)(v51 - 1) * 12 + self->f0x48_64);
                            v45 = v51;
                            v46 = v52;
                        } while (v46 != 0xffff);
                    }
                    v53 = v26->f0xe_16;
                    if (v53 != 0xffff) {
                        v54 = self->f0x54_32;
                        *(uint16_u *)(v35 + 14) = v54;
                        v55 = NULL;
                        v56 = v54;
                        v57 = v53;
                        do {
                            if (v55 != NULL) {
                                v55->f0x10_16 = v56;
                            }
                            v58 = ((uint32_t)((uint64_t)v57 * 5) << 2) + *(uint64_u *)&g_1476d4810;
                            if (__builtin_expect(!!((uint32_t)v56 == self->f0x50_32), 0)) {
                                sub_145cbefc0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 80)), ((uint32_t)v56 < 2 ? 1 : (uint32_t)v56 >> 1) + (uint32_t)v56);
                                v56 = self->f0x54_32;
                            }
                            v59 = (void *)self->f0x58_64;
                            v60 = v56 + 1;
                            self->f0x54_32 = v60;
                            if (v59 == NULL) {
                                v61 = v60;
                                v62 = NULL;
                            } else {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v63 = ((char *)(v59)) + (uint64_t)(uint32_t)v56 * 20;
                                if (*(uint64_u *)*(uint64_u *)&local_60[24] == 0) {
                                    *(uint64_u *)v63 = 0;
                                }
                                *(uint64_u *)v63 = *(uint64_u *)v58;
                                *(uint32_u *)(((char *)(v63)) + 15) = *(uint32_u *)(v58 + 15);
                                *(uint64_u *)(((char *)(v63)) + 8) = *(uint64_u *)(v58 + 8);
                                v61 = self->f0x54_32;
                                v62 = (void *)self->f0x58_64;
                            }
                            v64 = *(uint16_u *)(v58 + 16);
                            v55 = ((struct s_14005d3e0_42 *)(((char *)(v62)) + (uint64_t)(uint32_t)(v61 - 1) * 20));
                            v56 = (uint32_t)v61;
                            v57 = v64;
                        } while (v57 != 0xffff);
                    }
                }
                if (v23 == v22) {
                    v65 = v22;
                    goto continue_b62;
                }
                v65 = v23 + 1;
                for (;;) {
                    v66 = v65 == v22;
                    if (v65 >= v22) {
                        if (v66) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)(v65 >> 4) * 272 + (v65 & 0xf)))) goto continue_b62;
                    v65 = v65 + 1;
                }
                v65 = v22;
            continue_b62:
                v67 = ((v65 & 0xf) << 4) + ((uint64_t)(v65 >> 4) * 272 + (uint64_t)v21);
                v26 = (struct s_1426579e0_33 *)(v67 + 16);
                v23 = v65;
            } while (v67 != (uint64_t)(*(uint32_u *)&g_14a9ec900 & 0xfffffff) * 272 + *(uint64_u *)&g_14a9ec908);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14a9ec910))); return;
        }
        v68 = v1;
        v69 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 256);
        v70 = v1 == v69;
        if (v1 != v69) {
            v1 = v70 ? v68 : (uint64_t)v69;
            continue;
        }
        v71 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
        if (v71 != 0) {
            v72 = *(uint64_u *)&g_14a9ec918;
            v73 = v71;
            for (;;) {
                if (__builtin_expect(!!(v72 < 4294967296), 0)) {
                    pause();
                    v72 = *(uint64_u *)&g_14a9ec918;
                } else {
                    v74 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v72, (uint64_t)(v72 + -4294967296));
                    v75 = v72 == v74;
                    v76 = v75 ? v72 : v74;
                    if (v72 == v76) goto L_b17;
                    v72 = v76;
                }
                if (v73 == 1) break;
                v73 = v73 - 1;
            }
        }
        v77 = *(uint64_u *)&g_14a9ec918;
        do {
            *(uint64_u *)local_60 = v77;
            for (; v77 <= 4294967295; v77 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14a9ec918, 1, local_60) != 0) goto L_b17;
            }
            v78 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v77, (uint64_t)(v77 + -4294967296));
            v79 = v77 == v78;
            v77 = v79 ? v77 : v78;
        } while (*(uint64_u *)local_60 != (uint64_t)v77);
    L_b17:
        v1 = v68;
    }
}

int8_t sub_142658040(struct s_142658040_0 *a1, struct s_142658040_1 *a2)
{
    uint16_t v1, v6, v10, v12, v14, v17, v19, v21, v31, v32, v37, v44, v45, v50;
    uint8_t v2;
    struct s_142658040_34 *v3, *v8, *v11, *v18, *v51;
    uint64_t v4, v9, v16, v23, v24, v26, v33, v35, v46, v48;
    uint32_t v5, v15, v22, v25, v28, v29, v34, v39, v40, v41, v43, v47, v52, v53, v54, v56;
    bool v7;
    void *v13, *v20, *v27, *v30, *v36, *v38, *v42, *v49, *v55;
    uint64_t local_68;
    uint64_t local_60;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0xa_16;
    if (v1 == 0xffff) {
        v2 = 0;
    } else {
        v3 = (struct s_142658040_34 *)a2->f0x8_64;
        v2 = 2;
        if (v3->f0x1a_16 > v1) {
            v4 = v3->f0x10_64 + ((uint64_t)((uint32_t)v1 >> 5) << 2);
            v5 = *(uint32_u *)v4;
            if (!((v5 >> ((uint32_t)v1 & 0x1f)) & 1)) {
                *(uint32_u *)v4 = v5 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
                v2 = 0;
            }
        }
    }
    v6 = a1->f0x8_16;
    v7 = v6 == 0xffff;
    if (!v7) {
        v8 = (struct s_142658040_34 *)a2->f0x8_64;
        if (__builtin_expect(!!(v8->f0xa_16 <= v6 || (*(uint32_u *)(v8->f0x0_64 + ((uint64_t)((uint32_t)v6 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1), 0)) {
            v2 = v2 | 1;
        }
        if ((v2 & 1) == 0) {
            v9 = v8->f0x0_64 + ((uint64_t)((uint32_t)v6 >> 5) << 2);
            *(uint32_u *)v9 = *(uint32_u *)v9 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
        }
    }
    v10 = a1->f0xc_16;
    if (v10 != 0xffff) {
        v11 = (struct s_142658040_34 *)a2->f0x8_64;
        v13 = *(ptr_u *)&g_1476d4800;
        v12 = v11->f0x2a_16;
        v14 = v10;
        do {
            if (__builtin_expect(!!(v12 <= v14 || (v15 = v14, (*(uint32_u *)(v11->f0x20_64 + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1)), 0)) {
                v2 = v2 | 4;
            }
            if ((v2 & 4) == 0) {
                v16 = v11->f0x20_64 + ((uint64_t)((uint32_t)v14 >> 5) << 2);
                *(uint32_u *)v16 = *(uint32_u *)v16 | ((uint32_t)1 << ((uint8_t)v14 & 0x1f));
                v14 = *(uint16_u *)(((char *)(v13)) + (uint64_t)v14 * 12 + 8);
            }
        } while (v14 != 0xffff);
    }
    v17 = a1->f0xe_16;
    if (v17 != 0xffff) {
        v18 = (struct s_142658040_34 *)a2->f0x8_64;
        v20 = *(ptr_u *)&g_1476d4810;
        v19 = v18->f0x3a_16;
        v21 = v17;
        do {
            if (__builtin_expect(!!(v19 <= v21 || (v22 = v21, (*(uint32_u *)(v18->f0x30_64 + ((uint64_t)(v22 >> 5) << 2)) >> (v22 & 0x1f)) & 1)), 0)) {
                v2 = v2 | 8;
            }
            if ((v2 & 8) == 0) {
                v23 = v18->f0x30_64 + ((uint64_t)((uint32_t)v21 >> 5) << 2);
                *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v21 & 0x1f));
                v21 = *(uint16_u *)(((char *)(v20)) + (uint64_t)v21 * 20 + 16);
            }
        } while (v21 != 0xffff);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2 != 0;
    }
    if (!v7) {
        if ((v2 & 1) == 0) {
            v24 = (uint64_t)v6 << 3;
            *(uint64_u *)(*(uint64_u *)&g_1476d47f0 + v24) = 0;
            *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v24) = 0;
            v25 = *(uint32_u *)&g_1476d485c;
            if (v25 != *(uint32_u *)&g_1476d4858) {
                v26 = v25;
                v27 = *(ptr_u *)&g_1476d4860;
            } else {
                v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
                v27 = (void *)sub_144d9c140(2, (uint64_t)v28 << 1);
                v29 = *(uint32_u *)&g_1476d485c;
                v30 = *(ptr_u *)&g_1476d4860;
                if (__builtin_expect(!!(v29 != 0), 0)) {
                    memcpy(v27, v30, (uint64_t)v29 << 1);
                }
                if (__builtin_expect(!!(v30 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v30)));
                    v26 = *(uint32_u *)&g_1476d485c;
                } else {
                    v26 = v29;
                }
                *(ptr_u *)&g_1476d4860 = v27;
                *(uint32_u *)&g_1476d4858 = v28;
            }
            *(uint32_u *)&g_1476d485c = v26 + 1;
            *(uint16_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v26 << 1)) = v6;
        }
    }
    v31 = a1->f0xc_16;
    local_60 = (uint64_t)a1;
    if (((v31 == 0xffff) | ((v2 & 4) >> 2)) == 0) {
        v32 = v31;
        v33 = *(uint32_u *)&g_1476d486c;
        v34 = *(uint32_u *)&g_1476d4868;
        do {
            v35 = *(uint64_u *)&g_1476d4800 + (uint64_t)v32 * 12;
            v36 = (void *)(v35 + 8);
            v37 = *(uint16_u *)v36;
            *(uint64_u *)v35 = 0x7f7fffff00000000;
            *(uint16_u *)v36 = 0xffff;
            *(uint8_t *)(v35 + 10) = 0;
            if ((uint32_t)v33 != v34) {
                v38 = *(ptr_u *)&g_1476d4870;
                v39 = v34;
            } else {
                v40 = (v34 < 2 ? 1 : v34 >> 1) + v34;
                v38 = (void *)sub_144d9c140(2, (uint64_t)v40 << 1);
                v41 = *(uint32_u *)&g_1476d486c;
                v42 = *(ptr_u *)&g_1476d4870;
                if (__builtin_expect(!!(v41 != 0), 0)) {
                    local_68 = (uint64_t)v38;
                    memcpy(v38, v42, (uint64_t)v41 << 1);
                }
                if (__builtin_expect(!!(v42 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v42)));
                    v33 = *(uint32_u *)&g_1476d486c;
                } else {
                    v33 = v41;
                }
                *(ptr_u *)&g_1476d4870 = v38;
                *(uint32_u *)&g_1476d4868 = v40;
                v39 = v40;
            }
            v43 = v33 + 1;
            *(uint32_u *)&g_1476d486c = v43;
            *(uint16_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v33 << 1)) = v32;
            v32 = v37;
            v33 = v43;
            v34 = v39;
        } while (v32 != 0xffff);
    }
    v44 = a1->f0xe_16;
    if (__builtin_expect(!!(((v44 == 0xffff) | ((v2 & 8) >> 3)) != 0), 1)) {
        return v2 != 0;
    }
    v45 = v44;
    v46 = *(uint32_u *)&g_1476d487c;
    v47 = *(uint32_u *)&g_1476d4878;
    do {
        v48 = *(uint64_u *)&g_1476d4810 + (uint64_t)v45 * 20;
        v49 = (void *)(v48 + 16);
        v50 = *(uint16_u *)v49;
        *(uint128_u *)v48 = 0;
        *(uint16_u *)v49 = 0xffff;
        *(uint8_t *)(v48 + 18) = 255;
        if (__builtin_expect(!!((uint32_t)v46 != v47), 1)) {
            v51 = ((struct s_142658040_34 *)(*(ptr_u *)&g_1476d4880));
            v52 = v47;
        } else {
            v53 = (v47 < 2 ? 1 : v47 >> 1) + v47;
            v51 = (struct s_142658040_34 *)sub_144d9c140(2, (uint64_t)v53 << 1);
            v54 = *(uint32_u *)&g_1476d487c;
            v55 = *(ptr_u *)&g_1476d4880;
            if (v54 != 0) {
                memcpy(v51, v55, (uint64_t)v54 << 1);
            }
            if (v55 != NULL) {
                sub_144d9c130(((uint64_t)(v55)));
                v46 = *(uint32_u *)&g_1476d487c;
            } else {
                v46 = v54;
            }
            *(ptr_u *)&g_1476d4880 = v51;
            *(uint32_u *)&g_1476d4878 = v53;
            v52 = v53;
        }
        v56 = v46 + 1;
        *(uint32_u *)&g_1476d487c = v56;
        *(uint16_u *)(((char *)((void *)v51)) + ((uint64_t)(uint32_t)v46 << 1)) = v45;
        v45 = v50;
        v46 = v56;
        v47 = v52;
    } while (v45 != 0xffff);
    return v2 != 0;
}

uint64_t class_1462faea0::sub_142658510()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v4, v11, v16, v20, v30, v31, v35, v39, v40, v43, v46, v47, v49, v51, v54, v57, v59,
        v61, v68, v70, v72, v74;
    bool v3, v15, v71, v76, v80;
    void *v5, *v6, *v9, *v10, *v12, *v13, *v17, *v18, *v21, *v22, *v23, *v25, *v28, *v29, *v48, *v52,
        *v55, *v58, *v60, *v63, *v65;
    uint64_t v7, v8, v14, v19, v26, v27, v32, v33, v34, v36, v37, v41, v42, v44, v45, v50, v53, v56, v62,
        v64, v69;
    struct s_142658510_33 *v24;
    uint16_t v38, v66, v67;
    int64_t v73, v75, v77, v78, v79;
    uint8_t local_c8[60];
    uint8_t local_88[40];
    uint8_t local_60[32];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_145c70a60();
            if ((void *)this != &g_1476d47a8) {
                *(uint32_u *)&g_1476d47dc = 0;
                v4 = this->f0x34_32;
                if (v4 != 0) {
                    v5 = (void *)this->f0x38_64;
                    v6 = *(ptr_u *)&g_1476d47e0;
                    if (*(uint32_u *)&g_1476d47d8 < v4) {
                        if (__builtin_expect(!!(v6 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v6)));
                        }
                        *(uint64_u *)&g_1476d47e0 = 0;
                        *(uint32_u *)&g_1476d47d8 = 0;
                        v6 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
                        *(ptr_u *)&g_1476d47e0 = v6;
                        if (v6 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_1476d47d8 = v4;
                    }
                    v7 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
                    v8 = 0;
                    do {
                        v9 = ((char *)(v6)) + v8;
                        if (v9 != NULL) {
                            v10 = ((char *)(v5)) + v8;
                            *(uint64_u *)v9 = *(uint64_u *)v10;
                            *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)(((char *)(v10)) + 8);
                            *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v10)) + 16);
                            *(uint8_t *)(((char *)(v9)) + 20) = *(uint8_t *)(((char *)(v10)) + 20);
                        }
                        v8 = v8 + 24;
                    } while (v7 != v8);
                    *(uint32_u *)&g_1476d47dc = v4;
                }
            }
            if ((void *)this != &g_1476d47c8) {
                *(uint32_u *)&g_1476d47ec = 0;
                v11 = this->f0x24_32;
                if (v11 != 0) {
                    v12 = (void *)this->f0x28_64;
                    v13 = *(ptr_u *)&g_1476d47f0;
                    v14 = (uint64_t)v11 << 3;
                    if (*(uint32_u *)&g_1476d47e8 < v11) {
                        if (v13 != NULL) {
                            sub_144d9c130(((uint64_t)(v13)));
                        }
                        *(uint64_u *)&g_1476d47f0 = 0;
                        *(uint32_u *)&g_1476d47e8 = 0;
                        v13 = (void *)sub_144d9c140(4, v14);
                        *(ptr_u *)&g_1476d47f0 = v13;
                        if (v13 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_1476d47e8 = v11;
                    }
                    memcpy(v13, v12, v14);
                    *(uint32_u *)&g_1476d47ec = v11;
                }
            }
            v15 = (void *)this == &g_1476d47b8;
            if (!v15) {
                *(uint32_u *)&g_1476d47fc = 0;
                v16 = this->f0x44_32;
                if (v16 != 0) {
                    v17 = (void *)this->f0x48_64;
                    v18 = *(ptr_u *)&g_1476d4800;
                    v19 = ((uint64_t)v16 << 2) + ((uint64_t)v16 << 3);
                    if (*(uint32_u *)&g_1476d47f8 < v16) {
                        if (v18 != NULL) {
                            sub_144d9c130(((uint64_t)(v18)));
                        }
                        *(uint64_u *)&g_1476d4800 = 0;
                        *(uint32_u *)&g_1476d47f8 = 0;
                        v18 = (void *)sub_144d9c140(4, v19);
                        *(ptr_u *)&g_1476d4800 = v18;
                        if (v18 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_1476d47f8 = v16;
                    }
                    memcpy(v18, v17, v19);
                    *(uint32_u *)&g_1476d47fc = v16;
                }
            }
            if (!v15) {
                *(uint32_u *)&g_1476d480c = 0;
                v20 = this->f0x54_32;
                if (v20 != 0) {
                    v21 = (void *)this->f0x58_64;
                    v22 = *(ptr_u *)&g_1476d4810;
                    if (__builtin_expect(!!(*(uint32_u *)&g_1476d4808 < v20), 1)) {
                        if (v22 != NULL) {
                            sub_144d9c130(((uint64_t)(v22)));
                        }
                        *(uint64_u *)&g_1476d4810 = 0;
                        *(uint32_u *)&g_1476d4808 = 0;
                        v22 = (void *)sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 4));
                        *(ptr_u *)&g_1476d4810 = v22;
                        if (__builtin_expect(!!(v22 == NULL), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)&g_1476d4808 = v20;
                    }
                    v23 = ((char *)(v21)) + 8;
                    v24 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    *(uint64_u *)&local_60[24] = v20;
                    v25 = ((char *)((void *)v24)) + 5192;
                    v26 = ((uint64_t)v20 << 2) + ((uint64_t)v20 << 4);
                    v27 = 0;
                    do {
                        v28 = ((char *)(v22)) + v27;
                        if (v28 == NULL) goto continue_b59;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)v25 == 0) {
                            *(uint64_u *)v28 = 0;
                        }
                        v29 = ((char *)(v23)) + v27;
                        *(uint64_u *)v28 = *(uint64_u *)(((char *)(v29)) - 8);
                        *(uint64_u *)(((char *)(v28)) + 8) = *(uint64_u *)v29;
                        *(uint32_u *)(((char *)(v28)) + 15) = *(uint32_u *)(((char *)(v29)) + 7);
                    continue_b59:
                        v27 = v27 + 20;
                    } while (v26 != v27);
                    *(uint32_u *)&g_1476d480c = *(uint64_u *)&local_60[24];
                }
            }
            __chkstk();
            *(ptr_u *)&local_88[8] = local_c8;
            *(uint32_u *)local_88 = 4;
            v30 = this->f0x24_32;
            v31 = v30 + 31;
            v32 = v31 >> 5;
            v33 = (uint32_t)((v32 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v34 = (uint64_t)local_c8 - v33;
            *(uint64_u *)local_c8 = v34;
            *(uint16_u *)&local_c8[8] = (uint16_t)(v31 >> 5);
            *(uint16_u *)&local_c8[10] = v30;
            v35 = this->f0x34_32 + 31;
            v36 = (uint32_t)(((uint64_t)(v35 >> 5) << 2) + 15) & 0xfffffff0;
            __chkstk();
            v37 = v34 - v36;
            *(uint64_u *)&local_60[24] = __clobbered_r10;
            *(uint64_u *)&local_c8[16] = v37;
            *(uint16_u *)&local_c8[24] = (uint16_t)(v35 >> 5);
            v38 = __clobbered_r10;
            *(uint16_u *)&local_c8[26] = v38;
            v39 = this->f0x44_32;
            v40 = v39 + 31;
            v41 = (uint32_t)(((uint64_t)(v40 >> 5) << 2) + 15) & 0xfffffff0;
            __chkstk();
            v42 = v37 - v41;
            *(uint64_u *)&local_c8[32] = v42;
            *(uint16_u *)&local_c8[40] = (uint16_t)(v40 >> 5);
            *(uint16_u *)&local_c8[42] = v39;
            v43 = this->f0x54_32 + 31;
            v44 = (uint32_t)(((uint64_t)(v43 >> 5) << 2) + 15) & 0xfffffff0;
            __chkstk();
            v45 = v42 - v44;
            *(uint32_u *)&local_88[4] = 4;
            *(uint64_u *)&local_88[16] = __clobbered_r10;
            *(uint64_u *)&local_c8[48] = v45;
            *(uint16_u *)&local_c8[56] = (uint16_t)(v43 >> 5);
            *(uint64_u *)&local_88[24] = v45;
            *(uint16_u *)&local_c8[58] = v38;
            if ((uint16_t)v30 != 0) {
                *(uint64_u *)&local_88[32] = v42;
                memset(((void *)(v34)), 0, (uint32_t)(uint16_t)(v31 >> 5) << 2);
                v32 = __clobbered_rdx;
                v42 = *(uint64_u *)&local_88[32];
            }
            if (*(uint16_u *)&local_60[24] != 0) {
                memset(((void *)(__clobbered_r11)), 0, (uint32_t)(uint16_t)(v35 >> 5) << 2);
                v32 = __clobbered_rdx;
            }
            if ((uint16_t)v39 != 0) {
                memset(((void *)(v42)), 0, (uint32_t)(uint16_t)(v40 >> 5) << 2);
                v32 = __clobbered_rdx;
            }
            if (*(uint16_u *)&local_88[16] != 0) {
                memset(((void *)(*(uint64_u *)&local_88[24])), 0, (uint32_t)(uint16_t)(v43 >> 5) << 2);
                v32 = __clobbered_rdx;
            }
            v46 = this->f0x14_32;
            if (__builtin_expect(!!(*(uint32_u *)&g_14a9ec900 * 1392 / 100 < v46), 0)) {
                sub_145cbed70(v46);
                v47 = this->f0x34_32;
                v32 = __clobbered_rdx;
            } else {
                v47 = *(uint64_u *)&local_60[24];
            }
            if (*(uint32_u *)&g_1476d483c < v47) {
                if (*(uint32_u *)&g_1476d4838 < v47) {
                    v48 = (void *)sub_144d9c140(2, (uint64_t)v47 << 1);
                    v49 = *(uint32_u *)&g_1476d483c;
                    if (__builtin_expect(!!(v49 != 0), 0)) {
                        memcpy(v48, ((void *)(*(uint64_u *)&g_1476d4840)), (uint64_t)v49 << 1);
                    }
                    v50 = *(uint64_u *)&g_1476d4840;
                    if (v50 != 0) {
                        sub_144d9c130(v50);
                    }
                    *(ptr_u *)&g_1476d4840 = v48;
                    *(uint32_u *)&g_1476d4838 = v47;
                    v32 = __clobbered_rdx;
                }
            }
            *(uint32_u *)&g_1476d483c = v47;
            v51 = this->f0x24_32;
            if (*(uint32_u *)&g_1476d484c >= v51) {
                v52 = *(ptr_u *)&g_1476d4850;
                v53 = (uint64_t)v51 << 3;
            } else if (*(uint32_u *)&g_1476d4848 >= v51) {
                v52 = *(ptr_u *)&g_1476d4850;
                v53 = (uint64_t)v51 << 3;
            } else {
                v53 = (uint64_t)v51 << 3;
                v52 = (void *)sub_144d9c140(8, v53);
                v54 = *(uint32_u *)&g_1476d484c;
                v55 = *(ptr_u *)&g_1476d4850;
                if (__builtin_expect(!!(v54 != 0), 0)) {
                    memcpy(v52, v55, (uint64_t)v54 << 3);
                }
                if (__builtin_expect(!!(v55 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v55)));
                }
                *(ptr_u *)&g_1476d4850 = v52;
                *(uint32_u *)&g_1476d4848 = v51;
                v32 = __clobbered_rdx;
            }
            *(uint32_u *)&g_1476d484c = v51;
            memset(((void *)(*(uint64_u *)&g_1476d4840)), (v32 & 0xffffffffffffff00) | 255, (uint64_t)this->f0x34_32 << 1);
            memset(v52, 0, v53);
            if (this->f0x14_16 != 0) {
                v56 = 0;
                v57 = 0;
                do {
                    v58 = (void *)(this->f0x18_64 + v56);
                    if ((uint8_t)sub_142658040(((struct s_142658040_0 *)(v58)), ((struct s_142658040_1 *)(local_88))) != 0) goto continue_b90;
                    sub_142655940(((struct s_1400155c0_1 *)(local_60)), v58);
                    v59 = *(uint32_u *)&local_60[12];
                    v60 = *(ptr_u *)local_60;
                    v62 = v59 >> 4;
                    v61 = v59 & 0xf;
                    if (*(uint8_t *)&local_60[16] == 1) {
                        *(uint64_u *)(((char *)(v60)) + v62 * 272 + (v61 << 4) + 16) = *(uint64_u *)v58;
                    }
                    v63 = ((char *)(v58)) + 10;
                    v64 = (v61 << 4) + ((uint64_t)v60 + v62 * 272);
                    *(uint16_u *)(v64 + 26) = *(uint16_u *)v63;
                    v65 = ((char *)(v58)) + 8;
                    *(uint16_u *)(v64 + 24) = *(uint16_u *)v65;
                    *(uint16_u *)(v64 + 28) = *(uint16_u *)(((char *)(v58)) + 12);
                    *(uint16_u *)(v64 + 30) = *(uint16_u *)(((char *)(v58)) + 14);
                    v66 = *(uint16_u *)v65;
                    v67 = *(uint16_u *)v63;
                    if (v67 != 0xffff) {
                        *(uint16_u *)(*(uint64_u *)&g_1476d4840 + ((uint64_t)v67 << 1)) = v66;
                    }
                    if (v66 != 0xffff) {
                        *(uint64_u *)(*(uint64_u *)&g_1476d4850 + ((uint64_t)v66 << 3)) = *(uint64_u *)v58;
                    }
                continue_b90:
                    v68 = v57 + 1;
                    v56 = v56 + 16;
                    v57 = v68;
                } while (this->f0x14_16 > v57);
            }
            *(uint16_u *)&g_1476d488a = 0;
            *(uint64_u *)local_c8 = 0;
            *(uint32_u *)&local_c8[8] = 0;
            *(uint64_u *)&local_c8[16] = 0;
            *(uint32_u *)&local_c8[24] = 0;
            *(uint64_u *)&local_c8[32] = 0;
            *(uint32_u *)&local_c8[40] = 0;
            *(uint64_u *)&local_c8[48] = 0;
            *(uint32_u *)&local_c8[56] = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ec910)))));
        }
        v69 = v1;
        v70 = atomic_cas32((uint64_t)&g_14a9ec910, v1, v1 + 0x10000);
        v71 = v1 == v70;
        if (v1 != v70) {
            v1 = v71 ? v69 : (uint64_t)v70;
            continue;
        }
        v72 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v73 = *(uint64_u *)&g_14a9ec920;
        v74 = v72;
        while (v74 != 0) {
            if (__builtin_expect(!!(v73 < 4294967296), 0)) {
                pause();
                v73 = *(uint64_u *)&g_14a9ec920;
            } else {
                v75 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                v76 = v73 == v75;
                v77 = v76 ? v73 : v75;
                if (v73 == v77) {
                    v1 = v69;
                    goto continue_b1;
                }
                v73 = v77;
            }
            v74 = v74 - 1;
        }
        v78 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_60 = v78;
            for (; v78 <= 4294967295; v78 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_60) != 0) {
                    v1 = v69;
                    goto continue_b1;
                }
            }
            v79 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v78, (uint64_t)(v78 + -4294967296));
            v80 = v78 == v79;
            v78 = v80 ? v78 : v79;
        } while (*(uint64_u *)local_60 != (uint64_t)v78);
        v1 = v69;
    }
}

int32_t sub_142658e60(struct s_142658e60_0 *a1)
{
    struct s_142658e60_32 *v1, *v28;
    uint32_t v2, v4, v6, v16, v23, v24, v26, v32, v34, v36, v37, v39, v40, v41, v42, v46, v47, v48, v52;
    uint64_t v3, v5, v10, v19, v20, v25, v29, v38, v44, v45, v49;
    void *v7, *v12, *v13, *v17, *v18, *v22, *v50;
    uint16_t v8, v14, v15, v27, v53;
    int8_t v9, v30, v33, v35;
    struct s_142658e60_33 *v11;
    struct s_142658e60_34 *v21;
    struct s_142658e60_35 *v31;
    bool v43;
    struct s_142658e60_36 *v51;
    uint8_t local_58[17];

    v1 = (struct s_142658e60_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((a1->f0x50_32 | a1->f0x48_32) == 0) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    sub_142655940(((struct s_1400155c0_1 *)(local_58)), ((char *)((void *)a1)) + 40);
    v2 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v3 = v2 >> 4;
        v4 = v2 & 0xf;
        v5 = *(uint64_u *)local_58;
    } else {
        v5 = *(uint64_u *)local_58;
        v6 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint64_u *)((v6 << 4) + (v3 * 272 + v5) + 16) = a1->f0x28_64;
        v4 = v6;
    }
    v7 = (void *)((v4 << 4) + (v3 * 272 + v5) + 28);
    a1->f0x58_64 = (uint64_t)v7;
    v8 = *(uint16_u *)v7;
    v9 = a1->f0x62_8;
    v10 = (v5 & 0xffffffffffffff00) | v9;
    if (((v9 != 255) & (v8 != 0xffff)) != 1) {
        v11 = NULL;
        v12 = (void *)v10;
    } else {
        v13 = *(ptr_u *)&g_1476d4800;
        v14 = v8;
        for (;;) {
            v11 = ((struct s_142658e60_33 *)(((char *)(v13)) + (uint64_t)v14 * 12));
            if (v11->f0xa_8 == 1) {
                v12 = (void *)((v10 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v10 - 1));
                if ((uint8_t)v10 == 0) break;
                v10 = (uint64_t)v12;
            }
            v15 = *(uint16_u *)(((char *)((void *)v11)) + 8);
            if (v15 == 0xffff) {
                v11 = NULL;
                v12 = (void *)v10;
                break;
            }
            v14 = v15;
        }
    }
    v16 = a1->f0x48_32;
    if (v16 == 0) {
        if (a1->f0x50_32 == 0) {
            v17 = ((char *)((void *)a1)) + 40;
            return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        }
        if (v11 == NULL) {
            v17 = ((char *)((void *)a1)) + 40;
        } else {
            v7 = ((char *)((void *)v11)) + 8;
            a1->f0x58_64 = (uint64_t)v7;
            v17 = ((char *)((void *)a1)) + 40;
        }
    } else {
        v18 = (void *)a1->f0x40_64;
        v19 = (uint64_t)v16 << 3;
        v20 = 0;
        do {
            v21 = ((struct s_140005030_32 *)(*(ptr_u *)(((char *)(v18)) + v20)));
            if (v21 == NULL) goto continue_b25;
            if (v11 == NULL) {
                v22 = (void *)a1->f0x58_64;
            } else {
                v22 = ((char *)((void *)v11)) + 8;
                a1->f0x58_64 = (uint64_t)v22;
            }
            v23 = *(uint32_u *)&g_1476d486c;
            if (v23 == 0) {
                v24 = *(uint32_u *)&g_1476d47fc;
                *(uint16_u *)v22 = v24;
                if (__builtin_expect(!!(v24 == *(uint32_u *)&g_1476d47f8), 0)) {
                    sub_145b28450(((struct s_140003fc0_0 *)(&g_1476d47f8)), (v24 < 2 ? 1 : v24 >> 1) + v24);
                    v25 = *(uint32_u *)&g_1476d47fc;
                } else {
                    v25 = v24;
                }
                v12 = *(ptr_u *)&g_1476d4800;
                *(uint32_u *)&g_1476d47fc = v25 + 1;
                v11 = ((struct s_142658e60_33 *)(((char *)(v12)) + (uint64_t)(uint32_t)v25 * 12));
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    *(uint64_u *)v11 = 0x7f7fffff00000000;
                    *(uint16_u *)(((char *)((void *)v11)) + 8) = 0xffff;
                    v11->f0xa_8 = 0;
                }
            } else {
                v26 = v23 - 1;
                v27 = *(uint16_u *)(*(uint64_u *)&g_1476d4870 + ((uint64_t)v26 << 1));
                *(uint16_u *)v22 = v27;
                *(uint32_u *)&g_1476d486c = v26;
                v11 = (struct s_142658e60_33 *)(((uint32_t)((uint64_t)v27 * 3) << 2) + *(uint64_u *)&g_1476d4800);
                v12 = (void *)(uint64_t)v27;
            }
            v11->f0x4_32 = v21->f0x4_32;
            v11->f0x0_32 = v21->f0x0_32;
            v11->f0xa_8 = 0;
        continue_b25:
            v20 = v20 + 8;
        } while (v19 != v20);
        if (v11 != NULL) {
            v11->f0xa_8 = 1;
            if ((uint8_t)sub_1409d3e70(0xc6a92268, ((uint64_t)v12 & 0xffffffffffffff00) | 1) != 0 && a1->f0x10_64 == 0x87158c198ed5847d) {
                return 0x476d4701;
            }
            v28 = (struct s_142658e60_32 *)a1->f0x30_64;
            if (v28 == NULL) {
                v29 = 0x1ffff;
            } else {
                v30 = v28->f0x30_8;
                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                v32 = (uint32_t)(((uint64_t)v28 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
            }
            v33 = a1->f0x62_8;
            v34 = *(uint32_u *)&g_1476d48a0;
            if (*(uint32_u *)&g_1476d48a8 - *(uint32_u *)&g_1476d48a4 >= v34) {
                return 0x476d4701;
            }
            v35 = v33 + 1;
            v36 = v34;
            do {
                v37 = v36 - 1;
                v38 = *(uint32_u *)&g_1476d48a8;
                for (;;) {
                    v39 = *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + ((uint64_t)((uint32_t)v38 & v37) << 2));
                    if (v39 != (uint32_t)v38) {
                        v40 = *(uint32_u *)&g_1476d48a8;
                        if (v39 < (uint32_t)v38) break;
                        v38 = v40;
                    } else {
                        v41 = v38 + 1;
                        v42 = atomic_cas32((uint64_t)&g_1476d48a8, (uint32_t)v38, v41);
                        v43 = (uint32_t)v38 == v42;
                        v44 = v43 ? v38 : (uint64_t)v42;
                        if ((uint32_t)v38 == v42) {
                            v45 = (uint32_t)v44 & v37;
                            *(uint64_u *)(*(uint64_u *)&g_1476d48b8 + (v45 << 3)) = ((uint64_t)v35 << 32) | v29;
                            *(uint32_u *)(*(uint64_u *)&g_1476d48b0 + (v45 << 2)) = v41;
                            return 0x476d4701;
                        }
                        v38 = v44;
                    }
                }
                v46 = *(uint32_u *)&g_1476d48a0;
                v36 = v46;
            } while (v40 - *(uint32_u *)&g_1476d48a4 < v36);
            return 0x476d4701;
        }
        if (a1->f0x50_32 == 0) {
            v17 = (void *)&g_1476d47f8;
            return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        }
        v7 = (void *)a1->f0x58_64;
        v17 = (void *)&g_1476d47f8;
    }
    v47 = *(uint32_u *)&g_1476d486c;
    if (v47 == 0) {
        v48 = *(uint32_u *)&g_1476d47fc;
        *(uint16_u *)v7 = v48;
        if (__builtin_expect(!!(v48 == *(uint32_u *)&g_1476d47f8), 0)) {
            sub_145b28450(((struct s_140003fc0_0 *)(&g_1476d47f8)), (v48 > 1 ? v48 >> 1 : 1) + v48);
            v49 = *(uint32_u *)&g_1476d47fc;
        } else {
            v49 = v48;
        }
        v50 = *(ptr_u *)&g_1476d4800;
        *(uint32_u *)&g_1476d47fc = v49 + 1;
        v51 = ((struct s_142658e60_36 *)(((char *)(v50)) + (uint64_t)(uint32_t)v49 * 12));
        if (v50 != NULL) {
            *(uint64_u *)v51 = 0x7f7fffff00000000;
            *(uint16_u *)(((char *)((void *)v51)) + 8) = 0xffff;
            v51->f0xa_8 = 0;
        }
    } else {
        v52 = v47 - 1;
        v53 = *(uint16_u *)(*(uint64_u *)&g_1476d4870 + ((uint64_t)v52 << 1));
        *(uint16_u *)v7 = v53;
        *(uint32_u *)&g_1476d486c = v52;
        v51 = (struct s_142658e60_36 *)(((uint32_t)((uint64_t)v53 * 3) << 2) + *(uint64_u *)&g_1476d4800);
    }
    v51->f0x0_32 = a1->f0x50_32;
    v51->f0xa_8 = 1;
    return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
}

int32_t sub_142659250(struct s_142659250_0 *a1)
{
    uint32_t v1, v2, v7, v9, v10, v13, v15, v16, v19, v21, v23, v30, v37, v38, v41, v43, v46, v52, v55;
    uint64_t v3, v4, v6, v20, v24, v25, v28, v31, v33, v35, v36, v40, v42, v44, v48, v50, v54;
    void *v5, *v11, *v14, *v22, *v32, *v45;
    uint128_t v8, v12;
    int32_t v17;
    bool v18;
    uint16_t v26, v27, v29, v39, v47, v53;
    uint8_t v34, v49, v51;
    uint8_t local_60[17];

    v1 = *(uint32_u *)&g_14a9ec900;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v5 = *(ptr_u *)&g_14a9ec908;
    v3 = a1->f0x28_64;
    v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            for (;;) {
                v16 = ctz32(v15);
                if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) == v3) {
                    if (__builtin_expect(!!((v16 | (v10 << 4)) == -1 || a1->f0x30_64 == 0), 1)) {
                        return 0;
                    }
                    v17 = a1->f0x4_32 - 1;
                    v18 = v17 > -1;
                    if (!v18 && a1->f0x61_8 == 64) {
                        return 0;
                    }
                    sub_142655940(((struct s_1400155c0_1 *)(local_60)), ((char *)((void *)a1)) + 40);
                    v19 = *(uint32_u *)&local_60[12];
                    if (__builtin_expect(!!(*(uint8_t *)&local_60[16] == 0), 1)) {
                        v20 = v19 >> 4;
                        v21 = v19 & 0xf;
                        v22 = *(ptr_u *)local_60;
                    } else {
                        v22 = *(ptr_u *)local_60;
                        v23 = v19 & 0xf;
                        v20 = v19 >> 4;
                        *(uint64_u *)(((char *)(v22)) + v20 * 272 + (v23 << 4) + 16) = a1->f0x28_64;
                        v21 = v23;
                    }
                    v24 = (v21 << 4) + (v20 * 272 + (uint64_t)v22);
                    v25 = v24 + 30;
                    a1->f0x58_64 = v25;
                    v26 = *(uint16_u *)v25;
                    if (v26 != 0xffff) {
                        v27 = v26;
                    } else {
                        *(uint64_u *)local_60 = a1->f0x28_64;
                        sub_142b0d840(((uint64_t)(local_60)));
                        v28 = a1->f0x58_64;
                        v29 = *(uint16_u *)v28;
                        if (__builtin_expect(!!(v29 == 0xffff), 0)) {
                            if (v18) {
                                v30 = v17;
                                goto L_b30;
                            }
                            v31 = (uint64_t)local_60;
                            goto L_b45;
                        }
                        v27 = v29;
                    }
                    v32 = *(ptr_u *)&g_1476d4810;
                    v30 = v17;
                    v31 = 0;
                    do {
                        v33 = (uint64_t)v32 + (uint64_t)v27 * 20;
                        v34 = *(uint8_t *)(v33 + 18);
                        if (v34 != 255) {
                            a1->f0x62_8 = v34;
                        }
                        if ((int32_t)v30 < 0) goto continue_b28;
                        v35 = a1->f0x8_64 + (uint64_t)v30 * 20;
                        if (*(uint32_u *)(v33 + 12) != *(uint32_u *)(v35 + 12)) goto continue_b28;
                        v36 = v33 + 8;
                        v37 = *(uint32_u *)v36;
                        if (v37 != 0) {
                            v38 = v37;
                        } else {
                            v38 = *(uint32_u *)(v35 + 8);
                        }
                        *(uint32_u *)v36 = v38;
                        v32 = *(ptr_u *)&g_1476d4810;
                        v30 = v30 - 1;
                        v31 = v33;
                    continue_b28:
                        v28 = v33 + 16;
                        a1->f0x58_64 = v28;
                        v39 = *(uint16_u *)v28;
                        v27 = v39;
                    } while (v27 != 0xffff);
                    if ((int32_t)v30 < 0) {
                        if (v31 == 0) goto L_b45;
                        goto L_b43;
                    }
                L_b30:
                    v40 = v30;
                    v41 = *(uint32_u *)&g_1476d487c;
                    v42 = (v40 << 2) + (v40 << 4);
                    for (;;) {
                        if (v41 == 0) {
                            v43 = *(uint32_u *)&g_1476d480c;
                            *(uint16_u *)v28 = v43;
                            if (__builtin_expect(!!(v43 == *(uint32_u *)&g_1476d4808), 0)) {
                                sub_145cbefc0(((struct s_140003fc0_0 *)(&g_1476d4808)), (v43 < 2 ? 1 : v43 >> 1) + v43);
                                v44 = *(uint32_u *)&g_1476d480c;
                                v41 = *(uint32_u *)&g_1476d487c;
                            } else {
                                v44 = v43;
                                v41 = 0;
                            }
                            v45 = *(ptr_u *)&g_1476d4810;
                            *(uint32_u *)&g_1476d480c = v44 + 1;
                            v31 = (uint64_t)v45 + (uint64_t)(uint32_t)v44 * 20;
                            if (v45 != NULL) {
                                *(uint128_u *)v31 = 0;
                                *(uint16_u *)(v31 + 16) = 0xffff;
                                *(uint8_t *)(v31 + 18) = 255;
                            }
                        } else {
                            v46 = v41 - 1;
                            v47 = *(uint16_u *)(*(uint64_u *)&g_1476d4880 + ((uint64_t)v46 << 1));
                            *(uint16_u *)v28 = v47;
                            *(uint32_u *)&g_1476d487c = v46;
                            v31 = ((uint32_t)((uint64_t)v47 * 5) << 2) + *(uint64_u *)&g_1476d4810;
                            v41 = v46;
                        }
                        v48 = a1->f0x8_64 + v42;
                        *(uint64_u *)v31 = *(uint64_u *)v48;
                        *(uint64_u *)(v31 + 8) = *(uint64_u *)(v48 + 8);
                        *(uint32_u *)(v31 + 15) = *(uint32_u *)(v48 + 15);
                        if (v42 == 0) break;
                        v28 = v31 + 16;
                        a1->f0x58_64 = v28;
                        v42 = v42 - 20;
                    }
                    if ((uint8_t)sub_142658e60(a1) != 0) {
                        *(uint8_t *)(v31 + 18) = a1->f0x62_8 + 1;
                    }
                    a1->f0x58_64 = v31 + 16;
                L_b43:
                    v49 = a1->f0x61_8;
                    if (v49 != 64) {
                        v50 = v31 + ((uint64_t)((uint32_t)v49 >> 5) << 2);
                        *(uint32_u *)v50 = *(uint32_u *)v50 | ((uint32_t)1 << (v49 & 0x1f));
                    }
                L_b45:
                    v51 = a1->f0x60_8;
                    v52 = (v31 & 0xffffffffffffff00) | 1;
                    if (v51 == 0) {
                        return v52;
                    }
                    v53 = *(uint16_u *)(v24 + 24);
                    if (v53 == 0xffff) {
                        sub_1426595e0(a1);
                        return v52;
                    }
                    v54 = *(uint64_u *)&g_1476d47f0 + ((uint64_t)v53 << 3) + 4;
                    if (*(uint8_t *)v54 != 0) {
                        return v52;
                    }
                    *(uint8_t *)v54 = v51;
                    return v52;
                }
                v55 = (v15 - 1) & v15;
                if (v55 == 0) break;
                v15 = v55;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

void sub_1426595e0(struct s_1426595e0_0 *a1)
{
    void *v1, *v7, *v9, *v15;
    bool v2;
    uint64_t v3, v5, v13, v17;
    int32_t v4, v6, v8, v12, v14, v16;
    struct s_1426595e0_32 *v10;
    uint16_t v11;
    uint8_t local_40[17];

    v1 = (void *)a1->f0x58_64;
    v2 = v1 == NULL;
    if (((a1->f0x60_8 == 0) & v2) != 0) {
        return;
    }
    if (v2) {
        sub_142655940(((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)a1)) + 40);
        v3 = a1->f0x28_64;
        v4 = *(uint32_u *)&local_40[12];
        if (*(uint8_t *)&local_40[16] == 0) {
            v5 = v4 >> 4;
            v6 = v4 & 0xf;
            v7 = *(ptr_u *)local_40;
        } else {
            v7 = *(ptr_u *)local_40;
            v8 = v4 & 0xf;
            v5 = v4 >> 4;
            *(uint64_u *)(((char *)(v7)) + v5 * 272 + (v8 << 4) + 16) = v3;
            v6 = v8;
        }
        v9 = ((char *)(v7)) + v5 * 272 + (v6 << 4) + 24;
        a1->f0x58_64 = (uint64_t)v9;
        v10 = (struct s_1426595e0_32 *)sub_142659730(v9, v3);
    } else {
        v10 = (struct s_1426595e0_32 *)sub_142659730(v1, a1->f0x28_64);
        v11 = *(uint16_u *)a1->f0x58_64;
        sub_142655940(((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)a1)) + 40);
        v12 = *(uint32_u *)&local_40[12];
        if (*(uint8_t *)&local_40[16] == 0) {
            v13 = v12 >> 4;
            v14 = v12 & 0xf;
            v15 = *(ptr_u *)local_40;
        } else {
            v15 = *(ptr_u *)local_40;
            v16 = v12 & 0xf;
            v13 = v12 >> 4;
            *(uint64_u *)(((char *)(v15)) + v13 * 272 + (v16 << 4) + 16) = a1->f0x28_64;
            v14 = v16;
        }
        *(uint16_u *)(((char *)(v15)) + v13 * 272 + (v14 << 4) + 24) = v11;
    }
    v10->f0x0_32 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v17 = a1->f0x38_64;
    v10->f0x4_8 = v17 == 0 ? a1->f0x60_32 : 1;
    v10->f0x5_8 = v17 != 0 ? 0 : (uint32_t)a1->f0x63_8;
    return;
}

void *sub_142659730(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v12;
    uint64_t v3, v9, v14;
    void *v4, *v7, *v10, *v11;
    uint16_t v13;

    v1 = *(uint32_u *)&g_1476d485c;
    if (v1 == 0) {
        *(uint16_u *)a1 = *(uint16_u *)&g_1476d47ec;
        v2 = *(uint32_u *)&g_1476d484c;
        if (v2 != *(uint32_u *)&g_1476d4848) {
            v3 = v2;
            v4 = *(ptr_u *)&g_1476d4850;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
            v6 = *(uint32_u *)&g_1476d484c;
            v7 = *(ptr_u *)&g_1476d4850;
            if (__builtin_expect(!!(v6 != 0), 0)) {
                memcpy(v4, v7, (uint64_t)v6 << 3);
            }
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
                v3 = *(uint32_u *)&g_1476d484c;
            } else {
                v3 = v6;
            }
            *(ptr_u *)&g_1476d4850 = v4;
            *(uint32_u *)&g_1476d4848 = v5;
        }
        *(uint32_u *)&g_1476d484c = v3 + 1;
        *(uint64_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
        v8 = *(uint32_u *)&g_1476d47ec;
        if (__builtin_expect(!!(v8 == *(uint32_u *)&g_1476d47e8), 0)) {
            sub_1457b7230(((struct s_1409cf100_0 *)(&g_1476d47e8)), (v8 > 1 ? v8 >> 1 : 1) + v8);
            v9 = *(uint32_u *)&g_1476d47ec;
        } else {
            v9 = v8;
        }
        v10 = *(ptr_u *)&g_1476d47f0;
        *(uint32_u *)&g_1476d47ec = v9 + 1;
        v11 = ((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3);
        if (v10 != NULL) {
            *(uint32_u *)v11 = 0;
            *(uint16_u *)(((char *)(v11)) + 4) = 0;
        }
    } else {
        v12 = v1 - 1;
        v13 = *(uint16_u *)(*(uint64_u *)&g_1476d4860 + ((uint64_t)v12 << 1));
        *(uint16_u *)a1 = v13;
        v14 = (uint32_t)v13 << 3;
        *(uint32_u *)&g_1476d485c = v12;
        *(uint64_u *)(*(uint64_u *)&g_1476d4850 + v14) = a2;
        v11 = (void *)(v14 + *(uint64_u *)&g_1476d47f0);
    }
    return v11;
}

int8_t sub_1426598a0(struct s_1426598a0_0 *a1)
{
    uint64_t v1, v4, v10, v14, v18;
    uint16_t v2;
    uint32_t v3, v5, v7, v8, v9, v13, v16, v17;
    void *v6, *v11, *v12, *v15;
    uint8_t local_40[17];

    v1 = a1->f0x30_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = *(uint16_u *)&g_1476d47dc;
    sub_142655940(((struct s_1400155c0_1 *)(local_40)), ((char *)((void *)a1)) + 40);
    v3 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v4 = v3 >> 4;
        v5 = v3 & 0xf;
        v6 = *(ptr_u *)local_40;
    } else {
        v6 = *(ptr_u *)local_40;
        v7 = v3 & 0xf;
        v4 = v3 >> 4;
        *(uint64_u *)(((char *)(v6)) + v4 * 272 + (v7 << 4) + 16) = a1->f0x28_64;
        v5 = v7;
    }
    *(uint16_u *)(((char *)(v6)) + v4 * 272 + (v5 << 4) + 26) = v2;
    v8 = *(uint32_u *)&g_1476d47dc;
    if (__builtin_expect(!!(v8 == *(uint32_u *)&g_1476d47d8), 0)) {
        v9 = v8 >> 1;
        ((void (*)(FD_ANYARGS))sub_145cbef10)((v8 > 1 ? v9 : 1) + v8, (uint8_t)v9);
        v10 = *(uint32_u *)&g_1476d47dc;
    } else {
        v10 = v8;
    }
    v11 = *(ptr_u *)&g_1476d47e0;
    *(uint32_u *)&g_1476d47dc = v10 + 1;
    if (v11 != NULL) {
        v12 = ((char *)(v11)) + (uint64_t)(uint32_t)v10 * 24;
        *(uint64_u *)v12 = a1->f0x10_64;
        *(uint64_u *)(((char *)(v12)) + 8) = a1->f0x18_64;
        *(uint32_u *)(((char *)(v12)) + 16) = a1->f0x20_32;
        *(uint8_t *)(((char *)(v12)) + 20) = a1->f0x24_8;
    }
    v13 = *(uint32_u *)&g_1476d483c;
    if (v13 != *(uint32_u *)&g_1476d4838) {
        v14 = v13;
        v15 = *(ptr_u *)&g_1476d4840;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(2, (uint64_t)v16 << 1);
        v17 = *(uint32_u *)&g_1476d483c;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            memcpy(v15, ((void *)(*(uint64_u *)&g_1476d4840)), (uint64_t)v17 << 1);
        }
        v18 = *(uint64_u *)&g_1476d4840;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        *(ptr_u *)&g_1476d4840 = v15;
        *(uint32_u *)&g_1476d4838 = v16;
        v14 = *(uint32_u *)&g_1476d483c;
    }
    *(uint32_u *)&g_1476d483c = v14 + 1;
    a1->f0x58_64 = (uint64_t)v15 + ((uint64_t)(uint32_t)v14 << 1);
    ((void (*)(FD_ANYARGS))sub_1426595e0)(a1, __noarg);
    return v1 != 0;
}

int32_t sub_142659a60(struct s_142659a60_0 *a1)
{
    uint32_t v1, v3, v7, v9, v10, v13, v15, v16, v17, v18, v20, v22, v23, v27, v28, v29, v32, v36, v37,
        v38, v47, v50, v52;
    uint64_t v2, v4, v6, v19, v30, v39, v42, v51, v54;
    void *v5, *v11, *v14, *v21, *v40, *v43, *v48, *v53, *v55;
    uint128_t v8, v12;
    struct s_142659a60_32 *v24, *v31;
    uint8_t v25;
    struct s_142659a60_33 *v26;
    struct s_142659a60_35 *v33;
    struct s_142659a60_36 *v34;
    struct s_142659a60_37 *v35;
    v256_t v41, v44, v45, v46;
    struct s_142659a60_38 *v49;
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[144];

    v1 = *(uint32_u *)&g_14a9ec900;
    if (v1 != 0) {
        v2 = a1->f0x28_64;
        v3 = v1 - 1;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v5 = *(ptr_u *)&g_14a9ec908;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v5)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) == v2) {
                        if ((v16 | (v10 << 4)) == -1) goto break_b11;
                        return 0;
                    }
                    v17 = (v15 - 1) & v15;
                    if (v17 == 0) break;
                    v15 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b11:
    sub_142655940(((struct s_1400155c0_1 *)(local_d8)), ((char *)((void *)a1)) + 40);
    v18 = *(uint32_u *)&local_d8[12];
    if (*(uint8_t *)&local_d8[16] == 0) {
        v19 = v18 >> 4;
        v20 = v18 & 0xf;
        v21 = *(ptr_u *)local_d8;
    } else {
        v21 = *(ptr_u *)local_d8;
        v22 = v18 & 0xf;
        v19 = v18 >> 4;
        *(uint64_u *)(((char *)(v21)) + v19 * 272 + (v22 << 4) + 16) = a1->f0x28_64;
        v20 = v22;
    }
    v23 = ((uint64_t)local_d8 & 0xffffffffffffff00) | 1;
    *(uint64_u *)(((char *)(v21)) + v19 * 272 + (v20 << 4) + 24) = 0xffffffffffffffff;
    v24 = (struct s_142659a60_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v24 == NULL), 0)) {
        return v23;
    }
    if (__builtin_expect(!!((uint32_t)sub_145eb8150(a1->f0x28_64) != -1), 1)) {
        return v23;
    }
    if ((uint8_t)(v24->f0xfa_8 - 12) >= 3) {
        v25 = v24->f0x30_8;
        v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
        v27 = (uint32_t)(((uint64_t)v24 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        sub_142659ed0(((struct s_1400155c0_1 *)(local_d8)), ((char *)((void *)a1)) + 40);
        if (*(uint8_t *)&local_d8[16] != 1) {
            return v23;
        }
        v29 = *(uint32_u *)&local_d8[12];
        v30 = (uint64_t)(v29 >> 4) * 656 + *(uint64_u *)local_d8 + (uint64_t)(v29 & 0xf) * 40;
        *(uint64_u *)(v30 + 16) = a1->f0x28_64;
        *(uint32_u *)(v30 + 24) = ((v28 << 5) & 0xffc00000) | ((((uint32_t)v25 & 0x1f) << 17) | v27);
        *(uint128_u *)(v30 + 32) = 0;
        *(uint8_t *)(v30 + 48) = 0;
        return v23;
    }
    v31 = (struct s_142659a60_32 *)sub_1406ca320(v24);
    a1->f0x38_64 = (uint64_t)v31;
    v32 = *(uint32_u *)(((char *)(sub_1457ca540(v31->f0x9c_32))) + 16);
    v33 = (struct s_142659a60_35 *)sub_14012d970(v32);
    v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v35 = (struct s_142659a60_37 *)v33->f0x40_64;
    v36 = (uint32_t)(((uint64_t)v33 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
    v37 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000;
    if (__builtin_expect(!!(v35 == NULL), 0)) {
        local_e0 = 0;
    } else {
        local_e0 = ((uint64_t)v35 & 0xffffffffffffff00) | v35->f0x38_8;
    }
    local_e4 = v37 | v36;
    *(v256_u *)&local_d8[112] = v256(0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000, 0xffffffff00000000);
    v38 = 0;
    v39 = 0;
    v40 = NULL;
    for (;;) {
        v41 = *(v256_u *)&local_d8[112];
        *(v256_u *)local_d8 = *(v256_t *)&g_1461612a0;
        *(v256_u *)&local_d8[32] = v41;
        *(v256_u *)&local_d8[64] = v41;
        *(uint32_u *)&local_d8[96] = 0;
        *(uint8_t *)&local_d8[100] = 0;
        *(uint32_u *)&local_d8[104] = 0xffffffff;
        sub_141408280(((struct s_141408280_0 *)(local_d8)), ((struct class_1461f7650 *)(v31)));
        v42 = v38;
        if (v38 == (uint32_t)v39) {
            v39 = (v38 < 2 ? 1 : v38 >> 1) + v38;
            v43 = (void *)sub_144d9c140(4, v39 * 108);
            if (v38 != 0) {
                memcpy(v43, v40, v42 * 108);
            }
            if (v40 != NULL) {
                sub_144d9c130(((uint64_t)(v40)));
            }
            v40 = v43;
        }
        v44 = *(v256_u *)local_d8;
        v45 = *(v256_u *)&local_d8[32];
        v46 = *(v256_u *)&local_d8[64];
        v47 = v38 + 1;
        v48 = ((char *)(v40)) + v42 * 108;
        *(v256_u *)(((char *)(v48)) + 76) = *(v256_u *)&local_d8[76];
        *(v256_u *)(((char *)(v48)) + 64) = v46;
        *(v256_u *)(((char *)(v48)) + 32) = v45;
        *(v256_u *)v48 = v44;
        v49 = (struct s_142659a60_38 *)sub_144e2a320(*(uint32_u *)(a1->f0x38_64 + 156));
        if (__builtin_expect(!!(v49 == NULL), 1)) {
            a1->f0x38_64 = 0;
            break;
        }
        v31 = (struct s_142659a60_32 *)v49->f0x28_64;
        a1->f0x38_64 = (uint64_t)v31;
        if (v31 != NULL) {
            v38 = v47;
        } else {
            break;
        }
    }
    sub_142659ed0(((struct s_1400155c0_1 *)(local_d8)), ((char *)((void *)a1)) + 40);
    if (__builtin_expect(!!(*(uint8_t *)&local_d8[16] != 1), 0)) {
        sub_144d9c130(((uint64_t)(v40)));
        return v23;
    }
    v50 = *(uint32_u *)&local_d8[12];
    v51 = (uint64_t)(v50 >> 4) * 656 + *(uint64_u *)local_d8 + (uint64_t)(v50 & 0xf) * 40;
    v52 = local_e4;
    *(uint64_u *)(v51 + 16) = a1->f0x28_64;
    *(uint32_u *)(v51 + 24) = v52;
    v53 = (void *)(v51 + 32);
    *(uint128_u *)v53 = 0;
    if (v38 != -1) {
        v54 = (uint64_t)v47 * 108;
        v55 = (void *)sub_144d9c140(4, v54);
        *(ptr_u *)(v51 + 40) = v55;
        if (v55 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)v53 = v47;
        memcpy(v55, v40, v54);
        *(uint32_u *)(v51 + 36) = v47;
    }
    *(uint8_t *)(v51 + 48) = local_e0;
    sub_144d9c130(((uint64_t)(v40)));
    return v23;
}

void sub_142659ed0(struct s_142659ed0_0 *a1, void *a2)
{
    void *v1, *v12, *v15, *v43, *v44, *v46, *v47, *v51, *v55, *v59, *v60, *v61, *v63, *v65, *v66, *v68,
        *v69;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v49, v53, v57, v62, v64;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v48, v50, v52, v54, v58,
        v67, v70;
    uint8_t v10;
    uint128_t v13, v56;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_1476d4820;
        v2 = *(uint32_u *)&g_1476d4818;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v1)) + (uint64_t)v11 * 656;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 40) != v6) goto continue_142659fc2;
                        v18 = v2 << 4;
                        v19 = v17 | (v11 << 4);
                        if (__builtin_expect(!!(v19 == v18), 1)) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v21 >> 4) * 656 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b39;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b39:
                        a1->f0x8_32 = v18;
                        a1->f0xc_32 = v20;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_142659fc2:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = *(uint32_u *)&g_1476d481c;
            if (v25 != v2 * 1392 / 100) {
                v26 = ctz32(v24);
                v27 = v2 << 4;
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                *(uint32_u *)&g_1476d481c = v25 + 1;
                v28 = (v11 << 4) | v26;
                if (__builtin_expect(!!(v28 == v27), 0)) {
                    v29 = v27;
                } else {
                    v30 = v28;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v30 >> 4) * 656 + (v30 & 0xf)))) {
                            v29 = v30;
                            goto L_b47;
                        }
                        v31 = v30 + 1;
                        v30 = v31;
                    } while (v27 != v30);
                    v29 = v27;
                }
            L_b47:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 656;
        v40 = sub_144d9c140(16, v39);
        *(uint64_u *)&g_1476d4820 = v40;
        *(uint32_u *)&g_1476d4818 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 656;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 656 + (uint64_t)v1;
            v43 = v1;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b28;
                    v47 = ((char *)(v44)) + v45 * 40;
                    v48 = *(uint64_u *)v47;
                    v49 = *(uint32_u *)&g_1476d4818 - 1;
                    v50 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                    v51 = *(ptr_u *)&g_1476d4820;
                    v52 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v53 = (v52 >> 33) ^ v52;
                    v54 = (v53 >> 7) & v49;
                    for (;;) {
                        v55 = ((char *)(v51)) + v54 * 656;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                        if (v57 != 0) break;
                        v54 = ((uint32_t)v54 + 1) & v49;
                    }
                    v58 = ctz32(v57);
                    *(uint8_t *)(((char *)(v55)) + v58) = (uint8_t)v53 & 0x7f;
                    v59 = ((char *)(v55)) + v58 * 40;
                    *(uint64_u *)(((char *)(v59)) + 16) = *(uint64_u *)v47;
                    *(uint32_u *)(((char *)(v59)) + 24) = *(uint32_u *)(((char *)(v47)) + 8);
                    v60 = ((char *)(v59)) + 32;
                    *(uint128_u *)v60 = 0;
                    v61 = ((char *)(v47)) + 20;
                    v62 = *(uint32_u *)v61;
                    v63 = ((char *)(v47)) + 16;
                    v64 = *(uint32_u *)v63;
                    if (__builtin_expect(!!(((v64 != 0) | (v62 == 0)) != 1), 1)) {
                        v65 = (void *)sub_144d9c140(4, (uint64_t)v62 * 108);
                        v66 = ((char *)(v59)) + 40;
                        *(ptr_u *)v66 = v65;
                        if (v65 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v60 = v62;
                        memcpy(v65, ((void *)(*(uint64_u *)(((char *)(v47)) + 24))), (uint64_t)*(uint32_u *)v61 * 108);
                        v67 = *(uint64_u *)v66;
                        *(uint64_u *)v63 = 0;
                        *(uint64_u *)v60 = *(uint64_u *)v63;
                        if (v67 != 0) {
                            sub_144d9c130(v67);
                        }
                    } else {
                        *(uint32_u *)v60 = v64;
                        *(uint32_u *)(((char *)(v59)) + 36) = v62;
                    }
                    v68 = ((char *)(v59)) + 40;
                    *(uint64_u *)v68 = 0;
                    v69 = ((char *)(v47)) + 24;
                    *(uint64_u *)v69 = 0;
                    *(uint64_u *)v68 = *(uint64_u *)v69;
                    *(uint32_u *)v63 = 0;
                    *(uint8_t *)(((char *)(v59)) + 48) = *(uint8_t *)(((char *)(v47)) + 32);
                    *(uint8_t *)v46 = 128;
                    *(uint32_u *)v61 = 0;
                    v70 = *(uint64_u *)v69;
                    if (v70 != 0) {
                        sub_144d9c130(v70);
                    }
                    *(uint32_u *)v63 = 0;
                    *(uint64_u *)v69 = 0;
                continue_b28:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 656;
            } while ((uint64_t)v43 != v42);
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    return;
}

void sub_14265a350(struct s_14265a350_0 *a1)
{
    uint64_t r12;
    struct s_14265a350_33 *v1, *v7, *v12;
    uint8_t v2, v5, v13;
    struct s_14265a350_34 *v3;
    bool v4, v28, v31, v36, v40;
    struct s_14265a350_35 *v6;
    struct s_14265a350_36 *v8;
    uint32_t v9, v14, v20, v23, v24, v26, v27, v30, v32, v34;
    void *v10, *v11, *v25;
    struct s_14265a350_37 *v15;
    uint64_t v16, v19, v21, v29;
    uint128_t v17, v18;
    struct s_14265a350_39 *v22;
    int64_t v33, v35, v37, v38, v39;
    uint8_t local_138[112];
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[24];

    if (a1->f0x28_64 == 0) {
        return;
    }
    __chkstk();
    if (a1->f0x8_64 == 0) {
        a1->f0x8_64 = (uint64_t)local_138;
    }
    a1->f0x0_32 = 5;
    v1 = (struct s_14265a350_33 *)a1->f0x30_64;
    if (v1 != NULL) {
        *(ptr_u *)&local_b8[24] = ((char *)((void *)a1)) + 64;
        v2 = 0;
        for (;;) {
            v3 = (struct s_14265a350_34 *)sub_140f5f150(v1->f0x9c_32);
            v4 = v3 == NULL;
            if (v4) {
                v5 = 0;
            } else {
                v2 = v2 | v3->f0x18_8;
                if (__builtin_expect(!!((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_1492ab440))) != 0 && a1->f0x4_32 == 0 && a1->f0x30_64 == (uint64_t)v1), 0)) {
                    return;
                }
                if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_1492ab420))) == 0) {
                    v5 = 0;
                } else {
                    v6 = ((struct s_140003340_34 *)(*(ptr_u *)&local_b8[24]));
                    a1->f0x4_32 = 0;
                    a1->f0x30_64 = (uint64_t)v1;
                    v6->f0x10_32 = 0;
                    *(uint128_u *)v6 = 0;
                    a1->f0x61_8 = v3->f0x24_8;
                    v5 = 1;
                }
            }
            if ((v2 & 1) == 0) {
                v7 = NULL;
            } else {
                v7 = v1->f0x30_8 == 2 ? v1 : NULL;
            }
            a1->f0x38_64 = (uint64_t)v7;
            v8 = (struct s_14265a350_36 *)sub_140d23460(v1->f0x9c_32);
            if ((v5 | (v8 == NULL)) == 0) {
                v9 = a1->f0x4_32;
                if (v9 > 4) break;
                v10 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v9 + 1;
                v11 = ((char *)(v10)) + (uint64_t)v9 * 20;
                if (v10 != NULL) {
                    *(uint128_u *)v11 = 0;
                    *(uint16_u *)(((char *)(v11)) + 16) = 0xffff;
                    *(uint8_t *)(((char *)(v11)) + 18) = 255;
                }
                sub_140019da0(v8->f0x280_32, local_98);
                *(uint32_u *)(((char *)(v11)) + 8) = *(uint32_u *)local_98;
                if (__builtin_expect(!!(v4), 1)) {
                    v12 = (struct s_14265a350_33 *)a1->f0x38_64;
                    if (v12 != NULL && (uint8_t)(v12->f0xfa_8 - 12) <= 2) {
                        a1->f0x38_64 = ((uint64_t)(sub_142657980(v12, ((char *)(v11)) + 12)));
                    }
                } else {
                    *(uint32_u *)(((char *)(v11)) + 12) = v3->f0x20_32;
                }
                a1->f0x63_8 = (uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(&g_14788f9d0)));
            }
            v13 = (uint8_t)sub_142657680(v1);
            if (v13 != 0) {
                a1->f0x60_8 = v13;
            }
            local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_c8, local_b8);
            v14 = *(uint32_u *)&local_b8[8];
            a1->f0x18_64 = *(uint64_u *)local_b8;
            a1->f0x20_32 = v14;
            v15 = (struct s_14265a350_37 *)v1->f0x20_64;
            if (v15 == NULL) {
                v16 = 0;
            } else {
                v16 = v15->f0x60_64;
            }
            a1->f0x10_64 = v16;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v17 = *(uint128_t *)&g_147c34a80;
                v18 = *(uint128_t *)&g_147f00e00;
                r12 = *(uint64_u *)&g_147c34a90;
                v19 = *(uint64_u *)&g_147f00e10;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v18 = *(uint128_t *)&g_147f00e00;
                v17 = *(uint128_t *)&g_147c34a80;
                v19 = *(uint64_u *)&g_147f00e10;
                r12 = *(uint64_u *)&g_147c34a90;
            }
            *(uint128_t *)local_98 = v18 | v17;
            *(uint64_u *)&local_98[16] = v19 | r12;
            if ((uint8_t)sub_144e8f2f0(v1, ((struct s_140001830_35 *)(local_98))) != 0) {
                a1->f0x24_8 = a1->f0x24_8 | 1;
            } else if ((uint8_t)sub_144ff68e0(v1->f0x9c_32) != 0) {
                a1->f0x24_8 = a1->f0x24_8 | 1;
            }
            if (v4) break;
            v20 = v3->f0x1c_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 == 0x1ffff) break;
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) break;
            v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            if (((v23 >> 17) & 0x3ff) != v20 >> 22) break;
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) break;
            v25 = (void *)v22->f0x0_64;
            if (v25 == NULL) break;
            v1 = ((struct s_1400016d0_33 *)(((char *)(v25)) + (uint32_t)v21 * v22->f0x8_32));
        }
    }
    v26 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
    continue_b45:
        if ((v26 & 0x10000ff) == 0) {
            v27 = atomic_cas32((uint64_t)&g_14a9ec910, v26, v26 | 0x1000000);
            v28 = v26 == v27;
            if (v26 != v27) {
                v26 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                continue;
            }
            if (__builtin_expect(!!((uint8_t)sub_142659250(a1) != 0), 0)) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ec910)));
                return;
            }
            if ((uint8_t)sub_142659a60(a1) == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ec910)));
                return;
            }
            if ((uint8_t)sub_1426598a0(a1) == 0) {
                sub_1426595e0(a1);
            }
            if ((uint8_t)sub_142659250(a1) == 0) {
                sub_142658e60(a1);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ec910)));
            return;
        }
        v29 = v26;
        v30 = atomic_cas32((uint64_t)&g_14a9ec910, v26, v26 + 0x10000);
        v31 = v26 == v30;
        if (v26 != v30) {
            v26 = v31 ? v29 : (uint64_t)v30;
            continue;
        }
        v32 = ((uint32_t)*(uint64_u *)&g_14a9ec920 >> 7) & 0xffffff;
        v33 = *(uint64_u *)&g_14a9ec920;
        v34 = v32;
        while (v34 != 0) {
            if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                pause();
                v33 = *(uint64_u *)&g_14a9ec920;
            } else {
                v35 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                v36 = v33 == v35;
                v37 = v36 ? v33 : v35;
                if (v33 == v37) {
                    v26 = v29;
                    goto continue_b45;
                }
                v33 = v37;
            }
            v34 = v34 - 1;
        }
        v38 = *(uint64_u *)&g_14a9ec920;
        do {
            *(uint64_u *)local_98 = v38;
            for (; v38 <= 4294967295; v38 = *(uint64_u *)local_98) {
                if ((uint8_t)sub_140006180(&g_14a9ec920, 1, local_98) != 0) {
                    v26 = v29;
                    goto continue_b45;
                }
            }
            v39 = atomic_cas64((uint64_t)&g_14a9ec920, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
            v40 = v38 == v39;
            v38 = v40 ? v38 : v39;
        } while (*(uint64_u *)local_98 != (uint64_t)v38);
        v26 = v29;
    }
}
