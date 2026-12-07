#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c63b0.h"
#include "americas/src/sub_story/game/network/network_1412e64d0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ee50.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe95b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9600.h"
#include "americas/src/sub_story/game/audio/audio_14246b610.h"
#include "americas/src/sub_story/game/audio/audio_14246b810.h"
#include "americas/src/sub_story/game/frontend/frontend_14246c190.h"
#include "americas/src/sub_story/game/system/system_14246c540.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d30.h"
#include "americas/src/sub_story/game/task/ai_145a6f280.h"
#include "americas/src/sub_story/game/renderer/renderer_145b067a0.h"

int8_t class_146398d60::sub_1407f5140(uint128_t a2)
{
    struct s_1407f5140_32 *v1;
    uint8_t v2, v3, v4, v5;

    v1 = (struct s_1407f5140_32 *)this->f0x2ab8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = this->f0x2c21_8;
        v3 = v2;
        if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
            return v3;
        }
    } else {
        sub_1407f5190(v1, a2);
        v4 = this->f0x2c21_8;
        v3 = v4;
        if (__builtin_expect(!!((v4 & 1) != 0 || (int32_t)v1->f0x104_32 >= 0), 1)) {
            return v3;
        }
    }
    v5 = v3 | 1;
    this->f0x2c21_8 = v5;
    return v5;
}

void sub_1407f5190(struct s_1407f5190_0 *a1, uint128_t a2)
{
    uint16_t v1, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53;
    uint64_t v2, v3, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38,
        v39, v42, v43, v46, v47, v50, v51, v54, v55;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40, *v44, *v48, *v52, *v56;
    struct s_1407f5190_32 *v57;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)v1 << 4) * 5;
        v3 = 0;
        do {
            v4 = (void *)(a1->f0x10_64 + v3);
            if (*(uint8_t *)(((char *)(v4)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v4)), a2);
            }
            v3 = v3 + 80;
        } while (v2 != v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (uint64_t)((uint32_t)v5 << 4) * 5;
        v7 = 0;
        do {
            v8 = (void *)(a1->f0x20_64 + v7);
            if (*(uint8_t *)(((char *)(v8)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v8)), a2);
            }
            v7 = v7 + 80;
        } while (v6 != v7);
    }
    v9 = a1->f0x38_16;
    if (v9 != 0) {
        v10 = (uint64_t)((uint32_t)v9 << 4) * 5;
        v11 = 0;
        do {
            v12 = (void *)(a1->f0x30_64 + v11);
            if (*(uint8_t *)(((char *)(v12)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v12)), a2);
            }
            v11 = v11 + 80;
        } while (v10 != v11);
    }
    v13 = a1->f0x48_16;
    if (v13 != 0) {
        v14 = (uint64_t)((uint32_t)v13 << 4) * 5;
        v15 = 0;
        do {
            v16 = (void *)(a1->f0x40_64 + v15);
            if (*(uint8_t *)(((char *)(v16)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v16)), a2);
            }
            v15 = v15 + 80;
        } while (v14 != v15);
    }
    v17 = a1->f0x58_16;
    if (v17 != 0) {
        v18 = (uint64_t)((uint32_t)v17 << 4) * 5;
        v19 = 0;
        do {
            v20 = (void *)(a1->f0x50_64 + v19);
            if (*(uint8_t *)(((char *)(v20)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v20)), a2);
            }
            v19 = v19 + 80;
        } while (v18 != v19);
    }
    v21 = a1->f0x68_16;
    if (v21 != 0) {
        v22 = (uint64_t)((uint32_t)v21 << 4) * 5;
        v23 = 0;
        do {
            v24 = (void *)(a1->f0x60_64 + v23);
            if (*(uint8_t *)(((char *)(v24)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v24)), a2);
            }
            v23 = v23 + 80;
        } while (v22 != v23);
    }
    v25 = a1->f0x78_16;
    if (v25 != 0) {
        v26 = (uint64_t)((uint32_t)v25 << 4) * 5;
        v27 = 0;
        do {
            v28 = (void *)(a1->f0x70_64 + v27);
            if (*(uint8_t *)(((char *)(v28)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v28)), a2);
            }
            v27 = v27 + 80;
        } while (v26 != v27);
    }
    v29 = a1->f0x88_16;
    if (v29 != 0) {
        v30 = (uint64_t)((uint32_t)v29 << 4) * 5;
        v31 = 0;
        do {
            v32 = (void *)(a1->f0x80_64 + v31);
            if (*(uint8_t *)(((char *)(v32)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v32)), a2);
            }
            v31 = v31 + 80;
        } while (v30 != v31);
    }
    v33 = a1->f0x98_16;
    if (v33 != 0) {
        v34 = (uint64_t)((uint32_t)v33 << 4) * 5;
        v35 = 0;
        do {
            v36 = (void *)(a1->f0x90_64 + v35);
            if (*(uint8_t *)(((char *)(v36)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v36)), a2);
            }
            v35 = v35 + 80;
        } while (v34 != v35);
    }
    v37 = a1->f0xa8_16;
    if (v37 != 0) {
        v38 = (uint64_t)((uint32_t)v37 << 4) * 5;
        v39 = 0;
        do {
            v40 = (void *)(a1->f0xa0_64 + v39);
            if (*(uint8_t *)(((char *)(v40)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v40)), a2);
            }
            v39 = v39 + 80;
        } while (v38 != v39);
    }
    v41 = a1->f0xb8_16;
    if (v41 != 0) {
        v42 = (uint64_t)((uint32_t)v41 << 4) * 5;
        v43 = 0;
        do {
            v44 = (void *)(a1->f0xb0_64 + v43);
            if (*(uint8_t *)(((char *)(v44)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v44)), a2);
            }
            v43 = v43 + 80;
        } while (v42 != v43);
    }
    v45 = a1->f0xc8_16;
    if (v45 != 0) {
        v46 = (uint64_t)((uint32_t)v45 << 4) * 5;
        v47 = 0;
        do {
            v48 = (void *)(a1->f0xc0_64 + v47);
            if (*(uint8_t *)(((char *)(v48)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v48)), a2);
            }
            v47 = v47 + 80;
        } while (v46 != v47);
    }
    v49 = a1->f0xd8_16;
    if (v49 != 0) {
        v50 = (uint64_t)((uint32_t)v49 << 4) * 5;
        v51 = 0;
        do {
            v52 = (void *)(a1->f0xd0_64 + v51);
            if (*(uint8_t *)(((char *)(v52)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v52)), a2);
            }
            v51 = v51 + 80;
        } while (v50 != v51);
    }
    v53 = a1->f0xe8_16;
    if (v53 != 0) {
        v54 = (uint64_t)((uint32_t)v53 << 4) * 5;
        v55 = 0;
        do {
            v56 = (void *)(a1->f0xe0_64 + v55);
            if (*(uint8_t *)(((char *)(v56)) + 68) == 1) {
                sub_1407f54f0(((struct s_140168500_37 *)(v56)), a2);
            }
            v55 = v55 + 80;
        } while (v54 != v55);
    }
    v57 = (struct s_1407f5190_32 *)sub_140f371e0(a1->f0xf0_32);
    if (v57 == NULL) {
        sub_1407f58b0(a1);
        sub_1407f5ce0(a1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1407f5510(a1) != 0), 0)) {
        if ((uint8_t)sub_145a6f280(a1, ((struct class_146399310 *)(v57))) != 0) {
            VCALL(v57, 26)(v57);
        }
    } else {
        sub_1407f5610(((struct s_1400b70d0_34 *)(a1)), ((struct s_1403f1440_33 *)(v57)), __noarg, __noarg);
    }
    sub_1407f58b0(a1);
    sub_1407f5ce0(a1); return;
}

void sub_1407f54f0(struct s_1407f54f0_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x2c_f32;
    if (__builtin_expect(!!(v1 > 0.0f), 0)) {
        a1->f0x2c_f32 = v1 - a2;
    }
    return;
}

int8_t sub_1407f5510(struct s_1407f5510_0 *a1)
{
    int32_t v1;
    struct s_1407f5510_32 *v2;
    struct class_146600350 *v3;
    struct s_1407f5510_33 *v4;
    void *v5;
    uint64_t v6;
    uint8_t local_120[258];

    v1 = a1->f0x104_32;
    if (v1 < 0) {
        return 0;
    }
    v2 = ((struct s_1407f5510_32 *)(*(ptr_u *)(a1->f0x0_64 + ((int64_t)v1 << 4))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct class_146600350 *)sub_141fe9500(v2->f0x0_32, v2->f0x30_64);
    if (v3 != NULL) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        v4 = (struct s_1407f5510_33 *)sub_140f371e0(a1->f0xf0_32);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (void *)sub_1451ad2b0(v4->f0x2a78_32);
        }
        sub_144ed0120(local_120, 0, v5);
        v6 = sub_14519fae0(v3, ((struct s_1400704c0_1 *)(local_120)));
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1407f5610(struct s_1407f5610_0 *a1, struct s_1407f5610_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v5, *v10, *v13;
    uint64_t v2, v7, v8, v16, v18, v22;
    uint32_t v3, v4, v9, v15, v19, v20;
    uint16_t v6;
    struct s_1407f5610_32 *v11;
    uint8_t v12, v14, v21;
    struct s_1407f5610_33 *v17;
    uint32_t local_5c;

    v1 = ((char *)((void *)a1)) + 16;
    v2 = 0;
    v3 = 0;
    v4 = (a4 & 0xffffffffffffff00) | 3;
    do {
        v5 = ((char *)(v1)) + (v2 << 4);
        v6 = *(uint16_u *)(((char *)(v5)) + 8);
        if (v6 == 0) goto continue_b20;
        v7 = (uint64_t)((uint32_t)v6 << 4) * 5;
        v8 = 0;
        do {
            v9 = v3 + 1;
            v10 = (void *)(*(uint64_u *)v5 + v8);
            if (*(uint8_t *)(((char *)(v10)) + 70) != 1) goto continue_b9;
            v11 = ((struct s_1407f5610_32 *)(*(ptr_u *)(((char *)(v10)) + 32)));
            if (v11 == NULL) goto continue_b9;
            v12 = v11->f0x10_8;
            if ((v12 & 8) == 0) goto continue_b9;
            v13 = ((char *)(v10)) + 68;
            v14 = *(uint8_t *)v13;
            if (v14 == 1) {
                if ((v12 & 0x40) != 0) goto continue_b9;
                if ((uint8_t)v4 == 0) goto continue_b9;
            } else if ((uint8_t)v4 == 0) {
                v4 = 0;
                goto continue_b9;
            }
            if ((uint8_t)v9 < a1->f0x10c_8) goto continue_b9;
            local_5c = v4;
            a1->f0x10c_8 = (uint8_t)v3 + 2;
            v15 = a2->f0x2a78_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
                v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v18 = 0;
                } else {
                    v19 = v17->f0x30_32;
                    v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    if ((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) != 0) {
                        v18 = 0;
                    } else {
                        v18 = (uint32_t)v16 * v17->f0x8_32 + v17->f0x0_64;
                    }
                }
            } else {
                v18 = 0;
            }
            v21 = (uint8_t)sub_1407f57e0(v11, v18);
            *(uint8_t *)v13 = v21;
            if (__builtin_expect(!!(v21 == 0 && v14 != 0), 1)) {
                *(uint8_t *)(((char *)(v10)) + 67) = 0;
            }
            v4 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 - 1);
            if (__builtin_expect(!!(v14 == 0), 1)) {
                if (v21 == 1) {
                    v22 = sub_1407f6710(((struct s_1407f5140_32 *)(a1)), v11);
                    sub_1407f68b0(((struct s_1407f5bd0_0 *)(v10)), (uint8_t)v22, a2);
                }
            }
        continue_b9:
            v8 = v8 + 80;
            v3 = v9;
        } while (v7 != v8);
        v3 = v9;
    continue_b20:
        v2 = v2 + 1;
    } while (v2 != 14);
    if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
        a1->f0x10c_8 = 0;
    }
    return;
}

int32_t sub_1407f57e0(struct s_1407f57e0_0 *a1, uint64_t a2)
{
    if ((a1->f0x10_8 & 2) != 0) {
        return 0;
    }
    return sub_1407f5800(a1->f0x0_32, a1->f0x50_64, a2);
}

int32_t sub_1407f5800(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    struct class_146600350 *v1;
    uint8_t local_128[258];

    v1 = (struct class_146600350 *)sub_141fe95b0(a1, a2);
    if (v1 != NULL) {
        *(uint16_u *)local_128 = 0;
        *(uint8_t *)&local_128[2] = 1;
        *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_128[72] = 0;
        *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_128[112] = 0;
        *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_128, 0, ((void *)(a3)));
        if ((uint8_t)sub_14519fae0(v1, ((struct s_1400704c0_1 *)(local_128))) == 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

void sub_1407f58b0(void *a1)
{
    void *v1, *v4, *v8, *v10, *v14;
    uint64_t v2, v6, v7, v9, v12, v13, v15, v17, v18;
    uint8_t v3, v16, v19, v20, v23;
    uint16_t v5;
    uint32_t v11, v21, v22;
    uint8_t local_a8[104];

    v1 = ((char *)(a1)) + 16;
    *(ptr_u *)&local_a8[96] = a1;
    *(uint64_u *)&local_a8[88] = 0;
    *(uint64_u *)&local_a8[80] = 0;
    *(uint64_u *)&local_a8[64] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint64_u *)&local_a8[72] = 0;
    *(uint64_u *)&local_a8[38] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((char *)(v1)) + (v2 << 4);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) goto continue_b23;
        v6 = (uint64_t)((uint32_t)v5 << 4) * 5;
        if (__builtin_expect(!!((uint32_t)v2 != 7), 0)) {
            if ((uint32_t)v2 != 12) {
                v7 = 0;
                do {
                    v8 = (void *)(*(uint64_u *)v4 + v7);
                    if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v8))) == 0) goto continue_b22;
                    if (*(uint8_t *)(((char *)(v8)) + 69) == 1) {
                        sub_1410c63b0(((struct s_1407f5bd0_0 *)(v8)), 0);
                    }
                    *(uint8_t *)(local_a8 + v2 + 32) = 1;
                continue_b22:
                    v7 = v7 + 80;
                } while (v6 != v7);
            } else {
                v9 = 0;
                do {
                    v10 = (void *)(*(uint64_u *)v4 + v9);
                    if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v10))) == 0) goto continue_b11;
                    if (*(uint8_t *)(((char *)(v10)) + 69) == 1) {
                        sub_1410c63b0(((struct s_1407f5bd0_0 *)(v10)), 0);
                    }
                    *(uint8_t *)(local_a8 + v2 + 32) = 1;
                    v11 = *(uint32_u *)(((char *)(sub_1407f5bc0(((struct s_14034fa30_0 *)(*(uint64_u *)(((char *)(v10)) + 32)))))) + 48) - 1;
                    if (v11 > 3) goto continue_b11;
                    v12 = *(int32_u *)(g_1467543fc + ((uint64_t)v11 << 2)) + (uint64_t)g_1467543fc;
                    switch ((uint64_t)v11) {
                    case 0:
                        *(uint64_u *)&local_a8[48] = (v12 & 0xffffffffffffff00) | 1;
                        break;
                    case 1:
                        *(uint64_u *)&local_a8[72] = (v12 & 0xffffffffffffff00) | 1;
                        break;
                    case 2:
                        *(uint64_u *)&local_a8[56] = (v12 & 0xffffffffffffff00) | 1;
                        break;
                    case 3:
                        *(uint64_u *)&local_a8[64] = (v12 & 0xffffffffffffff00) | 1;
                        break;
                    default:
                        __unreachable();
                    }
                continue_b11:
                    v9 = v9 + 80;
                } while (v6 != v9);
            }
        } else {
            v13 = 0;
            do {
                v14 = (void *)(*(uint64_u *)v4 + v13);
                if ((uint8_t)sub_1453e5d30(((struct s_1407f5bd0_0 *)(v14))) == 0) goto continue_b4;
                if (*(uint8_t *)(((char *)(v14)) + 69) == 1) {
                    sub_1410c63b0(((struct s_1407f5bd0_0 *)(v14)), 0);
                }
                *(uint8_t *)(local_a8 + v2 + 32) = 1;
                v15 = ((uint64_t)(sub_1407f5bc0(((struct s_14034fa30_0 *)(*(uint64_u *)(((char *)(v14)) + 32))))));
                if (*(uint8_t *)(v15 + 65) != 0) {
                    *(uint64_u *)&local_a8[88] = (v15 & 0xffffffffffffff00) | 1;
                } else {
                    v16 = *(uint8_t *)(v15 + 66);
                    v17 = *(uint64_u *)&local_a8[80];
                    v3 = v3 | (v16 ^ 1);
                    *(uint64_u *)&local_a8[80] = (v17 & 0xffffffffffffff00) | ((uint8_t)v17 | v16);
                }
            continue_b4:
                v13 = v13 + 80;
            } while (v6 != v13);
        }
    continue_b23:
        v2 = v2 + 1;
    } while (v2 != 14);
    v18 = *(uint64_u *)&local_a8[96] + 272;
    v19 = *(uint8_t *)&local_a8[39];
    v20 = *(uint64_u *)&local_a8[80];
    v21 = (uint32_t)((((uint32_t)v20 & 1) << 7) + ((uint64_t)(v3 & v19) << 2)) | (uint32_t)(((*(uint32_u *)v18 & 0xffffff58) | *(uint8_t *)&local_a8[41]) + ((uint64_t)((uint32_t)(*(uint8_t *)&local_a8[40] | *(uint8_t *)&local_a8[34]) & 1) << 1)) | ((uint32_t)((uint8_t)*(uint64_u *)&local_a8[88] & v19) << 5);
    if (*(uint8_t *)&local_a8[33] != 0 || *(uint8_t *)&local_a8[35] != 0 || *(uint8_t *)&local_a8[36] != 0 || ((*(uint8_t *)&local_a8[38] | *(uint8_t *)&local_a8[37] | v20) & 1) != 0) {
        v22 = v21 | 8;
    } else {
        v22 = v21 & 0xfffffff7;
    }
    v23 = *(uint8_t *)&local_a8[43];
    *(uint32_u *)v18 = (((uint32_t)(uint8_t)*(uint64_u *)&local_a8[64] & 1) << 10) | ((((uint32_t)(uint8_t)*(uint64_u *)&local_a8[56] & 1) << 9) | ((((uint32_t)(uint8_t)*(uint64_u *)&local_a8[48] & 1) << 8) | (((uint32_t)(uint8_t)*(uint64_u *)&local_a8[72] & 1) << 6))) | (v22 & 0xfffff0af) | (((uint32_t)v23 & 1) << 11) | (((uint32_t)(*(uint8_t *)&local_a8[42] | v23) & 1) << 4);
    return;
}

void *sub_1407f5bc0(struct s_1407f5bc0_0 *a1)
{
    if (a1 == NULL) {
        return NULL;
    }
    return (void *)a1->f0x68_64;
}

int8_t sub_1407f5bd0(struct s_1407f5bd0_0 *a1, uint8_t a2)
{
    struct s_1407f5bd0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1407f5bd0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_1407f5c80(((struct s_140066da0_33 *)(v1))) != 0), 0)) {
        if ((uint32_t)sub_1407f5cc0(a1) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x35_8 - (a1->f0x41_8 + (uint32_t)a1->f0x3a_8 + (a1->f0x39_8 + (uint32_t)a1->f0x36_8));
    if (v1 == NULL) {
        v3 = sub_1407f5c90(0);
    } else {
        v4 = sub_1407f5c70(v1->f0x4c_32);
        v3 = sub_1407f5c90(((struct s_14005b720_33 *)(v1)));
        if ((uint8_t)v4 != 0) {
            if (v2 < 1) {
                return 0;
            }
            return 1;
        }
    }
    if (v2 >= (int32_t)(a2 == 0 ? (uint32_t)(uint8_t)v3 : 1)) {
        v3 = (uint8_t)v3;
        return 1;
    }
    return 0;
}

int8_t sub_1407f5c70(uint32_t a1)
{
    return a1 == 1;
}

int8_t sub_1407f5c80(struct s_1407f5c80_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (int8_t)a1->f0x3e_8 > 0;
}

uint64_t sub_1407f5c90(struct s_1407f5c90_0 *a1)
{
    uint64_t rax;
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x68_64;
        if (v1 != NULL) {
            return VCALL(v1, 4)(v1);
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_1407f5cb0(struct s_1407f5cb0_0 *a1)
{
    return a1->f0x24_8;
}

int32_t sub_1407f5cc0(struct s_1407f5cc0_0 *a1)
{
    int32_t v1, v2;

    v1 = *(int8_t *)(a1->f0x20_64 + 62);
    v2 = (uint8_t)(a1->f0x38_8 + 1 - (a1->f0x39_8 == 0) + a1->f0x42_8);
    return v1 <= v2 ? 0 : v1 - v2;
}

void sub_1407f5ce0(struct s_1407f5ce0_0 *a1)
{
    uint64_t r10;
    uint64_t r11;
    struct s_1407f5ce0_32 *v1;
    uint16_t v2, v7, v12, v16, v20, v24, v28, v33, v38, v43, v48, v59;
    void *v3, *v8, *v13, *v17, *v21, *v25, *v29, *v34, *v39, *v44, *v50, *v54;
    uint64_t v4, v5, v9, v10, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v35, v36, v40, v41, v45,
        v46, v51, v52, v55, v57, v58, v60, v61;
    uint8_t v6, v11, v32, v37, v42, v47, v49;
    bool v53;
    struct s_1407f5ce0_33 *v56;
    uint32_t v62, v63;
    uint8_t local_58[46];

    v1 = (struct s_1407f5ce0_32 *)sub_140f371e0(a1->f0xf0_32);
    *(uint64_u *)&local_58[38] = 0;
    *(uint64_u *)&local_58[32] = 0;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = a1->f0x28_16;
        if (v2 != 0) {
            v3 = (void *)a1->f0x20_64;
            v4 = (uint64_t)((uint32_t)v2 << 4) * 5;
            v5 = 0;
            do {
                if (*(uint8_t *)(((char *)(v3)) + v5 + 53) != 0) {
                    v6 = 1;
                    goto L_b26;
                }
                v5 = v5 + 80;
            } while (v4 != v5);
        }
        v6 = 0;
    L_b26:
        v7 = a1->f0x38_16;
        if (v7 != 0) {
            v8 = (void *)a1->f0x30_64;
            v9 = (uint64_t)((uint32_t)v7 << 4) * 5;
            v10 = 0;
            do {
                if (*(uint8_t *)(((char *)(v8)) + v10 + 53) != 0) {
                    v11 = 1;
                    goto L_b32;
                }
                v10 = v10 + 80;
            } while (v9 != v10);
        }
        v11 = 0;
    L_b32:
        v12 = a1->f0x48_16;
        if (v12 != 0) {
            v13 = (void *)a1->f0x40_64;
            v14 = (uint64_t)((uint32_t)v12 << 4) * 5;
            v15 = 0;
            do {
                if (*(uint8_t *)(((char *)(v13)) + v15 + 53) != 0) {
                    *(uint8_t *)&local_58[35] = 1;
                    break;
                }
                v15 = v15 + 80;
            } while (v14 != v15);
        }
        v16 = a1->f0x58_16;
        if (v16 != 0) {
            v17 = (void *)a1->f0x50_64;
            v18 = (uint64_t)((uint32_t)v16 << 4) * 5;
            v19 = 0;
            do {
                if (*(uint8_t *)(((char *)(v17)) + v19 + 53) != 0) {
                    *(uint8_t *)&local_58[36] = 1;
                    break;
                }
                v19 = v19 + 80;
            } while (v18 != v19);
        }
        v20 = a1->f0x68_16;
        if (v20 != 0) {
            v21 = (void *)a1->f0x60_64;
            v22 = (uint64_t)((uint32_t)v20 << 4) * 5;
            v23 = 0;
            do {
                if (*(uint8_t *)(((char *)(v21)) + v23 + 53) != 0) {
                    *(uint8_t *)&local_58[37] = 1;
                    break;
                }
                v23 = v23 + 80;
            } while (v22 != v23);
        }
        v24 = a1->f0x78_16;
        if (v24 != 0) {
            v25 = (void *)a1->f0x70_64;
            v26 = (uint64_t)((uint32_t)v24 << 4) * 5;
            v27 = 0;
            do {
                if (*(uint8_t *)(((char *)(v25)) + v27 + 53) != 0) {
                    *(uint8_t *)&local_58[38] = 1;
                    break;
                }
                v27 = v27 + 80;
            } while (v26 != v27);
        }
        v28 = a1->f0x88_16;
        if (__builtin_expect(!!(v28 != 0), 0)) {
            v29 = (void *)a1->f0x80_64;
            v30 = (uint64_t)((uint32_t)v28 << 4) * 5;
            v31 = 0;
            do {
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v29)) + v31 + 53) != 0), 1)) {
                    v32 = 1;
                    goto L_b58;
                }
                v31 = v31 + 80;
            } while (v30 != v31);
        }
        v32 = 0;
    L_b58:
        v33 = a1->f0x98_16;
        if (v33 != 0) {
            v34 = (void *)a1->f0x90_64;
            v35 = (uint64_t)((uint32_t)v33 << 4) * 5;
            v36 = 0;
            do {
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v34)) + v36 + 53) != 0), 0)) {
                    v37 = 1;
                    goto L_b64;
                }
                v36 = v36 + 80;
            } while (v35 != v36);
        }
        v37 = 0;
    L_b64:
        v38 = a1->f0xa8_16;
        if (v38 != 0) {
            v39 = (void *)a1->f0xa0_64;
            v40 = (uint64_t)((uint32_t)v38 << 4) * 5;
            v41 = 0;
            do {
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v39)) + v41 + 53) != 0), 1)) {
                    v42 = 1;
                    goto L_b70;
                }
                v41 = v41 + 80;
            } while (v40 != v41);
        }
        v42 = 0;
    L_b70:
        v43 = a1->f0xb8_16;
        if (v43 != 0) {
            v44 = (void *)a1->f0xb0_64;
            v45 = (uint64_t)((uint32_t)v43 << 4) * 5;
            v46 = 0;
            do {
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v44)) + v46 + 53) != 0), 1)) {
                    v47 = 1;
                    goto L_b76;
                }
                v46 = v46 + 80;
            } while (v45 != v46);
        }
        v47 = 0;
    L_b76:
        v48 = a1->f0xc8_16;
        if (v48 == 0) {
            v49 = 0;
        } else {
            v50 = (void *)a1->f0xc0_64;
            v51 = (uint64_t)((uint32_t)((uint64_t)v48 * 5) << 4) - 80;
            v52 = 0;
            v49 = v48;
            for (;;) {
                v53 = *(uint8_t *)(((char *)(v50)) + v52 + 53) != 0;
                v49 = v53;
                if (v53) break;
                if (v51 == v52) break;
                v52 = v52 + 80;
            }
        }
    } else {
        v54 = ((char *)((void *)a1)) + 16;
        v55 = 0;
        v56 = (struct s_1407f5ce0_33 *)__clobbered_r8;
        do {
            v57 = v55 << 4;
            v58 = (uint64_t)v54 + v57;
            v59 = *(uint16_u *)(v58 + 8);
            if (v59 == 0) {
                v60 = v59;
                goto continue_b10;
            }
            v56 = ((struct s_1403c9200_33 *)(*(ptr_u *)v58));
            v61 = v59;
            while (v56->f0x35_8 == 0) {
                v56 = ((struct s_1403c9200_33 *)(((char *)((void *)v56)) + 80));
                v60 = v61 - 1;
                if (v61 == 1) {
                    v57 = v58;
                    goto continue_b10;
                }
                v61 = v60;
            }
            if (v1->f0x2b58_32 == 1) {
                ((void (*)(FD_ANYARGS))sub_1407f6050)(v1, (uint32_t)v55, v56,   &v61);
                v58 = __clobbered_rcx;
                v56 = (struct s_1407f5ce0_33 *)__clobbered_r8;
                r10 = __clobbered_r10;
                r11 = __clobbered_r11;
            }
            *(uint8_t *)(local_58 + v55 + 32) = 1;
            v60 = v61;
            v57 = v58;
        continue_b10:
            v55 = v55 + 1;
        } while (v55 != 14);
        v37 = *(uint8_t *)&local_58[40];
        v11 = *(uint8_t *)&local_58[34];
        v42 = *(uint8_t *)&local_58[41];
        v49 = *(uint8_t *)&local_58[43];
        v47 = *(uint8_t *)&local_58[42];
        v32 = *(uint8_t *)&local_58[39];
        v6 = *(uint8_t *)&local_58[33];
    }
    v62 = (((uint32_t)v32 & 1) << 15) | ((((uint32_t)(v49 | v47) & 1) << 14) | ((((uint32_t)(v37 | v11) & 1) << 13) | ((((uint32_t)v42 & 1) << 12) | (a1->f0x110_32 & 0xffff0fff))));
    if (__builtin_expect(!!((v6 & 1) == 0 && *(uint8_t *)&local_58[35] == 0 && *(uint8_t *)&local_58[36] == 0 && *(uint8_t *)&local_58[37] == 0 && *(uint8_t *)&local_58[38] != 1), 1)) {
        v63 = v62 & 0xfffeffff;
    } else {
        v63 = v62 | 0x10000;
    }
    a1->f0x110_32 = v63;
    return;
}

void sub_1407f6050(struct s_1407f6050_0 *a1, int32_t a2, struct s_1407f6050_2 *a3)
{
    struct s_1410a9b10_0 *v1;
    uint64_t v2, v3, v8, v9, v10, v11, v12, v16, v17, v18, v25, v26, v27, v28, v29, v32, v34, v35;
    v256_t v4, v5, v21, v22;
    uint32_t v6, v13, v14, v23, v30, v31;
    uint8_t v7, v24;
    struct s_1407f6050_34 *v15;
    struct s_1407f6050_32 *v19;
    void *v20;
    struct s_1407f6050_33 *v33;
    uint64_t local_530;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d0[88];
    uint8_t local_478[17];
    uint8_t local_451[429];
    uint8_t local_2a0[28];
    uint8_t local_280[88];
    uint8_t local_228[17];
    uint8_t local_201[429];
    uint8_t local_50[28];

    v1 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141fe9600(((struct s_1407f5bd0_0 *)(a3))) == 0) {
        return;
    }
    v2 = sub_1410a9b10(v1);
    v3 = (uint32_t)v2;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->ctor();
    *(ptr_u *)local_280 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_50[24] = 0x1ffff;
    if (a2 > 10) {
        if (a2 == 11) {
            if ((int8_t)a1->f0xb246_8 < 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                return;
            }
            local_508 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
            sub_14246b810(((struct class_1466e56c0 *)(local_4d0)), (uint32_t)v2, &local_508, v1);
            v4 = *(v256_u *)&local_4d0[28];
            v5 = *(v256_u *)&local_4d0[56];
            v6 = *(uint32_u *)&local_4d0[24];
            *(uint128_u *)&local_280[8] = *(uint128_u *)&local_4d0[8];
            *(uint32_u *)&local_280[24] = v6;
            *(v256_u *)&local_280[28] = v4;
            *(v256_u *)&local_280[56] = v5;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_228)), ((struct s_1400095e0_32 *)(local_478)));
            v7 = *(uint8_t *)&local_478[16];
            if (*(uint8_t *)&local_228[16] == 1) {
                if (__builtin_expect(!!(v7 == 0), 0)) {
                    v8 = *(uint64_u *)&local_201[417];
                    if (v8 == 0) goto L_b24;
                    ((fn_t)v8)((uint64_t)local_201 & 0xfffffffffffffff0);
                    goto L_b24;
                }
                v9 = *(uint64_u *)&local_201[417];
                if (v9 != 0) {
                    ((fn_t)v9)((uint64_t)local_201 & 0xfffffffffffffff0);
                }
                v10 = *(uint64_u *)&local_451[409];
                if (v10 != 0) {
                    ((fn_t)v10)((uint64_t)local_201 & 0xfffffffffffffff0, (uint64_t)local_451 & 0xfffffffffffffff0);
                }
                v11 = *(uint64_u *)&local_451[417];
                *(uint64_u *)&local_201[401] = *(uint64_u *)&local_451[401];
                *(uint64_u *)&local_201[409] = v10;
            } else {
                if (v7 == 0) goto L_b24;
                v12 = *(uint64_u *)&local_451[409];
                if (v12 != 0) {
                    ((fn_t)v12)((uint64_t)local_201 & 0xfffffffffffffff0, (uint64_t)local_451 & 0xfffffffffffffff0);
                }
                v11 = *(uint64_u *)&local_451[417];
                *(uint64_u *)&local_201[401] = *(uint64_u *)&local_451[401];
                *(uint64_u *)&local_201[409] = v12;
            }
            v13 = *(uint32_u *)&local_451[425];
            *(uint64_u *)&local_201[417] = v11;
            *(uint32_u *)&local_201[425] = v13;
        L_b24:
            *(uint8_t *)&local_228[16] = *(uint8_t *)&local_478[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_50)), ((struct s_1400095e0_32 *)(local_2a0)));
            v14 = *(uint32_u *)&local_2a0[24];
            *(uint64_u *)&local_50[16] = *(uint64_u *)&local_2a0[16];
            *(uint32_u *)&local_50[24] = v14;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d0))->dtor();
            if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_280))) == 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                return;
            }
            if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_280))) == 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                return;
            }
            a1->f0xb240_64 = a1->f0xb240_64 | 0x80000000000000;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            return;
        }
        if (__builtin_expect(!!(a2 != 12), 0)) {
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            return;
        }
        v15 = (struct s_1407f6050_34 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a3->f0x20_64)));
        if (__builtin_expect(!!(v15 == NULL || v15->f0x30_32 != 3), 0)) {
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            return;
        }
        if (((uint32_t)a1->f0xb250_16 & 0x10) != 0) {
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            return;
        }
        local_4e8 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
        sub_14246c190(((struct class_1466e56c0 *)(local_4d0)), (uint32_t)v2, &local_4e8, v1);
        v16 = *(uint64_u *)&g_14ab7ef38;
        v17 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v17;
        v18 = (uint32_t)v17 & 0x7fffffff;
        *(uint32_u *)&local_4d0[76] = v18 + (uint32_t)((v18 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4d0))) != 0) {
            if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_4d0))) != 0) {
                a1->f0xb250_8 = a1->f0xb250_8 | 0x10;
            }
        }
    } else {
        if (a2 != 2) {
            if (a2 != 4) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                return;
            }
            if ((a1->f0xb242_8 & 0x10) != 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                return;
            }
            v19 = (struct s_1407f6050_32 *)sub_14175ee50(a1, 1);
            if (v19 == NULL) {
                v20 = ((char *)((void *)a1)) + 0x2ad0;
                if (__builtin_expect(!!((int32_t)a1->f0xb224_32 < 5), 0)) {
                    local_528 = *(uint128_t *)v20;
                    sub_14246b610(((struct class_1466e56c0 *)(local_4d0)), (uint32_t)v2, &local_528, v1);
                } else {
                    local_518 = *(uint128_t *)v20;
                    sub_14246c540(((struct class_1466e56c0 *)(local_4d0)), (uint32_t)v2, &local_518);
                }
                v21 = *(v256_u *)&local_4d0[28];
                v22 = *(v256_u *)&local_4d0[56];
                v23 = *(uint32_u *)&local_4d0[24];
                *(uint128_u *)&local_280[8] = *(uint128_u *)&local_4d0[8];
                *(uint32_u *)&local_280[24] = v23;
                *(v256_u *)&local_280[28] = v21;
                *(v256_u *)&local_280[56] = v22;
                sub_14106a4a0(((struct s_140003fc0_0 *)(local_228)), ((struct s_1400095e0_32 *)(local_478)));
                v24 = *(uint8_t *)&local_478[16];
                if (*(uint8_t *)&local_228[16] == 1) {
                    if (v24 == 0) {
                        v25 = *(uint64_u *)&local_201[417];
                        if (v25 == 0) goto L_b35;
                        ((fn_t)v25)((uint64_t)local_201 & 0xfffffffffffffff0);
                        goto L_b35;
                    }
                    v26 = *(uint64_u *)&local_201[417];
                    if (v26 != 0) {
                        ((fn_t)v26)((uint64_t)local_201 & 0xfffffffffffffff0);
                    }
                    v27 = *(uint64_u *)&local_451[409];
                    if (v27 != 0) {
                        ((fn_t)v27)((uint64_t)local_201 & 0xfffffffffffffff0, (uint64_t)local_451 & 0xfffffffffffffff0);
                    }
                    v28 = *(uint64_u *)&local_451[417];
                    *(uint64_u *)&local_201[401] = *(uint64_u *)&local_451[401];
                    *(uint64_u *)&local_201[409] = v27;
                } else {
                    if (v24 == 0) goto L_b35;
                    v29 = *(uint64_u *)&local_451[409];
                    if (v29 != 0) {
                        ((fn_t)v29)((uint64_t)local_201 & 0xfffffffffffffff0, (uint64_t)local_451 & 0xfffffffffffffff0);
                    }
                    v28 = *(uint64_u *)&local_451[417];
                    *(uint64_u *)&local_201[401] = *(uint64_u *)&local_451[401];
                    *(uint64_u *)&local_201[409] = v29;
                }
                v30 = *(uint32_u *)&local_451[425];
                *(uint64_u *)&local_201[417] = v28;
                *(uint32_u *)&local_201[425] = v30;
            L_b35:
                *(uint8_t *)&local_228[16] = *(uint8_t *)&local_478[16];
                sub_14106a6b0(((struct s_140003fc0_0 *)(local_50)), ((struct s_1400095e0_32 *)(local_2a0)));
                v31 = *(uint32_u *)&local_2a0[24];
                *(uint64_u *)&local_50[16] = *(uint64_u *)&local_2a0[16];
                *(uint32_u *)&local_50[24] = v31;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d0))->dtor();
                if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_280))) == 0) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                    return;
                }
                v32 = sub_140365c60(((struct s_14019a870_32 *)(local_280)));
            } else {
                v33 = (struct s_1407f6050_33 *)sub_141460980(v19->f0x9c_32);
                if (v33 == NULL) {
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                    return;
                }
                v32 = sub_14195f600(v33->f0x14_32, 3, 0);
            }
            if ((uint8_t)v32 == 0) {
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
                return;
            }
            a1->f0xb242_8 = a1->f0xb242_8 | 0x10;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            return;
        }
        if ((a1->f0xb242_8 & 8) != 0) {
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            return;
        }
        v34 = ((uint64_t)(sub_14175ee50(a1, 1)));
        if (v34 != 0) {
            *(ptr_u *)local_4d0 = &local_530;
            *(ptr_u *)&local_4d0[8] = (void *)sub_142f242a0;
            local_530 = v34;
            *(ptr_u *)&local_4d0[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_4d0[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_4d0)));
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            return;
        }
        v35 = a1->f0xb240_64;
        if ((v35 >> 54) & 1) {
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
            return;
        }
        a1->f0xb240_64 = v35 | 0x40000000000000;
        local_4f8 = *(uint128_t *)(((char *)((void *)a1)) + 0x2ad0);
        sub_145b067a0(((struct class_1466e56c0 *)(local_4d0)), (uint32_t)v2, &local_4f8, v1);
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4d0))) != 0) {
            sub_140365c60(((struct s_14019a870_32 *)(local_4d0)));
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4d0))->dtor();
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
    return;
}

int32_t sub_1407f6710(struct s_1407f67f0_0 *a1, struct s_1407f6710_1 *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint16_t v4;
    uint8_t v5;
    uint32_t v6;
    float v7;

    if (a2 != NULL) {
        v1 = (void *)a2->f0x68_64;
        if (v1 != NULL) {
            v2 = sub_1407f6790(a2->f0x3c_8, a2->f0x3d_8);
            v3 = VCALL(v1, 5)(v1);
            v4 = (uint8_t)v3 * (uint8_t)v2;
            v5 = (uint8_t)v4 + a2->f0x3f_8;
            v6 = ((uint64_t)(uint32_t)((v3 & 0xffffffffffff0000) | v4) & 0xffffffffffffff00) | v5;
            v7 = as_f32((uint32_t)sub_1407f67f0(a1));
            if (__builtin_expect(!!(v7 > 1e-6f), 0)) {
                v6 = (uint8_t)(v5 + (uint8_t)f32_to_i32_trunc(f32_max_x86(1.0f, v7 * (float)(int32_t)(uint32_t)v5)));
            }
            return v6;
        }
    }
    return 0;
}

uint64_t sub_1407f6790(int8_t a1, int8_t a2)
{
    uint64_t v1, v2;
    int32_t v3;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    v3 = f32_to_i32_trunc((float)((int8_t)(a1 > a2 ? (uint32_t)(uint8_t)a1 : (uint32_t)(uint8_t)a2) - (int32_t)a1 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff));
    return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + a1);
}

float sub_1407f67f0(struct s_1407f67f0_0 *a1)
{
    struct s_1407f67f0_32 *v1;
    uint32_t v2;
    float v3, v7;
    struct s_1407f67f0_33 *v4;
    struct s_1407f67f0_34 *v5;
    struct s_144f02e30_0 *v6;
    uint64_t v8;
    int32_t v9;

    v1 = ((struct s_1400044d0_16 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)a1->f0x104_32 << 4))));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_f32;
        if (!(v3 > 1e-6f)) {
            return v3;
        }
        v4 = (struct s_1407f67f0_33 *)sub_140f371e0(a1->f0xf0_32);
        if (v4 == NULL) {
            return v3;
        }
        v5 = (struct s_1407f67f0_34 *)sub_1451ad2b0(v4->f0x2a78_32);
        if (v5 == NULL) {
            return v3;
        }
        v6 = (struct s_144f02e30_0 *)sub_144f02de0(v5->f0x9c_32);
        if (v6 == NULL) {
            v7 = 0.0f;
        } else {
            v8 = sub_144f02e30(v6, 0);
            if (v8 == 0) {
                v7 = 0.0f;
            } else {
                v9 = (uint32_t)sub_1412e64d0(((void *)(v8 + 32)));
                v7 = (float)((v9 > 1 ? v9 : 1) - 1);
            }
        }
        v2 = as_u32(v7 * v3);
    }
    return as_f32(v2);
}

void sub_1407f68b0(struct s_1407f68b0_0 *a1, uint8_t a2, void *a3)
{
    struct s_1407f68b0_32 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    v1 = (struct s_1407f68b0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1409a5630(((void *)(v1->f0x68_64)));
    if ((v1->f0x10_8 & 8) != 0) {
        a1->f0x43_8 = 1;
        v3 = a1->f0x35_8;
        if (v3 != 0) {
            v4 = (uint64_t)a3 + (int32_t)v2 + 0x2c54;
            *(uint8_t *)v4 = *(uint8_t *)v4 - v3;
        }
        a1->f0x35_8 = a2;
    } else {
        a1->f0x35_8 = a1->f0x35_8 + a2;
    }
    if (a2 != 0) {
        v5 = (uint64_t)a3 + (int32_t)v2 + 0x2c54;
        *(uint8_t *)v5 = *(uint8_t *)v5 + a2;
    }
    if (a1->f0x45_8 == 1) {
        if ((uint8_t)sub_1453e5d30(a1) != 0) {
            sub_1410c63b0(a1, 0); return;
        }
    }
    return;
}
