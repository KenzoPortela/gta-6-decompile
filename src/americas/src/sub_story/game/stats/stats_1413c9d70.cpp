#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/control/control_14075f700.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"
#include "americas/src/sub_story/game/stats/stats_140e81b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_1413c9d70(struct s_1413c9d70_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1413c9d70_33 *v2;
    struct s_1413c9d70_32 *v3;
    uint64_t v6;
    struct s_1413c9d70_34 *v7;
    uint8_t local_178[16];
    uint8_t local_168[332];

    ((struct class_146397430 *)((struct class_146397430 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146203d60;
    *(uint128_u *)&local_168[40] = 0;
    *(uint64_u *)&local_168[56] = 0x1ffff00000000;
    *(uint32_u *)&local_168[284] = 0;
    *(uint32_u *)&local_168[328] = 0;
    *(v256_u *)&local_168[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[152] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = 0;
    *(uint32_u *)&local_168[40] = 0x7b92dbc7;
    *(uint32_u *)&local_168[180] = a1->f0x60_32;
    *(uint64_u *)&local_168[232] = a1->f0x78_64;
    *(uint32_u *)&local_168[160] = a1->f0x64_32;
    v1 = a1->f0x50_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1413c9d70_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    sub_1413c9f00(((struct s_1413c9f00_0 *)(local_168)), (uint64_t)v2 == *(uint64_u *)&g_14ab56e38, ((struct s_1413c9f00_2 *)(a1)));
    if (v2 == NULL) {
        *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    } else {
        sub_1413ca060(((struct s_1413ca060_0 *)(local_168)), v2, ((struct s_1413ca060_2 *)(a1)));
        sub_144f92f10(((struct s_140d885d0_0 *)(local_178)), v2);
        v6 = sub_145042180(((struct s_140d885d0_0 *)(local_178)));
        if (v6 != 0) {
            *(uint32_u *)&local_168[60] = *(uint32_u *)v6;
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_178)));
        v7 = (struct s_1413c9d70_34 *)sub_144f013e0(v2->f0x9c_32);
        if (v7 != NULL) {
            sub_140019da0(v7->f0x2e0_32, &local_168[112]);
        }
    }
    sub_140bb9650(local_168);
    return;
}

void sub_1413c9f00(struct s_1413c9f00_0 *a1, uint64_t a2, struct s_1413c9f00_2 *a3)
{
    struct s_1413c9f00_32 *v1;
    struct s_1413c9f00_33 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    if (a3 == NULL) {
        v2 = ((struct s_1401af390_1 *)(*(ptr_u *)&g_14ab760c8));
        if (v2 != NULL) {
            a1->f0xb0_32 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v2->f0x20_64)), v2->f0x9c_32);
        }
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        *(uint128_t *)(((char *)((void *)a1)) + 144) = local_38;
        a1->f0xa8_32 = (uint32_t)sub_140e81b00(v1);
    } else {
        if (a3->f0x81_8 != 1) {
            v3 = sub_140e81b00(v1);
            a2 = (uint32_t)a2;
        } else {
            v3 = a3->f0x6c_32;
        }
        a1->f0xa8_32 = v3;
        *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)(((char *)((void *)a3)) + 64);
        a1->f0xb0_32 = a3->f0x74_32;
        if ((uint8_t)a2 != 0) {
            v4 = a3->f0x28_32;
            a1->f0x148_32 = v4;
            if (v4 == 0) {
                return;
            }
            v5 = 0;
            do {
                v6 = v5 << 2;
                *(uint32_u *)(((char *)((void *)a1)) + v6 + 288) = *(uint32_u *)(((char *)((void *)a3)) + v6);
                v5 = v5 + 1;
            } while (v5 < a1->f0x148_32);
            return;
        }
    }
    a1->f0x148_32 = (uint32_t)sub_1413ca020(v1->f0x9c_32, ((char *)((void *)a1)) + 288, 0);
    return;
}

int32_t sub_1413ca020(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_14075f730(a1);
    if (v1 == NULL) {
        return a3;
    }
    return sub_1413ca230(v1, a2, a3);
}

void sub_1413ca060(struct s_1413ca060_0 *a1, struct s_1413ca060_1 *a2, struct s_1413ca060_2 *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8;
    struct s_1413ca060_32 *v2;
    struct s_1413ca060_33 *v7;
    uint64_t v9, v10;
    uint8_t local_48[16];
    uint128_t local_38;

    sub_1413ca1f0(local_48, ((struct class_1463e5de0 *)(a2->f0x20_64)));
    a1->f0x40_32 = *(uint32_u *)local_48;
    a1->f0x68_32 = 1;
    v1 = a2->f0x9c_32;
    v2 = (struct s_1413ca060_32 *)sub_144e59150(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_1413ca210(((struct s_1402720a0_2 *)(v2->f0x88_64)), local_48);
        a1->f0x6c_32 = *(uint32_u *)local_48;
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144e238f0(v3) != 0) {
        a1->f0x38_32 = 0x3b599eaa;
    } else {
        v4 = a2->f0xe8_32;
        if ((v4 & 0x380000) == 0x180000) {
            v5 = 0x2489fd38;
            a1->f0x38_32 = v5;
        } else if (((v4 >> 18) & 0xf) - 1 <= 4) {
            v6 = 0x31aaa704;
            a1->f0x38_32 = v6;
        }
        if (a3 == NULL) {
            v7 = (struct s_1413ca060_33 *)sub_144dd7510(a2->f0x9c_32);
            if (v7 != NULL) {
                a1->f0xac_32 = (uint32_t)sub_140d8bf10(((struct class_1463e5de0 *)(v7->f0x20_64)), v7->f0x9c_32);
            }
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_38, local_48);
            *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)local_48;
            a1->f0xa4_32 = (uint32_t)sub_140e81b00(a2);
            a1->f0x11c_32 = (uint32_t)sub_1413ca020(a2->f0x9c_32, ((char *)((void *)a1)) + 244, 0);
        } else {
            a1->f0x74_64 = a3->f0x54_64;
            a1->f0x7c_32 = a3->f0x5c_32;
            *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a3)) + 48);
            a1->f0xa4_32 = a3->f0x68_32;
            a1->f0xac_32 = a3->f0x70_32;
            v8 = a3->f0x28_32;
            a1->f0x11c_32 = v8;
            if (v8 != 0) {
                v9 = 0;
                do {
                    v10 = v9 << 2;
                    *(uint32_u *)(((char *)((void *)a1)) + v10 + 244) = *(uint32_u *)(((char *)((void *)a3)) + v10);
                    v9 = v9 + 1;
                } while (v9 < a1->f0x11c_32);
            }
        }
    }
    return;
}

void sub_1413ca1f0(void *a1, struct s_1413ca1f0_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x21c_32;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_1413ca210(struct s_1413ca210_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x118_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_1413ca230(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4, v8, v9, v10, v13, v14, v17, v18, v21, v22, v25, v26, v29, v32;
    void *v2, *v5, *v6, *v11, *v15, *v19, *v23, *v27, *v30;
    struct s_1413ca230_32 *v3;
    struct s_1413ca230_33 *v7;
    struct s_1413ca230_34 *v12;
    struct s_1413ca230_35 *v16;
    struct s_1413ca230_36 *v20;
    struct s_1413ca230_37 *v24;
    struct s_1413ca230_38 *v28;
    struct s_1413ca230_39 *v31;

    v1 = a3;
    v2 = ((char *)(a1)) + (uint64_t)(uint8_t)sub_1450bea70(0, 0) * 224;
    v3 = ((struct s_1413ca230_32 *)(*(ptr_u *)(((char *)(v2)) + 1056)));
    if (v3 != NULL) {
        if (*(float_u *)(((char *)(v2)) + 1160) >= *(float_u *)(((char *)(v2)) + 1108)) {
            v4 = v3->f0x28_64;
            *(uint32_u *)(((char *)(a2)) + (v1 << 2)) = (uint32_t)sub_144fc21d0(((void *)((int8_t)v3->f0x37_8 < 0 ? (uint64_t)&v3->f0x28_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))), 0);
            if (a3 == 9) {
                return 10;
            }
            v1 = a3 + 1;
        }
    }
    v5 = ((char *)(a1)) + 1024;
    v6 = ((char *)(v5)) + (uint64_t)(uint8_t)sub_1450bea70(1, 0) * 224;
    v7 = ((struct s_1413ca230_32 *)(*(ptr_u *)(((char *)(v6)) + 32)));
    if (v7 == NULL) {
        v8 = 0;
    } else if (!(*(float_u *)(((char *)(v6)) + 136) >= *(float_u *)(((char *)(v6)) + 84))) {
        v8 = 0;
    } else {
        v9 = v7->f0x28_64;
        *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 2)) = (uint32_t)sub_144fc21d0(((void *)((int8_t)v7->f0x37_8 < 0 ? (uint64_t)&v7->f0x28_64 : (v9 != 0 ? v9 : (uint64_t)&g_14678d1bb))), 0);
        if ((uint32_t)v1 == 9) {
            return 10;
        }
        v8 = __clobbered_rdx;
        v1 = (uint32_t)v1 + 1;
    }
    v10 = (v8 & 0xffffffffffffff00) | 1;
    v11 = ((char *)(v5)) + (uint64_t)(uint8_t)sub_1450bea70(0, v10) * 224;
    v12 = ((struct s_1413ca230_32 *)(*(ptr_u *)(((char *)(v11)) + 32)));
    if (v12 != NULL) {
        if (*(float_u *)(((char *)(v11)) + 136) >= *(float_u *)(((char *)(v11)) + 84)) {
            v13 = v12->f0x28_64;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 2)) = (uint32_t)sub_144fc21d0(((void *)((int8_t)v12->f0x37_8 < 0 ? (uint64_t)&v12->f0x28_64 : (v13 != 0 ? v13 : (uint64_t)&g_14678d1bb))), 0);
            if ((uint32_t)v1 == 9) {
                return 10;
            }
            v10 = __clobbered_rdx;
            v1 = (uint32_t)v1 + 1;
        }
    }
    v14 = (v10 & 0xffffffffffffff00) | 1;
    v15 = ((char *)(v5)) + (uint64_t)(uint8_t)sub_1450bea70(1, v14) * 224;
    v16 = ((struct s_1413ca230_32 *)(*(ptr_u *)(((char *)(v15)) + 32)));
    if (v16 != NULL) {
        if (*(float_u *)(((char *)(v15)) + 136) >= *(float_u *)(((char *)(v15)) + 84)) {
            v17 = v16->f0x28_64;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 2)) = (uint32_t)sub_144fc21d0(((void *)((int8_t)v16->f0x37_8 < 0 ? (uint64_t)&v16->f0x28_64 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb))), 0);
            if ((uint32_t)v1 == 9) {
                return 10;
            }
            v14 = __clobbered_rdx;
            v1 = (uint32_t)v1 + 1;
        }
    }
    v18 = (v14 & 0xffffffffffffff00) | 2;
    v19 = ((char *)(v5)) + (uint64_t)(uint8_t)sub_1450bea70(0, v18) * 224;
    v20 = ((struct s_1413ca230_32 *)(*(ptr_u *)(((char *)(v19)) + 32)));
    if (v20 != NULL) {
        if (*(float_u *)(((char *)(v19)) + 136) >= *(float_u *)(((char *)(v19)) + 84)) {
            v21 = v20->f0x28_64;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 2)) = (uint32_t)sub_144fc21d0(((void *)((int8_t)v20->f0x37_8 < 0 ? (uint64_t)&v20->f0x28_64 : (v21 != 0 ? v21 : (uint64_t)&g_14678d1bb))), 0);
            if ((uint32_t)v1 == 9) {
                return 10;
            }
            v18 = __clobbered_rdx;
            v1 = (uint32_t)v1 + 1;
        }
    }
    v22 = (v18 & 0xffffffffffffff00) | 2;
    v23 = ((char *)(v5)) + (uint64_t)(uint8_t)sub_1450bea70(1, v22) * 224;
    v24 = ((struct s_1413ca230_32 *)(*(ptr_u *)(((char *)(v23)) + 32)));
    if (v24 != NULL) {
        if (*(float_u *)(((char *)(v23)) + 136) >= *(float_u *)(((char *)(v23)) + 84)) {
            v25 = v24->f0x28_64;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 2)) = (uint32_t)sub_144fc21d0(((void *)((int8_t)v24->f0x37_8 < 0 ? (uint64_t)&v24->f0x28_64 : (v25 != 0 ? v25 : (uint64_t)&g_14678d1bb))), 0);
            if ((uint32_t)v1 == 9) {
                return 10;
            }
            v22 = __clobbered_rdx;
            v1 = (uint32_t)v1 + 1;
        }
    }
    v26 = (v22 & 0xffffffffffffff00) | 3;
    v27 = ((char *)(v5)) + (uint64_t)(uint8_t)sub_1450bea70(0, v26) * 224;
    v28 = ((struct s_1413ca230_32 *)(*(ptr_u *)(((char *)(v27)) + 32)));
    if (v28 != NULL) {
        if (*(float_u *)(((char *)(v27)) + 136) >= *(float_u *)(((char *)(v27)) + 84)) {
            v29 = v28->f0x28_64;
            *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 2)) = (uint32_t)sub_144fc21d0(((void *)((int8_t)v28->f0x37_8 < 0 ? (uint64_t)&v28->f0x28_64 : (v29 != 0 ? v29 : (uint64_t)&g_14678d1bb))), 0);
            if ((uint32_t)v1 == 9) {
                return 10;
            }
            v26 = __clobbered_rdx;
            v1 = (uint32_t)v1 + 1;
        }
    }
    v30 = ((char *)(v5)) + (uint64_t)(uint8_t)sub_1450bea70(1, (v26 & 0xffffffffffffff00) | 3) * 224;
    v31 = ((struct s_1413ca230_32 *)(*(ptr_u *)(((char *)(v30)) + 32)));
    if (v31 == NULL) {
        return v1;
    }
    if (!(*(float_u *)(((char *)(v30)) + 136) >= *(float_u *)(((char *)(v30)) + 84))) {
        return v1;
    }
    v32 = v31->f0x28_64;
    *(uint32_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)v1 << 2)) = (uint32_t)sub_144fc21d0(((void *)((int8_t)v31->f0x37_8 < 0 ? (uint64_t)&v31->f0x28_64 : (v32 != 0 ? v32 : (uint64_t)&g_14678d1bb))), 0);
    if ((uint32_t)v1 == 9) {
        v1 = 10;
    } else {
        v1 = (uint32_t)v1 + 1;
    }
    return v1;
}
