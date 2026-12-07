#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142bb2e70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df430.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/audio/audio_141fcab40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/audio/audio_144ede870.h"

int8_t sub_142bb2e70(struct s_142bb2e70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142bb2e70_32 *v1;
    struct s_142bb2e70_33 *v2;
    int32_t v3;
    void *v4, *v7, *v9;
    uint64_t v5, v6, v8;
    uint8_t v10, v11, v12, v13, v14, v15, v16;

    if (a1->f0x41c_32 != 0) {
        return 0;
    }
    if (a1->f0x420_32 != 0) {
        return 0;
    }
    a1->f0x41c_32 = a2;
    a1->f0x420_32 = a3;
    v1 = (struct s_142bb2e70_32 *)sub_144edeed0();
    v2 = (struct s_142bb2e70_33 *)sub_142bb2f70(v1->f0x0_32, v1->f0x8_64, a2, a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = (int64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            VCALL(v7, 4)(v7, a1);
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    sub_142bb3160(a1);
    v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
    v9 = (void *)a1 + v8;
    v10 = *(uint8_t *)(v9 + 24);
    if (v10 != 30) {
        v11 = v10;
    } else {
        v12 = *(uint8_t *)(v9 + 25);
        if (v12 != 30) {
            v11 = v12;
        } else {
            v13 = *(uint8_t *)(v9 + 26);
            if (v13 != 30) {
                v11 = v13;
            } else {
                v14 = *(uint8_t *)(v9 + 27);
                if (v14 != 30) {
                    v11 = v14;
                } else {
                    v15 = *(uint8_t *)(v9 + 28);
                    if (v15 != 30) {
                        v11 = v15;
                    } else {
                        v16 = *(uint8_t *)(v9 + 29);
                        if (v16 == 30) {
                            return 0;
                        }
                        v11 = v16;
                    }
                }
            }
        }
    }
    if (*(uint64_u *)((void *)a1 + ((uint64_t)v11 << 3) + 160) != 0) {
        sub_141fcab40(a1);
        sub_1405df430(*(uint32_u *)(a1->f0x0_64 + 156), 0);
        return 1;
    }
    return 0;
}

void *sub_142bb2f70(uint64_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v4, v5, v8, v10, v11, v12, v13, v14, v15, v18, v20, v22, v23, v26, v28, v29, v30,
        v31, v33, v34, v35;
    uint128_t v3, v7, v21, v25;
    void *v6, *v9, *v17, *v19, *v24, *v27;
    uint64_t v16, v32;

    if (__builtin_expect(!!((uint32_t)a1 == 0), 0)) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = a2 + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = v6 + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != a3) goto continue_142bb2fc7;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        goto L_b15;
                    }
                    v13 = (uint32_t)a1 << 4;
                    if (v12 == v13) {
                        v1 = v12;
                        goto L_b15;
                    }
                    v1 = v12;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto L_b15;
                        v14 = v1 + 1;
                        if (v13 == v14) {
                            v1 = v13;
                            goto L_b15;
                        }
                        v1 = v14;
                    }
                continue_142bb2fc7:
                    v15 = (v10 - 1) & v10;
                    v10 = v15;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
        v1 = (uint32_t)a1 << 4;
    }
L_b15:
    v16 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (__builtin_expect(!!(v16 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 400), 1)) {
        return NULL;
    }
    v17 = a2 + (v16 + 16);
    v18 = *(uint32_u *)(v17 + 8);
    if (v18 == 0) {
        v19 = *(ptr_u *)(v17 + 16);
    } else {
        v19 = *(ptr_u *)(v17 + 16);
        v20 = v18 - 1;
        v21 = (uint8_t)a4 & 0x7f;
        v22 = a4 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = v19 + (uint64_t)v23 * 4496;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = v24 + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(v27 + (uint64_t)v29 * 280) != a4) goto continue_142bb30bf;
                    v30 = v29 | (v23 << 4);
                    if (v30 == -1) {
                        v31 = v18 << 4;
                        v32 = (v31 & 0xf) * 280 + (uint64_t)(v31 >> 4) * 4496;
                        if (v32 != (uint64_t)(v18 & 0xfffffff) * 4496) {
                            return v19 + v32 + 24;
                        }
                        return NULL;
                    }
                    v33 = v18 << 4;
                    if (v30 == v33) {
                        v31 = v30;
                        v32 = (v31 & 0xf) * 280 + (uint64_t)(v31 >> 4) * 4496;
                        if (v32 != (uint64_t)(v18 & 0xfffffff) * 4496) {
                            return v19 + v32 + 24;
                        }
                        return NULL;
                    }
                    v31 = v30;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v31 >> 4) * 4496 + (v31 & 0xf)))) goto continue_142bb3153;
                        v32 = (v31 & 0xf) * 280 + (uint64_t)(v31 >> 4) * 4496;
                        if (v32 != (uint64_t)(v18 & 0xfffffff) * 4496) {
                            return v19 + v32 + 24;
                        }
                        return NULL;
                    continue_142bb3153:
                        v34 = v31 + 1;
                        v31 = v34;
                    } while (v33 != v31);
                    v31 = v33;
                    v32 = (v31 & 0xf) * 280 + (uint64_t)(v31 >> 4) * 4496;
                    if (v32 != (uint64_t)(v18 & 0xfffffff) * 4496) {
                        return v19 + v32 + 24;
                    }
                    return NULL;
                continue_142bb30bf:
                    v35 = (v28 - 1) & v28;
                    v28 = v35;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
    v31 = v18 << 4;
    v32 = (v31 & 0xf) * 280 + (uint64_t)(v31 >> 4) * 4496;
    if (v32 != (uint64_t)(v18 & 0xfffffff) * 4496) {
        return v19 + v32 + 24;
    }
    return NULL;
}

void sub_142bb3160(void *a1)
{
    uint64_t v1;
    void *v2, *v13;
    uint8_t v3, v4, v5, v6, v7, v8, v9;
    struct s_140ddd730_0 *v10;
    struct s_142bb3160_32 *v11;
    uint32_t v12;
    uint32_t local_1c;

    sub_14095f180(a1, 0, 0);
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 != 30) {
        v4 = v3;
    } else {
        v5 = *(uint8_t *)(v2 + 25);
        if (v5 != 30) {
            v4 = v5;
        } else {
            v6 = *(uint8_t *)(v2 + 26);
            if (v6 != 30) {
                v4 = v6;
            } else {
                v7 = *(uint8_t *)(v2 + 27);
                if (v7 != 30) {
                    v4 = v7;
                } else {
                    v8 = *(uint8_t *)(v2 + 28);
                    if (v8 != 30) {
                        v4 = v8;
                    } else {
                        v9 = *(uint8_t *)(v2 + 29);
                        if (v9 == 30) goto L_b9;
                        v4 = v9;
                    }
                }
            }
        }
    }
    v10 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
    if (v10 != NULL) {
        v11 = *(ptr_u *)a1;
        VCALL(v11, 42)(v11, &local_1c);
        v12 = local_1c;
        if (v12 != 0) {
            sub_140ddd730(v10, v12, 1);
        }
    }
L_b9:
    v13 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)a1 + 156));
    VCALL(v13, 22)(v13);
    return;
}
