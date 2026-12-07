#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141149cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b310.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0940.h"

void sub_141149cb0(struct s_141149cb0_0 *a1)
{
    if (a1->f0x94_32 != 2) {
        if ((uint32_t)sub_141149d60(a1) == 1) {
            sub_141149cf0(((struct s_141149cf0_0 *)(a1)), ((char *)((void *)a1)) + 80); return;
        }
    }
    return;
}

int32_t sub_141149cf0(struct s_141149cf0_0 *a1, void *a2)
{
    struct s_1451dc190_0 *v1;
    struct s_141149cf0_32 *v2;
    uint32_t v3, v4;
    struct s_142a94220_0 *v5;

    v1 = (struct s_1451dc190_0 *)a1->f0xa8_64;
    v2 = (struct s_141149cf0_32 *)sub_1451dc190(v1);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v4 = v2->f0x214_32;
        if (v4 - 4 < 2) {
            v3 = 1;
        } else if (v4 != 3) {
            v3 = 2;
        } else {
            v5 = (struct s_142a94220_0 *)sub_1451dc190(v1);
            v3 = *(uint32_u *)(g_1463d2d90 + ((uint64_t)(uint32_t)sub_142a94220(v5, a2) << 2));
        }
    }
    return v3;
}

int32_t sub_141149d60(struct s_141149d60_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v15, v17, v19, v20, v21, v22, v23, v28;
    struct s_141149d60_34 *v4;
    uint64_t v5, v26, v29;
    void *v6, *v18, *v25;
    struct s_1451dc190_0 *v13;
    struct s_14591b310_1 *v14;
    struct s_141149d60_35 *v16;
    uint128_t v24;
    struct s_140e12630_0 *v27;
    uint8_t local_1f8[284];
    uint8_t local_d8[131];

    v1 = *(uint32_u *)(*(uint64_u *)a1->f0x78_64 + 1564);
    if (v1 == -1) {
        sub_140128430(((struct s_140128430_0 *)(((char *)((void *)a1)) - 16)));
        v2 = 1;
    } else {
        if (*(uint8_t *)&g_14aa31ac0 != 0) {
            return 0;
        }
        v3 = a1->f0xd8_32;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v5 = v3 & 0x1ffff;
            v6 = (void *)v4->f0x28_64;
            v7 = *(uint32_u *)(((char *)(v6)) + (v5 << 2));
            if ((v7 ^ v3) <= 0x1ffff) {
                v8 = v4->f0x30_32;
                if ((v7 & v8) == v8 && v4->f0x0_64 != 0) {
                    v9 = v3;
                    v10 = v8;
                    goto L_b6;
                }
            }
        }
        ((struct class_1461d8910 *)((struct class_1461d8910 *)((uint64_t)a1 + 208)))->vf3();
        v11 = a1->f0xd8_32;
        if (v11 == 0x1ffff) {
            v2 = 1;
            goto L_b13;
        }
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v6 = (void *)v4->f0x28_64;
        v5 = v11 & 0x1ffff;
        v9 = v11;
        v10 = v4->f0x30_32;
    L_b6:
        v12 = *(uint32_u *)(((char *)(v6)) + (v5 << 2));
        if ((v9 ^ v12) > 0x1ffff) {
            v2 = 1;
        } else if ((v12 & v10) != v10 || v4->f0x0_64 == 0) {
            v2 = 1;
        } else {
            v13 = (struct s_1451dc190_0 *)a1->f0xa8_64;
            if (sub_1451dc190(v13) == 0) {
                v14 = (struct s_14591b310_1 *)sub_145086440(*(uint32_u *)&g_1475a0be8, local_1f8, 19);
                sub_1407d1e30(((struct class_1466e56c0 *)(local_1f8)));
                if (v14 != NULL) {
                    sub_14591b310(((struct s_1402246e0_0 *)(local_1f8)), v14);
                }
                *(uint32_u *)&local_1f8[280] = a1->f0x108_32;
                *(uint32_u *)&local_d8[16] = a1->f0x10c_32;
                *(uint32_u *)&local_d8[52] = a1->f0x114_32;
                v15 = a1->f0xd8_32;
                if (v15 != 0x1ffff) {
                    v16 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                    v17 = v15 & 0x1ffff;
                    v18 = (void *)v16->f0x28_64;
                    v19 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v17 << 2));
                    if ((v15 ^ v19) > 0x1ffff) {
                        v20 = 0x1ffff;
                    } else {
                        v21 = v16->f0x30_32;
                        if ((v19 & v21) != v21) {
                            v20 = 0x1ffff;
                        } else if (v16->f0x0_64 == 0) {
                            v20 = 0x1ffff;
                        } else {
                            v22 = v16->f0x8_32;
                            v23 = (v17 * v22 / v22) & 0x1ffff;
                            v20 = (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
                        }
                    }
                } else {
                    v20 = 0x1ffff;
                }
                *(uint32_u *)&local_1f8[72] = v20;
                sub_145ce0940(((struct s_145ce0940_0 *)(local_1f8)), v1);
                *(uint32_u *)&local_1f8[176] = 3;
                *(uint16_u *)&local_d8[114] = *(uint16_u *)(a1->f0x78_64 + 8);
                v24 = sub_1401275f0(a1);
                v25 = (void *)(*(uint64_u *)&g_14ab5cdf8 + 3712);
                *(uint32_u *)&local_d8[56] = f64_to_i64_trunc(as_f64((uint64_t)v24) * 1000.0);
                *(uint8_t *)&local_d8[130] = 0;
                *(uint8_t *)&local_1f8[128] = 0;
                sub_1403da4b0(((struct class_14631d910 *)(v25)), ((struct s_140322280_0 *)(((char *)((void *)a1)) + 168)), ((struct s_141799f00_1 *)(local_1f8)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
                if (*(uint16_u *)&local_1f8[226] != 0) {
                    v26 = *(uint64_u *)&local_1f8[216];
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
                v13 = (struct s_1451dc190_0 *)a1->f0xa8_64;
            }
            v27 = (struct s_140e12630_0 *)sub_1451dc190(v13);
            if (v27 == NULL) {
                v2 = 2;
            } else {
                v28 = (uint32_t)sub_1403da470(v27);
                v2 = v28 == 0 ? v28 : (uint32_t)(v28 == 2) + 1;
            }
        }
    }
L_b13:
    v29 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xa8_64)))));
    if (v2 != 1 || v29 == 0) {
        return v2;
    }
    a1->f0x94_32 = 2;
    return 1;
}
