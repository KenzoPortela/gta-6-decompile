#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143146590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/physics/physics_1413c1060.h"
#include "americas/src/sub_story/game/network/network_141a25040.h"
#include "americas/src/sub_story/game/physics/physics_1431419e0.h"
#include "americas/src/sub_story/game/animation/animation_143146020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143146590(struct s_143146590_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v13, v14, v20, v24, v28, v32, v34;
    uint64_t v3, v7, v8, v9, v10, v16, v17, v22, v23, v25, v26, v30, v35, v36, v37;
    struct s_143146590_35 *v11;
    void *v12, *v27, *v31;
    bool v15, v21, v33;
    struct s_143146590_36 *v18;
    struct s_140663590_0 *v19;
    struct s_143146590_37 *v29;
    uint8_t local_1d8[72];
    uint8_t local_190[40];
    uint8_t local_168[40];
    uint8_t local_140[248];

    if (a2 != 0) {
        v1 = a2;
    } else {
        sub_140249160(a1, local_168);
        v1 = *(uint32_u *)local_168;
    }
    sub_14023e330(a1->f0x93c_32, a1->f0x940_64, local_168, v1, 1, 1, 0, 0);
    if (*(uint64_u *)local_168 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_190[16] = 30;
    v2 = a1->f0x4d0_32;
    v3 = a1->f0x4e0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v5 & 0xf) + ((uint64_t)(v5 >> 4) * 272 + v3)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = v2 & 0xfffffff;
    *(uint64_u *)&local_190[24] = v3;
    *(uint32_u *)&local_190[32] = v4;
    *(uint32_u *)&local_190[36] = v5;
    v8 = v5 >> 4;
    v9 = v8 * 272;
    v10 = v9 + (uint8_t)(v5 << 4);
    if (v10 != v7 * 272) {
        v11 = (struct s_143146590_35 *)(v10 + 16 + v3);
        for (;;) {
            v12 = (void *)v11->f0x8_64;
            v13 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 6))(v12, v9, v11, v10);
            if ((*(uint32_u *)(local_1d8 + ((uint64_t)(v13 >> 5) << 2) + 88) >> (v13 & 0x1f)) & 1) break;
            if (v5 == v4) {
                v14 = v4;
                goto continue_b24;
            }
            v14 = v5 + 1;
            for (;;) {
                v15 = v14 == v4;
                if (v14 >= v4) {
                    if (v15) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v14 & 0xf) + ((uint64_t)(v14 >> 4) * 272 + v3)))) goto continue_b24;
                v14 = v14 + 1;
            }
            v14 = v4;
        continue_b24:
            *(uint32_u *)&local_190[36] = v14;
            v8 = v14 >> 4;
            v9 = a1->f0x4e0_64;
            v10 = (v14 & 0xf) << 4;
            v7 = a1->f0x4d0_32 & 0xfffffff;
            v16 = v10 + (v8 * 272 + v3);
            if (v16 == v7 * 272 + v9) goto L_b27;
            v11 = (struct s_143146590_35 *)(v16 + 16);
            v5 = v14;
        }
        v8 = v5 >> 4;
        v7 = a1->f0x4d0_32 & 0xfffffff;
        v14 = v5;
        v9 = a1->f0x4e0_64;
    } else {
        v14 = v5;
        v9 = v3;
    }
L_b27:
    v17 = v8 * 272 + v3 + ((v14 & 0xf) << 4);
    if (v17 != v7 * 272 + v9) {
        v18 = (struct s_143146590_36 *)(v17 + 16);
        do {
            v19 = (struct s_140663590_0 *)v18->f0x8_64;
            if (v19 == NULL) break;
            sub_140663590(v19);
            if (v14 == v4) {
                v20 = v4;
            } else {
                v20 = v14 + 1;
                for (;;) {
                    v21 = v20 == v4;
                    if (v20 >= v4) {
                        if (v21) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)((v20 & 0xf) + ((uint64_t)(v20 >> 4) * 272 + v3)))) goto L_b38;
                    v20 = v20 + 1;
                }
                v20 = v4;
            }
        L_b38:
            *(uint32_u *)&local_190[36] = v20;
            v22 = v20 >> 4;
            v23 = a1->f0x4e0_64;
            v24 = v20 & 0xf;
            v25 = a1->f0x4d0_32 & 0xfffffff;
            v26 = v22 * 272 + v3;
            v27 = (void *)(v26 + (v24 << 4));
            if ((uint64_t)v27 == v25 * 272 + v23) {
                v28 = v24;
                goto continue_b53;
            }
            v29 = v27 + 16;
            v30 = v24;
            for (;;) {
                v31 = (void *)v29->f0x8_64;
                v32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v31, 6))(v31, v30, v22, v26);
                if ((*(uint32_u *)(local_1d8 + ((uint64_t)(v32 >> 5) << 2) + 88) >> (v32 & 0x1f)) & 1) break;
                if (v20 == v4) {
                    v26 = v4;
                    goto continue_b50;
                }
                v26 = v20 + 1;
                for (;;) {
                    v33 = (uint32_t)v26 == v4;
                    if ((uint32_t)v26 >= v4) {
                        if (v33) {
                            v26 = v4;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v26 & 0xf) + ((uint64_t)((uint32_t)v26 >> 4) * 272 + v3)))) break;
                    v26 = (uint32_t)v26 + 1;
                }
                *(uint32_u *)&local_190[36] = v26;
            continue_b50:
                v23 = a1->f0x4e0_64;
                v22 = (uint32_t)v26 >> 4;
                v34 = (uint32_t)v26 & 0xf;
                v25 = a1->f0x4d0_32 & 0xfffffff;
                v35 = (v34 << 4) + (v22 * 272 + v3);
                v20 = v26;
                if (v35 == v25 * 272 + v23) {
                    v28 = v34;
                    goto continue_b53;
                }
                v29 = (struct s_143146590_37 *)(v35 + 16);
                v30 = v34;
            }
            v22 = v20 >> 4;
            v25 = a1->f0x4d0_32 & 0xfffffff;
            v28 = v20 & 0xf;
            v23 = a1->f0x4e0_64;
        continue_b53:
            v36 = (v28 << 4) + (v22 * 272 + v3);
            v18 = (struct s_143146590_36 *)(v36 + 16);
            v14 = v20;
        } while (v36 != v25 * 272 + v23);
    }
    sub_143146a40(local_168, a1, v1);
    sub_140e2e790(*(uint64_u *)local_168, *(uint64_u *)&local_168[8], local_190);
    while (*(uint64_u *)local_190 != 0) {
        if (1e-6f > as_f32((uint32_t)sub_143143e50(local_168))) {
            sub_140e2e790(*(uint64_u *)local_168, *(uint64_u *)&local_168[8], local_190);
            sub_14065d390(*(uint64_u *)local_190, a1);
        }
        sub_143146aa0(local_168);
        sub_140e2e790(*(uint64_u *)local_168, *(uint64_u *)&local_168[8], local_190);
    }
    *(uint32_u *)&local_168[28] = 0;
    v37 = *(uint64_u *)&local_168[32];
    if ((uint64_t)local_140 != v37 && v37 != 0) {
        sub_144d9c130(v37);
    }
    return;
}

struct s_143146a40_0 *sub_143146a40(struct s_143146a40_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = a3;
    a1->f0x20_64 = (uint64_t)a1 + 40;
    a1->f0x18_64 = 8;
    sub_140e2e7a0((void *)a1 + 232, a2, 0, a3, 0);
    sub_141a25040(a1);
    return a1;
}

struct s_143146aa0_0 *sub_143146aa0(struct s_143146aa0_0 *a1)
{
    uint64_t local_18;

    sub_141a25140(a1, &local_18);
    a1->f0x8_64 = local_18;
    return a1;
}
