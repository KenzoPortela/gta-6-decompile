#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051030.h"
#include "americas/src/sub_story/game/physics/physics_140051770.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/animation/animation_1403715b0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8530.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/audio/audio_140be4e80.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108d900.h"
#include "americas/src/sub_story/game/peds/peds_142003d30.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/physics/physics_1431c80f0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144e6d7e0(struct s_144e6d7e0_0 *a1, struct s_144e6df30_2 *a2)
{
    uint64_t v1;

    v1 = sub_144e6d820(a1, a1->f0x40_32, a1->f0x44_32);
    if (v1 != 0) {
        sub_144e6df30(a1, v1, a2);
        sub_144e6da60(a1, 1);
        a1->f0x3e_16 = a1->f0x3e_16 + 1;
    }
    return;
}

uint64_t sub_144e6d820(struct s_144e6d820_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144e6d820_32 *v1;

    v1 = (struct s_144e6d820_32 *)sub_144e6d900(*(uint64_u *)&g_149dc5d28, a2, a3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0x3c_8 == 0 || v1->f0xc_32 != 5) {
        return (uint64_t)v1;
    }
    if ((uint64_t)v1 == a1->f0x28_64) {
        if ((uint8_t)sub_144e6d890((void *)a1 + 48) == 0) {
            return a1->f0x20_8 != 0 ? (uint64_t)a1 : (uint64_t)v1;
        }
    }
    sub_14004d480(a1);
    sub_144e6f060((void *)a1 + 48, a1, v1);
    return a1->f0x20_8 != 0 ? (uint64_t)a1 : (uint64_t)v1;
}

int8_t sub_144e6d890(struct s_144e6d890_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    return (a1->f0x8_32 & (a1->f0x4_32 ^ a1->f0x0_32)) != 0;
}

void *sub_144e6d900(struct class_146629a40 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144e6d900_34 *v1;
    uint32_t v2, v3, v7, v11, v13, v14, v17, v21;
    uint64_t v4, v5, v10, v15, v16, v20;
    struct s_144e6d900_35 *v6;
    uint8_t v8, v12, v18, v22, v23;
    void *v9, *v19;

    if (a2 == 0) {
        return NULL;
    }
    if (a3 == 0) {
        return NULL;
    }
    if (*(uint8_t *)(sub_144e6da50(a1) + 136) == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(sub_144e6da50(a1) + 16);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v4 = v1->f0x8_64;
    v3 = v2 - 1;
    v5 = v3 & a2;
    v6 = (struct s_144e6d900_35 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 == a2) | (v7 == 0)) == 0), 0)) {
        v9 = (void *)(v4 + 32);
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v9 - v4) >> 5) & v3;
            v10 = v5 << 5;
            v6 = (struct s_144e6d900_35 *)(v4 + v10);
            v11 = *(uint32_u *)v6;
            v12 = v11 != 0;
            if (__builtin_expect(!!((v12 & (v11 != a2)) == 0), 1)) {
                v8 = v12;
                break;
            }
        }
    }
    if (v8 == 0) {
        return NULL;
    }
    v13 = v6->f0x10_32;
    if (v13 == 0) {
        return NULL;
    }
    v14 = v13 - 1;
    v15 = v6->f0x18_64;
    v16 = v14 & a3;
    v17 = *(uint32_u *)(v15 + (v16 << 4));
    v18 = v17 != 0;
    if (__builtin_expect(!!(((v17 != a3) & v18) == 1), 0)) {
        v19 = (void *)(v15 + 16);
        for (;;) {
            v16 = (uint32_t)(((v16 << 4) + (uint64_t)v19 - v15) >> 4) & v14;
            v20 = v16 << 4;
            v21 = *(uint32_u *)(v15 + v20);
            v22 = v21 != 0;
            if ((v22 & (v21 != a3)) == 0) {
                v23 = v22;
                break;
            }
        }
    } else {
        v23 = v18;
    }
    if (v23 != 0) {
        return *(ptr_u *)(v15 + (v16 << 4) + 8);
    }
    return NULL;
}

void *sub_144e6da50(struct class_146629a40 *self)
{
    return (void *)self + 432;
}

void sub_144e6da60(struct s_144e6da60_0 *a1, uint64_t a2)
{
    uint32_t v1, v7, v12, v21, v23, v24, v26, v28, v33, v38, v39, v42, v43, v49, v54, v55, v57;
    void *v2, *v3, *v14, *v17, *v29, *v44, *v46;
    uint64_t v4, v5, v6, v8, v9, v10, v11, v13, v15, v18, v19, v20, v22, v25, v27, v30, v31, v32, v34,
        v35, v36, v37, v41, v45, v47, v48, v50, v51, v52, v53, v56;
    uint8_t v16, v40;

    v2 = (void *)a1->f0xe8_64;
    v1 = a1->f0xe0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v2;
        v4 = 0;
        while (*(uint64_u *)v3 == 0) {
            v4 = v4 + 1;
            v3 = v3 + 16;
            if (__builtin_expect(!!(v1 == v4), 1)) {
                return;
            }
        }
    } else {
        v4 = 0;
    }
    if (__builtin_expect(!!((uint32_t)v4 == v1), 1)) {
        return;
    }
    v5 = a1->f0xf0_32;
    v6 = ((uint64_t)(uint32_t)v4 << 4) + (uint64_t)v2;
    for (;;) {
        if ((uint32_t)v5 == 0) {
            v7 = 0;
            v8 = a1->f0xf8_64;
        } else {
            v8 = a1->f0xf8_64;
            v9 = *(uint64_u *)v6;
            if (v9 == 0) {
                v7 = v5;
            } else {
                v10 = ((v9 >> 33) ^ v9) * 0xff51afd7ed558ccd;
                v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
                v12 = v5 - 1;
                v13 = ((uint32_t)(v11 >> 33) ^ (uint32_t)v11) & v12;
                v14 = (void *)(v8 + (v13 << 4));
                v15 = *(uint64_u *)v14;
                v16 = v15 != 0;
                if (__builtin_expect(!!(v15 != 0 && v15 != v9), 0)) {
                    v17 = (void *)(v8 + 16);
                    do {
                        v13 = (uint32_t)(((v13 << 4) + (uint64_t)v17 - v8) >> 4) & v12;
                        v18 = v13 << 4;
                        v14 = (void *)(v8 + v18);
                        v19 = *(uint64_u *)v14;
                        v16 = v19 != 0;
                    } while (v19 != 0 && v19 != v9);
                }
                if (v16 != 0) {
                    v20 = (uint64_t)v14 - v8;
                    if ((uint32_t)v5 == (uint32_t)(v20 >> 4)) {
                        v7 = v5;
                    } else {
                        v7 = v20 >> 4;
                        for (;;) {
                            if (*(uint64_u *)(v8 + ((uint64_t)v7 << 4)) != 0) break;
                            v21 = v7 + 1;
                            if (__builtin_expect(!!((uint32_t)v5 == v21), 1)) {
                                v7 = v5;
                                break;
                            }
                            v7 = v21;
                        }
                    }
                } else {
                    v7 = v5;
                }
            }
        }
        if ((uint8_t)a2 != 0) {
            if (*(uint32_u *)(v8 + ((uint64_t)v7 << 4) + 8) == *(uint32_u *)&g_14abbef44) goto L_b19;
        }
        sub_140c31030(v6 + 8);
        if ((uint32_t)v4 == v1) {
            v22 = v1;
        } else {
            v23 = v4;
            for (;;) {
                v22 = v23;
                if (*(uint64_u *)(v2 + (v22 << 4)) != 0) break;
                v24 = v23 + 1;
                if (v1 == v24) {
                    v22 = v1;
                    break;
                }
                v23 = v24;
            }
        }
        v25 = a1->f0xe8_64;
        v26 = a1->f0xe0_32;
        v27 = (v22 << 4) + (uint64_t)v2;
        v28 = v26 - 1;
        v29 = (void *)(v25 + ((uint64_t)((uint32_t)((v27 - v25 + 16) >> 4) & v28) << 4));
        v30 = *(uint64_u *)v29;
        if (__builtin_expect(!!(v30 != 0), 0)) {
            v31 = v26;
            for (;;) {
                v32 = ((v30 >> 33) ^ v30) * 0xff51afd7ed558ccd;
                v33 = v31 - 1;
                v34 = ((v32 >> 33) ^ v32) * 0xc4ceb9fe1a85ec53;
                v35 = (uint32_t)v31;
                v36 = ((uint64_t)(((uint32_t)(v34 >> 33) ^ (uint32_t)v34) & v33) << 4) + v25;
                if (v27 < v36) {
                    v37 = v35;
                } else {
                    v37 = 0;
                }
                if ((uint64_t)v29 >= v36) {
                    v35 = 0;
                }
                if ((uint32_t)(((v37 << 4) + v27 - v36) >> 4) >= (uint32_t)(((v35 << 4) + (uint64_t)v29 - v36) >> 4)) {
                    v38 = v33;
                } else {
                    *(uint128_u *)v27 = *(uint128_u *)v29;
                    v39 = a1->f0xe0_32;
                    v25 = a1->f0xe8_64;
                    v38 = v39 - 1;
                    v31 = v39;
                    v27 = (uint64_t)v29;
                }
                v29 = (void *)(v25 + ((uint64_t)(v38 & (uint32_t)(((uint64_t)v29 - v25 + 16) >> 4)) << 4));
                v30 = *(uint64_u *)v29;
                if (__builtin_expect(!!(v30 == 0), 1)) {
                    v40 = a2;
                    break;
                }
            }
        } else {
            v40 = a2;
        }
        *(uint64_u *)v27 = 0;
        a1->f0xe4_32 = a1->f0xe4_32 - 1;
        while ((uint32_t)v5 != v7) {
            v41 = v7;
            if (*(uint64_u *)(v8 + (v41 << 4)) != 0) {
                v5 = v41;
                goto L_b40;
            }
            v42 = v7 + 1;
            v7 = v42;
        }
    L_b40:
        v43 = a1->f0xf0_32;
        v44 = (void *)(v8 + ((uint64_t)(uint32_t)v5 << 4));
        v45 = a1->f0xf8_64;
        v46 = (void *)(v45 + ((uint64_t)((uint32_t)(((uint64_t)v44 - v45 + 16) >> 4) & (v43 - 1)) << 4));
        v47 = *(uint64_u *)v46;
        if (__builtin_expect(!!(v47 != 0), 0)) {
            v5 = v43;
            for (;;) {
                v49 = v5 - 1;
                v48 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd;
                v50 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
                v51 = (uint32_t)v5;
                v52 = ((uint64_t)(((uint32_t)(v50 >> 33) ^ (uint32_t)v50) & v49) << 4) + v45;
                if ((uint64_t)v44 < v52) {
                    v53 = v51;
                } else {
                    v53 = 0;
                }
                if ((uint64_t)v46 >= v52) {
                    v51 = 0;
                }
                if ((uint32_t)(((v53 << 4) + (uint64_t)v44 - v52) >> 4) >= (uint32_t)(((v51 << 4) + (uint64_t)v46 - v52) >> 4)) {
                    v54 = v49;
                } else {
                    *(uint128_u *)v44 = *(uint128_u *)v46;
                    v55 = a1->f0xf0_32;
                    v45 = a1->f0xf8_64;
                    v5 = v55;
                    v54 = v55 - 1;
                    v44 = v46;
                }
                v46 = (void *)(v45 + ((uint64_t)(v54 & (uint32_t)(((uint64_t)v46 - v45 + 16) >> 4)) << 4));
                v47 = *(uint64_u *)v46;
                if (v47 == 0) {
                    v40 = a2;
                    break;
                }
            }
        } else {
            v5 = v43;
        }
        *(uint64_u *)v44 = 0;
        a1->f0xf4_32 = a1->f0xf4_32 - 1;
        a2 = v40;
    L_b19:
        if ((uint32_t)v4 == v1) {
            v56 = v1;
            v57 = v1;
        } else {
            v57 = (uint32_t)v4 + 1;
            for (;;) {
                if (v57 >= v1) {
                    if (v57 == v1) {
                        v56 = v1;
                        v57 = v1;
                        break;
                    }
                } else {
                    v56 = v57;
                    if (*(uint64_u *)(v2 + (v56 << 4)) != 0) break;
                }
                v57 = v57 + 1;
            }
        }
        v6 = (v56 << 4) + (uint64_t)v2;
        if (__builtin_expect(!!(v6 == ((uint64_t)a1->f0xe0_32 << 4) + a1->f0xe8_64), 0)) {
            return;
        }
        v4 = v57;
    }
}

void sub_144e6df30(void *a1, uint64_t a2, struct s_144e6df30_2 *a3)
{
    uint8_t v1, v23, v26, v29, v31, v42;
    int32_t v2, v5, v6, v8, v10, v14, v16, v19, v21, v22, v24, v25, v27, v28, v50;
    uint64_t v3, v9, v11, v12, v15, v17, v18, v20, v35, v38, v39, v40, v41, v44, v47, v48, v49, v51, v52,
        v53, v54, v56;
    struct s_144e6df30_33 *v4;
    uint16_t v7, v13, v36, v46;
    bool v30, v32, v55;
    struct class_1465fcbd0 *v33;
    struct s_14004dc20_0 *v34;
    void *v37;
    struct s_144e6df30_44 *v43;
    struct s_144e6df30_39 *v45;
    uint64_t local_3058;
    uint32_t local_304c;
    uint8_t local_3048[8];
    uint8_t local_3040[21];

    __chkstk();
    prefetch_t1(a2);
    local_3058 = (uint64_t)a1;
    local_304c = 0;
    *(uint64_u *)local_3048 = 0x100000200;
    *(uint64_u *)local_3040 = a2;
    *(uint64_u *)&local_3040[8] = 0;
    *(uint32_u *)&local_3040[16] = 0;
    *(uint8_t *)&local_3040[20] = 0;
    v1 = 1;
    do {
        sub_144e6e4a0(local_3048);
        v2 = *(uint32_u *)&local_3048[4];
        if (v2 == 0) break;
        v3 = (uint64_t)local_3040 + (uint64_t)(v2 - 1) * 24;
        v4 = *(ptr_u *)v3;
        v5 = v4->f0xc_32 - 2;
        if (__builtin_expect(!!(v5 > 16), 0)) {
            v6 = 1;
            goto continue_b2;
        }
        switch ((uint64_t)v5) {
        case 0:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144e6e4d0(*(uint32_u *)(local_3058 + 48), v4->f0x20_32) != 0) goto L_b61;
            v6 = 1;
            goto continue_b2;
        case 1:
            goto L_b61;
        case 2:
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            if ((uint8_t)sub_144e6e4d0(*(uint32_u *)(local_3058 + 48), v4->f0x28_32) == 0) {
                v6 = 1;
                goto continue_b2;
            }
            v7 = v4->f0x20_16;
            if (v7 == 0) {
                v6 = 0;
                goto continue_b2;
            }
            v8 = v2;
            v9 = (uint64_t)v7 + 1;
            for (;;) {
                v10 = v8 + 1;
                v11 = *(uint64_u *)(v4->f0x18_64 + (v9 << 3) - 16);
                v9 = v9 - 1;
                prefetch_t1(v11);
                v12 = (uint64_t)local_3040 + (uint64_t)v8 * 24;
                *(uint64_u *)v12 = v11;
                *(ptr_u *)(v12 + 8) = v4;
                *(uint32_u *)(v12 + 16) = 0;
                *(uint8_t *)(v12 + 20) = 0;
                if (v9 < 2) break;
                v8 = v10;
            }
            *(uint32_u *)&local_3048[4] = v10;
            v6 = 0;
            goto continue_b2;
        case 3:
            v13 = v4->f0x20_16;
            if (v13 == 0) {
                v6 = 0;
                goto continue_b2;
            }
            v14 = v2;
            v15 = (uint64_t)v13 + 1;
            do {
                v16 = v14 + 1;
                v17 = *(uint64_u *)(v4->f0x18_64 + (v15 << 3) - 16);
                v15 = v15 - 1;
                prefetch_t1(v17);
                v18 = (uint64_t)local_3040 + (uint64_t)v14 * 24;
                *(uint64_u *)v18 = v17;
                *(ptr_u *)(v18 + 8) = v4;
                *(uint32_u *)(v18 + 16) = 0;
                *(uint8_t *)(v18 + 20) = 0;
                v14 = v16;
            } while (v15 > 1);
            *(uint32_u *)&local_3048[4] = v16;
            v6 = 0;
            goto continue_b2;
        case 4:
            v19 = *(uint32_u *)(local_3058 + 80);
            if (!((*(uint32_u *)((void *)v4 + ((uint64_t)(v19 >> 5) << 2) + 24) >> (v19 & 0x1f)) & 1)) {
                v6 = 1;
                goto continue_b2;
            }
            v20 = v4->f0x20_64;
            prefetch_t1(v20);
            v21 = v2 + 1;
            v6 = 0;
            goto L_b20;
        case 5:
            v22 = v4->f0x18_32;
            if (v22 != 0 && (*(uint32_u *)(local_3058 + 84) & v22) == 0) {
                v23 = !((v22 >> 17) & 1);
            } else {
                v23 = 0;
            }
            v24 = v4->f0x1c_32;
            v25 = *(uint32_u *)(local_3058 + 88);
            if (v24 == 0 || (v25 & v24) != 0) {
                v26 = 0;
            } else {
                v26 = !((v24 >> 17) & 1);
            }
            v27 = v4->f0x20_32;
            v28 = v4->f0x24_32;
            v29 = v27 != 0;
            v30 = (v27 & *(uint32_u *)(local_3058 + 84)) != 0;
            v31 = v28 != 0;
            v32 = (v25 & v28) != 0;
            if ((v23 | v26) != 0) {
                v6 = 1;
                goto continue_b2;
            }
            if ((v29 & v30) != 0) {
                v6 = 1;
                goto continue_b2;
            }
            if ((v31 & v32) != 0) {
                v6 = 1;
                goto continue_b2;
            }
            v20 = v4->f0x28_64;
            goto L_b12;
        case 6:
            v33 = (struct class_1465fcbd0 *)v4->f0x30_64;
            if (v33 == NULL) {
                v6 = 1;
                goto continue_b2;
            }
            v34 = *(ptr_u *)(local_3058 + 72);
            v35 = (uint64_t)v33->vt->vf4__purecall;
            if (v35 == (uint64_t)class_1465fe3a0__vf4) {
                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))class_1465fe3a0__vf4)((struct class_1465fe3a0 *)v33, v34, 176)   != 0), 0)) {
                    v20 = v4->f0x20_64;
                    goto L_b12;
                }
            } else if (v35 == (uint64_t)class_1465fcbd0__vf4) {
                if ((uint8_t)((uint64_t (*)(FD_ANYARGS))class_1465fcbd0__vf4)(v33, v34, 224)   != 0) {
                    v20 = v4->f0x20_64;
                    goto L_b12;
                }
            } else if (v35 == (uint64_t)class_146600350__vf4) {
                if ((uint8_t)((uint64_t (*)(FD_ANYARGS))class_146600350__vf4)((struct class_146600350 *)v33, v34, class_146600350__vf4)   != 0) {
                    v20 = v4->f0x20_64;
                    goto L_b12;
                }
            } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v35))(v33, v34, class_146600350__vf4)   != 0) {
                v20 = v4->f0x20_64;
                goto L_b12;
            }
            v20 = v4->f0x28_64;
            if (v20 == 0) {
                v6 = 1;
                goto continue_b2;
            }
            v6 = 1;
            prefetch_t1(v20);
            v21 = v2 + 1;
            goto L_b20;
        case 7:
            v36 = v4->f0x20_16;
            if (v36 == 0) {
                v6 = 1;
                goto continue_b2;
            }
            v37 = (void *)v4->f0x18_64;
            v38 = (uint32_t)v36 << 3;
            v39 = 0;
            for (;;) {
                if (*(uint32_u *)(v37 + v39) == 0) {
                    v6 = 1;
                    goto continue_b2;
                }
                v39 = v39 + 8;
                if (v38 == v39) {
                    v20 = v4->f0x28_64;
                    prefetch_t1(v20);
                    v21 = v2 + 1;
                    v6 = 0;
                    goto L_b20;
                }
            }
            break;
        case 8: case 11: case 13:
            v40 = *(uint64_u *)(a3->f0x0_64 + 8);
            if (v40 != (uint64_t)class_1463c9ad8__vf1) {
                if (__builtin_expect(!!(v40 != (uint64_t)class_1463d7c58__vf1), 0)) {
                    v41 = ((fn_t)v40)(a3, v4);
                } else {
                    v41 = class_1463d7c58__vf1((struct class_1463d7c58 *)a3, v4);
                }
            } else {
                v41 = class_1463c9ad8__vf1((struct class_1463c9ad8 *)a3, v4);
            }
            v42 = a3->f0x8_8;
            local_304c = (v41 & 0xffffffffffffff00) | 1;
            v6 = (uint8_t)v41 ^ 1;
            v1 = v42 ^ 1;
            goto continue_b2;
        case 9: case 15:
            v6 = 1;
            goto continue_b2;
        case 10:
            v43 = (struct s_144e6df30_44 *)local_3058;
            if ((uint8_t)sub_1431c8700((void *)v43 + 96, v4->f0x18_32, v43->f0x48_64, v4->f0x20_64)   == 0) {
                v20 = v4->f0x30_64;
            } else {
                v20 = v4->f0x28_64;
            }
            if (v20 != 0) {
                prefetch_t1(v20);
                v21 = v2 + 1;
                v6 = 0;
                goto L_b20;
            }
            v6 = 1;
            goto continue_b2;
        case 12:
            v44 = sub_140051030(local_3058, v4, local_3048);
            break;
        case 14:
            v44 = sub_142003d30(local_3058, v4, local_3048);
            break;
        case 16:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v45 = (struct s_144e6df30_39 *)v4->f0x28_64;
            v46 = v45->f0x20_16;
            if (v46 == 0) {
                v6 = 0;
                goto continue_b2;
            }
            v47 = v4->f0x18_64;
            v48 = (uint64_t)v46 - 1;
            v49 = v2;
            for (;;) {
                if ((v47 >> (v48 & 0x3f)) & 1) {
                    v50 = v49 + 1;
                    v51 = *(uint64_u *)(v45->f0x18_64 + (v48 << 3));
                    prefetch_t1(v51);
                    *(uint32_u *)&local_3048[4] = v50;
                    v52 = (uint64_t)local_3040 + (uint64_t)(uint32_t)v49 * 24;
                    *(uint64_u *)v52 = v51;
                    *(ptr_u *)(v52 + 8) = v45;
                    *(uint32_u *)(v52 + 16) = 0;
                    *(uint8_t *)(v52 + 20) = 0;
                    v49 = v50;
                }
                if (v48 + 1 < 2) {
                    v6 = 0;
                    goto continue_b2;
                }
                v48 = v48 - 1;
            }
            break;
        default:
            __unreachable();
        }
        v6 = v44;
        goto continue_b2;
    L_b12:
        if (__builtin_expect(!!(v20 == 0), 1)) {
            v6 = 0;
            goto continue_b2;
        }
        v6 = 0;
        prefetch_t1(v20);
        v21 = v2 + 1;
    L_b20:
        *(uint32_u *)&local_3048[4] = v21;
        v53 = (uint64_t)local_3040 + (uint64_t)v2 * 24;
        *(uint64_u *)v53 = v20;
        *(ptr_u *)(v53 + 8) = v4;
        *(uint32_u *)(v53 + 16) = 0;
        *(uint8_t *)(v53 + 20) = 0;
        goto continue_b2;
    L_b61:
        v54 = sub_144e6d900(*(uint64_u *)&g_149dc5d28, v4->f0x18_32, v4->f0x1c_32);
        v55 = v54 == 0;
        if (v55) {
            v6 = v55;
        } else {
            prefetch_t1(v54);
            *(uint32_u *)&local_3048[4] = v2 + 1;
            v56 = (uint64_t)local_3040 + (uint64_t)v2 * 24;
            *(uint64_u *)v56 = v54;
            *(ptr_u *)(v56 + 8) = v4;
            *(uint32_u *)(v56 + 16) = 0;
            *(uint8_t *)(v56 + 20) = 0;
            v6 = v55;
        }
    continue_b2:
        *(uint32_u *)(v3 + 16) = v6;
        *(uint8_t *)(v3 + 20) = 1;
    } while ((v1 & 1) != 0);
    return;
}

void sub_144e6e4a0(struct s_144e6e4a0_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3;

    v1 = a1->f0x4_32 - 1;
    if (v1 >= 0) {
        v2 = (void *)a1 + (uint64_t)(uint32_t)v1 * 24 + 28;
        v3 = (uint32_t)v1;
        while (*(uint8_t *)v2 == 1) {
            a1->f0x4_32 = v3;
            if (v3 <= 0) break;
            v2 = v2 - 24;
            v3 = v3 - 1;
        }
    }
    return;
}

int8_t sub_144e6e4d0(uint32_t a1, uint32_t a2)
{
    return ((a1 & a2) != 0) | (a2 == 0);
}

uint64_t class_1465fcbd0__vf4(struct class_1465fcbd0 *self, struct s_144e6e530_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v2;
    uint64_t v3;
    int32_t v4;

    if (__builtin_expect(!!(self->f0x18_16 != 0), 1)) {
        v1 = 0;
        v2 = (rbx & 0xffffffffffff0000) | 1;
        for (;;) {
            v3 = sub_144e6e530(*(uint64_u *)(self->f0x10_64 + ((uint64_t)v1 << 3)), a2);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v4 = (int16_t)v2;
            if (self->f0x18_16 <= v4) {
                return v3;
            }
            v1 = v4;
            v2 = v2 + 1;
        }
    }
    return 0;
}

uint64_t sub_144e6e530(struct class_146600350 *a1, struct s_144e6e530_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x78_64;
    if (v1 == NULL) {
        return sub_144e6e630(a1, a2);
    }
    return sub_144e6e550(v1, a1, a2);
}

uint64_t sub_144e6e550(void *a1, struct class_146600350 *a2, struct s_144e6e630_1 *a3)
{
    uint16_t v1;
    void *v2, *v7;
    uint64_t v3, v4, v5, v6, v8;

    v1 = a2->f0xa_16;
    if (v1 == 0xffff) {
        return sub_144e6e630(a2, a3);
    }
    v2 = a1 + 2257;
    if (__builtin_expect(!!(*(uint8_t *)v2 == 1), 0)) {
        memset(a1, 0, 2256);
        *(uint8_t *)v2 = 0;
    } else {
        v3 = (uint64_t)v1 << 1;
        v4 = *(uint64_u *)(a1 + ((uint64_t)((uint32_t)v1 >> 5) << 3));
        if (__builtin_expect(!!((v4 >> (v3 & 0x3f)) & 1), 0)) {
            return lshr64(v4, (uint64_t)((uint8_t)((uint32_t)v3 & 0x3e) | 1)) & 1;
        }
    }
    v5 = sub_144e6e630(a2, a3);
    if (*(uint8_t *)(a1 + 2256) != 1) {
        return v5;
    }
    v6 = (uint64_t)v1 << 1;
    v7 = a1 + ((uint64_t)((uint32_t)v1 >> 5) << 3);
    v8 = *(uint64_u *)v7;
    *(uint64_u *)v7 = (shl64(1, (uint8_t)(((uint8_t)v6 & 0x3e) + 1)) & (-(uint64_t)(uint8_t)v5 ^ v8)) ^ (v8 | ((uint64_t)1 << (v6 & 0x3f)));
    return v5;
}

uint64_t sub_144e6e630(struct class_146600350 *a1, struct s_144e6e630_1 *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a2->f0x0_16;
    if (__builtin_expect(!!((a1->f0x8_16 & v1) != 0), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | a2->f0x2_8;
    }
    v2 = (uint64_t)a1->vt->vf4__purecall;
    if (v2 == (uint64_t)class_146600350__vf4) {
        return ((uint64_t (*)(FD_ANYARGS))class_146600350__vf4)(a1, a2, class_146600350__vf4);
    }
    return ((fn_t)v2)(a1);
}

uint64_t class_146600350__vf4(struct class_146600350 *self, uint64_t a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (self->f0x18_16 != 0) {
        v1 = 0;
        for (;;) {
            v2 = sub_144e6e530(*(uint64_u *)(self->f0x10_64 + (v1 << 3)), a2);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v1 = v1 + 1;
            if (v1 >= self->f0x18_16) {
                return v2;
            }
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t class_1465fe3a0__vf4(struct class_1465fe3a0 *self, struct s_14004dc20_0 *a2)
{
    struct s_144e6e6b0_32 *v1;
    uint32_t v2, v19;
    struct s_144e6e6b0_33 *v3;
    void *v4, *v6, *v14;
    uint64_t v5, v15, v17, v21, v22, v23, v26;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v16, v24, v25;
    struct s_14004d4a0_0 *v18;
    uint32_t v20;
    uint8_t local_19;

    v1 = (struct s_144e6e6b0_32 *)sub_144e6ea00(a2, self->f0x18_32);
    if (v1 == NULL) {
        return self->f0x1c_8 ^ 1;
    }
    local_19 = 0;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(self->f0x24_8 != 0), 0)) {
        v3 = (struct s_144e6e6b0_33 *)sub_144d9fa60(v2);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            return self->f0x1c_8 ^ 1;
        }
        v4 = (void *)v3->f0x30_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
        v6 = v4 + v5;
        v7 = *(uint8_t *)(v6 + 24);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(v6 + 25);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(v6 + 26);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(v6 + 27);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(v6 + 28);
                        if (v12 != 30) {
                            v8 = v12;
                        } else {
                            v13 = *(uint8_t *)(v6 + 29);
                            if (v13 == 30) {
                                return 0;
                            }
                            v8 = v13;
                        }
                    }
                }
            }
        }
        v14 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
        if (v14 != NULL) {
            v15 = sub_144ee4200(v14 + 168, ((uint64_t)self->f0x20_32 << 32) | self->f0x10_32, &local_19);
            v16 = local_19 == self->f0x1c_8;
            if ((uint8_t)v15 != 0) {
                return self->f0x1c_8 ^ 1;
            }
            return v16;
        }
        return 0;
    }
    v17 = sub_144e6ea40(v2);
    if (v17 == 0) {
        return self->f0x1c_8 ^ 1;
    }
    v18 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v17);
    v19 = self->f0x10_32;
    v20 = self->f0x20_32;
    if (v20 > 918680078) {
        if (v20 < 1176408751) {
            if (__builtin_expect(!!(v20 == 918680079), 1)) {
                v21 = v19;
                goto L_b33;
            }
            if (v20 == 1166234150) goto L_144e6e7c0;
            return self->f0x1c_8 ^ 1;
        }
        if (v20 == 1176408751) {
            v22 = 0x100000000;
        } else if (v20 == 1558773785) {
            v22 = 0x700000000;
        } else {
            if (__builtin_expect(!!(v20 != 2005278622), 1)) {
                return self->f0x1c_8 ^ 1;
            }
            v22 = 0x600000000;
        }
    } else if (v20 < -610786702) {
        if (v20 == -1076818914) {
            v22 = 0x500000000;
        } else {
            if (v20 != -848833399) {
                return self->f0x1c_8 ^ 1;
            }
            v22 = 0x300000000;
        }
    } else {
        if (__builtin_expect(!!(v20 == -610786702), 0)) {
            v23 = sub_14004d6b0(v19, &local_19);
            v24 = local_19;
            v25 = v23;
            if (v25 != 0) {
                return v24 == self->f0x1c_8;
            }
            return self->f0x1c_8 ^ 1;
        }
        if (v20 == -550238283) goto L_144e6e7c0;
        if (v20 != -408367631) {
            return self->f0x1c_8 ^ 1;
        }
        v22 = 0x200000000;
    }
    v21 = v19 | v22;
L_b33:
    v23 = sub_14004d4a0(v18, v21, &local_19);
    v24 = local_19;
    v25 = v23;
    if (v25 != 0) {
        return v24 == self->f0x1c_8;
    }
    return self->f0x1c_8 ^ 1;
L_144e6e7c0:
    if ((uint8_t)sub_14004d4a0(v18, v19, &local_19) != 0) {
        return local_19 == self->f0x1c_8;
    }
    local_19 = 0;
    if ((uint8_t)sub_14004d4a0(v18, (uint64_t)v19 | 0x100000000, &local_19) != 0) {
        return local_19 == self->f0x1c_8;
    }
    local_19 = 0;
    if ((uint8_t)sub_14004d4a0(v18, (uint64_t)v19 | 0x200000000, &local_19) != 0) {
        return local_19 == self->f0x1c_8;
    }
    local_19 = 0;
    if ((uint8_t)sub_14004d4a0(v18, (uint64_t)v19 | 0x300000000, &local_19) != 0) {
        return local_19 == self->f0x1c_8;
    }
    local_19 = 0;
    if ((uint8_t)sub_14004d4a0(v18, (uint64_t)v19 | 0x500000000, &local_19) == 0) {
        local_19 = 0;
        if ((uint8_t)sub_14004d4a0(v18, (uint64_t)v19 | 0x600000000, &local_19) == 0) {
            local_19 = 0;
            if ((uint8_t)sub_14004d4a0(v18, (uint64_t)v19 | 0x700000000, &local_19) == 0) {
                local_19 = 0;
                v26 = sub_14004d6b0(v19, &local_19);
                v24 = local_19;
                v25 = v26;
                if (v25 != 0) {
                    return v24 == self->f0x1c_8;
                }
                return self->f0x1c_8 ^ 1;
            }
        }
    }
    return local_19 == self->f0x1c_8;
}

void *sub_144e6e9f0(void *a1)
{
    return a1 + 64;
}

void *sub_144e6ea00(struct s_14004dc20_0 *a1, int32_t a2)
{
    struct s_144e6ea00_32 *v1;

    v1 = (struct s_144e6ea00_32 *)sub_144e6ea20(a1, (uint32_t)a2);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x30_8 != 3), 0)) {
        v1 = NULL;
    }
    return (void *)v1;
}

void *sub_144e6ea20(struct s_14004dc20_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 == -1), 0)) {
        return NULL;
    }
    if ((uint32_t)(a2 - 3) < 2) {
        return sub_14004dc20(a1, (uint32_t)a2);
    }
    return *(ptr_u *)((void *)a1 + ((int64_t)(int32_t)a2 << 3) + 32);
}

uint64_t sub_144e6ea40(uint32_t a1)
{
    uint16_t v1;
    struct s_144e6ea40_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 12) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return v1 * v2->f0xc8_64 + v2->f0xc0_64;
        }
    }
    return 0;
}

int32_t class_1463c9ad8__vf1(struct class_1463c9ad8 *self, struct s_144e6ea90_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v5;
    struct s_144e6ea90_32 *v2;
    struct s_1401ff310_0 *v4;
    uint64_t v6, v11, v13;
    struct s_144e6ea90_33 *v7, *v8;
    struct s_144e6ea90_34 *v9;
    int32_t v10;
    struct s_144e6ea90_35 *v12;
    uint32_t local_24;

    if (self->f0x18_64 == 0) {
        self->f0x8_8 = 1;
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_144e6ea90_32 *)a2->f0x20_64;
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v1;
        }
        VCALL(v2, 2)(v2, &local_24);
        v3 = local_24;
        if (__builtin_expect(!!(v3 != 0x9fd172e8), 0)) {
            if (__builtin_expect(!!(v3 == 0xe28aec63), 0)) {
                v4 = (struct s_1401ff310_0 *)sub_1452c44c0(*(uint64_u *)self->f0x18_64);
                if (v4 == NULL) goto L_b11;
                v5 = v2->f0xc_32;
                if (v5 > 13) {
                    return 0;
                }
                switch ((uint64_t)v5) {
                case 0:
                    v6 = sub_14004ee90(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 1:
                    v6 = sub_14004ee90(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 2:
                    v6 = sub_14004ee90(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 3:
                    v6 = sub_1403715b0(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 4:
                    v6 = sub_1403715b0(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 5:
                    v6 = sub_1403715b0(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 6:
                    v6 = sub_143091f60(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 7:
                    v6 = sub_143091f60(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 8:
                    v6 = sub_143091f60(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 9:
                    v6 = sub_140051770(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 10:
                    v6 = sub_140051770(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 11:
                    v6 = sub_140051770(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 12:
                    v6 = sub_143092050(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                case 13:
                    v6 = sub_1403715b0(v4, v2->f0x8_32, v2->f0x10_32);
                    break;
                default:
                    __unreachable();
                }
            } else {
                if (v3 != 0xe20e974) goto L_b11;
                v7 = (struct s_144e6ea90_33 *)self->f0x18_64;
                v6 = sub_14004d8d0(v2, v7->f0x8_32, v7->f0x10_64);
            }
            if ((uint8_t)v6 == 0) {
                return 0;
            }
        } else {
            v8 = (struct s_144e6ea90_33 *)self->f0x18_64;
            v9 = (struct s_144e6ea90_34 *)sub_144e6ee80(v8->f0x8_32, v8->f0x10_64, v2->f0x8_32);
            if (v9 == NULL) {
                return 0;
            }
            if (v9->f0x18_16 == 0 && (v9->f0x1a_8 & 1) == 0) {
                return 0;
            }
        }
    L_b11:
        v10 = a2->f0x1c_32;
        if (v10 < -247605518) {
            if (v10 > -808002737) {
                if (__builtin_expect(!!(v10 != -341566580), 0)) {
                    if (v10 != -248536847) {
                        if (v10 != -808002736) {
                            return v1;
                        }
                        v11 = 10;
                    } else {
                        v11 = 16;
                    }
                } else {
                    v11 = 4;
                }
            } else if (v10 < -988198256) {
                if (v10 != -1821685434) {
                    if (__builtin_expect(!!(v10 != -1815053427), 0)) {
                        return v1;
                    }
                    v11 = 1;
                } else {
                    v11 = 0;
                }
            } else if (v10 != -846331510) {
                if (v10 != -988198256) {
                    return v1;
                }
                v11 = 15;
            } else {
                v11 = 11;
            }
        } else if (v10 < 836966414) {
            if (v10 < 18916103) {
                if (__builtin_expect(!!(v10 != -48700163), 0)) {
                    if (v10 != -247605518) {
                        return v1;
                    }
                    v11 = 2;
                } else {
                    v11 = 7;
                }
            } else if (v10 != 449148931) {
                if (v10 != 18916103) {
                    return v1;
                }
                v11 = 12;
            } else {
                v11 = 8;
            }
        } else if (v10 > 1567854805) {
            if (__builtin_expect(!!(v10 != 1567854806), 0)) {
                if (__builtin_expect(!!(v10 != 2005787501), 1)) {
                    if (__builtin_expect(!!(v10 != 1953999862), 1)) {
                        return v1;
                    }
                    v11 = 13;
                } else {
                    v11 = 6;
                }
            } else {
                v11 = 5;
            }
        } else if (v10 != 836966414) {
            if (__builtin_expect(!!(v10 != 1567806177), 0)) {
                if (v10 != 1138432268) {
                    return v1;
                }
                v11 = 9;
            } else {
                v11 = 3;
            }
        } else {
            v11 = 14;
        }
        v12 = *(ptr_u *)(self->f0x10_64 + (v11 << 3));
        if (v12 != NULL) {
            v13 = *(uint64_u *)(v12->f0x0_64 + 32);
            if (v13 == (uint64_t)sub_144e6ee60) {
                sub_144e6ee60(v12, a2);
            } else {
                ((fn_t)v13)(v12, a2);
            }
        }
    }
    return v1;
}

int8_t sub_144e6ee60(struct s_144e6ee60_0 *a1, struct s_144e6ee60_1 *a2)
{
    struct s_144e6ee60_1 *v1;

    v1 = (struct s_144e6ee60_1 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (!(a2->f0x28_f32 > v1->f0x28_f32)) {
            return 0;
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    return 1;
}

void *sub_144e6ee80(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = a2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = v5 + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v8 + (v10 << 4)) != a3) goto continue_144e6eee1;
                v11 = (v4 << 4) | v10;
                if (__builtin_expect(!!(v11 == -1), 1)) {
                    return NULL;
                }
                return *(ptr_u *)(a2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
            continue_144e6eee1:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            return NULL;
        }
        v3 = v4 + 1;
    }
}

int8_t sub_144e6ef30(struct s_144e6ef30_0 *a1, struct s_144e6ef30_1 *a2)
{
    struct s_144e6ef30_1 *v1;

    v1 = (struct s_144e6ef30_1 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (!(a2->f0x28_f32 > v1->f0x28_f32)) {
            return 0;
        }
    }
    a1->f0x8_64 = (uint64_t)a2;
    return 1;
}

int8_t class_1463d7c58__vf1(struct class_1463d7c58 *self, struct s_144e6ef50_1 *a2)
{
    uint32_t v1, v2, v3, v8, v15, v16, v17, v18;
    uint8_t v4, v5, v6, v7;
    struct s_144e6ef50_32 *v9;
    uint64_t v10, v14, v19;
    int16_t v11;
    uint16_t v12;
    void *v13, *v20;

    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 != 10), 0)) {
        if (v1 != 15) {
            return 0;
        }
        v2 = a2->f0x18_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = a2->f0x1c_32;
        v4 = a2->f0x21_8;
        v5 = v4;
        v6 = a2->f0x20_8;
        v7 = v6;
        v8 = self->f0x14_32;
        if (v8 != 0) {
            v9 = (void *)self + 24;
            v10 = v8;
            do {
                if (v9->f0x0_32 == v2 && v9->f0x4_8 == v6 && v9->f0x5_8 == v4) {
                    v11 = v9->f0x6_16;
                    v7 = v11;
                    if ((int16_t)v3 <= v11) {
                        return 1;
                    }
                    v12 = v3;
                    v13 = (void *)v9 + 6;
                    *(uint16_u *)v13 = v12;
                    return 1;
                }
                v9 = (void *)v9 + 8;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        if (v8 == self->f0x10_32) {
            return 0;
        }
        v14 = v8;
        v15 = v2;
        v12 = v3;
    } else {
        v16 = a2->f0x18_32;
        if (v16 == 0) {
            return 0;
        }
        v17 = self->f0x1b8_32;
        v18 = self->f0x14_32;
        if (v18 != 0) {
            v9 = (void *)self + 24;
            v19 = v18;
            do {
                if (v9->f0x0_32 != v16) goto continue_144e6ef93;
                if (v9->f0x4_8 != 0 || v9->f0x5_8 != 0) goto continue_144e6ef93;
                v7 = 1;
                if ((int16_t)v17 <= (int16_t)v9->f0x6_16) {
                    return v7;
                }
                v12 = v17;
                v13 = (void *)v9 + 6;
                *(uint16_u *)v13 = v12;
                return 1;
            continue_144e6ef93:
                v9 = (void *)v9 + 8;
                v19 = v19 - 1;
            } while (v19 != 0);
        }
        if (v18 == self->f0x10_32) {
            return 0;
        }
        v14 = v18;
        v15 = v16;
        v7 = 0;
        v5 = 0;
        v12 = v17;
    }
    self->f0x14_32 = v14 + 1;
    v20 = (void *)self + ((uint64_t)(uint32_t)v14 << 3);
    *(uint32_u *)(v20 + 24) = v15;
    *(uint8_t *)(v20 + 28) = v7;
    *(uint8_t *)(v20 + 29) = v5;
    v13 = v20 + 30;
    *(uint16_u *)v13 = v12;
    return 1;
}

int8_t sub_144e6f040(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 0x6ee4) >> (a2 & 0x1f)) & 1;
}

void sub_144e6f060(struct s_144e6f060_0 *a1, struct s_144e6f060_1 *a2, struct s_144e6f060_2 *a3)
{
    uint16_t v1;
    uint32_t v2, v6, v9, v13, v15;
    uint64_t v3, v4, v7, v10, v11, v14, v16;
    struct s_144e6f060_34 *v5;
    void *v8, *v12;

    v1 = a3->f0x20_16;
    if (v1 > 64) {
        return;
    }
    a2->f0x28_64 = (uint64_t)a3;
    a2->f0x8_32 = a3->f0x8_32;
    a2->f0x10_64 = a3->f0x10_64;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = a3->f0x18_64;
            v5 = *(ptr_u *)(v4 + (v3 << 3));
            if (v5 == NULL) goto continue_b8;
            v6 = v5->f0xc_32;
            if (__builtin_expect(!!(v6 == 4), 1)) {
                v7 = v5->f0x28_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    v8 = (void *)v5 + 40;
                    sub_1455db994();
                    v9 = v7;
                    v2 = v2 | v9;
                    v10 = *(uint32_u *)v8;
                    v11 = sub_144e6e4d0(a1->f0x0_32, v10);
                    goto L_b7;
                }
            } else {
                if (v6 != 2) {
                    v11 = (v4 & 0xffffffffffffff00) | 1;
                    goto L_b7;
                }
                v7 = v5->f0x20_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    v12 = (void *)v5 + 32;
                    sub_1455db994();
                    v13 = v7;
                    v14 = *(uint32_u *)v12;
                    v2 = v2 | v13;
                    v11 = sub_144e6e4d0(a1->f0x0_32, v14);
                    goto L_b7;
                }
            }
            v15 = v7;
            v2 = v2 | v15;
            v11 = sub_144e6e4d0(a1->f0x0_32, v7);
        L_b7:
            v16 = (uint64_t)a2 + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 24;
            *(uint64_u *)v16 = (*(uint64_u *)v16 & ~((uint64_t)1 << (v3 & 0x3f))) | (((uint64_t)1 << ((uint8_t)v3 & 0x3f)) & -(uint64_t)(uint8_t)v11);
        continue_b8:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    a1->f0x8_32 = v2;
    a2->f0x20_8 = 1;
    a1->f0x4_32 = a1->f0x0_32;
    return;
}
