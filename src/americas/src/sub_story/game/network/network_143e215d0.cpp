#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e215d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140065740.h"
#include "americas/src/sub_story/game/scene/scene_1400709f0.h"
#include "americas/src/sub_story/game/scene/scene_140070a30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ca790.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_141626510.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/network/network_143ddd4e0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/network/network_143df3410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145b819c0.h"
#include "americas/src/sub_story/game/stats/stats_145dbeec0.h"

void sub_143e215d0(void)
{
    struct s_143e215d0_33 *v1;
    uint64_t v2, v10, v23, v24, v26, v27, v30, v31, v34, v35, v38, v39;
    int32_t v3, v6;
    struct s_143e215d0_35 *v4;
    uint32_t v5, v7, v8, v11, v13, v15, v28, v32, v36, v40;
    bool v9, v12, v17, v21;
    uint64_t v14, v16, v18, v19, v20;
    uint16_t v22, v25, v29, v33, v37;
    uint64_t local_70;
    uint8_t local_68[24];
    uint64_t local_50;
    uint64_t local_48;

    sub_144fc9930(&local_48, 0);
    if (*(uint32_u *)&g_1498c4840 <= 2047) {
        sub_145dbeec0(2048);
    }
    *(v256_u *)&g_1498c48d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498c48c8 = v256(0, 0, 0, 0);
    v1 = ((struct s_143e215d0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(ptr_u *)&local_68[16] = ((char *)((void *)v1)) + 5208;
    *(ptr_u *)&local_68[8] = ((char *)((void *)v1)) + 5216;
    v2 = 0;
    do {
        sub_140644b10(((struct s_140005030_32 *)(local_68)), (uint32_t)v2);
        local_70 = 39;
        sub_140070a30(&local_50, &local_70, 48, 0);
        sub_1400709f0(&g_1498c48c8, 48, local_50);
        v3 = *(uint32_u *)local_68;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)*(uint64_u *)&local_68[16] = v3;
        if (v3 != 4) {
            v4 = ((struct s_140644920_35 *)(*(ptr_u *)(g_14abc3c20 + ((int64_t)v3 << 3))));
        } else {
            v4 = NULL;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint32_u *)&local_68[4];
        v1->f0x1470_64 = (uint64_t)v4;
        if (v5 == -1) goto continue_b32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = v5;
        } else {
            sub_1455db994();
            v4 = (struct s_143e215d0_35 *)v1->f0x1470_64;
            v6 = *(uint32_u *)&local_68[4];
        }
        *(uint32_u *)(*(uint64_u *)&local_68[8] + ((uint64_t)v4->f0x3988_32 << 2)) = v6;
        if (v6 < 1) goto continue_b32;
        v7 = v4->f0x20_32;
        for (;;) {
        continue_b15:
            if ((v7 & 0x1ff0000) == 0) {
                v8 = atomic_cas32((uint64_t)&v4->f0x20_32, v7, v7 + 1);
                v9 = v7 == v8;
                if (v7 == v8) break;
                v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            } else {
                v10 = v7;
                v11 = atomic_cas32((uint64_t)&v4->f0x20_32, v7, v7 + 256);
                v12 = v7 == v11;
                if (v7 != v11) {
                    v7 = v12 ? v10 : (uint64_t)v11;
                    continue;
                }
                v13 = ((uint32_t)v4->f0x28_64 >> 7) & 0xffffff;
                v14 = v4->f0x28_64;
                v15 = v13;
                while (v15 != 0) {
                    if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                        pause();
                        v14 = v4->f0x28_64;
                    } else {
                        v16 = atomic_cas64((uint64_t)&v4->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v17 = v14 == v16;
                        v18 = v17 ? v14 : v16;
                        if (v14 == v18) {
                            v7 = v10;
                            goto continue_b15;
                        }
                        v14 = v18;
                    }
                    v15 = v15 - 1;
                }
                v19 = v4->f0x28_64;
                do {
                    local_70 = v19;
                    for (; v19 <= 4294967295; v19 = local_70) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v4)) + 40, 1, &local_70) != 0) {
                            v7 = v10;
                            goto continue_b15;
                        }
                    }
                    v20 = atomic_cas64((uint64_t)&v4->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v21 = v19 == v20;
                    v19 = v21 ? v19 : v20;
                } while (local_70 != (uint64_t)v19);
                v7 = v10;
            }
        }
    continue_b32:
        v2 = v2 + 1;
    } while (v2 != 3);
    v22 = *(uint16_u *)&g_14abc4058;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = ((uint32_t)((uint64_t)*(uint16_u *)&g_14abc4056 * 3) << 3) + *(uint64_u *)&g_14abc4018;
        v24 = v22;
        while (*(uint64_u *)v23 != 0x477e620e346fee8d) {
            if (v24 == 1) {
                v23 = 0;
                goto L_b38;
            }
            v23 = v23 + 24;
            v24 = v24 - 1;
        }
        *(uint32_u *)(v23 + 12) = 0;
        if ((*(uint8_t *)(v23 + 23) & 8) != 0) {
            *(uint64_u *)&g_1498c48c8 = ((uint64_u)(sub_1406b19e0(((void *)(&g_14678d1bb)), 0, 0)));
        }
    }
L_b38:
    v25 = *(uint16_u *)&g_14abc4e28;
    *(uint64_u *)&g_1498c4ec0 = v23;
    if (__builtin_expect(!!(v25 != 0), 1)) {
        v26 = ((uint32_t)((uint64_t)*(uint16_u *)&g_14abc4e26 * 3) << 3) + *(uint64_u *)&g_14abc4de8;
        v27 = v25;
        for (;;) {
            if (*(uint64_u *)v26 != 0x229c53203d001a81) goto continue_143e21899;
            v28 = (uint32_t)1 << (*(uint8_t *)(v26 + 22) & 0x1f);
            *(uint32_u *)(v26 + 12) = -v28 & (v28 + 7);
            if ((*(uint8_t *)(v26 + 23) & 8) == 0) {
                v29 = v25;
                break;
            }
            sub_1407cd470(&local_70, ((struct s_1407cd470_1 *)(&g_14abc4db0)));
            *(uint64_u *)&g_1498c48d0 = local_70;
            v29 = *(uint16_u *)&g_14abc4e28;
            break;
        continue_143e21899:
            if (__builtin_expect(!!(v27 == 1), 0)) {
                v26 = 0;
                v29 = v25;
                break;
            }
            v26 = v26 + 24;
            v27 = v27 - 1;
        }
        *(uint64_u *)&g_1498c4ec8 = v26;
        if (__builtin_expect(!!(v29 == 0), 1)) {
            v30 = 0;
        } else {
            v30 = ((uint32_t)((uint64_t)*(uint16_u *)&g_14abc4e26 * 3) << 3) + *(uint64_u *)&g_14abc4de8;
            v31 = v29;
            while (*(uint64_u *)v30 != 0xa6114b35da11140) {
                if (v31 == 1) {
                    v30 = 0;
                    goto L_b53;
                }
                v30 = v30 + 24;
                v31 = v31 - 1;
            }
            v32 = (uint32_t)1 << (*(uint8_t *)(v30 + 22) & 0x1f);
            *(uint32_u *)(v30 + 12) = -v32 & (v32 + 15);
            if ((*(uint8_t *)(v30 + 23) & 8) != 0) {
                sub_1407cd470(&local_70, ((struct s_1407cd470_1 *)(&g_14abc4db0)));
                *(uint64_u *)&g_1498c48d8 = local_70;
            }
        }
    } else {
        *(uint64_u *)&g_1498c4ec8 = 0;
        v30 = 0;
    }
L_b53:
    v33 = *(uint16_u *)&g_14abc4850;
    *(uint64_u *)&g_1498c4ed0 = v30;
    if (__builtin_expect(!!(v33 == 0), 1)) {
        v34 = 0;
    } else {
        v34 = ((uint32_t)((uint64_t)*(uint16_u *)&g_14abc484e * 3) << 3) + *(uint64_u *)&g_14abc4810;
        v35 = v33;
        while (*(uint64_u *)v34 != 0x477e620e346fee8d) {
            if (v35 == 1) {
                v34 = 0;
                goto L_b58;
            }
            v34 = v34 + 24;
            v35 = v35 - 1;
        }
        v36 = (uint32_t)1 << (*(uint8_t *)(v34 + 22) & 0x1f);
        *(uint32_u *)(v34 + 12) = -v36 & (v36 + 23);
        if ((*(uint8_t *)(v34 + 23) & 8) != 0) {
            sub_1407cd470(&local_70, ((struct s_1407cd470_1 *)(&g_14abc47d8)));
            *(uint64_u *)&g_1498c48e0 = local_70;
        }
    }
L_b58:
    v37 = *(uint16_u *)&g_14abc4fc0;
    *(uint64_u *)&g_1498c4ed8 = v34;
    if (v37 == 0) {
        v38 = 0;
    } else {
        v38 = ((uint32_t)((uint64_t)*(uint16_u *)&g_14abc4fbe * 3) << 3) + *(uint64_u *)&g_14abc4f80;
        v39 = v37;
        while (*(uint64_u *)v38 != 0x477e620e346fee8d) {
            if (__builtin_expect(!!(v39 == 1), 1)) {
                v38 = 0;
                goto L_b63;
            }
            v38 = v38 + 24;
            v39 = v39 - 1;
        }
        v40 = (uint32_t)1 << (*(uint8_t *)(v38 + 22) & 0x1f);
        *(uint32_u *)(v38 + 12) = -v40 & (v40 + 39);
        if ((*(uint8_t *)(v38 + 23) & 8) != 0) {
            sub_1407cd470(&local_70, ((struct s_1407cd470_1 *)(&g_14abc4f48)));
            *(uint64_u *)&g_1498c48f0 = local_70;
        }
    }
L_b63:
    *(uint64_u *)&g_1498c4ee0 = v38;
    sub_145b819c0();
    sub_144fd9d80(local_48);
    return;
}

uint64_t sub_143e21ac0(void *a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    local_8 = rax;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(uint64_u *)*(uint64_u *)a1;
    if (__builtin_expect(!!(v1 <= v2 && v1 + 0x1fffff >= v2), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (__builtin_expect(!!(((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    return local_8;
}

uint64_t sub_143e21b10(void *a1)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    v3 = v2 <= v1;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v1) & v3) != 1), 0)) {
        v4 = (v2 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v5;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v5)) == 0) {
            v4 = v4 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v4) = 1;
            v1 = local_8;
        }
    }
    ((struct class_14618d9a0 *)((struct class_14618d9a0 *)(v1 + 8)))->vf5();
    return v4;
}

void sub_143e21b90(uint32_t a1, struct class_146551200 *a2, struct s_143e21b90_2 *a3)
{
    void *v1, *v3, *v4, *v7, *v9, *v10, *v11, *v12, *v13;
    uint32_t v2, v6;
    uint64_t v5, v8;

    if (((a2 == NULL) | (a1 != 73)) != 0) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 32;
    a2->vt = ((struct class_146551200_vtbl *)((void *)&g_146551200));
    a2->f0x8_64 = a3->f0x8_64;
    a2->f0x18_64 = (uint64_t)v1;
    a2->f0x10_64 = 3;
    v2 = a3->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1;
    } else if (a3->f0x10_32 > 3) {
        v3 = v1;
    } else {
        if (v2 < 4) {
            v4 = (void *)a3->f0x18_64;
            v5 = (uint64_t)v2 * 5;
            v3 = v1;
        } else {
            a2->f0x18_64 = (uint64_t)v1;
            a2->f0x10_32 = 3;
            v3 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5));
            if (v3 == NULL) {
                v3 = v1;
            }
            a2->f0x18_64 = (uint64_t)v3;
            a2->f0x10_32 = v2;
            v6 = a3->f0x14_32;
            if (v6 == 0) goto L_b11;
            v4 = (void *)a3->f0x18_64;
            v5 = (uint64_t)v6 * 5;
        }
        v7 = ((char *)(v4)) + (v5 << 3);
        v8 = 0;
        do {
            v9 = ((char *)(v4)) + v8;
            v10 = ((char *)(v3)) + v8;
            v11 = ((char *)(v10)) + 8;
            *(uint32_u *)v10 = *(uint32_u *)v9;
            *(uint64_u *)v11 = 0;
            *(uint8_t *)(((char *)(v10)) + 16) = 0;
            *(uint128_u *)(((char *)(v10)) + 24) = 0;
            sub_14192d780(((struct s_140d95680_0 *)(v11)), ((struct s_140d95680_0 *)(((char *)(v9)) + 8)));
            v8 = v8 + 40;
        } while ((uint64_t)v9 + 40 != (uint64_t)v7);
        do {
            sub_140d95680(((struct s_140d95680_0 *)(((char *)(v4)) + 8)));
            v4 = ((char *)(v4)) + 40;
        } while (v4 != v7);
        v3 = (void *)a2->f0x18_64;
    }
L_b11:
    a2->f0x10_64 = a3->f0x10_64;
    a3->f0x10_64 = 0;
    if (((v3 == NULL) | (v1 == v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a2->f0x18_64 = (uint64_t)v1;
    v12 = ((char *)((void *)a3)) + 32;
    v13 = (void *)a3->f0x18_64;
    if (v12 != v13) {
        a2->f0x18_64 = (uint64_t)v13;
        a3->f0x18_64 = (uint64_t)v12;
    }
    a3->f0x10_32 = 3;
    a2->f0x98_32 = a3->f0x98_32;
    return;
}

void sub_143e21d30(void)
{
    *(v256_u *)&g_1498c48d8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1498c48c8 = v256(0, 0, 0, 0);
    sub_141626580(&g_1498c48c8); return;
}
