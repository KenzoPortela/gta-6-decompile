#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c9aa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/system/system_140c29a10.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144edf270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1454b2fb0.h"

void sub_140c9aa90(struct s_140c9aad0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 48;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140c9aed0(((struct s_1400095e0_32 *)(a1)));
    sub_140c9ab60(((struct s_14003eee0_32 *)(a1)));
    sub_140c9aad0(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140c9aad0(struct s_140c9aad0_0 *a1)
{
    uint32_t v1, v2, v6, v8;
    uint64_t v3, v7;
    void *v4;
    struct s_140cb6c30_0 *v5;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1->f0x28_64;
        v5 = ((struct s_140c29c10_0 *)(*(ptr_u *)v4));
        if ((uint8_t)sub_1454b2fb0(v5) != 0) {
            sub_140cb6c30(v5, 0xffffffff);
            v2 = a1->f0x24_32;
            v4 = (void *)a1->f0x28_64;
        }
        memmove(v4, ((char *)(v4)) + 8, ((uint64_t)v2 << 3) - 8);
        v6 = a1->f0x24_32;
        v7 = (uint32_t)(v3 + 1);
        v8 = v6 - 1;
        a1->f0x24_32 = v8;
        if ((((uint32_t)v3 > 30) | (v6 == 1)) == 1) break;
        v2 = v8;
        v3 = v7;
    }
    return;
}

int32_t sub_140c9ab60(struct s_140c9ab60_0 *a1)
{
    uint32_t v1, v2, v6, v9;
    uint64_t v3, v12;
    void *v4, *v7, *v8, *v10;
    struct s_140c9ac10_0 *v5;
    struct s_1450cb0e0_0 *v11;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = v1;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1->f0x18_64;
        v5 = ((struct class_1465b2330 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_140c9ac10(v5);
            v2 = a1->f0x14_32;
            v4 = (void *)a1->f0x18_64;
        }
        if (v2 == 1) {
            v6 = 1;
        } else {
            v7 = ((char *)(v4)) + ((uint64_t)v2 << 3);
            v8 = ((char *)(v4)) + 8;
            do {
                sub_140c9afa0(((char *)(v8)) - 8, ((struct s_1400016d0_33 *)(*(uint64_u *)v8)));
                v8 = ((char *)(v8)) + 8;
            } while (v8 != v7);
            v6 = a1->f0x14_32;
            v4 = (void *)a1->f0x18_64;
        }
        v9 = v6 - 1;
        a1->f0x14_32 = v9;
        v10 = ((char *)(v4)) + ((uint64_t)v9 << 3);
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
        if (v11 == NULL) {
            v2 = v9;
        } else {
            sub_1450cb0e0(v11, v10);
            v2 = a1->f0x14_32;
        }
        v12 = (uint32_t)(v3 + 1);
        *(uint64_u *)v10 = 0;
        if ((((uint32_t)v3 > 30) | (v2 == 0)) == 1) break;
        v3 = v12;
    }
    return v2;
}

void sub_140c9ac10(struct s_140c9ac10_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2;
    struct s_140c9ac10_32 *v3;
    void *v8, *v9;

    if (a1->f0x10_8 != 1) {
        return;
    }
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48))) == 0) {
        sub_140d250e0(a1); return;
    }
    if (a1->f0x12_8 == 0) {
        v1 = a1->f0x58_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v5 = (v4 >> 17) & 0x3ff;
                if (v5 == v1 >> 22) {
                    v6 = v3->f0x30_32;
                    v7 = v4 & v6;
                    if (v7 == v6) {
                        v8 = (void *)v3->f0x0_64;
                        if (v8 != NULL) {
                            v9 = ((char *)(v8)) + (uint32_t)v2 * v3->f0x8_32;
                            VCALL(v9, 57)(v9, 1, v7, v5);
                        }
                    }
                }
            }
        }
    }
    a1->f0x11_8 = (uint8_t)sub_140c9adc0(a1);
    sub_140c9acf0(a1); return;
}

void class_1462e68f0::vf57(uint8_t a2)
{
    this->f0xb8_8 = this->f0xb8_8 + ((a2 - 1) | 1);
    return;
}

void sub_140c9acf0(struct s_140c9acf0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint8_t v7;
    uint128_t local_68;

    if ((uint8_t)sub_1454b2fb0(((struct s_140c29c10_0 *)(a1->f0x18_64))) != 0) {
        v1 = ((char *)((void *)a1)) + 48;
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_68);
        v2 = v_fsub32x4(local_68, *(uint128_u *)(((char *)((void *)a1)) + 32));
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) > 0.1f) {
            v7 = a1->f0x11_8;
            sub_145072400(((struct s_1400ff690_0 *)(&local_68)), ((struct s_1404e9720_34 *)(v1)));
            sub_140d24f50(a1, ((struct s_1401013c0_1 *)(&local_68)), -1.0f, 0);
            a1->f0x11_8 = v7;
        }
    }
    return;
}

int32_t sub_140c9adc0(struct s_140c9adc0_0 *a1)
{
    uint64_t rdi;
    uint8_t v1, v3;
    uint32_t v2, v4, v5, v8, v9, v15;
    uint64_t v6, v11, v13;
    struct s_140c9adc0_32 *v7;
    void *v10;
    struct s_1401a8c80_0 *v12;
    struct s_144edf270_0 *v14;
    uint128_t local_40;

    v1 = a1->f0x11_8;
    v2 = (rdi & 0xffffffffffffff00) | v1;
    v3 = a1->f0x12_8;
    a1->f0x13_8 = 1;
    v4 = v1 == 0 ? (uint32_t)0 : 6;
    if (v3 != 1) {
        v5 = a1->f0x58_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            return 0;
        }
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            return 0;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = (uint32_t)v6 * v7->f0x8_32;
                v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                local_40 = 0;
                v13 = sub_1401a8c80(v12, ((struct s_1400016d0_33 *)(((char *)(v10)) + v11)), 0, v4, 1, __unset(stack_30), __unset(stack_38), 0);
                v2 = (rdi & 0xffffffffffffff00) | 1;
                if ((uint8_t)v13 != 0) {
                    return v2;
                }
            }
        }
    } else {
        v14 = (struct s_144edf270_0 *)a1->f0x18_64;
        if ((uint8_t)sub_1454b2fb0(v14) == 0) {
            a1->f0x13_8 = 0;
        } else {
            v15 = (uint32_t)sub_144edf270(v14);
            if ((int32_t)v15 < 0) {
                a1->f0x13_8 = 0;
                return v2;
            }
            if (v15 <= v4) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}

void sub_140c9aed0(struct s_140c9aed0_0 *a1)
{
    uint32_t v1, v2, v6, v9;
    uint64_t v3, v12;
    void *v4, *v7, *v8, *v10;
    struct s_140c9b0f0_0 *v5;
    struct s_1450cb0e0_0 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((struct class_1465b2330 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            sub_140c9b0f0(v5);
            v2 = a1->f0x4_32;
            v4 = (void *)a1->f0x8_64;
        }
        if (v2 == 1) {
            v6 = 1;
        } else {
            v7 = ((char *)(v4)) + ((uint64_t)v2 << 3);
            v8 = ((char *)(v4)) + 8;
            do {
                sub_140c9afa0(((char *)(v8)) - 8, ((struct s_1400016d0_33 *)(*(uint64_u *)v8)));
                v8 = ((char *)(v8)) + 8;
            } while (v8 != v7);
            v6 = a1->f0x4_32;
            v4 = (void *)a1->f0x8_64;
        }
        v9 = v6 - 1;
        a1->f0x4_32 = v9;
        v10 = ((char *)(v4)) + ((uint64_t)v9 << 3);
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
        if (v11 == NULL) {
            v2 = v9;
        } else {
            sub_1450cb0e0(v11, v10);
            v2 = a1->f0x4_32;
        }
        v12 = (uint32_t)(v3 + 1);
        *(uint64_u *)v10 = 0;
        if ((((uint32_t)v3 > 30) | (v2 == 0)) == 1) break;
        v3 = v12;
    }
    return;
}

void sub_140c9afa0(void *a1, struct s_140c9afa0_1 *a2)
{
    struct s_140c9afa0_1 *v1;
    struct s_140c9afa0_32 *v2;
    uint64_t v3, v4, v5, v8, v13;
    bool v6;
    uint32_t v7, v14;
    uint8_t v9;
    void *v10, *v11;
    struct s_140c9afa0_33 *v12;
    uint16_t v15, v16;

    if (*(uint64_u *)a1 == (uint64_t)a2) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_1452dfd90(v1, a1);
    }
    *(ptr_u *)a1 = a2;
    if (a2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == -2) break;
        v4 = *(uint32_u *)(v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v3) | (v3 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v4);
        v6 = v3 == v5;
        if (v3 == v5) {
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v8 = v2->f0x28_64 + ((uint32_t)v3 >> 3);
            v9 = atomic_or8(v8, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v2, v11, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v11)), a1, a2->f0x8_16);
            v12 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v13 = v12->f0x0_64;
            v14 = v12->f0x8_32;
            v15 = ((uint64_t)v11 - v13) / v14;
            v16 = a2->f0x8_16;
            if (v16 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v12->f0x28_64 + ((uint32_t)v16 >> 3)) >> ((uint32_t)v16 & 7)) & 1 ? v13 + v14 * v16 : 0) + 8) = v15;
            }
            a2->f0x8_16 = v15;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_140c9b0f0(struct s_140c9b0f0_0 *a1)
{
    float v1;
    void *v2, *v3;
    uint128_t v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    if (a1->f0x18_64 == 0) {
        a1->f0x10_8 = 1;
        a1->f0x12_8 = 1;
        v1 = a1->f0x70_f32;
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), local_68);
        v2 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v2 = *(uint128_t *)local_68;
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = *(uint128_t *)v2;
        v3 = (void *)sub_140f3ae40(0xffffffff);
        a1->f0x18_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v4 = (uint128_t)as_u32(v1 * 0.5f);
            v5 = (uint128_t)as_u32(v1 * -0.5f);
            local_78 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            local_88 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            sub_144fd4870(v3, &local_88, &local_78, local_68);
        }
    }
    return;
}
