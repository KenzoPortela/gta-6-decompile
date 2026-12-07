#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/audio/audio_14066e450.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/script/script_140ae8780.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/audio/audio_141fccb90.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/control/control_14535abb0.h"

uint64_t sub_1413fff60(struct s_1413fff60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1413fff60_32 *v1;
    struct s_140a5db50_2 *v2;
    struct s_1413fff60_33 *v3;
    uint32_t v4, v10, v13, v14, v16, v19, v20, v24, v25, v30, v31, v36;
    struct s_1413fff60_34 *v5;
    void *v6, *v15, *v21, *v27, *v32, *v34, *v35;
    int64_t v7, v11, v17, v26, v28, v33;
    uint8_t v8;
    int8_t v9;
    struct s_1413fff60_35 *v12;
    struct s_1413fff60_36 *v18;
    struct s_141400340_0 *v22;
    struct s_1413fff60_37 *v23;
    struct s_1413fff60_38 *v29;
    uint32_t local_34;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
    v2 = (struct s_140a5db50_2 *)a8;
    v3 = (struct s_1413fff60_33 *)a7;
    v4 = a6;
    v5 = (struct s_1413fff60_34 *)a5;
    v6 = (void *)sub_144f37d70(v1->f0x0_32, ((void *)(v1->f0x8_64)), a3, a4);
    if (__builtin_expect(!!(v5 == NULL || v6 == NULL), 0)) {
        return (uint64_t)v6;
    }
    ((int8_t (*)(FD_ANYARGS))class_14633e180__vf6_off1)((struct class_1462e6510 *)v3, (uint64_t)v4 * 144 + v5->f0x10_64, v2, 0x3fffff, 0,   &v7);
    if (__builtin_expect(!!(v5->f0xc_32 == 0xa79f4493), 0)) {
        local_34 = 0x983080d4;
        v7 = sub_1401df0b0(&local_34);
        v3->f0xbc_32 = v7;
    }
    v3->f0xed_8 = v3->f0xed_8 | 2;
    v8 = a1->f0x144_8;
    if (__builtin_expect(!!((v8 & 0x40) == 0), 0)) {
        v3->f0x90_8 = 255;
        v3->f0x94_8 = (v3->f0x94_8 & 0x3f) | 0x80;
        v9 = a1->f0x144_8;
    } else {
        v9 = v8;
    }
    v10 = a1->f0x94_32;
    if (v9 <= -1) {
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) goto L_b11;
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) goto L_b11;
        v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
        if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto L_b11;
        v14 = v12->f0x30_32;
        if ((v13 & v14) != v14) goto L_b11;
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL || (*(uint8_t *)(((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32 + 52) & 1) != 0) goto L_b11;
    }
    sub_141400930(((struct class_1462e6510 *)(v3)), (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(sub_14066d700(v10) == 0));
L_b11:
    sub_141400560(a1, v3, v4, v5);
    v16 = a1->f0x94_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            v20 = v18->f0x30_32;
            v21 = (void *)((((v16 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v20) ^ v20)) == 0 ? v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64 : 0);
            if (__builtin_expect(!!(a1->f0x13d_8 == 2 && v21 != NULL), 1)) {
                v22 = (struct s_141400340_0 *)sub_1450d94f0(v3->f0x9c_32);
                if (v22 != NULL) {
                    sub_141400340(v22, ((struct s_14003d350_38 *)(v21)));
                }
                if (*(uint8_t *)(((char *)(v21)) + 48) == 2) {
                    v3->f0xb0_32 = (v3->f0xb0_32 & 0xfffbffff) | ((uint32_t)((*(uint8_t *)(((char *)(v21)) + 250) & 0xfe) == 12) << 18);
                }
            }
        }
    }
    v23 = (struct s_1413fff60_37 *)sub_144e258f0(v3);
    if (v23 != NULL) {
        v23->f0x1ba_8 = (v23->f0x1ba_8 & 0xfb) | ((a1->f0x144_8 << 1) & 4);
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v3))->class_14633e180__vf41_off1(1, 0, 6);
    v24 = a1->f0x2c_32;
    if (__builtin_expect(!!(v24 == a1->f0x28_32), 0)) {
        v25 = v24 >> 1;
        ((void (*)(FD_ANYARGS))sub_140ae8780)(((char *)((void *)a1)) + 40, (v24 > 1 ? v25 : 1) + v24, (uint8_t)v25);
        v26 = a1->f0x2c_32;
    } else {
        v26 = v24;
    }
    v27 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v26 + 1;
    v28 = (uint32_t)v26;
    if (v27 != NULL) {
        *(uint32_u *)(((char *)(v27)) + (v28 << 2)) = 0x1ffff;
    }
    v29 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v30 = (uint32_t)(((uint64_t)v3 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
    *(uint32_u *)(((char *)(v27)) + (v28 << 2)) = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
    v31 = a1->f0x3c_32;
    if (v31 == 0) {
        return v31;
    }
    v32 = (void *)a1->f0x40_64;
    v33 = (uint64_t)v31 << 2;
    v34 = ((char *)(v32)) + v33;
    for (;;) {
        v35 = ((char *)(v32)) + 4;
        if (*(uint32_u *)v32 == a2) break;
        v6 = (void *)(v33 - 4);
        if (v33 == 4) {
            return (uint64_t)v6;
        }
        v32 = v35;
        v33 = (uint64_t)v6;
    }
    v6 = (void *)memmove(v32, v35, ((uint64_t)(((char *)(v34)) - (uint64_t)v35)));
    v36 = a1->f0x3c_32;
    a1->f0x3c_32 = v36 - 1;
    if (v36 == 1) {
        return ((uint64_t)(sub_1414002f0(a1)));
    }
    return (uint64_t)v6;
}

void class_1462e6510::class_14633e180__vf41_off1(uint8_t a2, uint64_t a3, uint8_t a4)
{
    this->vf41(a2, 0, a4);
    sub_141fccb90(((struct s_14002cd70_0 *)(this->f0x38_64)), this->f0x9c_32); return;
}

struct s_1414002f0_16 *sub_1414002f0(struct s_1414002f0_0 *a1)
{
    struct s_1414002f0_16 *v1;

    if (a1->f0x13e_8 != 9) {
        sub_1410a20c0(a1, 2);
    }
    v1 = (struct s_1414002f0_16 *)sub_14066d700(a1->f0x94_32);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140057960_0 *)(sub_142c01ae0(a1, (__clobbered_rdx & 0xffffffffffffff00) | (v1->f0x34_8 & 1))));
}

void sub_141400340(struct s_141400340_0 *a1, struct s_141400340_1 *a2)
{
    uint32_t v1, v5, v6, v7, v21;
    uint64_t v2, v3, v12, v13, v15;
    struct s_141400340_32 *v4;
    void *v8, *v11, *v22;
    struct s_141400340_33 *v9;
    uint16_t v10;
    struct s_141400340_34 *v14;
    struct s_144e66220_0 *v16;
    struct s_144dd33e0_1 *v17;
    struct s_141400340_35 *v18;
    uint8_t v19;
    struct s_141400340_36 *v20;
    struct s_141400340_37 *v23;
    struct s_141400340_38 *v24;
    uint8_t local_68[16];

    v1 = a1->f0x50_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    if (v3 != (uint64_t)a2) {
        if (a2 == NULL) {
            v7 = 0x1ffff;
        } else {
            if (a2->f0x30_8 == 2) {
                v8 = (void *)sub_144e3bfa0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
                v9 = (struct s_141400340_33 *)sub_144e8f430(v8, *(uint32_u *)&g_149f14904);
                if (v9 != NULL) {
                    v10 = v9->f0x10_16;
                    if (v10 != 0) {
                        v11 = (void *)v9->f0x8_64;
                        v12 = (uint32_t)v10 << 3;
                        v13 = 0;
                        do {
                            v14 = ((struct s_14011e0a0_0 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                            *(uint128_t *)local_68 = 0;
                            v15 = ((uint64_t)(sub_144ddb100(0)));
                            if ((uint8_t)sub_145171e80(v15, v14->f0x14_32, ((struct s_1412df150_1 *)(local_68))) == 0) goto continue_b14;
                            v16 = ((struct s_14021f800_32 *)(*(ptr_u *)local_68));
                            v17 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_68[8]));
                            if ((uint32_t)sub_144dd3460(v16, v17) == 44) {
                                if ((uint8_t)sub_144e66220(((struct s_14021f800_32 *)((uint8_t)sub_144dd33e0(v16, v17, 44, 0) == 0 ? 0 : (uint64_t)v16))) != 0) goto continue_b14;
                            }
                            v14->f0x1c_8 = v14->f0x1c_8 & 0xfe;
                            v18 = (struct s_141400340_35 *)sub_14011e0a0(v14);
                            if (v18 != NULL) {
                                v18->f0x2d_8 = 0;
                            }
                        continue_b14:
                            v13 = v13 + 8;
                        } while (v12 != v13);
                    }
                }
            }
            v19 = a2->f0x30_8;
            v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
            v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
        }
        a1->f0x50_32 = v7;
    }
    if (a2 != NULL) {
        return;
    }
    v22 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v23 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v22)) + 32)));
    if (v23 != NULL) {
        if (v23->f0x60_64 == 0x9c80b64c3f1d67c4) {
            v24 = (struct s_141400340_38 *)((uint64_t (*)(FD_ANYARGS))sub_144e258f0)(v22, 196);
            if (v24 != NULL) {
                v24->f0x1bd_8 = v24->f0x1bd_8 & 0xfe;
            }
        }
    }
    return;
}

void sub_141400560(struct s_141400560_0 *a1, struct s_140f8e6a0_0 *a2, uint32_t a3, struct s_141400560_3 *a4)
{
    struct s_141400560_32 *v1;
    uint32_t v2, v4, v5, v6, v14, v15, v20, v27, v28, v29, v34, v38;
    struct s_141400560_33 *v3;
    void *v7, *v9, *v11, *v12, *v16, *v17, *v23, *v24;
    uint8_t v8, v10, v30, v31, v39;
    struct s_141400560_34 *v13;
    uint64_t v18, v19, v25, v26, v37;
    struct s_141400560_35 *v21, *v32;
    uint32_t v22;
    bool v33;
    struct s_141400830_0 *v35;
    int64_t v36;
    uint8_t local_58;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_141400560_32 *)sub_14066d700(a1->f0x94_32);
    v2 = a1->f0x118_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1498d79a8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((v2 ^ v5) <= 0x1ffff) {
            v6 = v3->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (void *)v3->f0x0_64;
                if (v7 != NULL) {
                    v8 = a1->f0x145_8;
                    v9 = ((char *)(v7)) + v4 * v3->f0x8_32;
                    v10 = v8 & 4;
                    if (v10 != 0) {
                        v11 = *(ptr_u *)(((char *)(v9)) + 72);
                        if (v11 == NULL) goto L_b14;
                        v12 = ((char *)(v11)) + 316;
                    } else {
                        v12 = ((char *)(v9)) + 24;
                    }
                    v13 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1498f1470));
                    if (v13 != NULL) {
                        v14 = *(uint32_u *)v12;
                        if (v14 != 0) {
                            if (__builtin_expect(!!(v13->f0x20_8 != 1 || v13->f0x21_8 == 1), 0)) {
                                v15 = v13->f0x14_32;
                                if (v15 == 0) goto L_b14;
                                v16 = (void *)v13->f0x18_64;
                                v17 = *(ptr_u *)&g_14ab83ec0;
                                v18 = (uint64_t)v15 << 2;
                                v19 = 0;
                                for (;;) {
                                    v20 = *(uint32_u *)(((char *)(v16)) + v19);
                                    v21 = ((struct s_141400560_35 *)(((char *)(v17)) + v20));
                                    if (*(uint32_u *)((v20 != 0 ? (uint64_t)v21 : (uint64_t)v20) + 32) == v14) break;
                                    v19 = v19 + 4;
                                    if (v18 == v19) goto L_b14;
                                }
                            } else {
                                v22 = v13->f0x14_32 - 1;
                                if (v22 < 0) goto L_b14;
                                v23 = (void *)v13->f0x18_64;
                                v24 = *(ptr_u *)&g_14ab83ec0;
                                v25 = 0;
                                v26 = (uint32_t)v22;
                                for (;;) {
                                    v27 = (uint32_t)(v25 + v26) >> 1;
                                    v28 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v27 << 2));
                                    v21 = ((struct s_141400560_35 *)(((char *)(v24)) + v28));
                                    v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v21 : (uint64_t)v28) + 32);
                                    if (v29 == v14) break;
                                    if (v29 > v14) {
                                        v26 = v27 - 1;
                                    } else {
                                        v25 = v27 + 1;
                                    }
                                    if ((int32_t)v25 > (int32_t)v26) goto L_b14;
                                }
                            }
                            if (__builtin_expect(!!(v21 != NULL), 0)) {
                                v30 = v21->f0x19_8;
                                v31 = v30;
                                v32 = v30 != 0 ? v21 : NULL;
                                v33 = v1 == NULL;
                                if (v33 || v30 == 0) {
                                    if (v33) {
                                        sub_140f8e6a0(a2, 0xffffffff, (uint32_t)sub_14066e450(v1), 1); return;
                                    }
                                    v21 = v32;
                                    goto L_b16;
                                }
                                v34 = *(uint32_u *)(v32->f0x10_64 + 48);
                                sub_140019da0(v34, &local_44);
                                if (local_44 != a4->f0xc_32 || (v8 & 8) != 0) {
                                    v31 = 1;
                                    goto L_b16;
                                }
                                v35 = (struct s_141400830_0 *)sub_14034b9a0(v1->f0x9c_32);
                                if (v35 == NULL) {
                                    return;
                                }
                                v36 = a1->f0x11c_32;
                                local_58 = v10 >> 2;
                                v37 = a3;
                                sub_141400830(v35, a2, v37, v36, local_58);
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b14:
    if (v1 == NULL) {
        sub_140f8e6a0(a2, 0xffffffff, (uint32_t)sub_14066e450(v1), 1); return;
    }
    v31 = 0;
    v21 = NULL;
L_b16:
    v38 = a1->f0x11c_32;
    if (v38 == -1) {
        sub_140f8e6a0(a2, 0xffffffff, (uint32_t)sub_14066e450(v1), 1); return;
    }
    v39 = a1->f0x145_8;
    if ((v39 & 8) != 0 && v31 != 0) {
        sub_140019da0(*(uint32_u *)(v21->f0x10_64 + 48), &local_48);
        if (local_48 == a4->f0xc_32) {
            sub_140f8e6a0(a2, 0xffffffff, (uint32_t)sub_14066e450(v1), 1); return;
        }
    }
    v35 = (struct s_141400830_0 *)sub_14034b9a0(v1->f0x9c_32);
    if (v35 == NULL) {
        return;
    }
    local_58 = (v39 & 4) >> 2;
    v37 = a3;
    v36 = v38;
    sub_141400830(v35, a2, v37, v36, local_58);
    return;
}

void sub_141400830(struct s_141400830_0 *a1, struct s_141400830_1 *a2, uint32_t a3, int32_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v5;
    struct s_141400830_32 *v3;
    struct s_141400830_33 *v4;
    uint64_t v6, v7;

    v1 = a5;
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_14999e6cc) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + (int64_t)a4 * 112;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) + 156) == 7), 0)) {
        v3 = (struct s_141400830_32 *)sub_14535abb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 == NULL) {
            return;
        }
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v4 = (struct s_141400830_33 *)v3->f0x48_64;
            if (v4 == NULL || v4->f0x11c_32 <= a3) {
                return;
            }
            v5 = ((char *)((void *)v4)) + 288;
        } else {
            if (v3->f0xdc_32 <= a3) {
                return;
            }
            v5 = ((char *)((void *)v3)) + 224;
        }
        v6 = *(uint32_u *)(*(uint64_u *)v5 + ((uint64_t)a3 << 4) + 8);
    } else {
        if (*(uint32_u *)(((char *)(v2)) + 172) <= a3) {
            return;
        }
        v7 = *(uint64_u *)(((char *)(v2)) + 176) + ((uint64_t)a3 << 4);
        if (*(uint64_u *)v7 != a2->f0x20_64) {
            return;
        }
        v6 = *(uint32_u *)(v7 + 8);
    }
    if ((uint32_t)v6 != -1) {
        sub_140f8e6a0(a2, v6, 0xffffffff, 0); return;
    }
    return;
}
