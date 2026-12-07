#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141adecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_1406b9120.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9280.h"
#include "americas/src/sub_story/game/audio/audio_142efbcd0.h"

void class_1463a2130::vf1(struct s_140163360_0 *a2)
{
    uint64_t v1, v5;
    void *v2, *v3, *v4;
    uint8_t local_48[16];
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1406b9120(a2, ((char *)((void *)this)) + 36, this->f0x20_32);
    v2 = ((char *)((void *)this)) + 16;
    v3 = ((char *)((void *)this)) + 12;
    v4 = ((char *)((void *)this)) + 8;
    if ((int32_t)v1 < 0) {
        local_38 = *(uint128_t *)v2;
        sub_1417b9280(a2, local_48, v3, &local_38);
        v5 = (uint64_t)local_48;
    } else {
        local_28 = *(uint128_t *)v2;
        sub_141adeea0(a2, local_48, v3, (uint32_t)v1, ((uint64_t)(&local_28)));
        v5 = (uint64_t)local_48;
    }
    sub_141aded50(a2, v4, v5);
    return;
}

void sub_141aded50(struct s_141aded50_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_60;
    uint8_t local_58[16];

    if (*(uint32_u *)a2 == 0) {
        return;
    }
    local_60 = a3;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_142efbcd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 80)), ((struct s_1400155c0_1 *)(local_58)), a2);
                *(uint128_t *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 5) + 16) = *(uint128_t *)local_60;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40))); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x28_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            v8 = a1->f0x38_64;
            v9 = v7;
            while (v9 != 0) {
                if (v8 < 4294967296) {
                    pause();
                    v8 = a1->f0x38_64;
                } else {
                    v10 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                    v11 = v8 == v10;
                    v12 = v11 ? v8 : v10;
                    if (v8 == v12) goto L_b17;
                    v8 = v12;
                }
                v9 = v9 - 1;
            }
            v13 = a1->f0x38_64;
            do {
                *(uint64_u *)local_58 = v13;
                for (; v13 <= 4294967295; v13 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 56, 1, local_58) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (*(uint64_u *)local_58 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_141adeea0(struct s_141adeea0_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t r11;
    void *v1, *v13;
    uint32_t v2, v3, v5, v6, v8, v11, v14, v15, v18, v20, v22;
    bool v4, v19, v24, v28;
    uint64_t v7, v9, v16, v17;
    struct s_141adeea0_32 *v10;
    uint8_t v12;
    int64_t v21, v23, v25, v26, v27;
    uint8_t local_60[32];

    v1 = (void *)a5;
    if (*(uint32_u *)a3 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return;
    }
    *(uint32_u *)&local_60[12] = a4;
    *(ptr_u *)&local_60[16] = v1;
    *(ptr_u *)&local_60[24] = a2;
    v2 = a1->f0x28_32;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x28_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x40_32;
            if (v5 != 0) {
                v6 = *(uint32_u *)a3;
                if (v6 != 0) {
                    v7 = a1->f0x48_64;
                    v8 = v5 - 1;
                    v9 = v6 & v8;
                    v10 = (struct s_141adeea0_32 *)(v7 + v9 * 24);
                    v11 = *(uint32_u *)v10;
                    v12 = v11 != 0;
                    if (((v11 == v6) | (v11 == 0)) == 0) {
                        v13 = (void *)(v7 + 24);
                        for (;;) {
                            v9 = ((uint32_t)(((uint64_t)v13 + v9 * 24 - v7) >> 3) * 0xaaaaaaab) & v8;
                            v10 = (struct s_141adeea0_32 *)(v7 + v9 * 24);
                            v14 = *(uint32_u *)v10;
                            v12 = v14 != 0;
                            if (v14 == 0) break;
                            if (v14 == v6) break;
                        }
                    }
                    if (v12 != 0) {
                        v15 = *(uint32_u *)&local_60[12];
                        if (v10->f0xc_32 <= v15) {
                            v16 = *(uint64_u *)&local_60[16];
                        } else {
                            v16 = ((uint64_t)v15 << 4) + v10->f0x10_64;
                        }
                        *(uint128_t *)*(uint64_u *)&local_60[24] = *(uint128_t *)v16;
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40))); return;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
            v1 = *(ptr_u *)&local_60[16];
            a2 = *(ptr_u *)&local_60[24];
            break;
        }
        v17 = v2;
        v18 = atomic_cas32((uint64_t)&a1->f0x28_32, v2, v2 + 256);
        v19 = v2 == v18;
        if (v2 != v18) {
            v2 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = a1->f0x30_64;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = a1->f0x30_64;
                } else {
                    v23 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b18;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = a1->f0x30_64;
        do {
            *(uint64_u *)local_60 = v26;
            for (; v26 <= 4294967295; v26 = *(uint64_u *)local_60, r11 = __clobbered_r11) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, local_60) != 0) {
                    r11 = __clobbered_r11;
                    goto L_b18;
                }
            }
            v27 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (*(uint64_u *)local_60 != (uint64_t)v26);
    L_b18:
        v2 = v17;
    }
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return;
}
