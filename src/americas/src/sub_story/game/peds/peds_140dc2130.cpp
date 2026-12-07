#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140dc2130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/network/network_140302d90.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"
#include "americas/src/sub_story/game/peds/peds_140dc3200.h"
#include "americas/src/sub_story/game/system/system_140f31100.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/text/text_1418962e0.h"
#include "americas/src/sub_story/game/peds/peds_141b57290.h"
#include "americas/src/sub_story/game/text/text_142e81eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_1454c20a0.h"
#include "americas/src/sub_story/game/peds/peds_1454c2130.h"
#include "americas/src/sub_story/game/peds/peds_1454c2220.h"
#include "americas/src/sub_story/game/peds/peds_1454c2340.h"
#include "americas/src/sub_story/game/peds/peds_1454c2490.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/scene/scene_145ece5b0.h"
#include "americas/src/sub_story/game/peds/peds_145ece650.h"

void sub_140dc2130(void)
{
    sub_1454c2130();
    sub_1454c2340();
    sub_140dc2360();
    sub_1454c2490();
    sub_1454c20a0();
    sub_140dc2630();
    sub_140dc2200();
    sub_1454c2220(); return;
}

void sub_140dc2170(struct s_140dc2170_0 *a1)
{
    struct s_142e877e0_0 *v1;

    v1 = (struct s_142e877e0_0 *)a1->f0xd0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142e877e0(v1);
        sub_142e878a0(((struct s_14004d3c0_1 *)(a1->f0xd0_64)), ((char *)((void *)a1)) + 16);
        sub_1418962e0(a1); return;
    }
    return;
}

int8_t sub_140dc21b0(struct s_140dc21b0_0 *a1)
{
    uint8_t v1, v2;

    v1 = 1;
    v2 = 1;
    if (a1->f0x78_16 == 0) {
        if (a1->f0x64_32 == 0 && a1->f0x68_32 == 0) {
            v2 = a1->f0x6c_32 != 0;
        }
    }
    if (a1->f0x98_16 == 0) {
        if (a1->f0x80_32 == 0 && a1->f0x84_32 == 0) {
            v1 = a1->f0x88_32 != 0;
        }
    }
    return v2 | v1;
}

void sub_140dc2200(void)
{
    struct s_140dc2200_32 *v1, *v6, *v11;
    uint32_t v2, v3, v4;
    struct s_140dc2bd0_0 *v5;
    struct s_140dc2200_33 *v7;
    struct s_140dc2200_35 *v8;
    struct s_140dc2200_36 *v9;
    struct s_140dc2200_34 *v10;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40db8)));
    if (__builtin_expect(!!(*(uint64_u *)&g_149e40cb0 == 0), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40db8))); return;
    }
    v1 = ((struct s_140dc2200_32 *)(*(ptr_u *)&g_149e40ca0));
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40db8))); return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    do {
        v3 = v1->f0x38_32;
        if (((uint8_t)v3 & 1) == 0) {
            v4 = v1->f0x34_32;
            if (v4 != 0) {
                if (v2 <= v4 + 1000) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40db8))); return;
                }
                v1->f0x38_32 = v3 | 1;
                v5 = (struct s_140dc2bd0_0 *)v1->f0x8_64;
                if (v5 != NULL) {
                    if (__builtin_expect(!!(v1->f0x3c_32 == 7), 0)) {
                        sub_142e873e0(((struct s_1402a8140_32 *)(v5)));
                        v5 = (struct s_140dc2bd0_0 *)v1->f0x8_64;
                    }
                    sub_140dc2bd0(v5);
                }
                v6 = (struct s_140dc2200_32 *)v1->f0x20_64;
                v7 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_149e40ca0));
                if (__builtin_expect(!!((void *)v7 != v1), 0)) {
                    v8 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149e40ca8));
                    if (__builtin_expect(!!((void *)v8 != v1), 0)) {
                        *(ptr_u *)(v1->f0x28_64 + 32) = v6;
                        *(uint128_u *)&v1->f0x20_64 = 0;
                        v6->f0x28_64 = v1->f0x28_64;
                    } else {
                        *(uint64_u *)&g_149e40ca8 = v8->f0x28_64;
                        v1->f0x28_64 = 0;
                        v9 = ((struct s_1400095e0_35 *)(*(ptr_u *)&g_149e40ca8));
                        if (v9 != NULL) {
                            v9->f0x20_64 = 0;
                        }
                    }
                } else {
                    *(uint64_u *)&g_149e40ca0 = v7->f0x20_64;
                    v1->f0x20_64 = 0;
                    v10 = ((struct s_14002eb40_36 *)(*(ptr_u *)&g_149e40ca0));
                    if (v10 == NULL) {
                        *(uint64_u *)&g_149e40ca8 = 0;
                    } else {
                        v10->f0x28_64 = 0;
                    }
                }
                *(uint64_u *)&g_149e40cb0 = *(uint64_u *)&g_149e40cb0 - 1;
                v1 = v6;
                continue;
            }
        }
        v11 = (struct s_140dc2200_32 *)v1->f0x20_64;
        sub_145ece5b0(v1);
        v1 = v11;
    } while (v1 != NULL);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40db8))); return;
}

void sub_140dc2360(void)
{
    void *v1, *v6, *v12, *v13, *v15;
    uint16_t v2;
    uint64_t v3, v4, v5, v8, v16, v17;
    uint32_t v7, v10, v11, v14;
    struct s_140dc2360_34 *v9;
    struct s_140dc2360_32 *v18;
    struct s_140dc2360_33 *v19;
    struct s_140f31100_0 *v20;
    uint8_t local_50[12];

    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40e18)));
    v1 = *(ptr_u *)&g_149e40d88;
    v2 = *(uint16_u *)&g_149e40d90;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 2;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        do {
            v7 = *(uint32_u *)(((char *)(v1)) + v4);
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) goto continue_b23;
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
            if (v9 == NULL) goto continue_b23;
            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b23;
            v11 = v9->f0x30_32;
            if ((v10 & v11) != v11) goto continue_b23;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) goto continue_b23;
            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            if (*(uint8_t *)(((char *)(v13)) + 48) != 3) goto continue_b23;
            if ((uint16_t)v5 == *(uint16_u *)&local_50[10]) {
                sub_14582c260(((struct s_14056f380_0 *)(local_50)), (uint64_t)(uint16_t)v5 + 16, (uint16_t)v5);
                v5 = *(uint16_u *)&local_50[8];
                v6 = *(ptr_u *)local_50;
            }
            v14 = v5 + 1;
            *(uint16_u *)&local_50[8] = v14;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v13;
            v5 = v14;
        continue_b23:
            v4 = v4 + 4;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149e40d88;
    } else {
        v5 = 0;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149e40d88 = 0;
    *(uint32_u *)&g_149e40d90 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40e18)));
    v15 = *(ptr_u *)local_50;
    if (__builtin_expect(!!((uint16_t)v5 == 0), 1)) {
        if (__builtin_expect(!!(*(uint16_u *)&local_50[10] != 0 && v15 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v15))); return;
        }
        return;
    }
    v16 = (uint32_t)(uint16_t)v5 << 3;
    v17 = 0;
    for (;;) {
        v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v15)) + v17)));
        v19 = (struct s_140dc2360_33 *)sub_14526f780(v18->f0x9c_32);
        if (v19 != NULL) {
            v20 = (struct s_140f31100_0 *)v19->f0x1be8_64;
            if (v20 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140f31100(v20, v18) == 0), 0)) {
                    sub_141511b60(v19, 0, 8);
                }
            }
        }
        v17 = v17 + 8;
        if (v16 == v17) break;
    }
    if (*(uint16_u *)&local_50[10] != 0 && v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15))); return;
    }
    return;
}

void sub_140dc2560(struct s_140dc2560_0 *a1)
{
    void *v1;
    uint64_t local_128;
    uint8_t local_120[258];

    v1 = (void *)a1->f0x180_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        local_128 = (uint64_t)a1;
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
        ((struct class_1465ba800 *)((struct class_1465ba800 *)local_120))->vf6(((uint64_t)(&local_128)));
        ((void (*)(FD_ANYARGS))sub_142e86e10)(a1, VCALL(v1, 1)(v1, local_120), 1);
    }
    return;
}

void sub_140dc2610(struct s_140dc2990_0 *a1)
{
    uint64_t v1;

    v1 = sub_144fd53c0();
    sub_140dc2990(a1, (uint32_t)v1); return;
}

void sub_140dc2630(void)
{
    struct s_140dc2630_32 *v1, *v8;
    uint32_t v2, v7;
    float v3, v5;
    void *v4;
    uint128_t v6;
    struct s_140dc2630_35 *v9;
    struct s_140dc2630_36 *v10;
    uint64_t v11;
    struct s_140dc2630_33 *v12;
    struct s_140dc2630_37 *v13;
    struct s_140dc2630_38 *v14;
    struct s_140dc2630_34 *v15;
    uint8_t local_e8[32];
    uint8_t local_c8[69];
    uint8_t local_78[32];

    v1 = ((struct s_140dc2630_32 *)(*(ptr_u *)&g_149e40c88));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_149e40d28;
    for (;;) {
        if (v2 != 1) {
            v3 = v1->f0x24_f32;
            v4 = ((char *)((void *)v1)) + 16;
            v5 = f32_max_x86(v3 * 1.5f, v1->f0x40_f32);
            *(float_u *)&local_c8[32] = v5;
            *(uint128_t *)&local_c8[16] = *(uint128_t *)v4;
            *(uint64_u *)&local_c8[36] = 0x100000000;
            *(uint32_u *)&local_c8[52] = 0xffffffff;
            *(uint8_t *)&local_c8[68] = *(uint8_t *)&local_c8[68] & 0xfe;
            *(uint64_u *)&local_c8[44] = 0;
            *(uint8_t *)&local_c8[56] = 239;
            *(uint8_t *)&local_c8[57] = *(uint8_t *)&local_c8[57] & 0xfe;
            *(uint64_u *)local_c8 = 0;
            *(float_u *)&local_c8[64] = v3;
            v6 = *(uint128_t *)v4;
            *(ptr_u *)local_e8 = local_78;
            *(ptr_u *)local_78 = v1;
            *(ptr_u *)&local_e8[8] = (void *)sub_142e873f0;
            *(ptr_u *)&local_e8[16] = (void *)sub_1403a85f0;
            *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
            *(uint128_t *)&local_78[16] = v6;
            sub_140dc3200(((struct s_140dc2d50_0 *)(&g_149e40cb8)), ((struct s_140dc3300_0 *)(local_c8)), ((struct s_1400548c0_2 *)(local_e8)));
            *(ptr_u *)&g_149e40d30 = v1;
        }
        sub_140dc2d50(((struct s_140dc2d50_0 *)(&g_149e40cb8)));
        v7 = *(uint32_u *)&g_149e40d28;
        if (v7 == 1) break;
        *(uint64_u *)&g_149e40d30 = 0;
        v8 = (struct s_140dc2630_32 *)v1->f0x1a0_64;
        if (__builtin_expect(!!(v7 != 2), 0)) {
            if (v7 != 3) {
                sub_145ece650(v1);
                v2 = *(uint32_u *)&g_149e40d28;
                v1->f0x1b9_8 = 0;
            } else {
                v9 = ((struct s_140dc2630_35 *)(*(ptr_u *)&g_149e40c88));
                if (__builtin_expect(!!((void *)v9 != v1), 0)) {
                    v10 = ((struct s_140dc2630_36 *)(*(ptr_u *)&g_149e40c90));
                    if ((void *)v10 == v1) {
                        v10 = (struct s_140dc2630_36 *)v10->f0x1a8_64;
                        v1->f0x1a8_64 = 0;
                        if (v10 == NULL) goto L_140dc296d;
                        v10->f0x1a0_64 = 0;
                        v11 = *(uint64_u *)&g_149e40c98 - 1;
                        goto L_b19;
                    }
                    *(ptr_u *)(v1->f0x1a8_64 + 416) = v8;
                    *(uint128_u *)&v1->f0x1a0_64 = 0;
                    v8->f0x1a8_64 = v1->f0x1a8_64;
                } else {
                    v9 = (struct s_140dc2630_35 *)v9->f0x1a0_64;
                    *(ptr_u *)&g_149e40c88 = v9;
                    v1->f0x1a0_64 = 0;
                    if (v9 == NULL) goto L_140dc296d;
                    v9->f0x1a8_64 = 0;
                    v10 = ((struct s_140dc2630_36 *)(*(ptr_u *)&g_149e40c90));
                }
                v11 = *(uint64_u *)&g_149e40c98 - 1;
                if (v10 != NULL) {
                L_b19:
                    v10->f0x1a0_64 = (uint64_t)v1;
                    v1->f0x1a8_64 = (uint64_t)v10;
                    *(ptr_u *)&g_149e40c90 = v1;
                    if (v9 != NULL) goto L_b16;
                    goto L_b33;
                L_140dc296d:
                    v11 = *(uint64_u *)&g_149e40c98 - 1;
                }
                *(ptr_u *)&g_149e40c90 = v1;
            L_b33:
                *(ptr_u *)&g_149e40c88 = v1;
            L_b16:
                *(uint64_u *)&g_149e40c98 = v11 + 1;
                v2 = 3;
            }
        } else {
            v12 = ((struct s_140dc2630_33 *)(*(ptr_u *)&g_149e40c88));
            if (__builtin_expect(!!((void *)v12 != v1), 0)) {
                v13 = ((struct s_140dc2630_37 *)(*(ptr_u *)&g_149e40c90));
                if ((void *)v13 == v1) {
                    v14 = (struct s_140dc2630_38 *)v13->f0x1a8_64;
                    *(ptr_u *)&g_149e40c90 = v14;
                    v1->f0x1a8_64 = 0;
                    if (v14 != NULL) {
                        v14->f0x1a0_64 = 0;
                    }
                } else {
                    *(ptr_u *)(v1->f0x1a8_64 + 416) = v8;
                    *(uint128_u *)&v1->f0x1a0_64 = 0;
                    v8->f0x1a8_64 = v1->f0x1a8_64;
                }
            } else {
                v15 = (struct s_140dc2630_34 *)v12->f0x1a0_64;
                *(ptr_u *)&g_149e40c88 = v15;
                v1->f0x1a0_64 = 0;
                if (v15 == NULL) {
                    *(uint64_u *)&g_149e40c90 = 0;
                } else {
                    v15->f0x1a8_64 = 0;
                }
            }
            *(uint64_u *)&g_149e40c98 = *(uint64_u *)&g_149e40c98 - 1;
            v1->f0x1b9_8 = 0;
            v2 = 2;
        }
        if (v8 == NULL) break;
        v1 = v8;
    }
    return;
}

void sub_140dc2990(struct s_140dc2990_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x1b0_32 = a2;
    if (__builtin_expect(!!(a1->f0x28_32 == 4), 0)) {
        v1 = a1->f0x1b4_32;
        v2 = sub_144fd53c0();
        if ((uint8_t)sub_144e3f250((uint32_t)v2, v1) == 0) {
            a1->f0x1b4_32 = (uint32_t)v2 + 2000;
        }
    }
    return;
}

uint64_t sub_140dc29e0(struct s_140dc29e0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v3, *v4, *v10, *v12;
    uint16_t v2;
    uint32_t v5, v6, v7;
    uint64_t v8, v9, v11;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x18_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + ((uint32_t)v2 << 4);
        v4 = v1;
        do {
            if (*(uint64_u *)v4 == a2 && *(uint64_u *)(((char *)(v4)) + 8) == (uint64_t)a3) {
                return (uint64_t)v3;
            }
            v4 = ((char *)(v4)) + 16;
        } while (v4 != v3);
    }
    if (v2 != a1->f0x1a_16) {
        v5 = v2;
        v6 = v2;
        v3 = v1;
    } else {
        v7 = (uint32_t)v2 + 16;
        v3 = (void *)sub_144d9c140(8, v7 << 4);
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v8 = (uint32_t)v2 << 4;
            v9 = 0;
            for (;;) {
                v10 = ((char *)(v3)) + v9;
                if (v10 != NULL) {
                    *(uint128_u *)v10 = *(uint128_u *)(((char *)(v1)) + v9);
                }
                v9 = v9 + 16;
                if (v8 == v9) break;
            }
        }
        v11 = ((uint32_t)v2 << 4) + (uint64_t)v3;
        if (v3 != NULL) {
            *(uint128_u *)v11 = 0;
        }
        *(v256_u *)(v11 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v11 + 208) = v256(0, 0, 0, 0);
        *(uint128_u *)(v11 + 240) = 0;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x1a_16 = v7;
        a1->f0x10_64 = (uint64_t)v3;
        v5 = a1->f0x18_16;
        v6 = v5;
    }
    a1->f0x18_16 = v5 + 1;
    v12 = ((char *)(v3)) + (v6 << 4);
    *(uint64_u *)v12 = a2;
    *(ptr_u *)(((char *)(v12)) + 8) = a3;
    return (uint64_t)v3;
}

void sub_140dc2b30(struct s_140dc2b30_0 *a1, struct s_140dc2b30_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10;
    int32_t v3;
    uint8_t v9;

    a2->f0x8_8 = 0;
    a2->f0x0_64 = 0;
    if (__builtin_expect(!!((a1->f0x1e0_8 & 1) != 0), 0)) {
        v2 = a1->f0x44_32;
        v1 = a1->f0xe8_32;
        v3 = a1->f0x54_32;
        v4 = a1->f0x178_16 + v1;
        v5 = v2 < v4 ? 0 : v2 - v4;
        v6 = ~(v3 >> 31) & v3;
        a2->f0x4_32 = v6;
        v7 = (uint32_t)sub_142e85e10(a1);
        v8 = v5 >= v7 ? v7 : v5;
        v9 = v1 != 0;
        a2->f0x0_32 = v8;
        if (v8 < v6) {
            v10 = 0;
        } else {
            if (__builtin_expect(!!((v9 & ((a1->f0x2c_8 & 2) >> 1)) == 0), 1)) {
                return;
            }
            v10 = 0;
        }
    } else {
        a2->f0x0_32 = a1->f0x44_32;
        a2->f0x8_8 = 1;
        if (__builtin_expect(!!((a1->f0x2c_8 & 1) == 0), 1)) {
            return;
        }
        v10 = 64;
    }
    a2->f0x0_32 = v10;
    return;
}

void sub_140dc2bd0(struct s_140dc2bd0_0 *a1)
{
    a1->f0x16c_32 = a1->f0x16c_32 + 1;
    return;
}
