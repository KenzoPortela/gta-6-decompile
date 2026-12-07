#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/system/system_140f2e680.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb6c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afc00.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ba40.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/audio/audio_141758cb0.h"
#include "americas/src/sub_story/game/audio/audio_1417aa750.h"
#include "americas/src/sub_story/game/network/network_1417daff0.h"
#include "americas/src/sub_story/game/audio/audio_1417e3000.h"
#include "americas/src/sub_story/game/audio/audio_1417ebb60.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/audio/audio_1419ab780.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68330.h"
#include "americas/src/sub_story/game/network/network_141a76160.h"
#include "americas/src/sub_story/game/network/network_141a8d860.h"
#include "americas/src/sub_story/game/network/network_141a8d8f0.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/audio/audio_141aba180.h"
#include "americas/src/sub_story/game/text/text_141b117e0.h"
#include "americas/src/sub_story/game/text/text_141b118d0.h"
#include "americas/src/sub_story/game/text/text_141b118f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f030.h"
#include "americas/src/sub_story/game/system/system_141fc0360.h"
#include "americas/src/sub_story/game/audio/audio_141fc0420.h"
#include "americas/src/sub_story/game/network/network_141fc0490.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfa0.h"
#include "americas/src/sub_story/game/system/system_14246cae0.h"
#include "americas/src/sub_story/game/audio/audio_1425aceb0.h"
#include "americas/src/sub_story/game/script/script_142989400.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458210c0.h"
#include "americas/src/sub_story/game/audio/audio_14582dfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0430.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce04a0.h"
#include "americas/src/sub_story/game/audio/audio_145ec0d80.h"

void sub_142a966d0(struct s_142a966d0_0 *a1)
{
    int32_t v1;

    sub_141aba180(a1);
    v1 = a1->f0x19c_32 - 1;
    if (v1 > 8) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 1: case 2: case 3:
        sub_142a96780(a1); return;
    case 4:
        if ((uint8_t)sub_142a967d0(a1) == 0) {
            sub_1419ab780(((struct class_14631d268 *)(a1)), 5);
            return;
        }
        if ((a1->f0x21b_8 & 2) != 0) {
            return;
        }
        break;
    case 5:
        return;
    case 6:
        if (__builtin_expect(!!((a1->f0x218_8 & 0x20) != 0), 0)) {
            return;
        }
        if ((uint8_t)sub_142a967d0(a1) == 0) {
            sub_1419ab780(((struct class_14631d268 *)(a1)), 5);
            return;
        }
        break;
    case 7: case 8:
        return;
    default:
        __unreachable();
    }
    a1->f0x19c_32 = 6;
    sub_1419ab780(((struct class_14631d268 *)(a1)), 2);
    return;
}

void sub_142a96780(struct s_1417aa750_0 *a1)
{
    uint32_t v1;

    sub_1417aa750(a1);
    sub_141aba180(a1);
    v1 = (uint32_t)sub_142a97060(a1);
    if (v1 != 0) {
        if (v1 == 1) {
            sub_142a966d0(a1); return;
        }
    }
    return;
}

int32_t sub_142a967d0(struct s_142a967d0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v13, v14;
    uint32_t v5, v7, v8;
    struct s_142a967d0_32 *v6;
    void *v9, *v10, *v11;
    struct s_142a967d0_33 *v12;
    uint8_t local_50[12];

    if ((a1->f0x21a_8 & 0x40) != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v1 = sub_142a96930(a1);
    if ((uint8_t)v1 == 0) {
        sub_140adce30(a1, 2);
    } else {
        if (a1->f0x40_16 == 0) {
            a1->f0x21a_8 = a1->f0x21a_8 | 0x40;
            return v1;
        }
        v2 = 104;
        v3 = 0;
        do {
            v4 = a1->f0x38_64 + v2;
            v5 = *(uint32_u *)(v4 - 16);
            if (v5 == 0x1ffff) goto continue_b15;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b15;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b15;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b15;
            v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
            if ((uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v10)) + 156)) != 0 || *(uint32_u *)v4 == 0) goto continue_b15;
            v11 = (void *)sub_140a60af0(((struct s_1400016d0_33 *)(v10)), 0);
            if (v11 == NULL) goto continue_b15;
            v12 = (struct s_142a967d0_33 *)VCALL(v11, 9)(v11);
            if (v12 == NULL) goto continue_b15;
            v13 = sub_142a94b70(((struct s_14034fa30_0 *)(v12->f0x20_64)));
            v14 = a1->f0x38_64 + v2;
            if ((uint32_t)v13 != *(uint32_u *)v14 && (v12->f0x79_8 & 1) == 0) {
                *(ptr_u *)local_50 = (void *)&g_1466e5690;
                *(uint32_u *)&local_50[8] = 0;
                sub_142a96d40(v12, *(uint32_u *)v14, ((struct class_1466e5690 *)(local_50)));
            }
        continue_b15:
            v3 = v3 + 1;
            v2 = v2 + 144;
        } while (v3 < a1->f0x40_16);
    }
    a1->f0x21a_8 = a1->f0x21a_8 | 0x40;
    return v1;
}

int32_t sub_142a96930(struct s_142a96930_0 *a1)
{
    struct s_142a96930_32 *rbx;
    uint16_t v1, v2, v9, v11, v12, v18;
    uint64_t v3, v10, v16, v17, v19, v21, v22, v28, v41, v44, v45, v47, v48, v51;
    void *v4, *v13, *v15, *v20, *v32, *v34, *v36, *v38, *v39, *v43, *v49, *v50;
    uint32_t v5, v7, v14, v24, v26, v27, v30, v31, v35, v37, v42, v46;
    struct s_142a96930_33 *v6;
    struct s_141b118f0_1 *v8;
    struct s_142a96930_32 *v23;
    struct s_142a96930_34 *v25;
    struct s_142a96930_35 *v29;
    struct s_142a96930_36 *v33;
    struct s_142a96930_37 *v40;
    uint8_t local_50[12];

    v1 = a1->f0x40_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 108;
        rbx = NULL;
        v2 = v1;
        do {
            v4 = (void *)(a1->f0x38_64 + v3);
            v5 = *(uint32_u *)(((char *)(v4)) - 20);
            if (v5 != 0x1ffff) {
                v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) goto continue_b9;
                }
            }
            if (*(uint32_u *)v4 != 0x6f0783f5) goto continue_b9;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                sub_141b118f0(a1, v8, v4);
                v2 = a1->f0x40_16;
            }
        continue_b9:
            rbx = ((struct s_14150ba40_0 *)(((char *)((void *)rbx)) + 1));
            v3 = v3 + 144;
        } while ((uint64_t)rbx < v2);
    }
    v9 = a1->f0x50_16;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = a1->f0x40_16;
            if (v12 == 0) goto continue_b20;
            v13 = (void *)(a1->f0x48_64 + (v10 << 2));
            v14 = *(uint32_u *)v13;
            v15 = (void *)(a1->f0x38_64 + 108);
            rbx = NULL;
            while (v14 != *(uint32_u *)v15) {
                rbx = ((struct s_14150ba40_0 *)(((char *)((void *)rbx)) + 1));
                if (v12 == (uint64_t)rbx) goto continue_b20;
                v15 = ((char *)(v15)) + 144;
            }
            sub_141b118f0(a1, 0, v13);
            *(uint8_t *)(a1->f0x38_64 + (uint64_t)rbx * 144 + 112) = 1;
            v11 = a1->f0x50_16;
        continue_b20:
            v10 = v10 + 1;
        } while (v10 < v11);
        v2 = a1->f0x40_16;
    }
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    if (v2 == 0) {
        v16 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_145ce0430(((struct s_140145b90_0 *)(local_50)), v2);
        v17 = *(uint16_u *)&local_50[8];
        v18 = a1->f0x40_16;
        if (v18 == 0) {
            v19 = v17;
        } else {
            v20 = *(ptr_u *)local_50;
            v21 = (uint64_t)((uint32_t)v18 << 4) * 9;
            v22 = 0;
            v19 = v17;
            do {
                rbx = (struct s_142a96930_32 *)a1->f0x38_64;
                v23 = ((struct s_14150ba40_0 *)(((char *)((void *)rbx)) + v22));
                v24 = v23->f0x58_32;
                if (v24 != 0x1ffff) {
                    v25 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                    v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
                    if ((~v26 & v25->f0x30_32) == 0) {
                        if ((v26 & 0x7fe0000) == (v24 & 0xfffe0000) && v25->f0x0_64 != 0) goto continue_b32;
                    }
                }
                v27 = *(uint32_u *)(((char *)((void *)v23)) + 72);
                v28 = (uint64_t)v27 & 0x1ffff;
                if (__builtin_expect(!!(v28 != 0x1ffff), 0)) {
                    v29 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3))));
                    if (v29 != NULL) {
                        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                        if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                            v31 = v29->f0x30_32;
                            if ((v30 & v31) == v31) {
                                if (v29->f0x0_64 != 0) goto continue_b32;
                            }
                        }
                    }
                }
                if (*(uint8_t *)(((char *)((void *)v23)) + 112) == 0) {
                    v19 = (uint32_t)(v17 + 1);
                    v32 = ((char *)(v20)) + (uint64_t)(uint16_t)v17 * 24;
                    *(ptr_u *)v32 = v23;
                    *(uint64_u *)(((char *)(v32)) + 8) = 0;
                    *(uint32_u *)(((char *)(v32)) + 16) = 0;
                    v17 = v19;
                    rbx = v23;
                }
            continue_b32:
                v22 = v22 + 144;
            } while (v21 != v22);
        }
        v16 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
        if ((uint16_t)v17 != 0) {
            v33 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
            if (v33 == NULL) {
                v34 = *(ptr_u *)local_50;
            } else {
                v34 = *(ptr_u *)local_50;
                if (v33->f0xc_32 != 0) {
                    v35 = 0;
                    for (;;) {
                        v36 = (void *)v33->f0x0_64;
                        v37 = v35 & 0x1ffff;
                        if (__builtin_expect(!!(((v36 == NULL) | ((~*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v37 << 2)) & v33->f0x30_32) != 0)) == 0), 0)) {
                            v38 = ((char *)(v36)) + v37 * v33->f0x8_32;
                            if ((*(uint8_t *)(((char *)(v38)) + 232) & 2) == 0) {
                                v39 = (void *)sub_145009180(*(uint32_u *)(((char *)(v38)) + 156));
                                if (v39 != NULL) {
                                    v40 = (struct s_142a96930_37 *)VCALL(v39, 8)(v39);
                                    if (v40 != NULL) {
                                        if (v40->f0x74_32 == 1) {
                                            v41 = sub_142a94b70(((struct s_14034fa30_0 *)(v40->f0x20_64)));
                                            if ((uint16_t)v19 == 0) {
                                                v42 = v35 + 1;
                                                if (v42 < v33->f0xc_32) {
                                                    v35 = v42;
                                                    continue;
                                                }
                                                goto L_b71;
                                            }
                                            v43 = v34;
                                            v44 = 0;
                                            for (;;) {
                                                if ((uint32_t)v41 == *(uint32_u *)(*(uint64_u *)v43 + 108)) break;
                                                v44 = v44 + 1;
                                                if ((uint16_t)v19 == v44) goto L_b58;
                                                v43 = ((char *)(v43)) + 24;
                                            }
                                            *(ptr_u *)(((char *)(v43)) + 8) = v38;
                                            v45 = (uint64_t)v34 + v44 * 24 + 16;
                                            *(uint32_u *)v45 = *(uint32_u *)v45 + 1;
                                        }
                                    }
                                }
                            }
                        }
                    L_b58:
                        v46 = v35 + 1;
                        if (v46 >= v33->f0xc_32) break;
                        v35 = v46;
                    }
                    if ((uint16_t)v19 == 0) goto L_b71;
                }
            }
            v47 = (uint64_t)((uint32_t)(uint16_t)((uint16_t)v19 > 1 ? (uint32_t)v19 : 1) << 3) * 3;
            v48 = 0;
            do {
                v49 = ((char *)(v34)) + v48;
                v50 = *(ptr_u *)v49;
                if (*(uint32_u *)(((char *)(v49)) + 16) != 1) {
                    if (*(uint8_t *)(((char *)(v50)) + 112) != 0 || (a1->f0x21a_8 & 0x20) != 0 || *(uint8_t *)(((char *)(v50)) + 132) != 1) goto continue_b70;
                    if ((uint8_t)sub_142a96d90(a1, v50) == 0) {
                        v16 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 & (uint8_t)sub_142a96e00(((void *)(a1->f0x28_64)), a1->f0x30_16, *(uint64_u *)v49));
                    }
                } else {
                    sub_141b118f0(a1, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v49)) + 8))), ((char *)(v50)) + 108);
                }
            continue_b70:
                v48 = v48 + 24;
            } while (v47 != v48);
        }
    L_b71:
        if (*(uint16_u *)&local_50[10] != 0) {
            v51 = *(uint64_u *)local_50;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
        }
    }
    return (v16 & 0xffffffffffffff00) | ((uint8_t)v16 & 1);
}

void sub_142a96d40(struct s_142a94950_0 *a1, uint32_t a2, struct class_1466e5690 *a3)
{
    struct s_140995a30_0 *v1;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140995a30_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a2, 31);
    }
    sub_142a94950(a1, v1, 1, 1, ((uint64_t)(a3)));
    return;
}

int32_t sub_142a96d90(struct s_142a96d90_0 *a1, void *a2)
{
    uint64_t rsi;
    uint16_t v1, v5;
    uint32_t v2;
    uint64_t v3, v4;
    void *v6;

    v1 = a1->f0x30_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = (void *)(a1->f0x28_64 + v3);
        if (*(uint64_u *)(((char *)(v6)) + 168) != (uint64_t)a2) goto continue_b5;
        if ((uint8_t)sub_142a96e60(((struct s_1402249b0_0 *)(v6)), a1->f0x1bc_32) == 0) {
            return 0;
        }
        v5 = a1->f0x30_16;
    continue_b5:
        v4 = v4 + 1;
        v3 = v3 + 224;
    } while (v4 < v5);
    return v2;
}

int8_t sub_142a96e00(void *a1, uint16_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_142a96e00_32 *v5;

    if (a2 == 0) {
        v1 = 1;
    } else {
        v2 = a2;
        v3 = ((char *)(a1)) + 168;
        v4 = 1;
        v1 = 0;
        for (;;) {
            if (*(uint64_u *)v3 != a3) goto continue_142a96e3a;
            v5 = ((struct s_1400668b0_32 *)(*(ptr_u *)(((char *)(v3)) - 8)));
            if (v5 == NULL || v5->f0x34_32 == 0) {
                return v1 & 1;
            }
        continue_142a96e3a:
            v1 = v4 >= v2;
            if (v4 != v2) {
                v3 = ((char *)(v3)) + 224;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

int8_t sub_142a96e60(struct s_142a96e60_0 *a1, int32_t a2)
{
    struct s_142a96e60_32 *v1;
    struct s_142a96e60_33 *v2;
    uint32_t v3, v4, v5;
    struct s_142a96e60_34 *v6;
    void *v7;
    uint64_t v8;
    uint8_t v9;
    struct s_142a96e60_35 *v10;
    struct s_142a96e60_36 *v11;

    v1 = (struct s_142a96e60_32 *)sub_145ce04a0(a1, (uint32_t)a2);
    if (v1 == NULL) {
        v2 = (struct s_142a96e60_33 *)a1->f0xa0_64;
        if (v2 != NULL) {
            v3 = v2->f0x38_32;
            if (v3 != 0) {
                v4 = v3;
            } else {
                v5 = v2->f0x34_32;
                if (v5 == 0) goto L_b9;
                v4 = v5;
            }
            v6 = (struct s_142a96e60_34 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v4, 239);
            if (v6 != NULL) {
                if (v6->f0x8_8 != 0) {
                    return 1;
                }
            }
        }
    } else {
        v7 = (void *)v1->f0x1c8_64;
        if (v7 != NULL) {
            v8 = VCALL(v7, 23)(v7, 0);
            v9 = 1;
            if ((uint8_t)v8 != 0) {
                return v9;
            }
        }
    }
L_b9:
    v10 = (struct s_142a96e60_35 *)sub_1408b19b0(a1, (uint32_t)a2);
    if (v10 != NULL) {
        v11 = (struct s_142a96e60_36 *)v10->f0x30_64;
        if (v11 != NULL) {
            return v11->f0x10_32 == 3;
        }
    }
    return 0;
}

void sub_142a96f10(struct s_142a96f10_0 *a1, void *a2)
{
    *(uint128_t *)a1 = 0;
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x58_32 = 0x1ffff;
    a1->f0x48_32 = 0x1ffff;
    a1->f0x50_64 = 0;
    a1->f0x60_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 116) = 0;
    a1->f0x84_8 = 0;
    a1->f0x88_32 = 0x1ffff;
    return;
}

void sub_142a96f50(struct s_142a96f50_0 *a1)
{
    uint32_t v1, v3, v4, v7;
    struct s_142a96f50_32 *v2;
    void *v5, *v6, *v8;
    uint64_t v9, v10;
    uint32_t local_14;

    v1 = a1->f0x58_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)sub_145009180(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(VCALL(v6, 8)(v6)   == 0), 1)) {
        return;
    }
    sub_1408490d0(&local_14);
    v7 = local_14;
    if (v7 != 0) {
        v8 = ((char *)((void *)a1)) + 16;
        sub_142a97030(((struct class_1461ba660 *)(v8)), v7);
        v9 = a1->f0x28_64;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            sub_144d9c130(v9);
        }
        a1->f0x30_32 = 0x20001;
        v10 = sub_144f97130(4);
        *(uint32_u *)v10 = 0;
        a1->f0x28_64 = v10;
        ((struct class_1466836d0 *)((struct class_1466836d0 *)v8))->vf3();
    }
    return;
}

uint64_t sub_142a97030(struct class_1461ba660 *a1, uint32_t a2)
{
    uint32_t local_14;

    sub_1420cdfa0(&local_14, a2);
    return (__tailcall_value(uint64_t, (((struct class_1461ba660 *)(a1))->vf9(local_14))));
}

int32_t sub_142a97060(struct s_142a97060_0 *a1)
{
    int32_t v1, v2, v3, v7, v9, v10, v13;
    uint64_t v4, v5, v6;
    struct s_142a97060_32 *v8;
    void *v11;
    struct s_14050ef30_0 *v12;

    sub_1417aa750(a1);
    v1 = a1->f0x19c_32 - 1;
    if (v1 > 6) {
        v2 = 2;
        a1->f0x1a0_32 = v2;
        return v2;
    }
    switch ((uint64_t)v1) {
    case 0:
        a1->f0x19c_32 = 2;
    case 1:
        v3 = (uint32_t)sub_142a97200(a1);
        if (v3 == 1) {
            v2 = (uint32_t)sub_142a97060(a1);
            a1->f0x1a0_32 = v2;
            return v2;
        }
        if (v3 == 0) {
            v2 = 0;
            a1->f0x1a0_32 = v2;
            return v2;
        }
        v2 = 2;
        a1->f0x1a0_32 = v2;
        return v2;
    case 2:
        a1->f0x19c_32 = 4;
    case 3:
        if (a1->f0x40_16 != 0) {
            v4 = 80;
            v5 = 0;
            do {
                v6 = a1->f0x38_64 + v4;
                v7 = *(uint32_u *)(v6 + 8);
                if (v7 == 0x1ffff) goto continue_b18;
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) goto continue_b18;
                if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b18;
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) goto continue_b18;
                if ((*(uint8_t *)(((char *)(v11)) + v9 * v8->f0x8_32 + 232) & 2) == 0 || *(uint8_t *)(v6 + 52) != 1) goto continue_b18;
                v12 = (struct s_14050ef30_0 *)sub_140f2eb10(*(uint64_u *)v6, v7, 0);
                if (v12 != NULL) {
                    sub_14050ef30(v12, __noarg);
                }
            continue_b18:
                v5 = v5 + 1;
                v4 = v4 + 144;
            } while (v5 < a1->f0x40_16);
        }
        if (a1->f0x90_16 == 0) {
            v2 = 0;
            a1->f0x1a0_32 = v2;
            return v2;
        }
        v13 = (uint32_t)sub_140ad7f40(a1);
        if (__builtin_expect(!!(v13 == 2), 0)) {
            a1->f0x19c_32 = 8;
            v2 = 2;
            a1->f0x1a0_32 = v2;
            return v2;
        }
        if (__builtin_expect(!!(v13 != 1), 1)) {
            v2 = 0;
            a1->f0x1a0_32 = v2;
            return v2;
        }
        a1->f0x19c_32 = 5;
        v2 = 1;
        a1->f0x1a0_32 = v2;
        return v2;
    case 4: case 5:
        v2 = 1;
        a1->f0x1a0_32 = v2;
        return v2;
    case 6:
        if ((a1->f0x218_8 & 0x20) != 0) {
            v2 = 1;
            a1->f0x1a0_32 = v2;
            return v2;
        }
        a1->f0x19c_32 = 5;
        sub_1419ab780(((struct class_14631d268 *)(a1)), 1);
        v2 = 1;
        a1->f0x1a0_32 = v2;
        return v2;
    default:
        __unreachable();
    }
}

int32_t sub_142a97200(struct s_142a97200_0 *a1)
{
    uint32_t v1;

    sub_1417ebb80(a1);
    v1 = a1->f0x19c_32;
    if (__builtin_expect(!!(v1 - 3 <= 4), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(v1 != 2), 1)) {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            return 2;
        }
        a1->f0x19c_32 = 2;
        return 0;
    }
    sub_142a972a0(a1);
    sub_142a97330(a1);
    sub_142a97400(a1);
    if (a1->f0x19c_32 == 8) {
        return 2;
    }
    if (a1->f0x1a4_32 != 2 || (a1->f0x1a8_32 & 0xfffffffe) != 2 || a1->f0x1b0_32 != 2) {
        return 0;
    }
    a1->f0x19c_32 = 3;
    return 1;
}

__regs_t sub_142a972a0(struct s_142a972a0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    int64_t v3, v4;

    v1 = a1->f0x1a4_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return __regs(  v1,   xmm0);
    }
    if (a1->f0x194_32 != 0) {
        v2 = v1;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_142a975e0)(a1,   &xmm0);
        v2 = a1->f0x1a4_32;
    }
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return __tailcall(sub_140adce30(a1, 1));
    }
    v3 = v2;
    switch (v3) {
    case 0:
        return __tailcall(((void (*)(FD_ANYARGS))sub_141a68330)(a1, 28));
    case 1:
        return __regs(  *(int32_u *)(g_14675221c + (v3 << 2)) + (uint64_t)g_14675221c,   xmm0);
    case 2:
        v4 = ((int8_t (*)(FD_ANYARGS))sub_142a97700)(a1, 28,   &xmm0);
        if ((uint8_t)v4 != 0) {
            return __regs(  v4,   xmm0);
        }
        sub_140adce30(a1, 1);
        a1->f0x1a4_32 = 3;
        return __regs(  v4,   xmm0);
    case 3:
        break;
    default:
        __unreachable();
    }
    return __tailcall(sub_140adce30(a1, 1));
}

void sub_142a97330(struct s_142a97330_0 *a1)
{
    uint32_t v1, v3;
    struct s_142a97330_32 *v2;

    if (a1->f0x1a4_32 != 2) {
        return;
    }
    v1 = a1->f0x1a8_32;
    if (v1 != 1) {
        if (v1 != 0) {
            return;
        }
        if ((uint8_t)sub_1453e9e90(a1->f0x20_32, a1->f0x24_32) != 0) {
            return;
        }
        v2 = (struct s_142a97330_32 *)a1->f0x100_64;
        if (v2 == NULL) {
            a1->f0x1a8_32 = 3;
            return;
        }
        if ((uint8_t)sub_141ca1780(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)), v2->f0x34_32, 0) == 0) {
            a1->f0x1a8_32 = 3;
            return;
        }
        a1->f0x1a8_32 = 1;
        a1->f0x1ac_32 = *(uint32_u *)&g_14abbef40 + 0x7530;
    }
    if ((uint8_t)sub_140c3f740(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32))) == 0) {
        v3 = *(uint32_u *)&g_14abbef40;
        if (*(uint64_u *)&g_14ab43660 == 0) {
            if (v3 > a1->f0x1ac_32) {
                a1->f0x1a8_32 = 3;
            }
        } else {
            a1->f0x1ac_32 = v3 + 0x7530;
        }
    } else {
        a1->f0x1a8_32 = 2;
    }
    return;
}

__regs_t sub_142a97400(struct s_142a97400_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    int16_t v1;
    struct s_142a97400_32 *v2;
    void *v3, *v8, *v11, *v17;
    uint64_t v4, v9, v10, v18;
    uint32_t v5, v6, v7, v13, v15, v16;
    struct s_142a97400_33 *v12;
    struct s_142a97400_34 *v14;

    if (__builtin_expect(!!(a1->f0x1a4_32 != 2), 0)) {
        if (a1->f0x1b0_32 != 3) {
            return __regs(  rax,   xmm0);
        }
        return __tailcall(sub_140adce30(a1, 1));
    }
    if (a1->f0x1b0_32 > 1) {
        if (a1->f0x1b0_32 != 3) {
            return __regs(  rax,   xmm0);
        }
        return __tailcall(sub_140adce30(a1, 1));
    }
    a1->f0x1b0_32 = 2;
    v1 = a1->f0x40_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (void *)(a1->f0x38_64 + 88);
        v4 = 0;
        do {
            v5 = *(uint32_u *)v3;
            if (v5 == 0x1ffff) goto continue_b9;
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v2->f0x30_32) != 0) {
                rax = v6;
                goto continue_b9;
            }
            if ((v7 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                rax = v6;
                goto continue_b9;
            }
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) {
                rax = v6;
                goto continue_b9;
            }
            rax = sub_144e23920(*(uint32_u *)(((char *)(v8)) + v6 * v2->f0x8_32 + 156));
            if ((uint8_t)rax == 0) goto continue_b9;
            rax = 3;
            a1->f0x1b0_32 = rax;
            if (a1->f0x1b0_32 != 3) {
                return __regs(  rax,   xmm0);
            }
            return __tailcall(sub_140adce30(a1, 1));
        continue_b9:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 144;
        } while (v4 < v1);
    }
    if (a1->f0x30_16 == 0) {
        if (a1->f0x1b0_32 != 3) {
            return __regs(  rax,   xmm0);
        }
        return __tailcall(sub_140adce30(a1, 1));
    }
    v9 = 0;
    v10 = 0;
    do {
        v11 = (void *)(a1->f0x28_64 + v9);
        v12 = ((struct s_141b11840_32 *)(*(ptr_u *)(((char *)(v11)) + 168)));
        if (v12 == NULL) goto continue_b22;
        v13 = v12->f0x58_32;
        if (v13 == 0x1ffff) goto continue_b22;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) goto continue_b22;
        if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b22;
        v17 = (void *)v14->f0x0_64;
        if (v17 == NULL) goto continue_b22;
        if ((*(uint8_t *)(((char *)(v17)) + v15 * v14->f0x8_32 + 232) & 2) == 0) goto continue_b22;
        if ((uint8_t)sub_142a96e60(((struct s_1402249b0_0 *)(v11)), 0) == 0) {
            v18 = ((int32_t (*)(FD_ANYARGS))sub_141fc0420)(a1, 29,   &xmm0);
            if ((uint8_t)v18 == 0) {
                rax = ((uint64_t)((a1->f0x218_8 & 8) >> 3) << 1) + 1;
                a1->f0x1b0_32 = rax;
                break;
            }
            a1->f0x1b0_32 = 1;
        } else {
            ((void (*)(FD_ANYARGS))sub_141fc0360)(v12, 0,   &xmm0);
            v12->f0x70_8 = 1;
        }
    continue_b22:
        rax = a1->f0x30_16;
        v10 = v10 + 1;
        v9 = v9 + 224;
    } while (v10 < rax);
    if (a1->f0x1b0_32 != 3) {
        return __regs(  rax,   xmm0);
    }
    return __tailcall(sub_140adce30(a1, 1));
}

__regs_t sub_142a975e0(struct s_142a975e0_0 *a1)
{
    void *v1, *v5, *v12, *v15, *v19;
    struct s_142a975e0_32 *v2;
    uint128_t v3;
    uint16_t v4;
    uint32_t v6, v9, v10;
    uint64_t v7, v8, v11, v14, v16, v18;
    int64_t v13, v17;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = (struct s_142a975e0_32 *)((int8_t (*)(FD_ANYARGS))sub_141a8d8f0)(v1,   &v3);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return __regs(  (uint64_t)v2,   v3);
    }
    a1->f0x1a4_32 = 2;
    v2 = (struct s_142a975e0_32 *)((void * (*)(FD_ANYARGS))sub_141a8d860)(v1,   &v3);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v3);
    }
    v4 = v2->f0x18_16;
    if (v2->f0x8_8 == 0) {
        if (v4 == 0) {
            return __tailcall(sub_140adce30(a1, 4));
        }
        v5 = (void *)v2->f0x10_64;
        v6 = a1->f0x188_32;
        v7 = (uint64_t)((uint32_t)v4 << 5) * 3;
        v8 = 0;
        while (*(uint32_u *)(((char *)(v5)) + v8) != v6) {
            v8 = v8 + 96;
            if (v7 == v8) {
                return __tailcall(sub_140adce30(a1, 4));
            }
        }
        v9 = v6;
    } else {
        if (v4 == 0) {
            return __tailcall(sub_140adce30(a1, 4));
        }
        v5 = (void *)v2->f0x10_64;
        v10 = a1->f0x188_32;
        v11 = v4;
        v12 = v5;
        v13 = v4;
        do {
            v14 = v11 >> 1;
            v15 = ((char *)(v12)) + ((v14 + (v11 & 0xfffffffffffffffe)) << 5);
            if (*(uint32_u *)v15 >= v10) {
                v11 = v14;
            } else {
                v11 = ~v14 + v13;
                v12 = ((char *)(v15)) + 96;
            }
            v13 = v11;
        } while (v13 > 0);
        if (__builtin_expect(!!((uint64_t)v12 == ((uint32_t)((uint64_t)v4 * 3) << 5) + (uint64_t)v5 || *(uint32_u *)v12 != v10), 0)) {
            return __tailcall(sub_140adce30(a1, 4));
        }
        v9 = v10;
    }
    v16 = v4;
    v17 = v4;
    do {
        v18 = v16 >> 1;
        v19 = ((char *)(v5)) + ((v18 + (v16 & 0xfffffffffffffffe)) << 5);
        if (*(uint32_u *)v19 >= v9) {
            v16 = v18;
        } else {
            v16 = ~v18 + v17;
            v5 = ((char *)(v19)) + 96;
        }
        v17 = v16;
    } while (v17 > 0);
    v2 = ((struct s_140a02380_39 *)(((char *)(v5)) + 8));
    a1->f0x100_64 = (uint64_t)v2;
    return __regs(  (uint64_t)v2,   v3);
}

int8_t sub_142a97700(struct s_142a97700_0 *a1)
{
    if (a1->f0x100_64 == 0) {
        return 0;
    }
    sub_141b117e0(a1);
    if (*(uint16_u *)(a1->f0x100_64 + 8) >= 2) {
        sub_142a967d0(a1);
    }
    if ((uint8_t)sub_142a97770(a1) != 0) {
        if ((uint8_t)sub_142a979d0(a1) != 0) {
            sub_142a97d20(a1);
            sub_142a98090(a1);
            return 1;
        }
    }
    return 0;
}

int8_t sub_142a97770(struct s_142a97770_0 *a1)
{
    struct s_142a97770_32 *v1, *v4, *v20, *v21, *v27, *v28;
    uint16_t v2;
    bool v3, v12;
    void *v5, *v19, *v26;
    uint8_t v6, v7, v11, v14;
    uint64_t v8, v18, v22, v23, v24, v25, v29;
    uint32_t v9, v10, v13, v15;
    struct s_142a97770_33 *v16;
    struct s_142a97770_34 *v17;

    v1 = (struct s_142a97770_32 *)a1->f0x100_64;
    v2 = v1->f0x8_16;
    v3 = v2 == 0;
    if (v3) {
        a1->f0x108_64 = (uint64_t)v1;
        return v1 != NULL;
    }
    if (__builtin_expect(!!(v2 != 1), 1)) {
        v4 = (struct s_142a97770_32 *)v1->f0x0_64;
        v5 = ((char *)((void *)v4)) + 64;
        v6 = 0;
        v7 = 0;
        v8 = v2;
        for (;;) {
            v9 = *(uint32_u *)v5;
            v10 = v7;
            v11 = (v9 == 0x6f1804b0) | v7;
            v12 = v9 == 0x83fb53ae;
            v13 = v12 ? v10 : (uint32_t)v11;
            v14 = v12 | v6;
            if (v8 != 1) {
                v5 = ((char *)(v5)) + 88;
                v6 = v14;
                v7 = v13;
                v8 = v8 - 1;
            } else {
                break;
            }
        }
        if (__builtin_expect(!!(((uint8_t)(v12 ? v10 : (uint32_t)(uint8_t)(~v6 | v11)) & 1) == 0), 1)) {
            return 0;
        }
        if (((((uint8_t)v13 ^ 1) | v14) & 1) == 0) {
            return 0;
        }
        if ((v14 & 1) != 0) {
            if ((uint8_t)sub_145844fd0() == 0) {
                v15 = 0x83fb53ae;
            } else if ((uint8_t)sub_1413afc00() == 0) {
                v15 = 0x6f1804b0;
            } else {
                v15 = 0x83fb53ae;
            }
        } else {
            v16 = ((struct s_142a97770_33 *)(*(ptr_u *)&g_14ab56e38));
            if (__builtin_expect(!!(v16 == NULL), 1)) {
                return 0;
            }
            v17 = (struct s_142a97770_34 *)v16->f0x20_64;
            if (v17 == NULL) {
                return 0;
            }
            v18 = v17->f0x60_64;
            if (__builtin_expect(!!(v18 == 0x6b13b6b43f959856), 0)) {
                v15 = 0x2fe5af54;
            } else {
                if (v18 != 0xfbf1dae41545b75d) {
                    return 0;
                }
                v15 = 0x257e5bac;
            }
        }
        if (v3) {
            v1 = (struct s_142a97770_32 *)a1->f0x108_64;
            return v1 != NULL;
        }
        v19 = (void *)sub_144d9c140(8, 8);
        *(ptr_u *)v19 = v4;
        v20 = (struct s_142a97770_32 *)a1->f0x100_64;
        v21 = (struct s_142a97770_32 *)v20->f0x0_64;
        if (__builtin_expect(!!(v21->f0x40_32 == v15), 1)) {
            v22 = 1;
            a1->f0x108_64 = (uint64_t)v21;
        } else if (v20->f0x8_16 < 2) {
            v22 = 1;
        } else {
            v23 = 1;
            v22 = 1;
            v24 = 8;
            v25 = 88;
            do {
                if (v22 == (uint32_t)v23) {
                    v23 = ((uint32_t)v23 < 2 ? 1 : (uint32_t)v23 >> 1) + (uint32_t)v23;
                    v26 = (void *)sub_144d9c140(8, v23 << 3);
                    memcpy(v26, v19, v24);
                    sub_144d9c130(((uint64_t)(v19)));
                    v19 = v26;
                }
                v22 = v22 + 1;
                *(ptr_u *)(((char *)(v19)) + v24) = ((char *)((void *)v21)) + v25;
                v27 = (struct s_142a97770_32 *)a1->f0x100_64;
                v21 = (struct s_142a97770_32 *)v27->f0x0_64;
                v28 = ((struct s_1416cf640_32 *)(((char *)((void *)v21)) + v25));
                if (v28->f0x40_32 != v15) goto continue_142a97964;
                a1->f0x108_64 = (uint64_t)v28;
                goto L_b33;
            continue_142a97964:
                v24 = v24 + 8;
                v25 = v25 + 88;
            } while (v22 < v27->f0x8_16);
        }
    L_b33:
        if (a1->f0x108_64 == 0) {
            v29 = (uint32_t)v22;
            sub_142a98b70(v19, ((char *)(v19)) + (v29 << 3), v29);
            a1->f0x108_64 = *(uint64_u *)v19;
        }
        sub_144d9c130(((uint64_t)(v19)));
        v1 = (struct s_142a97770_32 *)a1->f0x108_64;
        return v1 != NULL;
    }
    v1 = (struct s_142a97770_32 *)v1->f0x0_64;
    a1->f0x108_64 = (uint64_t)v1;
    return v1 != NULL;
}

int32_t sub_142a979d0(struct s_142a979d0_0 *a1)
{
    uint64_t rdi;
    struct s_142a979d0_32 *v1, *v21;
    uint16_t v2, v24, v32;
    uint32_t v3, v5, v11, v14;
    uint8_t v4, v22;
    struct s_142a979d0_34 *v6, *v25;
    uint64_t v7, v8, v9, v13, v16, v19, v26, v27;
    struct s_142a98670_0 *v10;
    struct s_142a979d0_33 *v12, *v15, *v17, *v23;
    struct s_142a98320_0 *v18;
    struct s_142a979d0_35 *v20;
    int32_t v28, v30, v31;
    struct s_142a979d0_36 *v29;
    void *v33, *v34;
    uint8_t local_38[8];

    v1 = (struct s_142a979d0_32 *)a1->f0x108_64;
    v2 = v1->f0x28_16;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v1->f0x46_8;
        if ((v1->f0x45_8 | v4) != 1) {
            v5 = a1->f0x1c8_32;
            if ((int32_t)v5 < 0) {
                if (a1->f0x32_16 < v2) {
                    sub_1417e3000(((struct s_1417e3000_0 *)(((char *)((void *)a1)) + 40)), v2, a1->f0x30_16);
                }
                a1->f0x30_16 = v2;
                v6 = (struct s_142a979d0_34 *)a1->f0x28_64;
                v7 = 0;
                v8 = 0;
                v9 = 0;
                do {
                    sub_142a983d0(((struct s_142a983d0_0 *)(((char *)((void *)v6)) + v7)), a1);
                    sub_1417daff0(((struct s_1417daff0_0 *)(a1->f0x28_64 + v7)), ((struct s_140038110_0 *)(*(uint64_u *)(a1->f0x108_64 + 32) + v8)));
                    v6 = (struct s_142a979d0_34 *)a1->f0x28_64;
                    v8 = v8 + 64;
                    *(uint32_u *)(((char *)((void *)v6)) + v7 + 196) = v9;
                    v9 = v9 + 1;
                    v7 = v7 + 224;
                } while (v9 < a1->f0x30_16);
                v3 = (v8 & 0xffffffffffffff00) | 1;
            } else if (v5 >= v2) {
                v3 = 0;
            } else {
                if (a1->f0x32_16 == 0) {
                    sub_1417e3000(((struct s_1417e3000_0 *)(((char *)((void *)a1)) + 40)), 1, a1->f0x30_16);
                }
                a1->f0x30_16 = 1;
                sub_142a983d0(((struct s_142a983d0_0 *)(a1->f0x28_64)), a1);
                sub_1417daff0(((struct s_1417daff0_0 *)(a1->f0x28_64)), ((struct s_140038110_0 *)(((uint64_t)a1->f0x1c8_32 << 6) + *(uint64_u *)(a1->f0x108_64 + 32))));
                *(uint32_u *)(a1->f0x28_64 + 196) = a1->f0x1c8_32;
                v3 = (rdi & 0xffffffffffffff00) | 1;
            }
        } else {
            v10 = ((struct s_142a98670_0 *)(*(ptr_u *)&g_14ab739c0));
            if (v4 == 0) {
                v12 = (struct s_142a979d0_33 *)a1->f0x100_64;
                v11 = a1->f0x188_32;
                *(uint32_u *)local_38 = v11;
                *(uint32_u *)&local_38[4] = v12->f0x34_32;
                v13 = ((int32_t (*)(FD_ANYARGS))sub_142a98280)(v10, local_38, v2, (uint8_t)v11);
            } else {
                v14 = a1->f0x188_32;
                v15 = (struct s_142a979d0_33 *)a1->f0x100_64;
                *(uint32_u *)local_38 = v14;
                *(uint32_u *)&local_38[4] = v15->f0x34_32;
                v13 = ((int32_t (*)(FD_ANYARGS))sub_142a981e0)(v10, local_38, v2, (uint8_t)v14);
            }
            v16 = (uint32_t)v13;
            if ((uint32_t)v13 >= *(uint16_u *)(a1->f0x108_64 + 40)) {
                v3 = 0;
            } else {
                v17 = (struct s_142a979d0_33 *)a1->f0x100_64;
                v18 = ((struct s_142a98320_0 *)(*(ptr_u *)&g_14ab739c0));
                *(uint32_u *)local_38 = a1->f0x188_32;
                *(uint32_u *)&local_38[4] = v17->f0x34_32;
                v19 = sub_142a98320(v18, local_38, (uint32_t)v13);
                v20 = ((struct s_142a979d0_35 *)(*(ptr_u *)&g_14ab739c0));
                if (v20->f0xa50_32 < (uint32_t)v19) {
                    v21 = (struct s_142a979d0_32 *)a1->f0x108_64;
                    if (__builtin_expect(!!(v21 == NULL), 1)) {
                        v22 = 1;
                    } else {
                        v22 = v21->f0x49_8 ^ 1;
                    }
                    if (v22 != 0 && a1->f0xf8_64 == 0) {
                        v3 = 0;
                        goto L_b27;
                    }
                }
                if (a1->f0x32_16 == 0) {
                    sub_1417e3000(((struct s_1417e3000_0 *)(((char *)((void *)a1)) + 40)), 1, a1->f0x30_16);
                    v20 = ((struct s_142a979d0_35 *)(*(ptr_u *)&g_14ab739c0));
                }
                a1->f0x30_16 = 1;
                sub_142a983d0(((struct s_142a983d0_0 *)(a1->f0x28_64)), a1);
                sub_1417daff0(((struct s_1417daff0_0 *)(a1->f0x28_64)), ((struct s_140038110_0 *)((v16 << 6) + *(uint64_u *)(a1->f0x108_64 + 32))));
                *(uint32_u *)(a1->f0x28_64 + 196) = 0;
                v23 = (struct s_142a979d0_33 *)a1->f0x100_64;
                *(uint32_u *)local_38 = a1->f0x188_32;
                *(uint32_u *)&local_38[4] = v23->f0x34_32;
                a1->f0x118_64 = sub_142a98420(((struct s_142a98420_0 *)(v20)), local_38, (uint32_t)v13);
                v3 = (v16 & 0xffffffffffffff00) | 1;
            }
        }
    L_b27:
        v24 = a1->f0x30_16;
        if (v24 != 0) {
            v25 = (struct s_142a979d0_34 *)a1->f0x28_64;
            v26 = (uint64_t)v24 * 224;
            v27 = 0;
            v28 = a1->f0x1b8_32;
            do {
                v29 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v25)) + v27 + 160)));
                if (v29 == NULL) goto continue_b32;
                v30 = v29->f0x10_32;
                if (v30 != 4) {
                    v31 = v28 <= v30 ? v30 : v28;
                    a1->f0x1b8_32 = v31;
                    v28 = v31;
                }
            continue_b32:
                v27 = v27 + 224;
            } while (v26 != v27);
        }
        if (a1->f0x92_16 < v24) {
            v32 = a1->f0x90_16;
            v33 = (void *)a1->f0x88_64;
            v34 = (void *)sub_144d9c140(8, (uint32_t)v24 << 3);
            memcpy(v34, v33, (uint32_t)v32 << 3);
            if (__builtin_expect(!!(v33 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v33)));
            }
            a1->f0x92_16 = v24;
            a1->f0x88_64 = (uint64_t)v34;
        }
    }
    return v3;
}

void sub_142a97d20(struct s_142a97d20_0 *a1)
{
    uint32_t v1, v6, v8, v32;
    struct s_142a97d20_33 *v2;
    uint16_t v3;
    int64_t v4, v5;
    struct s_142a97d20_34 *v7;
    uint64_t v9, v10, v11, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v31, v33, v35;
    void *v12, *v14, *v28, *v29, *v30, *v34;
    struct s_142a97d20_36 *v19;
    struct s_142a97d20_35 *v25;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(uint32_u *)(a1->f0x108_64 + 56);
    v2 = (struct s_142a97d20_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), v1, 4);
    v3 = a1->f0x40_16;
    if (v3 != 0) {
        *(ptr_u *)&local_4c[4] = ((char *)((void *)a1)) + 56;
        v4 = v3;
        for (;;) {
            v5 = v4 - 1;
            v6 = *(uint32_u *)(v4 * 144 + *(uint64_u *)*(uint64_u *)&local_4c[4] - 56);
            if (v6 == 0x1ffff) goto continue_b12;
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v8 & v7->f0x30_32) != 0) goto continue_b12;
            if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b12;
            if (v7->f0x0_64 == 0) goto continue_b12;
            if (a1->f0x30_16 == 0) {
                sub_145ec0d80(((struct s_140038110_0 *)(*(uint64_u *)&local_4c[4])), (uint16_t)v5);
            } else {
                v9 = v5 * 144;
                v10 = 160;
                v11 = 0;
                for (;;) {
                    v12 = (void *)a1->f0x38_64;
                    v13 = a1->f0x28_64 + v10;
                    sub_142a98150(((struct s_142a98150_0 *)(*(uint64_u *)(v13 - 8))), ((struct s_140003730_35 *)(*(uint64_u *)v13)), &local_54);
                    if (*(uint32_u *)(((char *)(v12)) + v9 + 108) == local_54) break;
                    v14 = (void *)a1->f0x38_64;
                    v15 = a1->f0x28_64 + v10;
                    sub_142a98180(((struct s_142a98150_0 *)(*(uint64_u *)(v15 - 8))), ((struct s_140057c80_38 *)(*(uint64_u *)v15)), local_4c);
                    if (*(uint32_u *)(((char *)(v14)) + v9 + 108) == *(uint32_u *)local_4c) break;
                    v11 = v11 + 1;
                    if (v11 >= a1->f0x30_16) {
                        sub_145ec0d80(((struct s_140038110_0 *)(*(uint64_u *)&local_4c[4])), (uint16_t)v5);
                        break;
                    }
                    v10 = v10 + 224;
                }
            }
        continue_b12:
            if (v4 > 1) {
                v4 = v5;
            } else {
                break;
            }
        }
    }
    if (a1->f0x30_16 != 0) {
        if (v2 == NULL) {
            v16 = 0;
            v17 = 0;
            do {
                v18 = a1->f0x28_64 + v16;
                sub_142a98150(((struct s_142a98150_0 *)(*(uint64_u *)(v18 + 152))), ((struct s_140003730_35 *)(*(uint64_u *)(v18 + 160))), &local_54);
                v19 = (struct s_142a97d20_36 *)sub_141b118d0(((void *)(a1->f0x38_64)), a1->f0x40_16, local_54);
                v20 = a1->f0x28_64 + v16;
                *(ptr_u *)(v20 + 168) = v19;
                if (v19 != NULL) {
                    v19->f0x84_8 = 1;
                }
                sub_142a98180(((struct s_142a98150_0 *)(*(uint64_u *)(v20 + 152))), ((struct s_140057c80_38 *)(*(uint64_u *)(v20 + 160))), &local_54);
                v21 = ((uint64_t)(sub_141b118d0(((void *)(a1->f0x38_64)), a1->f0x40_16, local_54)));
                if (v21 != 0) {
                    *(uint64_u *)(a1->f0x28_64 + v16 + 176) = v21;
                }
                v17 = v17 + 1;
                v16 = v16 + 224;
            } while (v17 < a1->f0x30_16);
        } else {
            v22 = 0;
            do {
                v23 = v22 * 224;
                v24 = a1->f0x28_64 + v23;
                sub_142a98150(((struct s_142a98150_0 *)(*(uint64_u *)(v24 + 152))), ((struct s_140003730_35 *)(*(uint64_u *)(v24 + 160))), &local_54);
                v25 = (struct s_142a97d20_35 *)sub_141b118d0(((void *)(a1->f0x38_64)), a1->f0x40_16, local_54);
                v26 = a1->f0x28_64 + v23;
                *(ptr_u *)(v26 + 168) = v25;
                if (v25 != NULL) {
                    v25->f0x84_8 = 1;
                }
                sub_142a98180(((struct s_142a98150_0 *)(*(uint64_u *)(v26 + 152))), ((struct s_140057c80_38 *)(*(uint64_u *)(v26 + 160))), &local_54);
                v27 = ((uint64_t)(sub_141b118d0(((void *)(a1->f0x38_64)), a1->f0x40_16, local_54)));
                v28 = (void *)a1->f0x28_64;
                if (v27 != 0) {
                    *(uint64_u *)(((char *)(v28)) + v23 + 176) = v27;
                }
                v29 = ((char *)(v28)) + v23;
                v30 = (void *)sub_140adb880(((struct s_1402249b0_0 *)(v29)), 0);
                if (v30 == NULL) goto continue_b27;
                v31 = sub_144fc21d0(v30, 0);
                v32 = v2->f0x8_32;
                if (v32 == 0) goto continue_b27;
                v33 = 0;
                for (;;) {
                    v34 = ((char *)((void *)v2)) + (v33 << 3);
                    if (*(uint32_u *)(((char *)(v34)) + 12) == (uint32_t)v31) break;
                    v33 = v33 + 1;
                    if (v32 == v33) goto continue_b27;
                }
                sub_144dd3330(((void *)(*(uint32_u *)(((char *)(v34)) + 16))), &local_50);
                *(uint32_u *)(((char *)(v29)) + 184) = local_50;
            continue_b27:
                v22 = v22 + 1;
            } while (v22 < a1->f0x30_16);
        }
    }
    v35 = sub_141758cb0(a1);
    a1->f0x219_8 = (a1->f0x219_8 & 0xdf) | ((uint8_t)v35 << 5);
    if (__builtin_expect(!!(a1->f0x1c4_32 != 0), 0)) {
        if ((uint8_t)sub_1458210c0(a1) != 0) {
            a1->f0x21b_8 = a1->f0x21b_8 | 0x10;
            sub_14246cae0(a1->f0x18c_32, a1->f0x188_32, a1->f0x1c4_32); return;
        }
    }
    return;
}

void sub_142a98090(struct s_142a98090_0 *a1)
{
    struct s_142a98090_32 *v1;
    struct s_142a98090_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5, v7;
    uint32_t local_18;
    uint32_t local_14;

    if (a1->f0x168_32 < 0xfffffffe) {
        return;
    }
    sub_141d4f030(&local_14, ((char *)((void *)a1)) + 392);
    if (local_14 == 0) {
        return;
    }
    v1 = (struct s_142a98090_32 *)a1->f0x28_64;
    if (((v1 == NULL) | (a1->f0x30_16 == 0)) != 0) {
        return;
    }
    v2 = (struct s_142a98090_33 *)v1->f0xa8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x6c_32;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, sub_140adb880(v1, 0),   &v4);
    v5 = sub_1425aceb0(v3, (uint32_t)v4);
    sub_1420cdfa0(&local_18, (uint32_t)v5);
    v6 = local_18;
    if (v6 <= 0xfffffffd) {
        v7 = sub_140048780(v6, 0, 0);
        if ((uint32_t)v7 <= *(uint32_u *)&g_149e71520 || (uint32_t)v7 <= *(uint32_u *)&g_149e71524) {
            sub_141fc0490(((struct s_14020b540_0 *)(a1)), v6, (uint32_t)v7);
        }
    }
    return;
}

void sub_142a98150(struct s_142a98150_0 *a1, struct s_142a98150_1 *a2, void *a3)
{
    *(uint32_u *)a3 = 0;
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) == 0), 0)) {
        sub_142a981b0(((struct s_140073030_34 *)(a1->f0x108_64)), a3, a2->f0x18_32); return;
    }
    return;
}

void sub_142a98180(struct s_142a98180_0 *a1, struct s_142a98180_1 *a2, void *a3)
{
    *(uint32_u *)a3 = 0;
    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) == 0), 0)) {
        sub_142a981b0(((struct s_140073030_34 *)(a1->f0x108_64)), a3, a2->f0x1c_32); return;
    }
    return;
}

void sub_142a981b0(struct s_142a981b0_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    *(uint32_u *)a2 = 0;
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v1;
    while (*(uint32_u *)(((char *)(v2)) + 4) != a3) {
        if (v3 == 1) {
            return;
        }
        v2 = ((char *)(v2)) + 20;
        v3 = v3 - 1;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(v2)) + 8);
    return;
}

int32_t sub_142a981e0(struct s_142a98a00_0 *a1, struct s_142a98850_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_30;
    uint128_t local_28;

    sub_140347fd0(&local_30, ((struct s_1400716e0_0 *)(&g_147bc8368)));
    local_28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    v1 = sub_142a98a00(a1, a2, a3, &local_28);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
    return v1;
}

int32_t sub_142a98280(struct s_142a98670_0 *a1, struct s_142a98850_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t local_30;
    uint128_t local_28;

    sub_140347fd0(&local_30, ((struct s_1400716e0_0 *)(&g_147bc8368)));
    local_28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_28 = 0;
    }
    v1 = sub_142a98670(a1, a2, a3, &local_28);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_30)));
    return v1;
}

int32_t sub_142a98320(struct s_142a98320_0 *a1, void *a2, uint32_t a3)
{
    struct s_142a98320_32 *v1;
    uint32_t v2;
    uint128_t v3;
    int32_t v4;
    uint64_t local_28;

    sub_140347fd0(&local_28, ((struct s_1400716e0_0 *)(&g_147bc8368)));
    if (a1->f0xa48_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
    }
    v1 = (struct s_142a98320_32 *)a1->f0xa00_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)a2;
        do {
            v4 = v1->f0x8_32;
            if (v4 < 0) goto continue_b6;
            if (((v4 ^ a3) | (movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v1->f0x0_64, v3))) ^ 3)) == 0) {
                v2 = v1->f0x20_32;
                goto L_b9;
            }
        continue_b6:
            v1 = (struct s_142a98320_32 *)v1->f0x10_64;
        } while (v1 != NULL);
        v2 = 0;
    }
L_b9:
    if (a1->f0xa48_8 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
    }
    sub_1402c59f0(((struct s_140007c20_0 *)(local_28)));
    return v2;
}

void sub_142a983d0(struct s_142a983d0_0 *a1, void *a2)
{
    a1->f0x90_32 = 0;
    a1->f0x98_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 160) = 0;
    a1->f0xb0_64 = 0;
    a1->f0xbc_32 = 0xffffffff;
    a1->f0xc4_64 = 0xffffffffffffffff;
    a1->f0xcc_64 = 0;
    a1->f0xd1_64 = 0;
    return;
}

uint64_t sub_142a98420(struct s_142a98420_0 *a1, void *a2, uint32_t a3)
{
    struct s_142a98420_32 *v1, *v2, *v6;
    struct s_142a98420_33 *v3, *v4;
    uint64_t v5, v10, v12;
    void *v7, *v9, *v11;
    int16_t v8;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8368)));
    if (a1->f0xa48_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
    }
    if (a1->f0xa20_16 > 63) {
        v1 = NULL;
    } else {
        v1 = (struct s_142a98420_32 *)a1->f0xa08_64;
        if (v1 != NULL) {
            v1->f0x0_64 = *(uint64_u *)a2;
            v1->f0x8_32 = a3;
            v1->f0x20_32 = 0;
            v2 = (struct s_142a98420_32 *)a1->f0xa08_64;
            if (v2 != NULL) {
                v3 = (struct s_142a98420_33 *)a1->f0xa00_64;
                if ((void *)v3 == v2) {
                    a1->f0xa00_64 = v3->f0x10_64;
                    v2->f0x10_64 = 0;
                    v4 = (struct s_142a98420_33 *)a1->f0xa00_64;
                    v5 = v4 == NULL ? (uint64_t)&a1->f0xa08_64 : (uint64_t)v4 + 24;
                    *(uint64_u *)v5 = 0;
                    a1->f0xa10_64 = a1->f0xa10_64 - 1;
                } else {
                    a1->f0xa08_64 = v2->f0x18_64;
                    v2->f0x18_64 = 0;
                    v6 = (struct s_142a98420_32 *)a1->f0xa08_64;
                    if (v6 == NULL) {
                        a1->f0xa10_64 = a1->f0xa10_64 - 1;
                    } else {
                        v7 = ((char *)((void *)v6)) + 16;
                        *(uint64_u *)v7 = 0;
                        a1->f0xa10_64 = a1->f0xa10_64 - 1;
                    }
                }
            }
            v8 = a1->f0xa20_16;
            v9 = (void *)a1->f0xa18_64;
            if (v8 != a1->f0xa22_16) {
                v10 = v8;
                v11 = v9;
            } else {
                v12 = (uint64_t)v8 << 3;
                v11 = (void *)sub_144d9c140(16, v12 + 128);
                memcpy(v11, v9, v12);
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                a1->f0xa22_16 = v8 + 16;
                a1->f0xa18_64 = (uint64_t)v11;
                v10 = a1->f0xa20_16;
            }
            a1->f0xa20_16 = v10 + 1;
            *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = v1;
        }
    }
    if (a1->f0xa48_8 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
    }
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8368)));
    return (uint64_t)v1;
}

void sub_142a985b0(struct s_142a985b0_0 *a1, struct s_142a985b0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint128_t v6;

    v1 = a2->f0x90_32;
    a1->f0x90_32 = v1;
    if (v1 != 0) {
        v2 = ((int64_t)v1 << 3) + ((int64_t)v1 << 6);
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            v5 = ((char *)((void *)a2)) + v3;
            sub_142989400(((struct s_1402249b0_0 *)(v4)), ((struct s_140014c20_0 *)(v5)));
            *(uint64_u *)(((char *)(v4)) + 16) = *(uint64_u *)(((char *)(v5)) + 16);
            sub_14195b690(((struct s_140322280_0 *)(((char *)(v4)) + 24)), ((struct s_140322280_0 *)(((char *)(v5)) + 24)));
            v6 = *(uint128_u *)(((char *)(v5)) + 49);
            v3 = v3 + 72;
            *(uint128_u *)(((char *)(v4)) + 40) = *(uint128_u *)(((char *)(v5)) + 40);
            *(uint128_u *)(((char *)(v4)) + 49) = v6;
        } while (v2 != v3);
    }
    return;
}

struct class_146307620 *sub_142a98640(struct class_146307620 *a1, uint32_t a2)
{
    sub_1408ddd90(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

int32_t sub_142a98670(struct s_142a98670_0 *a1, struct s_142a98850_1 *a2, uint32_t a3, void *a4)
{
    int32_t v1, v2;
    uint32_t v3, v4, v8, v10, v11, v14, v16, v19;
    uint64_t v5, v6, v7, v9, v13, v15, v17, v18;
    void *v12;
    int64_t v20, v21, v22;
    uint8_t local_248[520];
    uint8_t local_40[16];

    v1 = popcnt32(*(uint32_u *)(((char *)(a4)) + 12)) + popcnt32(*(uint32_u *)(((char *)(a4)) + 8)) + (popcnt32(*(uint32_u *)(((char *)(a4)) + 4)) + popcnt32(*(uint32_u *)a4));
    v2 = a3 - v1;
    if (__builtin_expect(!!((int32_t)a3 <= v1), 0)) {
        v3 = 0xffffffff;
    } else {
        if (a1->f0xa48_8 == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
        }
        __chkstk();
        *(ptr_u *)&local_40[8] = local_248;
        *(uint64_u *)local_40 = 64;
        sub_142a98850(((struct s_142a98850_0 *)(a1)), a2, ((struct s_140003fc0_0 *)(local_40)), a4);
        v4 = *(uint32_u *)&local_40[4];
        if (__builtin_expect(!!(v4 != (uint32_t)v2), 1)) {
            v5 = *(uint64_u *)&g_14ab7ef38;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v6;
            v7 = ((uint32_t)v6 & 0x7fffffff) % a3;
            v8 = a3 + (a3 == 0);
            if (v4 == 0) {
                v9 = 0;
                v10 = v8;
                for (;;) {
                    v11 = (uint32_t)(v9 + v7) % a3;
                    if (v11 > 127 || !((*(uint32_u *)(((char *)(a4)) + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1)) {
                        v3 = v11;
                        break;
                    }
                    if (v10 == 1) {
                        v3 = 0xffffffff;
                        break;
                    }
                    v9 = (uint32_t)v9 + 1;
                    v10 = v10 - 1;
                }
            } else {
                v12 = *(ptr_u *)&local_40[8];
                v13 = 0;
                do {
                    v14 = (uint32_t)(v13 + v7) % a3;
                    if (v14 <= 127 && (*(uint32_u *)(((char *)(a4)) + ((uint64_t)(v14 >> 5) << 2)) >> (v14 & 0x1f)) & 1) goto continue_142a987d2;
                    v15 = 0;
                    while (*(uint32_u *)(*(uint64_u *)(((char *)(v12)) + (v15 << 3)) + 8) != v14) {
                        v15 = v15 + 1;
                        if (v4 == v15) {
                            v3 = v14;
                            goto L_b21;
                        }
                    }
                continue_142a987d2:
                    v16 = (uint32_t)v13 + 1;
                    v13 = v16;
                } while (v16 != v8);
                v3 = 0xffffffff;
            }
        } else {
            v17 = *(uint64_u *)&g_14ab7ef38;
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v18;
            v19 = f32_to_i64_trunc((float)v2 * 0.5f);
            v20 = (uint32_t)v18 & 0x7fffffff;
            v21 = (int32_t)(v2 - v19);
            v22 = v20 / v21;
            if ((int32_t)v22 != v22) __trap("de");
            v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_40[8] + ((uint64_t)((uint32_t)(v20 % v21) + v19) << 3)) + 8);
        }
    L_b21:
        if (a1->f0xa48_8 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
            v3 = v3;
        }
    }
    return v3;
}

void sub_142a98850(struct s_142a98850_0 *a1, struct s_142a98850_1 *a2, struct s_142a98850_2 *a3, void *a4)
{
    uint16_t v1;
    uint32_t v2, v3, v8, v10, v12, v15, v19, v20, v21, v22, v23, v25;
    void *v4, *v11, *v24;
    uint64_t v5, v6, v9, v13, v17, v18;
    struct s_142a98850_35 *v7;
    struct s_142a98850_37 *v14;
    uint8_t v16;
    uint8_t local_68[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_t *)&local_68[32] = 0;
    }
    v1 = a1->f0xa20_16;
    if (v1 != 0) {
        v2 = a2->f0x0_32;
        v3 = a3->f0x0_32;
        v4 = (void *)a1->f0xa18_64;
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = ((struct s_140005a50_0 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            v8 = v7->f0x8_32;
            if ((int32_t)v8 < 0 || v8 > 127 || v7->f0x0_32 != v2) goto continue_b16;
            if (v7->f0x4_32 != a2->f0x4_32) goto continue_b16;
            v9 = (uint64_t)(v8 >> 5) << 2;
            if ((*(uint32_u *)(local_68 + v9 + 32) >> (v8 & 0x1f)) & 1) goto continue_b16;
            if ((*(uint32_u *)(((char *)(a4)) + v9) & ((uint32_t)1 << ((uint8_t)v8 & 0x1f))) != 0) goto continue_b16;
            v10 = a3->f0x4_32;
            if (v10 != v3) {
                v11 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v10 + 1;
                if (v11 != NULL) {
                    *(ptr_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = v7;
                    v4 = (void *)a1->f0xa18_64;
                }
            }
            v12 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v6) + 8);
            v13 = (uint64_t)local_68 + ((uint64_t)(v12 >> 5) << 2) + 32;
            *(uint32_u *)v13 = *(uint32_u *)v13 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
        continue_b16:
            v5 = v5 + 1;
        } while (v1 != v5);
    }
    v14 = (struct s_142a98850_37 *)a1->f0xa00_64;
    if (v14 == NULL) {
        return;
    }
    do {
        v15 = v14->f0x8_32;
        if ((int32_t)v15 < 0 || v15 > 127) goto continue_b28;
        v16 = movemask64x2(v_eq64x2(v_zext32to64x2(v14->f0x0_64), v_zext32to64x2(a2->f0x0_64)));
        if ((v16 & 1) == 0 || v16 >> 1 == 0) goto continue_b28;
        v17 = v15 >> 5;
        v18 = v17 << 2;
        v19 = *(uint32_u *)(local_68 + v18 + 32);
        if ((v19 >> (v15 & 0x1f)) & 1) goto continue_b28;
        v20 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
        if ((*(uint32_u *)(((char *)(a4)) + v18) & v20) != 0) goto continue_b28;
        v21 = a3->f0x4_32;
        if (v21 == a3->f0x0_32) {
            v22 = v19;
            v23 = v20;
        } else {
            v24 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v21 + 1;
            *(ptr_u *)(((char *)(v24)) + ((uint64_t)v21 << 3)) = v14;
            v25 = v14->f0x8_32;
            v17 = v25 >> 5;
            v22 = *(uint32_u *)(local_68 + (v17 << 2) + 32);
            v23 = (uint32_t)1 << ((uint8_t)v25 & 0x1f);
        }
        *(uint32_u *)(local_68 + (v17 << 2) + 32) = v22 | v23;
    continue_b28:
        v14 = (struct s_142a98850_37 *)v14->f0x10_64;
    } while (v14 != NULL);
    return;
}

int32_t sub_142a98a00(struct s_142a98a00_0 *a1, struct s_142a98850_1 *a2, int32_t a3, void *a4)
{
    int32_t v1;
    uint32_t v2, v3, v4, v5, v8;
    void *v6;
    uint64_t v7;
    uint8_t local_248[512];
    uint8_t local_48[16];

    v1 = popcnt32(*(uint32_u *)(((char *)(a4)) + 12)) + popcnt32(*(uint32_u *)(((char *)(a4)) + 8)) + (popcnt32(*(uint32_u *)(((char *)(a4)) + 4)) + popcnt32(*(uint32_u *)a4));
    v2 = a3 - v1;
    if (a3 <= v1) {
        v3 = 0xffffffff;
    } else {
        if (a1->f0xa48_8 == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
        }
        __chkstk();
        *(ptr_u *)&local_48[8] = local_248;
        *(uint32_u *)local_48 = 64;
        *(uint128_t *)local_48 = 0;
        sub_142a98850(((struct s_142a98850_0 *)(a1)), a2, ((struct s_140003fc0_0 *)(local_48)), a4);
        v4 = *(uint32_u *)&local_48[4];
        if (__builtin_expect(!!(v4 != v2), 1)) {
            if (v4 == 0) {
                v3 = 0;
                for (;;) {
                    if (v3 == 128) break;
                    if (!((*(uint32_u *)(((char *)(a4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) break;
                    v5 = v3 + 1;
                    if ((uint32_t)a3 == v5) {
                        v3 = 0xffffffff;
                        break;
                    }
                    v3 = v5;
                }
            } else {
                v6 = *(ptr_u *)&local_48[8];
                v3 = 0;
                do {
                    if (v3 <= 127) {
                        if ((*(uint32_u *)(((char *)(a4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1) goto continue_b10;
                    }
                    v7 = 0;
                    for (;;) {
                        if (*(uint32_u *)(*(uint64_u *)(((char *)(v6)) + (v7 << 3)) + 8) == v3) break;
                        v7 = v7 + 1;
                        if (v4 == v7) goto L_b21;
                    }
                continue_b10:
                    v8 = v3 + 1;
                    v3 = v8;
                } while (v3 != (uint32_t)a3);
                v3 = 0xffffffff;
            }
        } else {
            v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_48[8] + ((uint64_t)v2 << 3) - 8) + 8);
        }
    L_b21:
        if (a1->f0xa48_8 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 2600)));
        }
    }
    return v3;
}

void sub_142a98b70(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v43, v45, v46, v51, v61, v86, v93, v94, v96, v97, v98;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v87, *v92, *v95, *v99, *v100, *v104, *v105;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_142a98b70_43 *v7;
    uint16_t v11, v22, v30, v32, v34, v42, v44, v49, v54, v55, v58, v65, v66, v68, v72, v74, v76, v82,
        v84, v89, v90, v102;
    struct s_142a98b70_46 *v13;
    struct s_142a98b70_32 *v14, *v29, *v31, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v83, *v88,
        *v101, *v103;
    struct s_142a98b70_49 *v25;
    struct s_142a98b70_33 *v52;
    struct s_142a98b70_34 *v53, *v57;
    struct s_142a98b70_35 *v60;
    struct s_142a98b70_36 *v62;
    struct s_142a98b70_37 *v70;
    struct s_142a98b70_38 *v71;
    struct s_142a98b70_39 *v73;
    struct s_142a98b70_40 *v75;
    struct s_142a98b70_41 *v77;
    bool v85, v91;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 24) > *(uint16_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 24)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x18_16;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0x18_16 <= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_14004d0b0_0 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint16_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 24) > *(uint16_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 24)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x18_16;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0x18_16 <= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v27));
                v30 = v29->f0x18_16;
                v31 = ((struct s_14004d0b0_0 *)(*(ptr_u *)a1));
                if (v30 <= v31->f0x18_16) {
                    v32 = v30;
                } else {
                    *(ptr_u *)v27 = v31;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v27));
                    v32 = v29->f0x18_16;
                }
                v33 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v26));
                v34 = v33->f0x18_16;
                if (v34 <= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_14004d0b0_0 *)(*(ptr_u *)a1));
                    if (v34 <= v36->f0x18_16) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_14004d0b0_0 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v40));
                v42 = v41->f0x18_16;
                v43 = v37 >> 3;
                if (v42 <= v38->f0x18_16) {
                    v44 = v42;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v40));
                    v44 = v41->f0x18_16;
                }
                v45 = v43 << 1;
                v46 = v43 << 4;
                v47 = ((char *)(a1)) + v46;
                v48 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v47));
                v49 = v48->f0x18_16;
                if (v49 > v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = ((struct s_14004d0b0_0 *)(*(ptr_u *)a1));
                    if (v49 > v50->f0x18_16) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v43;
                v52 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v53 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v27));
                v54 = v53->f0x18_16;
                if (v54 <= v52->f0x18_16) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(((char *)(v27)) + (v51 << 3)) = v53;
                    v53 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v27));
                    v55 = v53->f0x18_16;
                }
                v56 = ((char *)(v27)) + v39;
                v57 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v56));
                v58 = v57->f0x18_16;
                if (v58 > v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = ((char *)(v27)) + (v51 << 3);
                    v60 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v59));
                    if (v58 > v60->f0x18_16) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(v26)) - v46)));
                v63 = ((char *)(v26)) + (v51 << 3);
                v64 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v63));
                v65 = v64->f0x18_16;
                if (v65 <= v62->f0x18_16) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(((char *)(v26)) + (v61 << 3)) = v64;
                    v64 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v63));
                    v66 = v64->f0x18_16;
                }
                v67 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v26));
                v68 = v67->f0x18_16;
                if (v68 > v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = ((char *)(v26)) + (v61 << 3);
                    v70 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v69));
                    if (v68 > v70->f0x18_16) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v27));
                v72 = v71->f0x18_16;
                v73 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v40));
                if (v72 <= v73->f0x18_16) {
                    v74 = v72;
                } else {
                    *(ptr_u *)v40 = v71;
                    *(ptr_u *)v27 = v73;
                    v71 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v27));
                    v74 = v71->f0x18_16;
                }
                v75 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v63));
                v76 = v75->f0x18_16;
                if (v76 <= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v40));
                    if (v76 <= v77->f0x18_16) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = ((char *)(v35)) - 8;
                if (*(uint16_u *)(*(uint64_u *)v35 + 24) != *(uint16_u *)(*(uint64_u *)v78 + 24)) break;
                v35 = v78;
            }
            v79 = ((char *)(v27)) + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint16_u *)(*(uint64_u *)v35 + 24) != *(uint16_u *)(*(uint64_u *)v79 + 24)) break;
                v79 = ((char *)(v79)) + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = *(uint16_u *)(*(uint64_u *)v35 + 24);
                    v83 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v79));
                    v84 = v83->f0x18_16;
                    v85 = v82 < v84;
                    if (v82 <= v84) {
                        if (v85) goto L_b42;
                        if (v79 != v80) {
                            v86 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v83;
                            *(uint64_u *)v79 = v86;
                        }
                        v80 = ((char *)(v80)) + 8;
                    }
                    v79 = ((char *)(v79)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v87 = v81;
                } else {
                    do {
                        v87 = ((char *)(v81)) - 8;
                        v88 = ((struct s_14004d0b0_0 *)(*(ptr_u *)v87));
                        v89 = v88->f0x18_16;
                        v90 = *(uint16_u *)(*(uint64_u *)v35 + 24);
                        v91 = v89 < v90;
                        if (v89 <= v90) {
                            if (v91) {
                                v87 = v81;
                                goto L_b52;
                            }
                            v92 = ((char *)(v35)) - 8;
                            if (v81 == v35) {
                                v35 = v92;
                            } else {
                                v93 = *(uint64_u *)v92;
                                *(ptr_u *)v92 = v88;
                                *(uint64_u *)v87 = v93;
                                v35 = v92;
                            }
                        }
                        v81 = v87;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v87 == a1) break;
                if (v87 == a1) {
                    v94 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v94 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v94;
                    v79 = ((char *)(v79)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v80 = ((char *)(v80)) + 8;
                    v81 = v87;
                } else {
                    v81 = ((char *)(v87)) - 8;
                    if (v79 == a2) {
                        v95 = ((char *)(v35)) - 8;
                        v96 = *(uint64_u *)v95;
                        if (v87 != v35) {
                            v97 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v96;
                            *(uint64_u *)v95 = v97;
                            v96 = v97;
                        }
                        v80 = ((char *)(v80)) - 8;
                        *(uint64_u *)v95 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v96;
                        v35 = v95;
                    } else {
                        v98 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v98;
                        v79 = ((char *)(v79)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80)), 0)) {
                sub_142a98b70(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            } else {
                sub_142a98b70(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v99 = ((char *)(a1)) + 8;
    if (v99 == a2) {
        return;
    }
    v100 = a1;
    do {
        v101 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(v100)) + 8)));
        v102 = v101->f0x18_16;
        if (__builtin_expect(!!(v102 <= *(uint16_u *)(*(uint64_u *)a1 + 24)), 0)) {
            v103 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(v99)) - 8)));
            v104 = v99;
            while (v102 > v103->f0x18_16) {
                *(ptr_u *)v104 = v103;
                v103 = ((struct s_14004d0b0_0 *)(*(ptr_u *)(((char *)(v104)) - 16)));
                v104 = ((char *)(v104)) - 8;
            }
        } else {
            sub_140301860(a1, v99, ((char *)(v100)) + 16);
            v104 = a1;
        }
        v105 = ((char *)(v99)) + 8;
        *(ptr_u *)v104 = v101;
        v100 = v99;
        v99 = v105;
    } while (v99 != a2);
    return;
}
