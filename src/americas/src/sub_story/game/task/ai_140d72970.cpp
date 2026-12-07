#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140063820.h"
#include "americas/src/sub_story/game/audio/audio_140063960.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006adc0.h"
#include "americas/src/sub_story/game/audio/audio_140071d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140752a20.h"
#include "americas/src/sub_story/game/audio/audio_14087ec40.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ac500.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144ea6770.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4cd00.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/camera/camera_14529ffa0.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/renderer/renderer_1457138b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713910.h"
#include "americas/src/sub_story/game/renderer/renderer_145713a30.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"

uint64_t class_14652b910::vf7()
{
    struct s_140d72970_32 *v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(this->f0xa0_64 == 0), 0)) {
        ((struct class_14652b870 *)(this))->sub_140752a20(((struct s_140d72a80_0 *)(sub_1452a1d80(((struct s_1400f4bb0_1 *)(((char *)((void *)this)) + 16))))));
        if (this->f0xa0_64 != 0) {
            sub_144f4cd00(((struct class_14652ba50 *)(this)));
        }
    } else {
        if (this->f0xa8_64 != 0) {
            return this->vt->vf6(this);
        }
        v1 = ((struct s_140002c80_32 *)(*(ptr_u *)this->f0x18_64));
        v2 = (void *)v1->f0x10_64;
        v3 = VCALL(v2, 7)(v2);
        v4 = sub_140d72a30(((struct s_140d72a30_0 *)(*(uint64_u *)(*(uint64_u *)v1->f0x8_64 + 24) + 16)), (uint32_t)v3);
        if ((int32_t)v4 >= 1) {
            if (__builtin_expect(!!(this->f0x70_32 == 4), 0)) {
                v5 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 80);
            } else {
                v5 = 0;
            }
            this->f0xa8_64 = sub_140d72a80(((struct s_140d72a80_0 *)(this->f0xa0_64)), (uint32_t)v3, (uint32_t)v4, v5);
        }
    }
    return this->vt->vf6(this);
}

int32_t sub_140d72a30(struct s_140d72a30_0 *a1, uint32_t a2)
{
    if (a2 == 1) {
        return a1->f0x2c_32;
    }
    if (a2 == 2) {
        return a1->f0x28_32;
    }
    if (a2 != 0) {
        return 4;
    }
    return a1->f0x24_32;
}

int8_t class_14652b910::vf6()
{
    struct s_140d72a50_32 *v1;
    uint64_t v2;

    if (this->f0xa0_64 != 0) {
        v1 = (struct s_140d72a50_32 *)this->f0xa8_64;
        if (v1 != NULL) {
            v2 = sub_140006170(v1->f0xc_32);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

uint64_t sub_140d72a80(struct s_140d72a80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v5;
    uint64_t v2, v4, v8;
    uint32_t v3, v6, v7;

    v1 = ((char *)((void *)a1)) + 224;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_140d72b80(a1, a2, a3);
    if (__builtin_expect(!!(v2 != 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v2;
    }
    v2 = sub_140d72bf0(((struct s_140005030_32 *)(a1)), a2, a3, a4);
    if (v2 != 0) {
        if (__builtin_expect(!!(a2 == 2), 0)) {
            if (a1->f0x78_64 == 0) {
                a1->f0x78_64 = v2;
            }
        }
        v3 = a1->f0x6c_32;
        if (__builtin_expect(!!(v3 != a1->f0x68_32), 0)) {
            v4 = v3;
            v5 = (void *)a1->f0x70_64;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a1->f0x6c_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a1->f0x70_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x70_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x70_64 = (uint64_t)v5;
            a1->f0x68_32 = v6;
            v4 = a1->f0x6c_32;
        }
        a1->f0x6c_32 = v4 + 1;
        *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

uint64_t sub_140d72b80(struct s_140d72b80_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_140d72b80_32 *v3;
    uint64_t v5, v6;

    v1 = ((char *)((void *)a1)) + 224;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x6c_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v3;
    }
    v4 = (void *)a1->f0x70_64;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    do {
        v3 = ((struct s_140026270_2 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v3 != NULL && v3->f0x0_32 == a2 && v3->f0x8_32 == a3) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (uint64_t)v3;
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    v3 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v3;
}

uint64_t sub_140d72bf0(struct s_140d72fd0_1 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v11, *v13, *v14, *v15, *v17, *v24, *v26, *v27;
    struct s_140d72bf0_33 *v2;
    struct s_140d72bf0_34 *v3;
    uint64_t v4, v5, v6, v7, v10, v12, v18, v23, v25, v29;
    bool v8;
    uint32_t v9, v16, v21;
    struct s_140d72bf0_35 *v19;
    struct s_1413ac500_0 *v20, *v22;
    struct s_1450caf90_0 *v28;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14928dba8)));
    if (__builtin_expect(!!(*(uint32_u *)&g_14928db90 + a3 > *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 16)), 1)) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928dba8)));
        return (uint64_t)v1;
    }
    v2 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14928dac0));
    if (__builtin_expect(!!(v2->f0xc_32 - v2->f0x10_32 < a3), 0)) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928dba8)));
        return (uint64_t)v1;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928db88));
    if (v3->f0xc_32 == v3->f0x10_32) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928dba8)));
        return (uint64_t)v1;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (__builtin_expect(!!(v4 == v7), 0)) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v1 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v1);
            }
            *(uint32_u *)v1 = a2;
            v12 = a3;
            *(uint32_u *)(((char *)(v1)) + 24) = 0;
            v13 = ((char *)(v1)) + 8;
            *(uint128_u *)v13 = 0;
            *(uint32_u *)(((char *)(v1)) + 28) = a4;
            v14 = ((char *)(v1)) + 32;
            *(uint128_u *)v14 = 0;
            v15 = (void *)sub_144d9c140(8, v12 << 3);
            v16 = *(uint32_u *)(((char *)(v1)) + 12);
            if (__builtin_expect(!!(v16 != 0), 0)) {
                memcpy(v15, ((void *)(*(uint64_u *)(((char *)(v1)) + 16))), (uint64_t)v16 << 3);
            }
            v17 = ((char *)(v1)) + 16;
            v18 = *(uint64_u *)v17;
            if (__builtin_expect(!!(v18 != 0), 0)) {
                sub_144d9c130(v18);
            }
            *(ptr_u *)v17 = v15;
            *(uint32_u *)v13 = a3;
            sub_140d72e70(((struct s_140d72e70_0 *)(v14)), 1);
            v19 = ((struct s_140d72bf0_35 *)(*(ptr_u *)(((char *)(v1)) + 40)));
            if (__builtin_expect(!!(v19->f0x0_32 < a3), 0)) {
                v20 = (struct s_1413ac500_0 *)sub_144d9c140(16, (v12 << 4) + (v12 << 5));
                v21 = v19->f0x4_32;
                if (v21 != 0) {
                    v22 = (struct s_1413ac500_0 *)v19->f0x8_64;
                    local_48 = (uint64_t)v20;
                    v23 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5);
                    local_50 = -v23;
                    v24 = ((char *)((void *)v20)) + 16;
                    v25 = 16;
                    for (;;) {
                        v26 = ((char *)(v24)) - 16;
                        if ((uint64_t)v24 == 16) goto continue_b26;
                        v27 = ((char *)((void *)v22)) + v25;
                        *(uint128_t *)v26 = *(uint128_t *)(((char *)(v27)) - 16);
                        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)v27));
                        *(ptr_u *)v24 = v28;
                        if (v28 != NULL) {
                            sub_1450caf90(v28, v24);
                        }
                        *(uint128_u *)(((char *)(v24)) + 8) = *(uint128_u *)(((char *)(v27)) + 8);
                    continue_b26:
                        if (v25 - v23 != -32) {
                            v24 = ((char *)(v24)) + 48;
                            v25 = v25 + 48;
                        } else {
                            break;
                        }
                    }
                    do {
                        sub_1413ac500(v22);
                        v22 = ((struct s_140212470_32 *)(((char *)((void *)v22)) + 48));
                        v23 = v23 - 48;
                    } while (v23 != 0);
                }
                v29 = v19->f0x8_64;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                v19->f0x8_64 = (uint64_t)v20;
                v19->f0x0_32 = a3;
            }
            sub_140d72fd0(((struct s_140d72fd0_0 *)(v1)), a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928dba8)));
            return (uint64_t)v1;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_140d72e70(struct s_140d72e70_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8;
    uint64_t v2, v4, v6, v10, v13, v14, v15, v16, v18;
    struct s_1457138b0_0 *v3;
    struct s_1457138b0_0 *v7, *v9, *v11, *v12;
    void *v17;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        if (v1 > a2) {
            v2 = (uint64_t)a2 << 4;
            v3 = (struct s_1457138b0_0 *)(a1->f0x8_64 + v2);
            v4 = ((uint64_t)v1 << 4) - v2;
            do {
                sub_1457138b0(v3);
                v3 = ((struct s_143b5c090_0 *)(((char *)((void *)v3)) + 16));
                v4 = v4 - 16;
            } while (v4 != 0);
        }
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 >= a2), 0)) {
            v5 = v1;
            v6 = a2;
            v7 = (struct s_1457138b0_0 *)a1->f0x8_64;
        } else {
            v6 = a2;
            v7 = (struct s_1457138b0_0 *)sub_144d9c140(8, v6 << 4);
            v8 = a1->f0x4_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = (struct s_1457138b0_0 *)a1->f0x8_64;
                local_60 = (uint64_t)v7;
                v10 = (uint64_t)v8 << 4;
                v11 = v7;
                v12 = v9;
                v13 = v10;
                do {
                    if (v11 != NULL) {
                        *(uint128_u *)v11 = 0;
                        sub_145713910(v11, v12);
                    }
                    v11 = ((struct s_143b5c090_0 *)(((char *)((void *)v11)) + 16));
                    v12 = ((struct s_143b5c090_0 *)(((char *)((void *)v12)) + 16));
                    v13 = v13 - 16;
                } while (v13 != 0);
                for (;;) {
                    sub_1457138b0(v9);
                    v9 = ((struct s_143b5c090_0 *)(((char *)((void *)v9)) + 16));
                    v14 = v10 - 16;
                    if (v10 == 16) break;
                    v10 = v14;
                }
            }
            v15 = a1->f0x8_64;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                sub_144d9c130(v15);
            }
            a1->f0x8_64 = (uint64_t)v7;
            a1->f0x0_32 = a2;
            v5 = a1->f0x4_32;
        }
        if (v5 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v16 = (uint64_t)v5 << 4;
        v17 = ((char *)((void *)v7)) + v16;
        v18 = (v6 << 4) - v16;
        do {
            if (v17 != NULL) {
                *(uint128_u *)v17 = 0;
            }
            v17 = ((char *)(v17)) + 16;
            v18 = v18 - 16;
        } while (v18 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_140d72fd0(struct s_140d72fd0_0 *a1, struct s_140d72fd0_1 *a2)
{
    uint128_t v1, v3, v9, v10, v14, v15, v17;
    uint64_t v2;
    int32_t v4, v11;
    float v5, v6, v7, v8, v12, v13, v20, v21;
    void *v16, *v19, *v26;
    uint32_t v18, v22, v23, v24, v25;
    uint128_t local_d8;

    if (__builtin_expect(!!(a1->f0xc_32 != 0), 0)) {
        return;
    }
    v1 = sub_14006adc0();
    v2 = sub_140d732c0();
    v3 = sub_140d732a0(a1->f0x8_32);
    v4 = a2->f0x4_32 << 5;
    v5 = 32.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(v3)));
    v6 = v5 * 0.5f;
    v7 = (float)(v4 + 32);
    v8 = v6 + (float)v4;
    v9 = insert128(0x42000000, as_u32(v8), 0, 32);
    if (!(v7 > v8)) {
        v10 = 0;
    } else {
        v11 = a2->f0x0_32 << 5;
        v12 = (float)(v11 + 32);
        v13 = v6 + (float)v11;
        v14 = insert128(0x42000000, as_u32(v13), 0, 32);
        if (!(v12 > v13)) {
            v10 = 0;
        } else {
            v10 = 0;
            do {
                v15 = v14;
                do {
                    local_d8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v9, 0, 4, 2, 3), v1, 0, 1, 4, 3), v15, 0, 1, 2, 4);
                    v16 = (void *)sub_140d732d0(a1->f0x0_32, a1->f0x1c_32, (uint32_t)v2, &local_d8);
                    if (v16 == NULL) goto continue_b9;
                    v17 = VCALL(v16, 4)(v16);
                    if (((uint8_t)(v_fcmp_une32x4(0, v17) & v_fcmp_olt32x4(v10, v17)) & 1) == 0) {
                        v17 = v10;
                    }
                    v19 = (void *)a1->f0x10_64;
                    v18 = a1->f0xc_32;
                    a1->f0xc_32 = v18 + 1;
                    *(ptr_u *)(((char *)(v19)) + ((uint64_t)v18 << 3)) = v16;
                    v10 = v17;
                continue_b9:
                    v20 = as_f32((uint32_t)v15) + v5;
                    v15 = insert128(v15, as_u32(v20), 0, 32);
                } while (v12 > v20);
                v21 = as_f32((uint32_t)v9) + v5;
                v9 = insert128(v9, as_u32(v21), 0, 32);
            } while (v7 > v21);
        }
    }
    a1->f0x18_32 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) != 0.0f), 0, 32), v10, v1);
    if (__builtin_expect(!!(a1->f0xc_32 == 0), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14928dba8)));
    *(uint32_u *)&g_14928db90 = *(uint32_u *)&g_14928db90 + a1->f0xc_32;
    v22 = *(uint32_u *)&g_14928db98;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        v23 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 16);
        if (__builtin_expect(!!(v23 == 0), 1)) {
            v24 = 0;
        } else {
            sub_145713a30(v23);
            v24 = *(uint32_u *)&g_14928db98;
        }
    } else {
        v24 = v22;
    }
    v25 = *(uint32_u *)&g_14928db9c;
    if (v25 != v24) {
        v26 = *(ptr_u *)&g_14928dba0;
        *(uint32_u *)&g_14928db9c = v25 + 1;
        *(ptr_u *)(((char *)(v26)) + ((uint64_t)v25 << 3)) = a1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928dba8))); return;
}

float sub_140d73290(struct s_140d73290_0 *a1)
{
    return as_f32(a1->f0x48_32);
}

double sub_140d732a0(int32_t a1)
{
    return f64_sqrt((double)a1);
}

float sub_140d732b0(struct s_140d732b0_0 *a1)
{
    return as_f32(a1->f0x80_32);
}

int32_t sub_140d732c0(void)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&g_14928db5c, 1);
    return v1 + 1;
}

void *sub_140d732d0(uint32_t a1, int32_t a2, uint32_t a3, void *a4)
{
    struct s_140d732d0_32 *v1;
    struct s_140d73390_16 *v2;
    float v3, v4;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14928dac0));
    if (__builtin_expect(!!(v1->f0xc_32 == v1->f0x10_32), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!(a1 == 1), 1)) {
        local_38 = *(uint128_t *)a4;
        v2 = (struct s_140d73390_16 *)sub_140d73390(a3, &local_38, 0.0, 1, 1);
        return (void *)v2;
    }
    if (a1 == 2) {
        v3 = (float)a2;
        v4 = (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 84);
        local_28 = *(uint128_t *)a4;
        v2 = (struct s_140d73390_16 *)sub_140d735a0(a3, &local_28, 0.0, 0.0, v4 * v3, 0xbf800000, v3);
        return (void *)v2;
    }
    if (a1 == 0) {
        local_18 = *(uint128_t *)a4;
        v2 = (struct s_140d73390_16 *)sub_140d73840(a3, &local_18, 0.0);
        return (void *)v2;
    }
    return NULL;
}

struct class_14652cbc0 *sub_140d73390(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct class_14652cbc0 *v2;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a2;
    v2 = (struct class_14652cbc0 *)sub_140d733d0(a1, &local_18, a3, a4, v1);
    if (v2 != NULL) {
        v2->vt->vf1__purecall(v2);
    }
    return v2;
}

struct class_14652cbc0 *sub_140d733d0(uint32_t a1, void *a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    struct class_14652cbc0 *v1;
    uint8_t v2;
    uint128_t local_48;

    v1 = (struct class_14652cbc0 *)sub_140d73440();
    if (v1 != NULL) {
        v2 = a5;
        local_48 = *(uint128_t *)a2;
        ((struct class_14652cbc0 *)(v1))->ctor(a1, &local_48, a3, a4, v2);
    }
    return v1;
}

void *sub_140d73440(void)
{
    struct s_140d73440_32 *v1;
    uint64_t v2, v4, v5, v6, v9, v10;
    void *v3;
    bool v7;
    uint32_t v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928dac0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (v2 == v6) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = v1->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v1->f0x30_32;
            v10 = v1->f0x0_64;
            v3 = (void *)(v1->f0x8_32 * (uint32_t)v2 + v10);
            if (v10 == 0 || v1->f0x18_64 == 0) break;
            sub_14004c030(v1, v3);
            break;
        }
        v2 = v7 ? v2 : v6;
    }
    return v3;
}

struct class_14652cbc0 *class_14652cbc0::ctor(uint32_t a2, void *a3, float a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint128_t local_28;

    v1 = a6;
    v2 = a5;
    local_28 = *(uint128_t *)a3;
    ((struct class_14652cb90 *)((struct class_14652cb90 *)this))->ctor(a2, &local_28, 0.0f, a4);
    this->vt = ((struct class_14652cbc0_vtbl *)((void *)&g_14652cbc0));
    this->f0x80_8 = v2;
    this->f0x81_8 = v1;
    return this;
}

struct class_14652cb90 *class_14652cb90::ctor(uint32_t a2, void *a3, float a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->vt = ((struct class_14652cb90_vtbl *)((void *)&g_14652cb90));
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 8)));
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)a3;
    this->f0x60_32 = as_u32(a4);
    this->f0x64_32 = v1;
    this->f0x68_64 = 0;
    this->f0x70_32 = a2;
    this->f0x74_32 = *(uint32_u *)&g_14abbef40;
    return this;
}

struct class_14652cbf0 *sub_140d735a0(uint32_t a1, void *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3, v4;
    struct class_14652cbf0 *v2;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a2;
    v2 = (struct class_14652cbf0 *)sub_140d73600(a1, &local_18, a3, a4, v1);
    if (v2 != NULL) {
        v3 = a6;
        v4 = a7;
        v2->f0x90_32 = v3;
        v2->f0x8c_32 = v4;
        v2->vt->vf1__purecall(v2, v3);
    }
    return v2;
}

struct class_14652cbf0 *sub_140d73600(uint32_t a1, void *a2, uint128_t a3, float a4, uint32_t a5)
{
    struct class_14652cbf0 *v1;
    uint32_t v2;
    uint128_t local_48;

    v1 = (struct class_14652cbf0 *)sub_140d73440();
    if (v1 != NULL) {
        v2 = a5;
        local_48 = *(uint128_t *)a2;
        ((struct class_14652cbf0 *)(v1))->ctor(a1, &local_48, a3, a4, v2);
    }
    return v1;
}

struct class_14652cbf0 *class_14652cbf0::ctor(uint32_t a2, void *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t local_28;

    v1 = a5;
    v2 = a6;
    local_28 = *(uint128_t *)a3;
    ((struct class_14652cb90 *)((struct class_14652cb90 *)this))->ctor(a2, &local_28, a4, v1);
    this->vt = ((struct class_14652cbf0_vtbl *)((void *)&g_14652cbf0));
    this->f0x80_64 = 0;
    this->f0x88_32 = v2;
    this->f0x8c_64 = 0xbf800000bf800000;
    return this;
}

void class_14652cbc0::vf1(uint64_t a2, uint64_t a3, uint128_t a4)
{
    void *v1, *v2, *v5;
    uint128_t v3, v4;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];
    uint8_t local_e8[52];

    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)local_158 = *(uint128_t *)v1;
    v2 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 24)(v2, local_158, &g_14928dac8);
        a4 = __clobbered_xmm3;
    } else if (this->f0x64_f32 > 0.0f) {
        ((struct class_1465283f0 *)((struct class_1465283f0 *)local_e8))->ctor_5();
        *(uint32_u *)&local_e8[32] = 1;
        *(uint64_u *)&local_e8[40] = 0;
        *(uint32_u *)&local_e8[48] = 0;
        *(uint8_t *)&local_e8[36] = 1;
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(ptr_u *)local_e8 = (void *)&g_146719470;
        *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_118 = 0x3f800000;
        *(uint32_u *)&local_118[20] = 0x3f800000;
        *(uint32_u *)&local_118[40] = 0x3f800000;
        v3 = this->f0x64_32;
        local_128 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        local_138 = *(uint128_t *)v1;
        sub_144ea6fe0(((struct class_1466d3c90 *)(local_e8)), &local_138, local_118, &local_128);
        ((struct class_146719470 *)((struct class_146719470 *)local_e8))->vf24(local_158, &g_14928dac8);
        ((struct class_146719690 *)((struct class_146719690 *)local_e8))->dtor();
        a4 = __clobbered_xmm3;
    }
    if (this->f0x81_8 == 1) {
        local_148 = *(uint128_t *)local_158;
        ((void (*)(FD_ANYARGS))sub_14529ffa0)(&local_148, __noarg, __noarg, a4,   &v4);
        *(uint32_u *)&local_158[8] = v4;
    }
    v5 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v5 = v_shuffle32x4(*(uint128_t *)local_158, *(uint128_u *)v5, 0, 1, 2, 7);
    return;
}

struct class_14652cc20 *sub_140d73840(uint32_t a1, void *a2, uint128_t a3)
{
    struct class_14652cc20 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (struct class_14652cc20 *)sub_140d73880(a1, &local_18, a3);
    if (v1 != NULL) {
        v1->vt->vf1__purecall(v1);
    }
    return v1;
}

struct class_14652cc20 *sub_140d73880(uint32_t a1, void *a2, uint128_t a3)
{
    struct class_14652cc20 *v1;
    uint128_t local_38;

    v1 = (struct class_14652cc20 *)sub_140d73440();
    if (v1 != NULL) {
        local_38 = *(uint128_t *)a2;
        ((struct class_14652cc20 *)(v1))->ctor(a1, &local_38, a3);
    }
    return v1;
}

struct class_14652cc20 *class_14652cc20::ctor(uint32_t a2, void *a3, float a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    ((struct class_14652cb90 *)((struct class_14652cb90 *)this))->ctor(a2, &local_18, 0.0f, a4);
    this->vt = ((struct class_14652cc20_vtbl *)((void *)&g_14652cc20));
    return this;
}

void class_14652cbf0::vf1()
{
    void *v1, *v2, *v12, *v19, *v35;
    uint32_t v3, v9, v13, v23;
    float v4, v5, v8, v10, v11, v15, v16, v32, v33;
    uint128_t v6, v7, v14, v17, v18, v20, v21, v22, v31, v34;
    uint64_t v24, v36;
    v256_t v25, v26, v27, v28, v29, v30;
    uint128_t local_e48;
    uint32_t local_e1c;
    uint8_t local_e18[16];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[16];
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)local_e18 = *(uint128_t *)v1;
    v2 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        VCALL(v2, 24)(v2, local_e18, &g_14928dac8);
    } else if (this->f0x64_f32 > 0.0f) {
        *(uint32_u *)local_da8 = 0;
        sub_145362750(local_8b8);
        local_db8 = *(uint128_t *)v1;
        local_e48 = 0;
        v3 = (uint32_t)sub_144f413e0(&local_db8, local_da8, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_8b8)), 0);
        if (__builtin_expect(!!(v3 != 1), 0)) {
            if (v3 != 0) {
                v4 = 0.0f;
                v5 = *(float_u *)local_da8 - v4;
                v6 = (uint128_t)as_u32(v5 - *(float_u *)&g_14928db2c);
                *(float_u *)local_da8 = v5;
            } else {
                v6 = 0xbf800000;
            }
        } else {
            v7 = sub_140d73de0();
            v8 = *(float_u *)local_da8 - as_f32((uint32_t)v7);
            v6 = (uint128_t)as_u32(v8 - *(float_u *)&g_14928db2c);
            *(float_u *)local_da8 = v8;
        }
        if ((uint8_t)sub_140d74200(this, ((struct s_1400044d0_16 *)(local_e18)), v6) == 0) {
            return;
        }
    }
    local_e1c = 0;
    sub_145362750(local_8b8);
    local_dc8 = *(uint128_t *)local_e18;
    local_e48 = 0;
    v9 = (uint32_t)sub_144f413e0(&local_dc8, &local_e1c, 0, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_8b8)), 0);
    if (v9 == 0) {
        return;
    }
    if (v9 != 1) {
        v10 = 0.0f;
    } else {
        v10 = as_f32((uint32_t)sub_140d73de0());
    }
    v11 = as_f32(local_e1c) - v10;
    local_e1c = as_u32(v11);
    v12 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        *(uint64_u *)local_dd8 = *(uint64_u *)local_e18;
        v13 = *(uint32_u *)&local_e18[12];
        *(float_u *)&local_dd8[8] = v11;
        *(uint32_u *)&local_dd8[12] = v13;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 22))(v12, local_dd8)   == 0) {
            return;
        }
        v14 = local_e1c;
    } else {
        v15 = this->f0x64_f32;
        if (v15 > 0.0f && this->f0x48_f32 - v15 > v11) {
            return;
        }
        v14 = (uint128_t)as_u32(v11);
    }
    this->f0x80_32 = v14;
    v16 = as_f32((uint32_t)v14) - *(float_u *)&g_149c37838;
    v17 = *(uint32_u *)&local_e18[8];
    local_e1c = as_u32(v16);
    *(float_u *)&local_e18[8] = f32_min_x86(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < this->f0x8c_f32), v14, v17)), v16);
    v18 = *(uint128_t *)local_e18;
    v19 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v19 = v_shuffle32x4(v18, *(uint128_u *)v19, 0, 1, 2, 7);
    local_de8 = v18;
    ((void (*)(FD_ANYARGS))sub_14529ffa0)(&local_de8, __noarg, __noarg, v17,   &v20);
    v21 = insert128(v20, as_u32(as_f32((uint32_t)v20) + *(float_u *)&g_14928db28), 0, 32);
    *(uint32_u *)&local_418[368] = 0;
    v22 = v_shuffle32x4(v18, v21, 0, 1, 4, 3);
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v23 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v23 != 0) {
            v24 = (uint64_t)v23 << 2;
            if (v23 >= 257) {
                *(uint32_u *)&local_8b8[32] = v23;
            }
            memcpy(local_890, local_d80, v24);
            *(uint32_u *)&local_8b8[36] = v23;
        }
        v25 = *(v256_u *)&local_d80[1024];
        v26 = *(v256_u *)&local_d80[1101];
        v27 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v28 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v26;
        *(v256_u *)&local_890[1088] = v27;
        *(v256_u *)&local_890[1024] = v25;
        v29 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v28;
        v30 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v29;
        *(v256_u *)&local_418[48] = v30;
    }
    v31 = *(uint32_u *)&g_14928db24;
    v32 = *(float_u *)&local_e18[8];
    *(ptr_u *)local_8b8 = local_418;
    v33 = this->f0x88_f32;
    v34 = v_shuffle32x4(v22, (uint128_t)as_u32(v32 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v33), (uint128_t)as_u32(v33), v31))), 0, 1, 4, 3);
    v35 = (void *)sub_144febb80(local_8b8);
    local_df8 = v22;
    local_e08 = v34;
    sub_1451ae4b0(v35, &local_df8, &local_e08);
    *(uint64_u *)&local_890[1096] = 0x20020c4;
    sub_14544d320(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 8)), ((struct s_140095710_0 *)(local_8b8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v36 = *(uint64_u *)&local_418[392];
    if (__builtin_expect(!!((uint64_t)local_288 != v36 && v36 != 0), 1)) {
        sub_144d9c130(v36);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

float sub_140d73de0(void)
{
    return *(float_u *)&g_14a951518;
}

uint64_t class_146719470::vf24(void *a2, void *a3)
{
    uint64_t v1, v2, v3;
    float v4, v5, v6;
    uint8_t local_88[64];

    v1 = *(uint64_u *)a3;
    do {
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        v4 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v2 & 0x7fffff), -1.0f);
        v1 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        v5 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v3 & 0x7fffff), -1.0f);
        v6 = f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v1 & 0x7fffff), -1.0f);
    } while (f32_fma(v6, v6, f32_fma(v5, v5, v4 * v4)) >= 1.0f);
    *(uint64_u *)a3 = v1;
    sub_144ea79f0(((struct class_1466d3c90 *)(this)), local_88);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(*(uint128_t *)local_88, v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    return 0x7fffff;
}

void class_14652cc20::vf1()
{
    void *v1, *v18;
    uint128_t v2, v5, v6, v16, v17;
    float v3, v7;
    int32_t v4, v8;
    int64_t v9, v19;
    v256_t v10, v11, v12, v13, v14, v15;
    uint8_t local_df8[16];
    uint128_t local_de8;
    uint128_t local_dd8;
    uint128_t local_dc8;
    uint128_t local_db8;
    uint8_t local_da8[40];
    uint8_t local_d80[1224];
    uint8_t local_8b8[40];
    uint8_t local_890[1133];
    uint8_t local_418[400];
    uint8_t local_288[572];

    *(uint128_t *)local_df8 = 0;
    v1 = (void *)this->f0x68_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 24)(v1, local_df8, &g_14928dac8);
        v2 = __clobbered_xmm3;
    } else {
        v3 = this->f0x64_f32;
        if (__builtin_expect(!!(v3 > 0.0f), 0)) {
            v4 = this->f0x60_32;
            local_db8 = *(uint128_t *)(((char *)((void *)this)) + 64);
            sub_143b5be90(local_df8, &local_db8, v4, v3);
            v2 = __clobbered_xmm3;
        } else {
            *(uint128_t *)local_df8 = *(uint128_t *)(((char *)((void *)this)) + 64);
            v2 = (uint128_t)as_u32(v3);
        }
    }
    v5 = *(uint128_t *)local_df8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) == 0) {
        return;
    }
    local_dc8 = v5;
    ((void (*)(FD_ANYARGS))sub_140d741f0)(&local_dc8, __noarg, __noarg, v2,   &v6);
    v7 = as_f32((uint32_t)v6) + *(float_u *)&g_14928db1c;
    *(uint32_u *)&local_418[368] = 0;
    *(uint128_u *)&local_418[376] = 0;
    *(ptr_u *)&local_418[392] = local_288;
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_288[568] = 0;
    *(float_u *)&local_df8[8] = v7;
    sub_1451ae520(((struct s_14010a590_0 *)(local_da8)));
    if (*(uint8_t *)(*(uint64_u *)local_da8 + 30) != 3) {
        memcpy(local_8b8, local_da8, 1264);
    } else {
        v8 = *(uint32_u *)&local_da8[36];
        *(v256_u *)local_8b8 = *(v256_u *)local_da8;
        *(uint64_u *)&local_8b8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (__builtin_expect(!!(v8 >= 257), 0)) {
                *(uint32_u *)&local_8b8[32] = v8;
            }
            memcpy(local_890, local_d80, v9);
            *(uint32_u *)&local_8b8[36] = v8;
        }
        v10 = *(v256_u *)&local_d80[1024];
        v11 = *(v256_u *)&local_d80[1101];
        v12 = *(v256_u *)&local_d80[1088];
        *(v256_u *)&local_890[1056] = *(v256_u *)&local_d80[1056];
        v13 = *(v256_u *)&local_d80[1144];
        *(v256_u *)&local_890[1101] = v11;
        *(v256_u *)&local_890[1088] = v12;
        *(v256_u *)&local_890[1024] = v10;
        v14 = *(v256_u *)&local_d80[1176];
        *(v256_u *)local_418 = v13;
        v15 = *(v256_u *)&local_d80[1192];
        *(v256_u *)&local_418[32] = v14;
        *(v256_u *)&local_418[48] = v15;
    }
    v16 = *(uint128_t *)local_df8;
    v17 = (uint128_t)as_u32(*(float_u *)&local_df8[8] - *(float_u *)&g_14928db18);
    *(ptr_u *)local_8b8 = local_418;
    v18 = (void *)sub_144febb80(local_8b8);
    local_de8 = v_shuffle32x4(v16, v17, 0, 1, 4, 3);
    local_dd8 = v16;
    sub_1451ae4b0(v18, &local_dd8, &local_de8);
    *(uint64_u *)&local_890[1096] = 0x20020c4;
    sub_14544d320(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 8)), ((struct s_140095710_0 *)(local_8b8)));
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_418[388] = 0;
    v19 = *(uint64_u *)&local_418[392];
    if ((uint64_t)local_288 != v19 && v19 != 0) {
        sub_144d9c130(v19);
    }
    *(uint32_u *)&local_418[384] = 6;
    *(uint64_u *)&local_418[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    return;
}

void sub_140d741f0(struct s_140d741f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_144de4b40(a1->f0x0_32, a1->f0x4_32, __noarg, a4); return;
}

int32_t sub_140d74200(struct class_14652cbf0 *a1, struct s_140d74200_1 *a2, float a3)
{
    void *v1;
    uint128_t v2, v5, v8;
    uint64_t v3, v4, v7;
    uint32_t v6, v9;
    uint8_t local_289;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[48];
    uint8_t local_208[52];
    uint8_t local_138[52];

    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_238 = 0x3f800000;
    *(uint32_u *)&local_238[20] = 0x3f800000;
    *(uint32_u *)&local_238[40] = 0x3f800000;
    ((struct class_1465283f0 *)((struct class_1465283f0 *)local_138))->ctor_5();
    *(uint32_u *)&local_138[32] = 1;
    *(uint64_u *)&local_138[40] = 0;
    *(uint32_u *)&local_138[48] = 0;
    *(uint8_t *)&local_138[36] = 1;
    v1 = ((char *)((void *)a1)) + 64;
    *(ptr_u *)local_138 = (void *)&g_146719470;
    v2 = a1->f0x64_32;
    local_248 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_258 = *(uint128_t *)v1;
    sub_144ea6fe0(((struct class_1466d3c90 *)(local_138)), &local_258, local_238, &local_248);
    v3 = ((uint64_t)local_238 & 0xffffffffffffff00) | 1;
    if (!(a3 > 0.0f)) {
        v4 = 0;
        do {
            ((struct class_146719470 *)((struct class_146719470 *)local_138))->vf24(a2, &g_14928dac8);
            if (__builtin_expect(!!(!(a1->f0x60_f32 > 0.0f)), 1)) {
                ((struct class_146719690 *)((struct class_146719690 *)local_138))->dtor();
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            ((struct class_1465283f0 *)((struct class_1465283f0 *)local_208))->ctor_5();
            *(uint32_u *)&local_208[32] = 1;
            *(uint64_u *)&local_208[40] = 0;
            *(uint32_u *)&local_208[48] = 0;
            *(uint8_t *)&local_208[36] = 1;
            *(ptr_u *)local_208 = (void *)&g_146719470;
            v5 = a1->f0x60_32;
            local_268 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            local_278 = *(uint128_t *)v1;
            sub_144ea6fe0(((struct class_1466d3c90 *)(local_208)), &local_278, local_238, &local_268);
            local_288 = *(uint128_t *)a2;
            local_289 = (uint8_t)class_146719470__vf22((struct class_146719470 *)local_208, ((struct s_140005a50_0 *)(&local_288)));
            ((struct class_146719690 *)((struct class_146719690 *)local_208))->dtor();
            if (__builtin_expect(!!(local_289 == 0), 1)) {
                ((struct class_146719690 *)((struct class_146719690 *)local_138))->dtor();
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v6 = v4 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 < 99);
            v4 = v6;
        } while (v6 != 100);
    } else {
        v7 = 0;
        do {
            ((struct class_146719470 *)((struct class_146719470 *)local_138))->vf24(a2, &g_14928dac8);
            if (a3 > a2->f0x8_f32) goto continue_b4;
            if (__builtin_expect(!!(!(a1->f0x60_f32 > 0.0f)), 1)) {
                ((struct class_146719690 *)((struct class_146719690 *)local_138))->dtor();
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            ((struct class_1465283f0 *)((struct class_1465283f0 *)local_208))->ctor_5();
            *(uint32_u *)&local_208[32] = 1;
            *(uint64_u *)&local_208[40] = 0;
            *(uint32_u *)&local_208[48] = 0;
            *(uint8_t *)&local_208[36] = 1;
            *(ptr_u *)local_208 = (void *)&g_146719470;
            v8 = a1->f0x60_32;
            local_268 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            local_278 = *(uint128_t *)v1;
            sub_144ea6fe0(((struct class_1466d3c90 *)(local_208)), &local_278, local_238, &local_268);
            local_288 = *(uint128_t *)a2;
            local_289 = (uint8_t)class_146719470__vf22((struct class_146719470 *)local_208, ((struct s_140005a50_0 *)(&local_288)));
            ((struct class_146719690 *)((struct class_146719690 *)local_208))->dtor();
            if (local_289 == 0) {
                ((struct class_146719690 *)((struct class_146719690 *)local_138))->dtor();
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        continue_b4:
            v9 = v7 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v7 < 99);
            v7 = v9;
        } while (v9 != 100);
    }
    ((struct class_146719690 *)((struct class_146719690 *)local_138))->dtor();
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
