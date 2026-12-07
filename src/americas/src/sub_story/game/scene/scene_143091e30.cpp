#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143091e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037fba0.h"
#include "americas/src/sub_story/game/peds/peds_1404b91d0.h"
#include "americas/src/sub_story/game/peds/peds_1404bb220.h"
#include "americas/src/sub_story/game/scene/scene_1404bb480.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/animation/animation_141104b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113bc00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/stats/stats_1414eae40.h"
#include "americas/src/sub_story/game/stats/stats_1414eaee0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/network/network_1416e5bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788350.h"
#include "americas/src/sub_story/game/network/network_14190fc90.h"
#include "americas/src/sub_story/game/network/network_141a791e0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5330.h"
#include "americas/src/sub_story/game/stats/stats_141cc5bd0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5de0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5ff0.h"
#include "americas/src/sub_story/game/scene/scene_141cd9770.h"
#include "americas/src/sub_story/game/network/network_143ed0360.h"
#include "americas/src/sub_story/game/network/network_143ed03d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/scene/scene_145429a40.h"
#include "americas/src/sub_story/game/scene/scene_1455b90b0.h"
#include "americas/src/sub_story/game/network/network_145817890.h"
#include "americas/src/sub_story/game/audio/audio_145820a90.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"
#include "americas/src/sub_story/game/task/ai_145c5fdc0.h"

void sub_143091e30(void)
{
    sub_1430925c0(((struct s_1430925c0_0 *)(&g_147f05640))); return;
}

void sub_143091e40(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149a62f80))->dtor(); return;
}

struct class_1463c9b40 *class_1463c9b40::ctor(void *a2, uint64_t a3, uint8_t a4)
{
    this->vt = ((struct class_1463c9b40_vtbl *)((void *)&g_1463c9b40));
    this->f0x8_64 = a3;
    this->f0x10_32 = *(uint32_u *)a2;
    this->f0x14_32 = 0;
    this->f0x18_16 = 0;
    this->f0x1a_8 = a4;
    this->f0x1b_16 = 1;
    return this;
}

int8_t class_1463cb350__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x3cf9c7e1) | (a2 == 0x30f1a225);
}

void *class_1463cb350__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x30f1a225;
    return a2;
}

void *sub_143091eb0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3cf9c7e1;
    return a2;
}

void sub_143091ec0(struct class_1463c9b40 *a1)
{
    ((struct class_1463c9b40 *)(a1))->vf4(); return;
}

void sub_143091ed0(struct s_143091ed0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x14_32 = 2;
    return;
}

int8_t class_1463c9b40__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0x3cf9c7e1;
}

void sub_143091ef0(struct s_143091ef0_0 *a1, void *a2)
{
    uint32_t local_1c;

    if (a1 != NULL) {
        VCALL(a1, 2)(a1, &local_1c);
        if (local_1c == 0x21ef5360) {
            *(uint32_u *)a2 = a1->f0x8_32;
        }
    }
    return;
}

struct class_1463c9ad8 *class_1463c9ad8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t sub_143091f60(struct s_141cc56b0_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2;

    if (!(a3 > 918680078)) {
        if (a3 >= -610786702) {
            if (a3 == -610786702) {
                return sub_141cc5de0(a2);
            }
            if (__builtin_expect(!!(a3 == 1166234150), 0)) {
                return sub_143092210(a1, a2);
            }
            if (__builtin_expect(!!(a3 != -408367631), 0)) {
                return 0;
            }
            return sub_141cc56b0(a1, (uint64_t)a2 | 0x200000000);
        }
        if (a3 == -1076818914) {
            v1 = 0x500000000;
            v2 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            v1 = 0x300000000;
            v2 = a2;
        }
    } else {
        if (__builtin_expect(!!(a3 >= -610786702), 0)) {
            if (a3 == 918680079) {
                return sub_141cc56b0(a1, a2);
            }
            if (a3 == 1166234150) {
                return sub_143092210(a1, a2);
            }
            return 0;
        }
        if (a3 == 1176408751) {
            return sub_141cc56b0(a1, (uint64_t)a2 | 0x100000000);
        }
        if (a3 == 1558773785) {
            v1 = 0x700000000;
            v2 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            v1 = 0x600000000;
            v2 = a2;
        }
    }
    return sub_141cc56b0(a1, v1 | v2);
}

int32_t sub_143092050(struct s_141cc5bd0_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2;

    if (!(a3 > 918680078)) {
        if (a3 >= -610786702) {
            if (a3 == -610786702) {
                return sub_141cc5ff0(a2);
            }
            if (__builtin_expect(!!(a3 == 1166234150), 0)) {
                return sub_143092140(a1, a2);
            }
            if (__builtin_expect(!!(a3 != -408367631), 0)) {
                return 0;
            }
            return sub_141cc5bd0(a1, (uint64_t)a2 | 0x200000000);
        }
        if (a3 == -1076818914) {
            v1 = 0x500000000;
            v2 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            v1 = 0x300000000;
            v2 = a2;
        }
    } else {
        if (__builtin_expect(!!(a3 >= -610786702), 0)) {
            if (a3 == 918680079) {
                return sub_141cc5bd0(a1, a2);
            }
            if (a3 == 1166234150) {
                return sub_143092140(a1, a2);
            }
            return 0;
        }
        if (a3 == 1176408751) {
            return sub_141cc5bd0(a1, (uint64_t)a2 | 0x100000000);
        }
        if (a3 == 1558773785) {
            v1 = 0x700000000;
            v2 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            v1 = 0x600000000;
            v2 = a2;
        }
    }
    return sub_141cc5bd0(a1, v1 | v2);
}

int32_t sub_143092140(struct s_141cc5bd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = sub_141cc5bd0(a1, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v1 | 0x100000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v1 | 0x200000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v1 | 0x300000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc5bd0(a1, v1 | 0x500000000);
    if ((uint8_t)v2 == 0) {
        v2 = sub_141cc5bd0(a1, v1 | 0x600000000);
        if ((uint8_t)v2 == 0) {
            v2 = sub_141cc5bd0(a1, v1 | 0x700000000);
            if ((uint8_t)v2 == 0) {
                return sub_141cc5ff0(a2);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_143092210(struct s_141cc56b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = sub_141cc56b0(a1, v1);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v1 | 0x100000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v1 | 0x200000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v1 | 0x300000000);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v2 = sub_141cc56b0(a1, v1 | 0x500000000);
    if ((uint8_t)v2 == 0) {
        v2 = sub_141cc56b0(a1, v1 | 0x600000000);
        if ((uint8_t)v2 == 0) {
            v2 = sub_141cc56b0(a1, v1 | 0x700000000);
            if ((uint8_t)v2 == 0) {
                return sub_141cc5de0(a2);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_1430922e0(struct s_1430922e0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140140130_0 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_1430922e0_32 *v15;

    v1 = (struct s_140140130_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_143092363;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = ((struct s_14004d8d0_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == NULL || (v15->f0x1a_8 == 0 && v15->f0x18_16 == 0)) {
                    return 0;
                }
                return sub_140140130(v1, (uint64_t)a2 | 0x500000000, ((void *)(a3)));
            continue_143092363:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_1430923e0(struct s_1430923e0_0 *a1, void *a2)
{
    uint32_t local_1c;

    if (a1 != NULL) {
        VCALL(a1, 2)(a1, &local_1c);
        if (local_1c == 0x2edd27f) {
            *(uint32_u *)a2 = a1->f0x8_32;
        }
    }
    return;
}

int32_t sub_143092420(struct s_143092420_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1404bb220_0 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_143092420_32 *v15;

    v1 = (struct s_1404bb220_0 *)sub_1452c44c0(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a2) goto continue_1430924a3;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return 0;
                }
                v15 = ((struct s_14004d8d0_33 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24)));
                if (v15 == NULL || (v15->f0x1a_8 == 0 && v15->f0x18_16 == 0)) {
                    return 0;
                }
                return sub_1404bb220(v1, (uint64_t)a2 | 0x500000000, a3);
            continue_1430924a3:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void sub_143092520(struct s_143092520_0 *a1, struct s_143092520_1 *a2)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    if (a1 != NULL) {
        VCALL(a1, 2)(a1, &local_1c);
        if (local_1c == 0x9f665a4f) {
            v1 = a1->f0x8_32;
            v2 = a1->f0xc_32;
            a2->f0x8_32 = 2;
            a2->f0x0_32 = v1;
            a2->f0xc_32 = v2;
        }
    }
    return;
}

void sub_143092570(struct s_143092570_0 *a1, void *a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    if (a1 != NULL) {
        VCALL(a1, 2)(a1, &local_1c);
        if (local_1c != 0x3c088102) {
            VCALL(a1, 2)(a1, &local_20);
            if (local_20 != 0x3c81e776) {
                return;
            }
        }
        *(uint32_u *)a2 = a1->f0x8_32;
    }
    return;
}

void sub_1430925c0(struct s_1430925c0_0 *a1)
{
    uint16_t v1, v5, v9, v13, v17, v21, v26, v32, v36, v41, v42, v48, v54;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v23, v24, v27, v28, v29, v30, v31, v33, v34,
        v35, v37, v38, v39, v40, v44, v45, v47, v50, v51, v53, v56, v57, v59;
    void *v4, *v8, *v12, *v16, *v20, *v22, *v25, *v43, *v46, *v49, *v52, *v55, *v58;

    v1 = a1->f0x70_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x68_64 + v3 + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = a1->f0xb8_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(a1->f0xb0_64 + v7 + 8);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    v9 = a1->f0xe8_16;
    if (v9 != 0) {
        v10 = (uint32_t)v9 << 4;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(a1->f0xe0_64 + v11 + 8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
            }
            v11 = v11 + 16;
        } while (v10 != v11);
    }
    v13 = a1->f0x100_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 4;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(a1->f0xf8_64 + v15 + 8);
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 1);
            }
            v15 = v15 + 16;
        } while (v14 != v15);
    }
    v17 = a1->f0x118_16;
    if (v17 != 0) {
        v18 = (uint32_t)v17 << 4;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(a1->f0x110_64 + v19 + 8);
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 1);
            }
            v19 = v19 + 16;
        } while (v18 != v19);
    }
    v21 = a1->f0x14a_16;
    if (v21 != 0) {
        v22 = (void *)a1->f0x140_64;
        v23 = (uint32_t)v21 << 5;
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            sub_1459e60c0(((void *)(*(uint64_u *)(((char *)(v25)) + 16))), *(uint16_u *)(((char *)(v25)) + 26));
            v24 = v24 + 32;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    v26 = a1->f0x132_16;
    if (v26 != 0) {
        sub_143092950(((void *)(a1->f0x128_64)), v26);
    }
    if (a1->f0x11a_16 != 0) {
        v27 = a1->f0x110_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    }
    if (a1->f0x102_16 != 0) {
        v28 = a1->f0xf8_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (a1->f0xea_16 != 0) {
        v29 = a1->f0xe0_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    if (a1->f0xd2_16 != 0) {
        v30 = a1->f0xc8_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (a1->f0xba_16 != 0) {
        v31 = a1->f0xb0_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    v32 = a1->f0xa2_16;
    if (v32 != 0) {
        v33 = a1->f0x98_64;
        v34 = (uint64_t)v32 * 0xffffffffffffff58;
        v35 = 8;
        for (;;) {
            ((struct class_1463c90c0 *)((struct class_1463c90c0 *)(v33 + v35)))->dtor();
            if (v34 + v35 != -160) {
                v35 = v35 + 168;
            } else {
                break;
            }
        }
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    v36 = a1->f0x8a_16;
    if (v36 != 0) {
        v37 = a1->f0x80_64;
        v38 = (uint64_t)v36 * 0xffffffffffffff48;
        v39 = 8;
        for (;;) {
            ((struct class_1463c90f0 *)((struct class_1463c90f0 *)(v37 + v39)))->dtor();
            if (v38 + v39 != -176) {
                v39 = v39 + 184;
            } else {
                break;
            }
        }
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
    }
    if (a1->f0x72_16 != 0) {
        v40 = a1->f0x68_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
    }
    v41 = a1->f0x5a_16;
    if (v41 != 0) {
        sub_143092ba0(((void *)(a1->f0x50_64)), v41);
    }
    v42 = a1->f0x42_16;
    if (v42 != 0) {
        v43 = (void *)a1->f0x38_64;
        v44 = (uint64_t)((uint32_t)v42 << 3) * 3;
        v45 = 0;
        do {
            v46 = ((char *)(v43)) + v45;
            if (*(uint16_u *)(((char *)(v46)) + 18) == 0) goto continue_b67;
            v47 = *(uint64_u *)(((char *)(v46)) + 8);
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
        continue_b67:
            v45 = v45 + 24;
        } while (v44 != v45);
        if (v43 != NULL) {
            sub_144d9c130(((uint64_t)(v43)));
        }
    }
    v48 = a1->f0x2a_16;
    if (v48 != 0) {
        v49 = (void *)a1->f0x20_64;
        v50 = (uint64_t)((uint32_t)v48 << 3) * 3;
        v51 = 0;
        do {
            v52 = ((char *)(v49)) + v51;
            if (*(uint16_u *)(((char *)(v52)) + 18) == 0) goto continue_b75;
            v53 = *(uint64_u *)(((char *)(v52)) + 8);
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
        continue_b75:
            v51 = v51 + 24;
        } while (v50 != v51);
        if (v49 != NULL) {
            sub_144d9c130(((uint64_t)(v49)));
        }
    }
    v54 = a1->f0x12_16;
    if (v54 == 0) {
        return;
    }
    v55 = (void *)a1->f0x8_64;
    v56 = (uint64_t)((uint32_t)v54 << 3) * 3;
    v57 = 0;
    do {
        v58 = ((char *)(v55)) + v57;
        if (*(uint16_u *)(((char *)(v58)) + 18) == 0) goto continue_b83;
        v59 = *(uint64_u *)(((char *)(v58)) + 8);
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    continue_b83:
        v57 = v57 + 24;
    } while (v56 != v57);
    if (v55 != NULL) {
        sub_144d9c130(((uint64_t)(v55))); return;
    }
    return;
}

void sub_143092950(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v1 = a2;
    v2 = (v1 << 7) + (v1 << 3);
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + v3;
        *(ptr_u *)(((char *)(v4)) + 8) = (void *)&g_1463cb628;
        if (*(uint16_u *)(((char *)(v4)) + 98) != 0) {
            v5 = *(uint64_u *)(((char *)(v4)) + 88);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 82) != 0) {
            v6 = *(uint64_u *)(((char *)(v4)) + 72);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 50) != 0) {
            v7 = *(uint64_u *)(((char *)(v4)) + 40);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 34) == 0) goto continue_b14;
        v8 = *(uint64_u *)(((char *)(v4)) + 24);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b14:
        v3 = v3 + 136;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void class_1463c90c0::dtor()
{
    uint64_t v1, v2, v3, v5, v10, v11;
    uint16_t v4, v6;
    struct class_1465607e8 *v7;
    void *v8;
    uint32_t v9;

    this->vt = ((struct class_1463c90c0_vtbl *)((void *)&g_1463c90c0));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v2 = this->f0x30_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 12);
    }
    v3 = this->f0x38_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
    }
    v4 = this->f0x48_16;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct class_1465607e8 *)(*(ptr_u *)(this->f0x40_64 + (v5 << 3))));
            if (v7 == NULL) goto continue_b16;
            v7->vt = ((struct class_1465607e8_vtbl *)((void *)&g_1465607e8));
            ((struct class_14655f3f0 *)((struct class_14655f3f0 *)((uint64_t)v7 + 128)))->dtor();
            v7->vt = ((struct class_1465607e8_vtbl *)((void *)&g_14655f518));
            v8 = (void *)v7->f0x70_64;
            v9 = v7->f0x6c_32;
            if (v9 != 0) {
                v10 = (uint64_t)v9 << 4;
                do {
                    VCALL(v8, 0)(v8, 0);
                    v8 = ((char *)(v8)) + 16;
                    v10 = v10 - 16;
                } while (v10 != 0);
                v8 = (void *)v7->f0x70_64;
            }
            v7->f0x6c_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            v7->f0x68_32 = 0;
            v7->f0x70_64 = 0;
            ((struct class_14655f3e0 *)((struct class_14655f3e0 *)((uint64_t)v7 + 80)))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 32);
            v6 = this->f0x48_16;
        continue_b16:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    sub_143092c70(((void *)(this->f0x80_64)));
    if (this->f0x4a_16 != 0) {
        v11 = this->f0x40_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}

void class_1463c90f0::dtor()
{
    void *v1;

    this->vt = ((struct class_1463c90f0_vtbl *)((void *)&g_1463c90f0));
    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1463c90c0 *)((struct class_1463c90c0 *)this))->dtor(); return;
}

void sub_143092ba0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3, *v4;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v1 = (uint64_t)a2 * 224;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        v4 = ((char *)(v3)) + 8;
        *(ptr_u *)v4 = (void *)&g_1463c90a0;
        if (*(uint16_u *)(((char *)(v3)) + 210) != 0) {
            v5 = *(uint64_u *)(((char *)(v3)) + 200);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v3)) + 178) != 0) {
            v6 = *(uint64_u *)(((char *)(v3)) + 168);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        *(ptr_u *)v4 = (void *)&g_1463cb640;
        sub_143092c70(((void *)(*(uint64_u *)(((char *)(v3)) + 80))));
        if (*(uint16_u *)(((char *)(v3)) + 26) == 0) goto continue_b11;
        v7 = *(uint64_u *)(((char *)(v3)) + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b11:
        v2 = v2 + 224;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_143092c70(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_140164010(((void *)(*(uint64_u *)a1)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16); return;
}

struct class_1465a1960 *class_1463cb640__vf2(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_146aae7b0));
}

struct class_1463c90a0 *class_1463c90a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1463c90a0_vtbl *)((void *)&g_1463c90a0));
    if (this->f0xca_16 != 0) {
        v1 = this->f0xc0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0xaa_16 != 0) {
        v2 = this->f0xa0_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    this->vt = ((struct class_1463c90a0_vtbl *)((void *)&g_1463cb640));
    sub_143092c70(((void *)(this->f0x48_64)));
    if (this->f0x12_16 != 0) {
        v3 = this->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint128_t class_1463c90a0::vf1(struct s_141cd9770_1 *a2)
{
    uint32_t v1, v7;
    uint128_t v2, v6;
    float v3, v5, v10;
    struct s_143092d50_32 *v4;
    struct s_143093400_0 *v8;
    int32_t v9;

    v1 = a2->f0x18_32;
    if (v1 != 0) {
        if (popcnt32(v1 & this->f0x50_32) != popcnt32(v1)) {
            return 0x7f7fffff;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_143092ee0(((void *)(this->f0xc0_64)), this->f0xc8_16, a2->f0x1c_32, a2->f0x20_32) != 0), 1)) {
        return 0x7f7fffff;
    }
    v2 = sub_141cd9770(((struct s_141cd9770_0 *)(((char *)((void *)this)) + 32)), a2, 100.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v2), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v2), 3.4028235e38f)), 1)) {
        return 0x7f7fffff;
    }
    if (__builtin_expect(!!(a2->f0x28_64 != 0), 1)) {
        ((__regs_t (*)(FD_ANYARGS))sub_143093050)(this, a2, v2,   &v2);
        if (!f32_lessgreater(as_f32((uint32_t)v2), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v2), 3.4028235e38f)) {
            return 0x7f7fffff;
        }
        v3 = this->f0xd4_f32;
        if (v3 > 0.0f) {
            v4 = (struct s_143092d50_32 *)a2->f0x28_64;
            v5 = v4->f0x1c_f32 - v4->f0x18_f32;
            if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v5) ^ u128(0x8000000080000000, 0x8000000080000000))), v5) > v3) {
                return 0x7f7fffff;
            }
        }
    }
    ((__regs_t (*)(FD_ANYARGS))sub_1430931a0)(((char *)((void *)this)) + 84, a2, v2,   &v6);
    if (!f32_lessgreater(as_f32((uint32_t)v6), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v6), 3.4028235e38f)) {
        return 0x7f7fffff;
    }
    v7 = this->f0x98_32;
    if (v7 != 0) {
        v8 = (struct s_143093400_0 *)sub_143093390(v7);
        if (v8 != NULL) {
            ((void (*)(FD_ANYARGS))sub_143093400)(v8, a2->f0x8_64, a2->f0x10_64,   &v6);
            if (!f32_lessgreater(as_f32((uint32_t)v6), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v6), 3.4028235e38f)) {
                return 0x7f7fffff;
            }
        }
    }
    v9 = a2->f0x30_32;
    if (v9 != 0) {
        v6 = insert128(v6, as_u32(as_f32((uint32_t)v6) + (float)v9), 0, 32);
    }
    v10 = this->f0xd0_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 != 0.0f), insert128(v6, as_u32(as_f32((uint32_t)v6) + v10), 0, 32), v6);
}

struct class_1465a1960 *class_1463c90a0__vf2(void)
{
    return ((struct class_1465a1960 *)(*(ptr_u *)&g_146aaea50));
}

int32_t sub_143092ee0(void *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v11, v12, v13, v19;
    void *v5, *v7, *v14, *v20;
    uint32_t v6, v15, v21;
    uint32_t v8, v9, v16, v17;
    float v10, v18, v22;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + v4 * 20);
        v6 = *(uint32_u *)v5;
        v2 = v6 > 1 ? v4 : ~v4 + v2;
        v3 = v6 < 2 ? (uint64_t)v5 + 20 : v3;
    } while ((int64_t)v2 > 0);
    v7 = ((char *)(a1)) + v1 * 20;
    if (v3 != (uint64_t)v7 && *(uint32_u *)v3 == 2) {
        v8 = a3;
        v9 = a4;
        v10 = as_f32((uint32_t)sub_1430938b0(((struct s_14007c4d0_32 *)(v3 + 4)), (uint32_t)a3, (uint32_t)a4));
        if (__builtin_expect(!!(v10 == 3.4028235e38f), 0)) {
            return 3;
        }
        a3 = v8;
        a4 = v9;
    }
    v11 = v1;
    v12 = (uint64_t)a1;
    do {
        v13 = v11 >> 1;
        v14 = (void *)(v12 + v13 * 20);
        v15 = *(uint32_u *)v14;
        v11 = v15 > 0 ? v13 : ~v13 + v11;
        v12 = v15 < 1 ? (uint64_t)v14 + 20 : v12;
    } while ((int64_t)v11 > 0);
    if (v12 != (uint64_t)v7 && *(uint32_u *)v12 == 1) {
        v16 = a3;
        v17 = a4;
        v18 = as_f32((uint32_t)sub_1430938b0(((struct s_14007c4d0_32 *)(v12 + 4)), (uint32_t)a3, (uint32_t)a4));
        if (__builtin_expect(!!(v18 == 3.4028235e38f), 0)) {
            return 2;
        }
        a3 = v16;
        a4 = v17;
    }
    do {
        v19 = v1 >> 1;
        v20 = ((char *)(a1)) + v19 * 20;
        v21 = *(uint32_u *)v20;
        v1 = v21 > -1 ? v19 : ~v19 + v1;
        a1 = (void *)(v21 < 0 ? (uint64_t)v20 + 20 : (uint64_t)a1);
    } while ((int64_t)v1 > 0);
    if (__builtin_expect(!!(a1 != v7 && *(uint32_u *)a1 == 0), 1)) {
        v22 = as_f32((uint32_t)sub_1430938b0(((struct s_14007c4d0_32 *)(((char *)(a1)) + 4)), (uint32_t)a3, (uint32_t)a4));
        if (v22 == 3.4028235e38f) {
            return 1;
        }
    }
    return 0;
}

__regs_t sub_143093050(struct class_1463c90a0 *a1, struct s_1430937b0_1 *a2, uint128_t a3)
{
    uint64_t rax;
    uint16_t v1, v2, v5, v9;
    uint128_t v3, v7, v11;
    uint64_t v4, v8;
    struct s_1430937b0_0 *v6;
    struct s_1430937b0_0 *v10;

    v1 = a1->f0xa8_16;
    if (v1 == 0) {
        v2 = a1->f0x10_16;
        if (v2 == 0) {
            v3 = 0x800000;
            return __regs(  rax,   v_select32x4(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f < as_f32((uint32_t)v3)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)a3)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
        }
        v4 = 0;
        v5 = v2;
        v3 = 0x800000;
        do {
            v6 = (struct s_1430937b0_0 *)sub_141668070(*(uint32_u *)(a1->f0x8_64 + (v4 << 2)));
            if (v6 == NULL) goto continue_b14;
            ((__regs_t (*)(FD_ANYARGS))sub_1430937b0)(v6, a2,   &v7);
            if (((uint8_t)(v_fcmp_une32x4(0x7f7fffff, v7) & v_fcmp_olt32x4(v3, v7)) & 1) == 0) {
                v7 = v3;
            }
            v5 = a1->f0x10_16;
            v3 = v7;
        continue_b14:
            v4 = v4 + 1;
            rax = v5;
        } while (v4 < rax);
    } else {
        v8 = 0;
        v9 = v1;
        v3 = 0x800000;
        do {
            v10 = (struct s_1430937b0_0 *)sub_1416680e0(*(uint32_u *)(a1->f0xa0_64 + (v8 << 2)));
            if (v10 == NULL) goto continue_b6;
            ((__regs_t (*)(FD_ANYARGS))sub_1430937b0)(v10, a2,   &v11);
            if (((uint8_t)(v_fcmp_une32x4(v11, 0x7f7fffff) & v_fcmp_olt32x4(v3, v11)) & 1) == 0) {
                v11 = v3;
            }
            v9 = a1->f0xa8_16;
            v3 = v11;
        continue_b6:
            v8 = v8 + 1;
            rax = v9;
        } while (v8 < rax);
    }
    return __regs(  rax,   v_select32x4(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f < as_f32((uint32_t)v3)), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)a3)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
}

__regs_t sub_1430931a0(struct s_1430931a0_0 *a1, struct s_1430931a0_1 *a2, uint128_t a3)
{
    void *rax;
    struct s_1430931a0_32 *v1;
    uint32_t v2;
    struct s_1430931a0_33 *v3;
    uint128_t v4, v6, v8, v9, v13, v15, v17;
    void *v5;
    float v7, v10, v11, v12, v14, v16, v18;
    uint128_t local_68;

    v1 = (struct s_1430931a0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return __regs(  (uint64_t)rax,   a3);
    }
    if (a2->f0x10_64 == 0) {
        return __regs(  (uint64_t)rax,   a3);
    }
    v2 = v1->f0x9c_32;
    rax = (void *)sub_144d9f7c0(v2);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   a3);
    }
    v3 = (struct s_1430931a0_33 *)a2->f0x28_64;
    if (v3 == NULL || v3->f0x20_8 != 1) {
        v4 = sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(rax))), v1, &local_68, 2, 0);
        v5 = ((char *)(rax)) + 5264;
        v6 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(v5, v1, &local_68, 2, 0,   &rax);
        v7 = f32_max_x86(as_f32((uint32_t)v4), as_f32((uint32_t)v6));
    } else {
        rax = (void *)sub_145404590(v2, &local_68);
        v8 = local_68;
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
    }
    v12 = a1->f0x10_f32;
    if (v12 != -1.0f) {
        v13 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(((char *)((void *)a1)) + 16, a2->f0x8_64, &local_68, 2, 0,   &rax);
        if (as_f32((uint32_t)v13) > v7) {
            a3 = 0x7f7fffff;
            return __regs(  (uint64_t)rax,   a3);
        }
    }
    v14 = a1->f0x20_f32;
    if (v14 != -1.0f) {
        v15 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(((char *)((void *)a1)) + 32, a2->f0x8_64, &local_68, 2, 0,   &rax);
        if (v7 > as_f32((uint32_t)v15)) {
            a3 = 0x7f7fffff;
            return __regs(  (uint64_t)rax,   a3);
        }
    }
    v16 = a1->f0x0_f32;
    if (v16 != -1.0f && (a1->f0x3c_8 & 2) != 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(a1, a2->f0x8_64, &local_68, 2, 0,   &rax,   &v17);
        v18 = as_f32((uint32_t)v17) - v7;
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18)), 0, 32);
    }
    return __regs(  (uint64_t)rax,   a3);
}

void *sub_143093390(uint32_t a1)
{
    uint16_t v1;
    void *v2, *v6;
    uint64_t v3, v4, v5;
    uint32_t v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint16_u *)&g_147f05710;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_147f05708;
    v3 = v1;
    v4 = (uint64_t)v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = v7 < a1 ? (uint64_t)v6 + 16 : v4;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && *(uint32_u *)v4 == a1) {
        return (void *)(v4 + 4);
    }
    return NULL;
}

void sub_143093400(struct s_143093400_0 *a1, struct s_143093480_0 *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t local_1c;

    if (__builtin_expect(!!(((a3 != NULL) & (a2 != NULL)) != 1), 0)) {
        return;
    }
    local_1c = 0;
    ((void (*)(FD_ANYARGS))sub_143093480)(a2, a3, a1, 0, &local_1c,   &v1);
    if ((uint8_t)v1 != 0) {
        return;
    }
    v2 = a1->f0x8_32;
    return;
}

void sub_143093480(struct s_143093480_0 *a1, void *a2, struct s_143093480_2 *a3, uint64_t a4, uint64_t a5)
{
    uint8_t v1, v6;
    uint128_t v2, v3, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    float v4, v27;
    uint64_t v8;
    void *v9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_c8);
    v1 = a3->f0x8_32;
    if ((v1 & 8) != 0) {
        VCALL(a2, 18)(a2, &local_d8, (v1 & 0x20) == 0);
    } else {
        VCALL(a2, 5)(a2, &local_d8);
    }
    if ((a3->f0x8_8 & 0x10) != 0) {
        local_68 = local_c8;
        VCALL(a2, 13)(a2, &local_58, &local_68);
        v3 = local_58;
        v2 = local_c8;
        local_a8 = local_d8;
        local_98 = v2;
        local_b8 = v3;
        sub_143093780(&local_d8, &local_98, &local_a8, &local_b8);
    } else {
        v2 = local_c8;
    }
    v4 = a3->f0x0_f32;
    v5 = (uint64_t)v_fsub32x4(local_d8, v2);
    if ((!(v4 > 0.0f) | (uint8_t)a4) != 0) {
        v6 = 1;
    } else {
        v7 = v_fmul32x4(v5, v5);
        v6 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v4 * v4);
    }
    v8 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (((v6 ^ 1) | (v8 == 0)) != 0) {
        return;
    }
    v9 = (void *)a5;
    v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fcmp_olt32x4(0, v12) & v_fmul32x4(rsqrtps(v12), v5);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(v8))))), &local_78, 1);
    v14 = local_78;
    v15 = v_fmul32x4(v14, v13);
    v16 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))));
    v17 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v18 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v20 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v19);
    v21 = rsqrtps(v20);
    v22 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
    v23 = v_fmul32x4(v18, v18);
    v24 = v_fmuladd32x4(v_fmul32x4(v23, v23), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v25 = v_select32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), v22, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v22, v24));
    v26 = v_select32x4(v_shuffle64x2(v16, v16, 1, 3), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000));
    v27 = f32_max_x86(as_f32((uint32_t)(v26 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v26)) * 57.295776f;
    if (v9 != NULL) {
        *(float_u *)v9 = v27;
    }
    if (v27 > a3->f0x4_f32) {
        return;
    }
    return;
}

void sub_143093780(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4;

    v2 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, *(uint128_u *)a3), v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v1);
    return;
}

__regs_t sub_1430937b0(struct s_1430937b0_0 *a1, struct s_1430937b0_1 *a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm6;
    uint128_t xmm2;
    uint64_t rax;
    struct s_1430937b0_32 *v1;
    int64_t v2, v5;
    uint128_t v3, v4, v6;
    uint32_t v7;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_28 = xmm6;
    v1 = (struct s_1430937b0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        return __regs(  rax,   xmm2);
    }
    v2 = (uint32_t)sub_1416e5bb0(a1, 1, v1, &local_2c);
    rax = *(int32_u *)(g_146755050 + (v2 << 2)) + (uint64_t)g_146755050;
    switch (v2) {
    case 0:
        break;
    case 1:
        xmm2 = insert128(xmm2, as_u32(as_f32((uint32_t)xmm2) + -5.0f), 0, 32);
        break;
    case 2:
        ((void (*)(FD_ANYARGS))sub_143093890)(local_2c,   &v3);
        xmm2 = insert128(v3, as_u32(as_f32((uint32_t)v3) + as_f32((uint32_t)xmm2)), 0, 32);
        break;
    case 3:
        v4 = 0x7f7fffff;
        xmm2 = v4;
        return __regs(  rax,   xmm2);
    default:
        __indirect_jump(__undef64(),   rax,   g_146755050,   a1,   a2);
    }
    v5 = (uint32_t)sub_1416e5bb0(a1, 2, ((void *)(a2->f0x28_64)), &local_30);
    rax = *(int32_u *)(g_146755060 + (v5 << 2)) + (uint64_t)g_146755060;
    switch (v5) {
    case 0:
        break;
    case 1:
        xmm2 = insert128(xmm2, as_u32(as_f32((uint32_t)xmm2) + -5.0f), 0, 32);
        break;
    case 2:
        ((void (*)(FD_ANYARGS))sub_143093890)(local_30,   &v6);
        xmm2 = insert128(v6, as_u32(as_f32((uint32_t)v6) + as_f32((uint32_t)xmm2)), 0, 32);
        break;
    case 3:
        v4 = 0x7f7fffff;
        xmm2 = v4;
        return __regs(  rax,   xmm2);
    default:
        __indirect_jump(__undef64(),   rax,   g_146755060,   a1,   a2);
    }
    v7 = *(uint32_u *)(a2->f0x28_64 + 8);
    if (a1->f0xc_32 == v7) {
        v4 = insert128(xmm2, as_u32(as_f32((uint32_t)xmm2) + 1.0f), 0, 32);
    } else {
        v4 = xmm2;
    }
    if (v7 != 0) {
        rax = v7;
    } else {
        v4 = xmm2;
        rax = v7;
    }
    xmm2 = v4;
    return __regs(  rax,   xmm2);
}

void sub_143093890(uint32_t a1)
{
    return;
}

float sub_1430938b0(struct s_1430938b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v9, v10, v11;
    int32_t v6;
    float v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0x42c80000;
    } else {
        v3 = popcnt32(v1);
        v4 = v1 & a3;
        if (popcnt32(v4) != v3) {
            return 3.4028235e38f;
        }
        if (v4 == 0) {
            v2 = 0x42c80000;
        } else {
            v2 = as_u32((float)(int32_t)(v3 + 100));
        }
    }
    v5 = a1->f0x0_32;
    if (v5 != 0) {
        v6 = popcnt32(v5);
        v7 = v5 & a2;
        if (popcnt32(v7) != (uint32_t)v6) {
            return 3.4028235e38f;
        }
        if (v7 == 0) {
            v8 = 0.0f;
        } else {
            v8 = (float)v6;
        }
        v2 = as_u32(as_f32(v2) + v8);
    }
    v9 = a1->f0xc_32;
    if (__builtin_expect(!!((((v9 & a3) == 0) | (v9 == 0)) != 1), 0)) {
        return 3.4028235e38f;
    }
    v10 = a1->f0x4_32;
    if ((v10 & a2) == 0) {
        v11 = v2;
    } else {
        v11 = 0x7f7fffff;
    }
    if (v10 != 0) {
        v2 = v11;
    }
    return as_f32(v2);
}

struct class_1463c90f0 *class_1463c90f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t class_1463c90f0::vf1(struct s_141cd9770_1 *a2)
{
    uint128_t v1, v5, v8;
    struct s_143093980_32 *v2;
    bool v3;
    struct s_1430931a0_0 *v4;
    float v6;
    void *v7;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = ((struct class_1463c90c0 *)((struct class_1463c90c0 *)this))->vf1(a2, (uint64_t)(&v2));
    v3 = f32_unordered(as_f32((uint32_t)v1), 3.4028235e38f);
    if (f32_lessgreater(as_f32((uint32_t)v1), 3.4028235e38f) || v3) {
        v4 = (struct s_1430931a0_0 *)this->f0x28_64;
        if (v4 != NULL) {
            v2 = (struct s_143093980_32 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1430931a0)(v4, a2, v1,   &v5)).reg[0]);
            if (!f32_lessgreater(as_f32((uint32_t)v5), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v5), 3.4028235e38f)) {
                return (uint64_t)v2;
            }
        }
        v6 = this->f0xa8_f32;
        if (!(v6 > 0.0f)) {
            return (uint64_t)v2;
        }
        v7 = (void *)a2->f0x10_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return (uint64_t)v2;
        }
        if (a2->f0x8_64 != 0) {
            v2 = (struct s_143093980_32 *)VCALL(v7, 1)(v7, v6, 0.0);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                v2 = (struct s_143093980_32 *)sub_144fbbe70(v2->f0x9c_32);
                if (v2 != NULL) {
                    v8 = this->f0xa8_32;
                    local_78 = *(uint128_t *)(a2->f0x8_64 + 112);
                    sub_144dc3790(&local_78, local_68);
                    sub_140e7c2b0(((struct class_146528800 *)(v2)), local_58, local_68);
                    v2 = (struct s_143093980_32 *)sub_140e7c2f0(((struct class_146528800 *)(v2)), local_58, v8);
                    if ((uint8_t)(uint64_t)v2 != 0) {
                        return (uint64_t)v2;
                    }
                }
            }
        }
    }
    return (uint64_t)v2;
}

struct class_14659e650 *class_1463c90f0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf1c8));
}

uint128_t class_1463c90c0::vf1(struct s_141cd9770_1 *a2, uint64_t x1)
{
    uint128_t v1, v2;
    uint32_t v3;
    float v4;
    struct s_143093400_0 *v5;

    ((__regs_t (*)(FD_ANYARGS))sub_1430937b0)(this, a2,   &v1);
    if (!f32_lessgreater(as_f32((uint32_t)v1), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v1), 3.4028235e38f)) {
        return 0x7f7fffff;
    }
    v2 = sub_141cd9770(((struct s_141cd9770_0 *)(((char *)((void *)this)) + 88)), a2, v1);
    if (!f32_lessgreater(as_f32((uint32_t)v2), 3.4028235e38f) && !f32_unordered(as_f32((uint32_t)v2), 3.4028235e38f)) {
        return 0x7f7fffff;
    }
    v3 = this->f0x1c_32;
    if (v3 == 0) {
        v4 = this->f0x88_f32;
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != 0.0f), (uint128_t)as_u32(v4 + as_f32((uint32_t)v2)), v2);
    }
    v5 = (struct s_143093400_0 *)sub_143093390(v3);
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_143093400)(v5, a2->f0x8_64, a2->f0x10_64,   &v2);
        if (!f32_lessgreater(as_f32((uint32_t)v2), 3.4028235e38f)) {
            if (!f32_unordered(as_f32((uint32_t)v2), 3.4028235e38f)) {
                return 0x7f7fffff;
            }
        }
    }
    v4 = this->f0x88_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 != 0.0f), (uint128_t)as_u32(v4 + as_f32((uint32_t)v2)), v2);
}

struct class_14655f518 *class_14655f518::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_14655f518_vtbl *)((void *)&g_14655f518));
    v1 = (void *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_14655f3e0 *)((struct class_14655f3e0 *)((uint64_t)this + 80)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_14655f518__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c6d650));
}

struct class_1465607e8 *class_1465607e8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1465607e8_vtbl *)((void *)&g_1465607e8));
    ((struct class_14655f3f0 *)((struct class_14655f3f0 *)((uint64_t)this + 128)))->dtor();
    this->vt = ((struct class_1465607e8_vtbl *)((void *)&g_14655f518));
    v1 = (void *)this->f0x70_64;
    v2 = this->f0x6c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (void *)this->f0x70_64;
    }
    this->f0x6c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    ((struct class_14655f3e0 *)((struct class_14655f3e0 *)((uint64_t)this + 80)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

struct class_1463c90c0 *class_1463c90c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_14659e650 *class_1463c90c0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aaef20));
}

struct class_14659e650 *sub_143093d20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ab0140));
}

struct s_145c5fdc0_0 *sub_143093d30(void)
{
    struct s_145c5fdc0_0 *v1;

    v1 = (struct s_145c5fdc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(336, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145c5fdc0(v1);
    }
    return v1;
}

void sub_143093d60(uint64_t a1, struct s_145c5fdc0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145c5fdc0(a2); return;
    }
    return;
}

void sub_143093d70(uint64_t a1, struct s_1430925c0_0 *a2)
{
    sub_1430925c0(a2); return;
}

struct class_14659e650 *sub_143093d80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf5f8));
}

struct s_145820aa0_0 *sub_143093d90(void)
{
    struct s_145820aa0_0 *v1;

    v1 = (struct s_145820aa0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145820aa0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_143093dc0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf520));
}

void sub_143093dd0(uint64_t a1, struct class_1463cb868 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1463cb868_vtbl *)((void *)&g_1463cb868));
        sub_1410a0170(((char *)((void *)a2)) + 16);
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}

struct class_1463cb868 *class_1463cb868::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cb868_vtbl *)((void *)&g_1463cb868));
    sub_143092c70(((void *)(this->f0x38_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_1463cb868__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf488));
}

void sub_143093e60(uint64_t a1, struct class_1463cb858 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1463cb858_vtbl *)((void *)&g_1463cb858));
        sub_1410a0170(((char *)((void *)a2)) + 16);
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
    }
    return;
}

struct class_1463cb858 *class_1463cb858::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463cb858_vtbl *)((void *)&g_1463cb858));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_143092c70(((void *)(this->f0x38_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_1463cb858__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146aaf380));
}

struct class_1463c9110 *sub_143093f00(void)
{
    struct class_1463c9110 *v1;

    v1 = (struct class_1463c9110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463c9110 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c9110 *class_1463c9110::deleting_dtor(uint32_t a2)
{
    ((struct class_1463c90c0 *)((struct class_1463c90c0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

uint64_t class_1463c9110::vf1(struct s_141cd9770_1 *a2)
{
    return ((struct class_1463c90c0 *)((struct class_1463c90c0 *)this))->vf1(a2);
}
