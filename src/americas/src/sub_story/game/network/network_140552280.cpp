#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/peds/peds_1402180a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/physics/physics_14032c150.h"
#include "americas/src/sub_story/game/task/ai_1403adec0.h"
#include "americas/src/sub_story/game/task/ai_1403adf40.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5a60.h"
#include "americas/src/sub_story/game/task/ai_140552230.h"
#include "americas/src/sub_story/game/task/ai_140552250.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/renderer/renderer_144366870.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_145269d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140552280(struct s_140552300_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    struct s_140552370_1 *v2;

    v1 = sub_140552420(a1, a3);
    sub_140552300(a1, a3 - 1);
    v2 = (struct s_140552370_1 *)sub_140552310(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_1405524b0(((uint64_t)(a2)), a3, ((struct s_1400f9ca0_0 *)(v2)), (uint8_t)a4);
        sub_1405526b0(a1);
    } else {
        sub_140552370(a3, v2, (uint8_t)a4);
    }
    sub_140552330(a1); return;
}

void sub_140552300(struct s_140552300_0 *a1, uint32_t a2)
{
    a1->f0xb53c_32 = a1->f0xb53c_32 - a2;
    return;
}

void *sub_140552310(struct s_140552310_0 *a1)
{
    return ((char *)((void *)a1)) + 280 + (int64_t)(int32_t)a1->f0xb53c_32 * 280;
}

void sub_140552330(struct s_140552330_0 *a1)
{
    struct s_1405526a0_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0xb540_32 > 0x8000), 0)) {
        v1 = (struct s_1405526a0_0 *)sub_140552310(a1);
        v2 = sub_140554740(v1);
        a1->f0xb540_32 = a1->f0xb540_32 - (uint32_t)v2;
        sub_1405526a0(v1); return;
    }
    return;
}

void sub_140552370(uint64_t a1, struct s_140552370_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint16_t v4;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        a1 = 0;
        v1 = 0;
    } else {
        v2 = (uint64_t)(uint32_t)a1 * 280;
        v3 = 0;
        v1 = 0;
        do {
            v4 = *(uint16_u *)(((char *)((void *)a2)) + v3 + 274);
            v1 = v4 != 0 ? (uint32_t)v4 : v1;
            v3 = v3 + 280;
        } while (v2 != v3);
    }
    sub_1405523d0(a1, a2, a3);
    sub_1405524e0(((struct s_1400f9ca0_0 *)(a2)));
    a2->f0x112_16 = v1;
    return;
}

void sub_1405523d0(int32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_1405527d0_0 *v2;

    if (a1 >= 2) {
        v1 = (uint32_t)a1;
        v2 = ((struct s_1405527d0_0 *)(((char *)(a2)) + v1 * 280 - 560));
        v3 = v1 + 1;
        do {
            sub_1405527d0(v2, ((struct s_1405527d0_1 *)(((char *)((void *)v2)) + 280)), a3);
            v3 = v3 - 1;
            v2 = ((struct s_1405527d0_0 *)(((char *)((void *)v2)) - 280));
        } while (v3 > 2);
    }
    return;
}

int8_t sub_140552420(struct s_140552420_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v7, v8, v10, v12;
    void *v2;
    uint16_t v4, v6, v11;
    uint32_t v5, v9;

    v1 = a1->f0xb53c_32;
    v2 = ((char *)((void *)a1)) + 280;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v1;
        v3 = 0;
        for (;;) {
            v6 = *(uint16_u *)(((char *)(v2)) + (int64_t)v5 * 280 + 274);
            if (v6 != 0) {
                v4 = v6;
                break;
            }
            v7 = v3 + 1;
            if (a2 == v7) {
                v3 = a2;
                v4 = 0;
                break;
            }
            v5 = v5 - 1;
            v3 = v7;
        }
    }
    v8 = v3 + 1;
    v9 = ~v3 + v1;
    for (;;) {
        if (v8 >= a2) break;
        v10 = v9 - 1;
        v11 = *(uint16_u *)(((char *)(v2)) + (int64_t)v9 * 280 + 274);
        v12 = v8 + 1;
        if (v11 == 0 || v11 == v4) {
            v8 = v12;
            v9 = v10;
        } else {
            break;
        }
    }
    return v8 < a2;
}

void sub_1405524b0(uint64_t a1, uint32_t a2, struct s_140552bc0_0 *a3, uint8_t a4)
{
    sub_1405523d0(a2, a3, a4);
    sub_140552bc0(a3, ((void *)(a1)), 0); return;
}

void sub_1405524e0(struct s_1405524e0_0 *a1)
{
    uint16_t v1;
    int64_t v2, v3, v4, v6, v8;
    void *v5, *v7;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x110_16;
    if (v1 == 0) {
        sub_1452ff0d0(a1); return;
    }
    v2 = 0;
    v3 = 1;
    do {
        if ((uint8_t)sub_1452ff0c0(a1, (uint32_t)v2) != 0) {
            v2 = v2 + 1;
        } else {
            v4 = v2 + 1;
            if (v4 >= v1) {
                v2 = v4;
                goto continue_b11;
            }
            v5 = (void *)(*(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8) + a1->f0x0_64);
            local_50 = v4;
            local_48 = v3;
            v6 = v3;
            do {
                if ((uint8_t)sub_1452ff0c0(a1, (uint32_t)v6) != 0) goto continue_b9;
                v7 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + (v6 << 2) + 8));
                v8 = VCALL(v5, 4)(v5, (uint32_t)v6);
                if ((uint32_t)v8 != ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)) break;
                if (*(uint32_u *)(((char *)(v5)) + 24) != *(uint32_u *)(((char *)(v7)) + 24)) goto continue_b9;
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5, v7)   != 0), 0)) {
                    sub_140552f20(a1, (uint32_t)v6);
                }
            continue_b9:
                v6 = v6 + 1;
            } while (v1 != v6);
            v2 = v4;
        }
    continue_b11:
        v3 = v3 + 1;
    } while (v2 != v1);
    sub_1452ff0d0(a1); return;
}

void sub_1405525d0(struct s_1405525d0_0 *a1, uint64_t a2, struct s_1405525d0_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1405525d0_32 *v2;
    struct s_1405525d0_33 *v3;

    v1 = a5;
    v2 = (struct s_1405525d0_32 *)sub_140552230(a1);
    sub_140552250(v2, a4, v1);
    sub_140552700(v2, a2, ((struct s_1405525d0_33 *)(a3->f0x30_64)));
    v3 = (struct s_1405525d0_33 *)a3->f0x30_64;
    for (; v3 != NULL; v3 = ((struct s_1405525d0_33 *)(v3->f0x8_64))) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3)   != 0) continue;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   == 0) {
            sub_1403adec0(((struct s_1400f9ca0_0 *)(a1)), v3);
        }
    }
    sub_140552680(v2, a2);
    a1->f0xb540_32 = a1->f0xb540_32 + v2->f0x108_32;
    sub_140552330(a1);
    sub_1405526b0(a1); return;
}

void sub_140552680(struct s_1405526a0_0 *a1, uint64_t a2)
{
    sub_140552bc0(a1, ((void *)(a2)), 0);
    sub_1405526a0(a1); return;
}

void sub_1405526a0(struct s_1405526a0_0 *a1)
{
    a1->f0x10c_32 = a1->f0x108_32;
    return;
}

void sub_1405526b0(struct s_1405526b0_0 *a1)
{
    uint64_t v1, v2;
    uint16_t v3;
    uint32_t v4;

    v1 = (int64_t)(int32_t)a1->f0xb53c_32 * 280;
    v2 = (uint64_t)a1 + 280 + v1;
    if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)a1)) + v1 + 552) == 0), 0)) {
        v3 = 0;
    } else {
        v4 = a1->f0xb548_32;
        a1->f0xb548_16 = v4 + 1;
        v3 = v4;
    }
    *(uint16_u *)(v2 + 274) = v3;
    return;
}

void sub_140552700(struct s_1403adf40_0 *a1, uint64_t a2, struct s_140552700_2 *a3)
{
    void *v1;

    if (a3 == NULL) {
        return;
    }
    for (;;) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 10))(a3)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 11))(a3, a2)   == 0) {
                v1 = (void *)sub_1403adec0(a1, a3);
                if (v1 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1)   != 0) {
                        VCALL(v1, 16)(v1, a2);
                    }
                }
            }
        }
        a3 = (struct s_140552700_2 *)a3->f0x8_64;
        if (a3 == NULL) break;
    }
    return;
}

uint64_t class_1466976d0::vf14()
{
    int64_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!((int32_t)this->f0x8c_32 >= 1), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(this->f0x90_64 + (v1 << 3));
            v3 = VCALL(v2, 5)(v2);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= (int32_t)this->f0x8c_32) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_1405527d0(struct s_1405527d0_0 *a1, struct s_1405527d0_1 *a2, uint8_t a3)
{
    uint16_t v1, v2, v31, v37;
    uint32_t v3, v4, v6, v7, v9, v19, v20, v29, v30, v43;
    uint8_t v5;
    uint64_t v8, v13, v14, v15, v18, v22, v23, v24, v28, v32, v33, v34, v35, v36, v38, v39, v40, v41,
        v42;
    uint32_t v10, v21;
    void *v11, *v12, *v16, *v17, *v25, *v26, *v27;
    uint8_t local_178[56];
    uint8_t local_140[256];

    v2 = a2->f0x110_16;
    v1 = a1->f0x110_16;
    if (__builtin_expect(!!((uint32_t)(v2 + (uint64_t)v1) > 63), 0)) {
        v3 = a2->f0x10c_32 + a1->f0x10c_32;
        a1->f0x108_32 = v3;
        a1->f0x10c_32 = v3;
    } else {
        v4 = a1->f0x10c_32;
        v5 = (v2 == 0) | (v1 == 0);
        if (a3 == 0) {
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = 0;
                v7 = 0;
                v8 = 0;
                v9 = v4;
            } else {
                *(uint32_u *)&local_178[40] = v4;
                v6 = 0;
                v8 = 0;
                v10 = 0;
                for (;;) {
                    v11 = (void *)a1->f0x0_64;
                    *(uint32_u *)&local_178[44] = v6;
                    v12 = (void *)a2->f0x0_64;
                    v13 = (uint64_t)a2 + (v8 << 2) + 8;
                    v14 = *(uint32_u *)v13;
                    v15 = (uint64_t)a1 + ((int64_t)(int32_t)v6 << 2) + 8;
                    v16 = ((char *)(v12)) + v14;
                    v17 = ((char *)(v11)) + *(uint32_u *)v15;
                    *(ptr_u *)&local_178[48] = v17;
                    v18 = VCALL(v16, 4)(v16, v14, v12);
                    if ((int32_t)v18 > ((int32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)v17 + 32)))(*(uint64_u *)&local_178[48])) {
                        v7 = v10 + 1;
                        v19 = v6 + 1;
                        *(uint32_u *)(local_178 + ((int64_t)v10 << 2) + 56) = *(uint32_u *)v15;
                        if (v19 >= a1->f0x110_16) {
                            v6 = v19;
                            break;
                        }
                        v6 = v19;
                        v10 = v7;
                    } else {
                        v20 = *(uint32_u *)&local_178[40];
                        v6 = *(uint32_u *)&local_178[44];
                        v8 = v8 + 1;
                        v7 = v10 + 1;
                        *(uint32_u *)(local_178 + ((int64_t)v10 << 2) + 56) = *(uint32_u *)v13 + v20;
                        if (v8 >= a2->f0x110_16) {
                            v9 = v20;
                            goto L_b4;
                        }
                        v10 = v7;
                    }
                }
                v9 = *(uint32_u *)&local_178[40];
            }
        } else if (v5 == 0) {
            *(uint32_u *)&local_178[40] = v4;
            v6 = 0;
            v8 = 0;
            v21 = 0;
            for (;;) {
                *(uint32_u *)&local_178[44] = v6;
                v22 = (uint64_t)a2 + (v8 << 2) + 8;
                v23 = (uint64_t)a1 + ((int64_t)(int32_t)v6 << 2) + 8;
                v24 = *(uint32_u *)v23;
                v25 = (void *)(a2->f0x0_64 + *(uint32_u *)v22);
                v26 = (void *)(a1->f0x0_64 + v24);
                v27 = *(ptr_u *)v26;
                *(ptr_u *)&local_178[48] = v25;
                v28 = VTCALL(v27, 4)(v26, v24, v25);
                if ((int32_t)v28 > ((int32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(*(uint64_u *)v25 + 32)))(*(uint64_u *)&local_178[48])) {
                    v29 = *(uint32_u *)&local_178[40];
                    v6 = *(uint32_u *)&local_178[44];
                    v8 = v8 + 1;
                    v7 = v21 + 1;
                    *(uint32_u *)(local_178 + ((int64_t)v21 << 2) + 56) = *(uint32_u *)v22 + v29;
                    if (v8 >= a2->f0x110_16) {
                        v9 = v29;
                        goto L_b4;
                    }
                    v21 = v7;
                } else {
                    v30 = v6 + 1;
                    v7 = v21 + 1;
                    *(uint32_u *)(local_178 + ((int64_t)v21 << 2) + 56) = *(uint32_u *)v23;
                    if (v30 >= a1->f0x110_16) break;
                    v6 = v30;
                    v21 = v7;
                }
            }
            v6 = v30;
            v9 = *(uint32_u *)&local_178[40];
        } else {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = v4;
        }
    L_b4:
        v31 = a1->f0x110_16;
        if (v6 < v31) {
            v32 = v6;
            v33 = (uint64_t)a1 + (v32 << 2) + 8;
            v34 = v31 - v32;
            v35 = 0;
            do {
                v36 = v35 + 1;
                *(uint32_u *)(local_178 + ((int64_t)(int32_t)(v7 + v35) << 2) + 56) = *(uint32_u *)(v33 + (v35 << 2));
                v35 = v36;
            } while (v34 != v35);
            v7 = v7 + (uint32_t)v36;
        }
        v37 = a2->f0x110_16;
        if (__builtin_expect(!!((uint32_t)v8 < v37), 0)) {
            v38 = (uint32_t)v8;
            v39 = (uint64_t)a2 + (v38 << 2) + 8;
            v40 = v37 - v38;
            v41 = 0;
            do {
                v42 = v41 + 1;
                *(uint32_u *)(local_178 + ((int64_t)(int32_t)(v7 + v41) << 2) + 56) = *(uint32_u *)(v39 + (v41 << 2)) + v9;
                v41 = v42;
            } while (v40 != v41);
            v7 = v7 + (uint32_t)v42;
        }
        if (v7 != 0) {
            memcpy(((char *)((void *)a1)) + 8, local_140, (uint64_t)v7 << 2);
        }
        a1->f0x110_16 = v7;
        v43 = a2->f0x10c_32 + a1->f0x10c_32;
        a1->f0x108_32 = v43;
        a1->f0x10c_32 = v43;
        a1->f0x115_8 = a1->f0x115_8 | a2->f0x115_8;
    }
    a2->f0x108_64 = 0;
    a2->f0x110_16 = 0;
    return;
}

void sub_140552a80(struct s_140552300_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = a6;
    v3 = sub_140552b50(a1, a3, a4);
    if (a3 >= 2) {
        sub_140552300(a1, a3 - 1);
    }
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        sub_140553660(a2, a3, ((struct s_1400f9ca0_0 *)(sub_140552310(a1))), v1, v2);
        sub_1405526b0(a1);
        sub_140552330(a1); return;
    }
    sub_140552b20(a1); return;
}

void sub_140552b20(struct s_140552b20_0 *a1)
{
    struct s_140552b20_32 *v1;

    v1 = (struct s_140552b20_32 *)sub_140552310(a1);
    a1->f0xb540_32 = v1->f0x0_32 - a1->f0xb520_32 + v1->f0x108_32;
    return;
}

int8_t sub_140552b50(struct s_140552b50_0 *a1, uint32_t a2, float a3)
{
    uint8_t v1;
    uint32_t v2, v5;
    void *v3;
    uint16_t v4;
    uint32_t v6, v8;
    uint64_t v7;
    bool v9;

    if (__builtin_expect(!!(0.9999f > a3), 0)) {
        v1 = 1;
    } else {
        if (a2 >= 2) {
            v2 = a1->f0xb53c_32;
            v3 = ((char *)((void *)a1)) + 280;
            v4 = *(uint16_u *)(((char *)((void *)a1)) + (int64_t)v2 * 280 + 554);
            v5 = v2 - 1;
            v6 = a2 - 2;
            for (;;) {
                v7 = (int64_t)v5 * 280;
                v8 = v6 - 1;
                v9 = *(uint16_u *)(((char *)(v3)) + v7 + 274) != v4;
                v1 = v9;
                if (v9) {
                    return v1;
                }
                if (v6 == 0) {
                    return v1;
                }
                v5 = v5 - 1;
                v6 = v8;
            }
        }
        v1 = 0;
    }
    return v1;
}

void sub_140552bc0(struct s_140552bc0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1, v12;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v15, v16, v20, v21;
    void *v6, *v7, *v10, *v17, *v19, *v23, *v25;
    uint32_t v9, v11, v22, v24;
    struct s_140552bc0_32 *v18;
    uint8_t local_78[56];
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
    *(ptr_u *)local_78 = a2;
    *(ptr_u *)&local_78[24] = a1;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_140553570(a1);
        v1 = a1->f0x110_16;
        v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
        __chkstk();
        *(ptr_u *)&local_78[48] = ((char *)((void *)local_78)) - v2;
        if (v1 == 0) {
            sub_1452ff0d0(a1);
            return;
        }
        *(uint64_u *)&local_78[32] = v1;
        v3 = 0;
        v4 = v1;
        v5 = 1;
        do {
            if (__builtin_expect(!!((uint8_t)sub_1452ff0c0(a1, (uint32_t)v3) != 0), 0)) {
                v3 = v3 + 1;
            } else {
                v6 = (void *)(*(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 8) + a1->f0x0_64);
                v3 = v3 + 1;
                *(ptr_u *)*(uint64_u *)&local_78[48] = v6;
                if (v3 >= v4) goto continue_b38;
                *(uint32_u *)&local_78[16] = 1;
                *(uint64_u *)&local_78[40] = v5;
                for (;;) {
                    if ((uint8_t)sub_1452ff0c0(a1, (uint32_t)v5) != 0) goto continue_b33;
                    v7 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + (v5 << 2) + 8));
                    v8 = VCALL(v6, 4)(v6, (uint32_t)v5);
                    if ((uint32_t)v8 != ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)) {
                        v4 = *(uint64_u *)&local_78[32];
                        a1 = ((struct s_1400f9ca0_0 *)(*(ptr_u *)&local_78[24]));
                        break;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 12))(v6, v7)   != 0) {
                        a1 = ((struct s_1400f9ca0_0 *)(*(ptr_u *)&local_78[24]));
                        sub_140552f20(a1, (uint32_t)v5);
                        v9 = *(uint32_u *)&local_78[16];
                        v10 = *(ptr_u *)&local_78[48];
                        *(uint32_u *)&local_78[16] = v9 + 1;
                        *(ptr_u *)(((char *)(v10)) + ((uint64_t)v9 << 3)) = v7;
                    } else {
                        a1 = ((struct s_1400f9ca0_0 *)(*(ptr_u *)&local_78[24]));
                    }
                    v4 = *(uint64_u *)&local_78[32];
                continue_b33:
                    v5 = v5 + 1;
                    if (v4 == v5) break;
                }
                v11 = *(uint32_u *)&local_78[16];
                if (__builtin_expect(!!(v11 > 1), 0)) {
                    VCALL(v6, 14)(v6, *(uint64_u *)local_78, v11, *(uint64_u *)&local_78[48]);
                    *(uint32_u *)(((char *)(v6)) + 24) = 0;
                }
                v5 = *(uint64_u *)&local_78[40];
            }
        continue_b38:
            v5 = v5 + 1;
        } while (v3 != v4);
    } else {
        v12 = a1->f0x110_16;
        v13 = (uint32_t)(((uint64_t)v12 << 3) + 15) & 0xfffffff0;
        __chkstk();
        *(ptr_u *)&local_78[8] = ((char *)((void *)local_78)) - v13;
        if (v12 == 0) {
            sub_1452ff0d0(a1);
            return;
        }
        v14 = 0;
        v15 = 1;
        do {
            if (__builtin_expect(!!((uint8_t)sub_1452ff0c0(a1, (uint32_t)v14) != 0), 0)) {
                v14 = v14 + 1;
            } else {
                v16 = *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 8) + a1->f0x0_64;
                v17 = *(ptr_u *)&local_78[8];
                v14 = v14 + 1;
                *(uint64_u *)&local_78[16] = v16;
                *(uint64_u *)v17 = v16;
                if (v14 >= v12) goto continue_b18;
                *(uint32_u *)&local_78[48] = 1;
                *(uint64_u *)&local_78[32] = v15;
                *(uint64_u *)&local_78[40] = v14;
                for (;;) {
                    if ((uint8_t)sub_1452ff0c0(a1, (uint32_t)v15) != 0) goto continue_b13;
                    v18 = ((struct s_1400c3e00_32 *)(*(ptr_u *)&local_78[16]));
                    v19 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + (v15 << 2) + 8));
                    v20 = VCALL(v18, 4)(v18, (uint32_t)v15);
                    if ((uint32_t)v20 != ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 4))(v19)) {
                        v14 = *(uint64_u *)&local_78[40];
                        a1 = ((struct s_1400f9ca0_0 *)(*(ptr_u *)&local_78[24]));
                        break;
                    }
                    if (v18->f0x18_32 != *(uint32_u *)(((char *)(v19)) + 24)) {
                        a1 = ((struct s_1400f9ca0_0 *)(*(ptr_u *)&local_78[24]));
                    } else {
                        v21 = VCALL(v18, 12)(v18, v19);
                        a1 = ((struct s_1400f9ca0_0 *)(*(ptr_u *)&local_78[24]));
                        if ((uint8_t)v21 != 0) {
                            sub_140552f20(a1, (uint32_t)v15);
                            v22 = *(uint32_u *)&local_78[48];
                            v23 = *(ptr_u *)&local_78[8];
                            *(uint32_u *)&local_78[48] = v22 + 1;
                            *(ptr_u *)(((char *)(v23)) + ((uint64_t)v22 << 3)) = v19;
                        }
                    }
                    v14 = *(uint64_u *)&local_78[40];
                continue_b13:
                    v15 = v15 + 1;
                    if (v12 == v15) break;
                }
                v24 = *(uint32_u *)&local_78[48];
                if (__builtin_expect(!!(v24 > 1), 0)) {
                    v25 = *(ptr_u *)&local_78[16];
                    VCALL(v25, 14)(v25, *(uint64_u *)local_78, v24, *(uint64_u *)&local_78[8]);
                }
                v15 = *(uint64_u *)&local_78[32];
            }
        continue_b18:
            v15 = v15 + 1;
        } while (v14 != v12);
    }
    sub_1452ff0d0(a1);
    return;
}

int32_t sub_140552f00(void)
{
    return 3;
}

int8_t class_1465e2ae0::vf12(struct s_1402624a0_1 *a2)
{
    return a2->f0x2a4_32 == this->f0x2a4_32;
}

void sub_140552f20(void *a1, int32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((int64_t)a2 << 2) + 8) = 0xffffffff;
    return;
}

int8_t class_1465e29a0::vf12(struct s_140552f30_1 *a2)
{
    return this->f0x456_8 == a2->f0x456_8;
}

uint64_t class_1465e2ae0::vf14(struct s_140552f40_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v2 = (int32_t)(int16_t)v1 - 1;
    if ((uint16_t)v1 != 1) {
        v3 = 0;
        do {
            v1 = sub_1452ff160(this, v3, a3, a4);
            v4 = v3 + 1;
            v3 = v4;
        } while (v2 != v3);
    }
    return v1;
}

int8_t class_1465e3520::vf12(struct s_140552f90_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0xe0_32 == this->f0xe0_32) {
        v1 = VCALL(a2, 20)(a2);
        if ((uint32_t)v1 == ((uint32_t (*)(FD_ANYARGS))this->vt->vf20)(this)) {
            v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a2->f0xe4_8);
            v3 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0xe4_8);
            return (uint8_t)v3 ^ (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

int32_t sub_140553000(struct s_140553000_0 *a1)
{
    return a1->f0x38_32;
}

int32_t class_1465e2a40::vf14(uint64_t a2, uint32_t a3, void *a4)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_144366870;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_140554220(a3, a4, ((char *)((void *)this)) + 40, ((char *)((void *)this)) + 44, ((uint64_t)(local_20)));
}

uint64_t class_1465e3520::vf14(struct s_1400d1530_33 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v5, v7;
    struct s_140553070_32 *v2;
    uint8_t v4, v8;
    struct s_140553070_33 *v6;

    v1 = (uint32_t)a3;
    ((struct class_1465e35e0 *)((struct class_1465e35e0 *)this))->vf14(__noarg, a3, a4);
    v2 = ((struct s_1404320e0_32 *)(*(ptr_u *)a2->f0x3b30_64));
    v3 = sub_144db6ef0(v2->f0x60_16);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_140553070_33 *)sub_145269d20(((void *)(v2->f0x58_64)), v4);
        if (v6->f0x8_8 == 1) {
            v7 = (uint32_t)(v5 + 1);
            v6 = (struct s_140553070_33 *)sub_140553110(this, (uint32_t)v5, v1, a4);
            v5 = v7;
        }
        v8 = v4 + 1;
        v4 = v8;
    } while ((uint8_t)v3 != v4);
    return (uint64_t)v6;
}

uint64_t class_1465e35e0::vf14(uint64_t a2, uint64_t a3, void *a4)
{
    return sub_140553110(((struct class_1465e3520 *)(this)), 0xffffffff, a3, a4);
}

uint64_t sub_140553110(struct s_140553230_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v6, v7;
    uint128_t v5;
    void *v8;
    uint8_t local_58[16];
    uint32_t local_44;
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
    v1 = a3;
    v2 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_58 - v2;
    __chkstk();
    v4 = v3 - v2;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_1452ff2d0(((void *)(v4)), ((void *)(v3)), &local_44, 0);
        v5 = local_44;
        *(ptr_u *)(v4 - 8) = a4;
        *(uint64_u *)(v4 - 16) = v3;
        v6 = a2;
        v1 = 0;
    } else {
        *(ptr_u *)&local_58[8] = a1;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(a4)) + (v7 << 3));
            v6 = a2;
            *(uint32_u *)(v4 + (v7 << 2)) = *(uint32_u *)(VCALL(v8, 22)(v8, v6)   + 144);
            v7 = v7 + 1;
        } while (v1 != v7);
        sub_1452ff2d0(((void *)(v4)), ((void *)(v3)), &local_44, a3);
        v5 = local_44;
        a1 = ((struct class_1465e3520 *)(*(ptr_u *)&local_58[8]));
        *(ptr_u *)(v4 - 8) = a4;
        *(uint64_u *)(v4 - 16) = v3;
    }
    return sub_140553230(a1, v6, v5, v1, __unset(stack_28), __unset(stack_30));
}

uint64_t sub_140553230(struct s_140553230_0 *a1, uint32_t a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v15, *v29, *v32;
    uint128_t v3, v7, v8, v9, v10, v11, v17, v18, v27, v28, v31, v33, v34, v35, v36, v37, v38, v39, v40,
        v41;
    uint64_t v4, v6, v22, v30;
    bool v5;
    float v12, v13, v14, v19, v20, v21;
    struct s_140553230_32 *v16;
    struct s_140553230_33 *v23;
    v256_t v24, v25, v26;
    uint8_t local_148[112];

    v1 = (void *)a6;
    v2 = (void *)a5;
    sub_140553550(local_148);
    v3 = *(uint128_t *)local_148;
    v4 = a4;
    v5 = a4 == 0;
    if (!v5) {
        v6 = 0;
        v7 = *(uint128_t *)&local_148[16];
        v8 = *(uint128_t *)&local_148[32];
        v9 = *(uint128_t *)&local_148[48];
        v10 = *(uint128_t *)&local_148[64];
        v11 = *(uint128_t *)&local_148[80];
        v12 = *(float_u *)&local_148[96];
        v13 = *(float_u *)&local_148[100];
        v14 = *(float_u *)&local_148[104];
        do {
            v15 = *(ptr_u *)(((char *)(v1)) + (v6 << 3));
            v16 = (struct s_140553230_32 *)VCALL(v15, 22)(v15, a2);
            v17 = *(uint32_u *)(((char *)(v2)) + (v6 << 2));
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v6 = v6 + 1;
            v3 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)v16)) + 32), v3);
            v7 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)v16)) + 48), v7);
            v8 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)v16)) + 64), v8);
            v9 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)v16)) + 80), v9);
            v10 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)v16)) + 96), v10);
            v11 = v_fmuladd32x4(v18, *(uint128_u *)(((char *)((void *)v16)) + 112), v11);
            v19 = f32_fma(as_f32((uint32_t)v18), v16->f0x80_f32, v12);
            v20 = f32_fma(as_f32((uint32_t)v18), v16->f0x84_f32, v13);
            v21 = f32_fma(as_f32((uint32_t)v18), v16->f0x88_f32, v14);
            v12 = v19;
            v13 = v20;
            v14 = v21;
        } while (v4 != v6);
        *(uint128_t *)&local_148[32] = v8;
        *(uint128_t *)&local_148[16] = v7;
        *(uint128_t *)&local_148[64] = v10;
        *(uint128_t *)&local_148[80] = v11;
        *(uint128_t *)&local_148[48] = v9;
        *(float_u *)&local_148[96] = v19;
        *(float_u *)&local_148[100] = v20;
        *(float_u *)&local_148[104] = v21;
    }
    *(uint128_t *)local_148 = v3;
    v22 = a2;
    v23 = (struct s_140553230_33 *)VCALL(a1, 21)(a1, v22);
    v24 = *(v256_u *)&local_148[32];
    v25 = *(v256_u *)&local_148[64];
    v26 = *(v256_u *)&local_148[80];
    *(v256_u *)(((char *)((void *)v23)) + 32) = *(v256_u *)local_148;
    *(v256_u *)(((char *)((void *)v23)) + 96) = v25;
    *(v256_u *)(((char *)((void *)v23)) + 64) = v24;
    *(v256_u *)(((char *)((void *)v23)) + 112) = v26;
    v23->f0x90_f32 = f32_min_x86(f32_max_x86(a3, 0.0f), 1.0f);
    if (a1->f0xe0_32 != 0) {
        return (uint64_t)v23;
    }
    if (v5) {
        v27 = 0;
        v28 = 0;
        v29 = (void *)v23;
    } else {
        v30 = 0;
        v31 = trunc128_256(v25);
        v28 = 0;
        v27 = 0;
        do {
            v32 = *(ptr_u *)(((char *)(v1)) + (v30 << 3));
            v33 = *(uint32_u *)(((char *)(v2)) + (v30 << 2));
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v29 = (void *)VCALL(v32, 22)(v32, v22, v31);
            v35 = *(uint128_t *)v29;
            v28 = v_fmuladd32x4(v34, *(uint128_u *)(((char *)(v29)) + 16), v28);
            v30 = v30 + 1;
            v36 = v_fmul32x4(v27, v35);
            v31 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v27 = v_fmuladd32x4(v34, v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), 0), v31, v35), v27);
        } while (v4 != v30);
    }
    v38 = v_fmul32x4(v27, v27);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    *(uint128_t *)v23 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v27), u128(0x3f80000000000000, 0x0));
    *(uint128_t *)(((char *)((void *)v23)) + 16) = v28;
    return (uint64_t)v29;
}

uint128_t sub_140553550(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 76) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return 0;
}

void sub_140553570(struct s_140553570_0 *a1)
{
    int32_t v1, v6;
    int64_t v2, v8, v9, v13, v14;
    uint64_t v3, v5, v10, v15, v17;
    void *v4, *v11, *v12;
    uint32_t v7, v16, v18;

    if (a1->f0x110_16 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = v1;
        v3 = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8);
        v4 = (void *)(a1->f0x0_64 + v3);
        v5 = VCALL(v4, 4)(v4, v3);
        v6 = v1 + 1;
        v7 = v6;
        v8 = v2;
        for (;;) {
            v9 = v8 + 1;
            if (v9 >= a1->f0x110_16) break;
            v10 = *(uint32_u *)(((char *)((void *)a1)) + (v8 << 2) + 12);
            v11 = (void *)(a1->f0x0_64 + v10);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v11, 4))(v11, v10)   != (uint32_t)v5) break;
            v7 = v7 + 1;
            v8 = v9;
        }
        if (v1 > (int32_t)v8) goto continue_b16;
        v12 = (void *)a1->f0x0_64;
        v13 = (int32_t)v8;
        for (;;) {
            if (v2 < v13) {
                v14 = (int64_t)v6 - 1;
                for (;;) {
                    v15 = (uint64_t)a1 + (v14 << 2) + 12;
                    v16 = *(uint32_u *)v15;
                    v17 = (uint64_t)a1 + (v2 << 2) + 8;
                    v18 = *(uint32_u *)v17;
                    if (*(int32_u *)(((char *)(v12)) + v16 + 24) > *(int32_u *)(((char *)(v12)) + v18 + 24)) {
                        *(uint32_u *)v17 = v16;
                        *(uint32_u *)v15 = v18;
                    }
                    v14 = v14 + 1;
                    if (v14 >= v13) break;
                }
            }
            v2 = v2 + 1;
            v6 = v6 + 1;
            if (v7 == (uint32_t)v2) break;
        }
    continue_b16:
        v1 = v9;
    } while (v9 < a1->f0x110_16);
    return;
}

void sub_140553660(uint64_t a1, uint32_t a2, struct s_140553950_0 *a3, void *a4, uint8_t a5)
{
    uint128_t xmm3;
    uint8_t v1;
    uint128_t v2, v12, v14, v16, v17, v18;
    uint64_t v3, v9, v15, v19, v20, v23, v24, v25;
    void *v4, *v5, *v8;
    uint16_t v6;
    uint32_t v7;
    v256_t v10, v11, v13, v21, v22, v26, v27, v28, v29, v30;

    v1 = a5;
    v2 = v_eq32x4(xmm3, xmm3);
    v3 = 0;
    v4 = ((char *)((void *)a3)) + 36;
    do {
        v5 = ((char *)((void *)a3)) + v3 * 280;
        v6 = *(uint16_u *)(((char *)(v5)) + 272);
        if (v6 == 0) goto continue_1405538d0;
        v7 = *(uint32_u *)(((char *)(a4)) + (v3 << 2));
        v8 = *(ptr_u *)v5;
        v9 = (uint32_t)((uint64_t)v6 + 7) >> 3 << 5;
        v10 = zext256_64((uint64_t)v6 - 1);
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
        v13 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = u128(0x1, 0x0);
        v15 = 0;
        v16 = u128(0x3, 0x2);
        v17 = u128(0x5, 0x4);
        v18 = u128(0x7, 0x6);
        do {
            v19 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v2);
            if (((uint8_t)v20 & 1) != 0) {
                *(uint32_u *)(((char *)(v8)) + *(uint32_u *)(((char *)(v4)) + v15 - 28) + 16) = v7;
            }
            if (((uint8_t)(v20 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v8)) + *(uint32_u *)(((char *)(v4)) + v15 - 24) + 16) = v7;
            }
            v21 = concat256_128(v16, v14);
            v22 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v23 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v2);
            if (((uint8_t)v23 & 1) != 0) {
                *(uint32_u *)(((char *)(v8)) + *(uint32_u *)(((char *)(v4)) + v15 - 20) + 16) = v7;
            }
            if (((uint8_t)(v23 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v8)) + *(uint32_u *)(((char *)(v4)) + v15 - 16) + 16) = v7;
            }
            v24 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v12));
            v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v2);
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v8)) + *(uint32_u *)(((char *)(v4)) + v15 - 12) + 16) = v7;
            }
            if (((uint8_t)(v25 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v8)) + *(uint32_u *)(((char *)(v4)) + v15 - 8) + 16) = v7;
            }
            v26 = concat256_128(v18, v17);
            v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13);
            v28 = concat256_128(v_truncsats32to16x8(v27), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v8)) + *(uint32_u *)(((char *)(v4)) + v15 - 4) + 16) = v7;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v27, v27, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v8)) + *(uint32_u *)(((char *)(v4)) + v15) + 16) = v7;
            }
            v29 = v_add64x4(v21, v256(0x8, 0x8, 0x8, 0x8));
            v30 = v_add64x4(v26, v256(0x8, 0x8, 0x8, 0x8));
            v15 = v15 + 32;
            v14 = trunc128_256(v29);
            v16 = extract128_256(v29, 128);
            v17 = trunc128_256(v30);
            v18 = extract128_256(v30, 128);
        } while (v9 != v15);
    continue_1405538d0:
        v3 = v3 + 1;
        v4 = ((char *)(v4)) + 280;
    } while (v3 != a2);
    sub_1405523d0(a2, a3, 1);
    sub_140553950(a3, a1, v1); return;
}

void sub_140553950(struct s_140553950_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v16, v20;
    void *v9, *v13, *v15, *v17, *v18, *v21;
    uint8_t v19;
    uint8_t local_78[56];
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
    v1 = a1->f0x110_16;
    *(uint8_t *)&local_78[55] = a3;
    *(uint64_u *)&local_78[8] = a2;
    v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_78 - v2;
    v4 = (uint32_t)(((uint64_t)v1 << 2) + 15) & 0xfffffff0;
    __chkstk();
    v5 = v3 - v4;
    if (v1 == 0) {
        sub_1452ff0d0(a1);
        return;
    }
    *(uint64_u *)&local_78[40] = v3;
    *(uint64_u *)&local_78[16] = v5;
    v6 = 0;
    v7 = 1;
    v8 = v5;
    do {
        if ((uint8_t)sub_1452ff0c0(a1, (uint32_t)v6) != 0) {
            v6 = v6 + 1;
        } else {
            v9 = (void *)(*(uint32_u *)(((char *)((void *)a1)) + (v6 << 2) + 8) + a1->f0x0_64);
            *(uint64_u *)&local_78[24] = v6;
            v10 = v6 + 1;
            *(ptr_u *)v3 = v9;
            *(uint64_u *)&local_78[32] = v10;
            if (v10 >= v1) {
                v11 = 1;
            } else {
                *(uint64_u *)local_78 = v7;
                v11 = 1;
                for (;;) {
                    if ((uint8_t)sub_1452ff0c0(a1, (uint32_t)v7) != 0) {
                        v11 = (uint32_t)v11;
                    } else {
                        v12 = (uint64_t)a1 + (v7 << 2) + 8;
                        v13 = (void *)(a1->f0x0_64 + *(uint32_u *)v12);
                        v14 = VCALL(v13, 4)(v13, (uint32_t)v7, a3, v11);
                        if ((uint32_t)v14 != ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9)) {
                            v11 = (uint32_t)v11;
                            break;
                        }
                        if (*(uint32_u *)(((char *)(v13)) + 24) == *(uint32_u *)(((char *)(v9)) + 24)) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 12))(v9, v13)   == 0) {
                                a3 = __clobbered_r8;
                                v11 = (uint32_t)v11;
                                goto continue_b10;
                            }
                            v15 = *(ptr_u *)&local_78[40];
                            *(uint32_u *)v12 = 0xffffffff;
                            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v11 << 3)) = v13;
                            v11 = (uint32_t)v11 + 1;
                        } else {
                            v11 = (uint32_t)v11;
                        }
                        a3 = __clobbered_r8;
                    }
                continue_b10:
                    v7 = v7 + 1;
                    if (v1 == v7) break;
                }
                v3 = *(uint64_u *)&local_78[40];
                v8 = *(uint64_u *)&local_78[16];
                v7 = *(uint64_u *)local_78;
                if ((uint32_t)v11 == 0) {
                    v11 = 0;
                    v6 = *(uint64_u *)&local_78[32];
                    goto L_b19;
                }
            }
            v6 = *(uint64_u *)&local_78[32];
            v16 = 0;
            do {
                *(uint32_u *)(v8 + (v16 << 2)) = *(uint32_u *)(*(uint64_u *)(v3 + (v16 << 3)) + 16);
                v16 = v16 + 1;
            } while ((uint32_t)v11 != v16);
        L_b19:
            v17 = *(ptr_u *)v3;
            v18 = *(ptr_u *)v17;
            v19 = (a1->f0x115_8 != 0) | *(uint8_t *)&local_78[55];
            v20 = *(uint64_u *)&local_78[8];
            *(uint64_u *)(v5 - 8) = v3;
            *(uint64_u *)(v5 - 16) = v8;
            VTCALL(v18, 15)(v17, v20, v19, v11);
            v21 = *(ptr_u *)v3;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 11))(v21, v20)   != 0) {
                sub_140552f20(a1, *(uint64_u *)&local_78[24]);
                a3 = __clobbered_r8;
            } else {
                a3 = __clobbered_r8;
            }
        }
        v7 = v7 + 1;
    } while (v6 != v1);
    sub_1452ff0d0(a1);
    return;
}

int8_t sub_140553ba0(struct class_14669adb0 *a1)
{
    return a1->f0x2c_32 == 0;
}

int32_t class_1465e2a40::vf15(uint64_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t local_21[1];
    uint8_t local_20[32];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_144366870;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_140554080(a4, v1, v2, a3, ((uint64_t)(((char *)((void *)this)) + 40)), ((uint64_t)(((char *)((void *)this)) + 44)), ((uint64_t)(local_20)));
}

uint64_t class_1465e2ae0::vf15(struct s_140553c20_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6;

    v1 = a5;
    v2 = a6;
    v3 = sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    v4 = (int32_t)(int16_t)v3 - 1;
    if ((uint16_t)v3 != 1) {
        v5 = 0;
        do {
            v3 = sub_140553ca0(this, v5, (uint8_t)a3, a4, v1, v2);
            v6 = v5 + 1;
            v5 = v6;
        } while (v4 != v5);
    }
    return v3;
}

uint64_t sub_140553ca0(struct class_1465e2ae0 *a1, int32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v2, v3, v4, v5, v9, v10, v12, v15;
    uint128_t v6, v13, v14;
    void *v7, *v8, *v11;
    uint8_t local_88[24];
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a4;
    v2 = a2;
    *(ptr_u *)&local_88[16] = a1;
    v3 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_88 - v3;
    __chkstk();
    v5 = v4 - v3;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        *(uint8_t *)(v5 - 16) = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_6c, 0, __unset(stack_28));
        v6 = 0;
    } else {
        v7 = (void *)a6;
        v8 = (void *)a5;
        v9 = 0;
        do {
            v10 = v9 << 2;
            v11 = *(ptr_u *)(((char *)(v7)) + (v9 << 3));
            *(uint32_u *)(v5 + v10) = *(uint32_u *)(((char *)(v8)) + v10);
            *(uint32_u *)(v4 + v10) = *(uint32_u *)(((char *)(v11)) + v2 * 20 + 72);
            v9 = v9 + 1;
        } while (v1 != v9);
        *(uint8_t *)(v5 - 16) = a3;
        sub_140553e00(((void *)(v4)), ((void *)(v5)), &local_6c, a4, __unset(stack_28));
        v12 = 0;
        v6 = 0;
        do {
            v13 = *(uint32_u *)(v5 + (v12 << 2));
            sub_1452ff2b0(((void *)(*(uint64_u *)(((char *)(v7)) + (v12 << 3)))), local_88, (uint32_t)a2);
            v6 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)local_88, v6);
            v12 = v12 + 1;
        } while (v1 != v12);
    }
    v14 = v_shuffle32x4(v6, insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), 0.0f)), 0, 32), 4, 1, 2, 3);
    v15 = *(uint64_u *)&local_88[16] + v2 * 20;
    *(uint128_u *)(v15 + 56) = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v14), v_fcmp_olt32x4(v14, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v14, u128(0x3a83126f, 0x3f800000));
    *(uint32_u *)(v15 + 72) = local_6c;
    return v2 * 5;
}

void sub_140553e00(void *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint128_t xmm6;
    uint128_t ymm6h;
    uint8_t v1;
    uint64_t v2, v3, v5, v9, v13, v22, v24;
    float v4, v7, v23, v25, v26;
    void *v6;
    v256_t v8, v10, v11, v12, v14, v15, v16, v18, v21;
    uint128_t v17, v19, v20;

    v1 = a5;
    if (__builtin_expect(!!(a4 != 1), 0)) {
        if (a4 == 0) {
            if (v1 == 0) {
                *(uint32_u *)a3 = 0;
                return;
            }
            *(uint32_u *)a2 = 0x3f800000;
        } else {
            v2 = a4;
            v3 = 0;
            v4 = 0.0f;
            do {
                v5 = v3 << 2;
                v6 = ((char *)(a2)) + v5;
                v7 = *(float_u *)v6 * *(float_u *)(((char *)(a1)) + v5);
                v4 = v7 + v4;
                *(float_u *)v6 = v7;
                v3 = v3 + 1;
            } while (v2 != v3);
            if (__builtin_expect(!!(v4 >= 0.001f), 1)) {
                v8 = concat256_128(ymm6h, xmm6);
                v9 = (v2 + 7) & 0xfffffffffffffff8;
                v10 = zext256_64(v2 - 1);
                v11 = xor256(v_shuffle64x4(v10, v10, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v12 = zext256_32(as_u32(1.0f / v4));
                v13 = 0;
                do {
                    v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
                    v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                    v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v_eq32x8(v8, v8));
                    v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
                    v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   a2,   v13,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
                    v21 = v_fmul32x8(concat256_128(v19, v20), v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0));
                    __unknown("unlifted vmaskmovps mem=rw",   a2,   v13,   trunc128_256(v18),   trunc128_256(v21),   extract128_256(v18, 128),   extract128_256(v21, 128));
                    v13 = v13 + 8;
                } while (v9 != v13);
                if (__builtin_expect(!!(v1 == 0), 0)) {
                    *(float_u *)a3 = v4;
                    return;
                }
                *(uint32_u *)a3 = 0;
                v22 = 0;
                v23 = 0.0f;
                do {
                    v24 = v22 << 2;
                    v25 = f32_fma(*(float_u *)(((char *)(a1)) + v24), *(float_u *)(((char *)(a2)) + v24), v23);
                    v22 = v22 + 1;
                    *(float_u *)a3 = v25;
                    v23 = v25;
                } while (v2 != v22);
                return;
            }
            if (v1 == 0) {
                memset(a2, 0, v2 << 2);
                *(uint32_u *)a3 = 0;
                return;
            }
            *(uint32_u *)a2 = 0x3f800000;
            memset(((char *)(a2)) + 4, 0, (uint64_t)((a4 > 2 ? a4 : 2) - 1) << 2);
        }
        *(uint32_u *)a3 = *(uint32_u *)a1;
    } else {
        if (v1 == 0) {
            v26 = *(float_u *)a1 * *(float_u *)a2;
        } else {
            v26 = *(float_u *)a1;
        }
        *(uint32_u *)a2 = 0x3f800000;
        *(float_u *)a3 = v26;
    }
    return;
}

int32_t class_1465e2ae0::vf11(struct s_140554000_1 *a2)
{
    uint64_t rdi;
    float v1, v7;
    uint32_t v2, v5;
    uint16_t v3;
    void *v4;
    uint64_t v6;
    bool v8;

    v1 = this->f0x30_f32;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0.0f) {
        return v2;
    }
    v3 = (uint16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))));
    if (v3 == 1) {
        return v2;
    }
    v4 = ((char *)((void *)this)) + 56;
    v5 = (int32_t)v3 - 2;
    v6 = 0;
    for (;;) {
        v7 = *(float_u *)(((char *)(v4)) + (int64_t)(int32_t)v6 * 20 + 16);
        v2 = 0.0f == v7;
        v8 = f32_unordered(v7, 0.0f);
        if (f32_lessgreater(v7, 0.0f) || v8) break;
        if (v5 != (uint32_t)v6) {
            v6 = (uint32_t)(v6 + 1);
        } else {
            break;
        }
    }
    return v2;
}

int32_t sub_140554080(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;
    uint32_t v6;
    int64_t v7, v8;
    uint32_t v9;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
        a4 = (uint32_t)a4;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        local_9c = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a4 = (uint32_t)a4;
        a1 = (uint32_t)a1;
    }
    if (v2 == 0) {
        local_a0 = 0;
    }
    v3 = (void *)a7;
    v4 = (void *)a6;
    v5 = (void *)a5;
    if (__builtin_expect(!!((uint8_t)a4 == 0), 0)) {
        v6 = (uint32_t)a1 - 1;
        if (v6 >= 0) {
            v7 = (uint64_t)(uint32_t)v6 + 1;
            for (;;) {
                if (*(float_u *)(((char *)(a3)) + (v7 << 2) - 4) > 0.0f) {
                    *(v256_u *)local_98 = *(v256_u *)v3;
                    sub_140554340(&local_9c, &local_a0, *(uint64_u *)(((char *)(a2)) + (v7 << 3) - 8), ((struct s_140007b80_0 *)(local_98)));
                }
                v8 = v7 - 1;
                if (v7 < 2) break;
                v7 = v8;
            }
        }
    } else {
        *(v256_u *)local_78 = *(v256_u *)v3;
        sub_140554220(a1, a2, &local_9c, &local_a0, ((uint64_t)(local_78)));
    }
    *(uint32_u *)v5 = local_9c;
    v9 = local_a0;
    *(uint32_u *)v4 = v9;
    return v9;
}

int32_t sub_140554220(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v7;
    int32_t v3;
    uint32_t v4, v5;
    void *v6;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[32];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        local_6c = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
        a1 = (uint32_t)a1;
    }
    if (v2 == 0) {
        local_70 = 0;
    }
    v3 = (uint32_t)a1 - 1;
    if (v3 < 0) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (void *)a5;
        v7 = (uint32_t)v3;
        do {
            *(v256_u *)local_68 = *(v256_u *)v6;
            sub_140554340(&local_6c, &local_70, *(uint64_u *)(((char *)(a2)) + (v7 << 3)), ((struct s_140007b80_0 *)(local_68)));
            v7 = v7 - 1;
        } while (v7 != -1);
        v4 = local_6c;
        v5 = local_70;
    }
    *(uint32_u *)a3 = v4;
    *(uint32_u *)a4 = v5;
    return v5;
}

void sub_140554340(void *a1, void *a2, uint64_t a3, struct s_140554340_3 *a4)
{
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    uint32_t local_30;
    uint32_t local_2c;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        local_2c = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        local_30 = 0;
    }
    v3 = a4->f0x0_64;
    v4 = a4->f0x8_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        ((fn_t)v4)(a3, &local_2c, &local_30);
    } else {
        ((fn_t)v4)(v3, a3, &local_2c, &local_30);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = local_30;
    *(uint32_u *)a1 = (~v5 & *(uint32_u *)a1) | (local_2c & v5);
    *(uint32_u *)a2 = *(uint32_u *)a2 | v5;
    return;
}

uint64_t class_1465e3520::vf15(struct s_1400d1530_33 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5, v7, v9;
    struct s_140554460_32 *v4;
    uint8_t v6, v10;
    struct s_140554460_33 *v8;

    v1 = a6;
    v2 = a5;
    v3 = (uint32_t)a4;
    ((struct class_1465e35e0 *)((struct class_1465e35e0 *)this))->vf15(__noarg, a3, a4, v2, v1);
    v4 = ((struct s_1404320e0_32 *)(*(ptr_u *)a2->f0x3b30_64));
    v5 = sub_144db6ef0(v4->f0x60_16);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = (struct s_140554460_33 *)sub_145269d20(((void *)(v4->f0x58_64)), v6);
        if (v8->f0x8_8 == 1) {
            v9 = (uint32_t)(v7 + 1);
            v8 = (struct s_140554460_33 *)sub_140554530(this, (uint32_t)v7, (uint8_t)a3, v3, v2, v1);
            v7 = v9;
        }
        v10 = v6 + 1;
        v6 = v10;
    } while ((uint8_t)v5 != v6);
    return (uint64_t)v8;
}

uint64_t class_1465e35e0::vf15(uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    return sub_140554530(((struct class_1465e3520 *)(this)), 0xffffffff, a3, a4, a5, a6);
}

uint64_t sub_140554530(struct s_140553230_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v13, v14, v15;
    uint128_t v7;
    void *v10, *v12;
    struct s_140554530_32 *v11;
    uint8_t local_58[16];
    uint32_t local_44;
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
    v1 = a4;
    v2 = a6;
    v3 = ((v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_58 - v3;
    __chkstk();
    v5 = v4 - v3;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v6 = v5 - 16;
        *(uint8_t *)v6 = a3;
        sub_140553e00(((void *)(v5)), ((void *)(v4)), &local_44, 0, __unset(stack_28));
        v7 = local_44;
        *(uint64_u *)(v5 - 8) = v2;
        *(uint64_u *)v6 = v4;
        v8 = a2;
        v1 = 0;
    } else {
        *(ptr_u *)&local_58[8] = a1;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(a6 + (v9 << 3));
            v8 = a2;
            v11 = (struct s_140554530_32 *)VCALL(v10, 22)(v10, v8);
            v12 = (void *)a5;
            v13 = v9 << 2;
            *(uint32_u *)(v5 + v13) = v11->f0x90_32;
            *(uint32_u *)(v4 + v13) = *(uint32_u *)(((char *)(v12)) + v13);
            v9 = v9 + 1;
        } while (v1 != v9);
        v14 = v5 - 16;
        *(uint8_t *)v14 = a3;
        sub_140553e00(((void *)(v5)), ((void *)(v4)), &local_44, a4, __unset(stack_28));
        v7 = local_44;
        v15 = a6;
        a1 = ((struct class_1465e3520 *)(*(ptr_u *)&local_58[8]));
        *(uint64_u *)v14 = v4;
        *(uint64_u *)(v5 - 8) = v15;
    }
    return sub_140553230(a1, v8, v7, v1, __unset(stack_28), __unset(stack_30));
}

int32_t class_1465e3520::vf11(struct s_1400d1530_33 *a2)
{
    uint64_t rsi;
    float v1, v3, v9;
    uint32_t v2, v8;
    bool v4, v10;
    struct s_140554670_33 *v5;
    uint8_t v6, v7, v11;

    v1 = this->f0x30_f32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0.0f) {
        return v2;
    }
    v3 = *(float_u *)(this->vt->vf22(this, 0xffffffff)   + 144);
    v4 = f32_unordered(v3, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v3, 0.0f) || v4), 0)) {
        return 0;
    }
    v5 = ((struct s_1404320e0_32 *)(*(ptr_u *)a2->f0x3b30_64));
    v6 = (uint8_t)sub_144db6ef0(v5->f0x60_16);
    if (__builtin_expect(!!(v6 == 0), 0)) {
        return v2;
    }
    v7 = 0;
    v8 = 0;
    do {
        if (*(uint8_t *)(((char *)(sub_145269d20(((void *)(v5->f0x58_64)), v7))) + 8) != 1) goto continue_b10;
        v9 = *(float_u *)(this->vt->vf22(this, v8)   + 144);
        v10 = f32_unordered(v9, 0.0f);
        if (f32_lessgreater(v9, 0.0f) || v10) {
            return 0;
        }
        v8 = v8 + 1;
    continue_b10:
        v11 = v7 + 1;
        v7 = v11;
    } while (v6 != v7);
    return v2;
}

int32_t sub_140554740(struct s_140554740_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    int16_t v1, v6, v16;
    uint64_t v2, v3, v4, v5, v7, v9, v10, v11, v12, v20, v21;
    uint64_t v8;
    void *v13, *v22, *v25, *v26;
    struct s_140554740_32 *v14;
    uint32_t v15, v19, v23, v24;
    int32_t v17, v18;
    struct s_140554740_33 *v27;
    uint64_t local_48;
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
    local_48 = rax;
    v1 = a1->f0x110_16;
    v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)&local_48 - v2;
    if (v1 != 0) {
        v4 = 0;
        do {
            v5 = v3 + (v4 << 3);
            *(uint32_u *)v5 = v4;
            *(uint32_u *)(v5 + 4) = *(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 8);
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    qsort(((void *)(v3)), v1, 8, sub_14435c000);
    v6 = a1->f0x110_16;
    if (v6 < 2) {
        v7 = v6;
    } else {
        v8 = 0;
        do {
            v9 = v3 + (v8 << 3);
            v10 = *(int32_u *)(v9 + 8);
            v11 = (uint64_t)a1 + ((int64_t)*(int32_u *)v9 << 2) + 8;
            v12 = *(uint32_u *)v11;
            v13 = (void *)(a1->f0x0_64 + v12);
            v14 = (struct s_140554740_32 *)VCALL(v13, 17)(v13, v12);
            v15 = ((v14->f0x4_32 + 15) & 0xfffffff0) + *(uint32_u *)v11;
            if (v15 == *(uint32_u *)(((char *)((void *)a1)) + (v10 << 2) + 8)) goto continue_1405547f4;
            v16 = a1->f0x110_16;
            if (__builtin_expect(!!(v15 == -1), 0)) {
                v7 = v16;
                break;
            }
            v17 = (uint32_t)v8 + 1;
            if (v17 >= v16) {
                v18 = v15;
                v19 = a1->f0x108_32;
                a1->f0x108_32 = v18;
                return v19 - v18;
            }
            v20 = (uint32_t)v17;
            v18 = v15;
            for (;;) {
                v21 = (uint64_t)a1 + ((int64_t)*(int32_u *)(v3 + (v20 << 3)) << 2) + 8;
                v22 = (void *)(a1->f0x0_64 + *(uint32_u *)v21);
                v23 = *(uint32_u *)(VCALL(v22, 17)(v22)   + 4);
                v24 = (v23 + 15) & 0xfffffff0;
                memmove(((void *)(a1->f0x0_64 + v18)), v22, v23);
                *(uint32_u *)v21 = v18;
                v18 = v24 + v18;
                v20 = v20 + 1;
                if (v20 >= a1->f0x110_16) {
                    v19 = a1->f0x108_32;
                    a1->f0x108_32 = v18;
                    return v19 - v18;
                }
            }
        continue_1405547f4:
            v8 = v8 + 1;
            v7 = a1->f0x110_16;
        } while (v8 < (int64_t)(v7 - 1));
    }
    if ((uint16_t)v7 == 0) {
        v18 = 0;
        v19 = a1->f0x108_32;
        a1->f0x108_32 = v18;
        return v19 - v18;
    }
    v25 = (void *)a1->f0x0_64;
    v26 = ((char *)(v25)) + *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)*(int32_u *)(v3 + ((uint64_t)((uint32_t)(uint16_t)v7 - 1) << 3)) << 2) + 8);
    v27 = (struct s_140554740_33 *)VCALL(v26, 17)(v26, v25);
    v18 = ((v27->f0x4_32 + 15) & 0xfffffff0) + *(uint32_u *)(v3 + ((uint64_t)a1->f0x110_16 << 3) - 4);
    v19 = a1->f0x108_32;
    a1->f0x108_32 = v18;
    return v19 - v18;
}
