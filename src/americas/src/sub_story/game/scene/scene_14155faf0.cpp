#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14155faf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/streaming/streaming_145265e00.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"

void sub_14155faf0(struct s_14155faf0_0 *a1)
{
    struct s_14155faf0_32 *v1;
    uint32_t v2, v4, v11, v14, v19, v21;
    struct s_1452d2330_0 *v3, *v10, *v13, *v18;
    uint64_t v5, v9, v12, v15, v20, v22;
    struct s_14155faf0_33 *v6;
    struct s_14155faf0_34 *v7;
    uint8_t v8;
    struct s_14155faf0_35 *v16;
    void *v17;
    uint8_t local_158[32];
    uint8_t local_138[258];

    v1 = (struct s_14155faf0_32 *)sub_145265e00(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (sub_144da10f0(v2) == 0) {
        v3 = (struct s_1452d2330_0 *)a1->f0x128_64;
        v4 = a1->f0x124_32;
        if (v4 != 0) {
            v5 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
            do {
                sub_1452d2330(v3);
                v3 = ((struct s_1452d2330_0 *)(((char *)((void *)v3)) + 24));
                v5 = v5 - 24;
            } while (v5 != 0);
            v3 = (struct s_1452d2330_0 *)a1->f0x128_64;
        }
    } else {
        v6 = (struct s_14155faf0_33 *)sub_144d9f7c0(v2);
        if (v6 != NULL) {
            v7 = (struct s_14155faf0_34 *)v6->f0x6e70_64;
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = (uint8_t)sub_14020c5d0(((void *)(v7->f0x48_64)));
                v9 = sub_14020c5d0(((void *)(v7->f0x48_64)));
                if (a1->f0x220_8 != (uint8_t)v9) {
                    a1->f0x220_8 = (uint8_t)sub_14020c5d0(((void *)(v7->f0x48_64)));
                    v10 = (struct s_1452d2330_0 *)a1->f0x128_64;
                    v11 = a1->f0x124_32;
                    if (v11 != 0) {
                        v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                        do {
                            sub_1452d2330(v10);
                            v10 = ((struct s_1452d2330_0 *)(((char *)((void *)v10)) + 24));
                            v12 = v12 - 24;
                        } while (v12 != 0);
                        v10 = (struct s_1452d2330_0 *)a1->f0x128_64;
                    }
                    a1->f0x124_32 = 0;
                    if (v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    a1->f0x128_64 = 0;
                    a1->f0x120_32 = 0;
                }
            }
            if ((v6->f0x175_8 & 4) != 0) {
                v13 = (struct s_1452d2330_0 *)a1->f0x128_64;
                v14 = a1->f0x124_32;
                if (v14 != 0) {
                    v15 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
                    do {
                        sub_1452d2330(v13);
                        v13 = ((struct s_1452d2330_0 *)(((char *)((void *)v13)) + 24));
                        v15 = v15 - 24;
                    } while (v15 != 0);
                    v13 = (struct s_1452d2330_0 *)a1->f0x128_64;
                }
                a1->f0x124_32 = 0;
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                a1->f0x128_64 = 0;
                a1->f0x120_32 = 0;
            }
            if ((uint8_t)sub_14155fe50(v1) != 0) {
                v16 = ((struct s_14079f860_32 *)(*(ptr_u *)&g_14a952388));
                v17 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v16->f0x80_64)), v16->f0x88_16, v8 != 0 ? (uint32_t)0x32757f0a : 0x444335e3);
                if (v17 == NULL) {
                    return;
                }
                *(uint16_u *)local_138 = 0;
                *(uint8_t *)&local_138[2] = 1;
                *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_138[72] = 0;
                *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_138[112] = 0;
                *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
                ((struct class_146300e48 *)((struct class_146300e48 *)local_158))->ctor_31(0);
                sub_144ed0130(((struct s_14002eb40_45 *)(local_138)), local_158);
                sub_14079f760(a1->f0x8_64, ((struct s_140126df0_0 *)(local_138)));
                VCALL(v17, 13)(v17, local_138, ((char *)((void *)a1)) + 288, 0);
                return;
            }
            v18 = (struct s_1452d2330_0 *)a1->f0x128_64;
            v19 = a1->f0x124_32;
            if (v19 != 0) {
                v20 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
                do {
                    sub_1452d2330(v18);
                    v18 = ((struct s_1452d2330_0 *)(((char *)((void *)v18)) + 24));
                    v20 = v20 - 24;
                } while (v20 != 0);
                v18 = (struct s_1452d2330_0 *)a1->f0x128_64;
            }
            a1->f0x124_32 = 0;
            if (v18 == NULL) goto L_b9;
            sub_144d9c130(((uint64_t)(v18)));
            goto L_b9;
        }
        v3 = (struct s_1452d2330_0 *)a1->f0x128_64;
        v21 = a1->f0x124_32;
        if (v21 != 0) {
            v22 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
            do {
                sub_1452d2330(v3);
                v3 = ((struct s_1452d2330_0 *)(((char *)((void *)v3)) + 24));
                v22 = v22 - 24;
            } while (v22 != 0);
            v3 = (struct s_1452d2330_0 *)a1->f0x128_64;
        }
    }
    a1->f0x124_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
L_b9:
    a1->f0x128_64 = 0;
    a1->f0x120_32 = 0;
    return;
}

int32_t sub_14155fe50(struct s_14155fe50_0 *a1)
{
    uint32_t v1, v7, v8;
    struct s_14155fe50_32 *v2;
    struct s_14155fe50_33 *v3;
    int32_t v4;
    uint64_t v5;
    struct s_14155fe50_34 *v6;
    struct s_14155fe50_35 *v9;
    struct s_14155fe50_36 *v10;
    uint8_t local_c8[92];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14155fe50_32 *)sub_144da10f0(v1);
    v3 = (struct s_14155fe50_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL || v3 == NULL) {
        return 0;
    }
    if ((v3->f0x175_8 & 4) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450e1ac0(v1) != 0) {
        return 1;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x660_64)), 67) != 0) {
        return 1;
    }
    if (v3->f0x70_32 != 0) {
        return 1;
    }
    if ((v2->f0x3c6_8 & 0x20) != 0) {
        v4 = v2->f0x3b8_32;
        if (v4 >= 1) {
            v5 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v5 << 2) + 850) << 16 == 0x350000) break;
                v5 = v5 + 1;
                if ((uint64_t)v4 == v5) goto L_b7;
            }
            if (sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 53) != 0) {
                return 1;
            }
        }
    }
L_b7:
    v6 = (struct s_14155fe50_34 *)sub_144eda390(v1);
    if (v6 != NULL) {
        sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
        v7 = v6->f0x24_32;
        sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
        if (v7 != 0) {
            return 1;
        }
        v8 = a1->f0x9c_32;
    } else {
        v8 = v1;
    }
    v9 = (struct s_14155fe50_35 *)sub_144dd79f0(v8);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_14155fe50_36 *)v9->f0x11e8_64;
    if (v10 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor_5();
    if ((uint8_t)sub_145156580(v10->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x2760_8, *(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
        *(uint32_u *)local_c8 = 0;
        if ((uint8_t)sub_1405293b0(((struct s_1405293b0_0 *)(((char *)((void *)v10)) + 32)), ((struct s_140005030_32 *)(local_c8))) != 0 && (*(uint8_t *)local_c8 & 0x60) != 0) {
            return 1;
        }
    }
    return 0;
}
