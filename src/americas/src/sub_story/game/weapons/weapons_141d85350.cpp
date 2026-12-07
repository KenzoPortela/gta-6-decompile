#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d85350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/scene/scene_1418eca10.h"
#include "americas/src/sub_story/game/weapons/weapons_1418ed280.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/physics/physics_144db7790.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9a00.h"

void class_1466c03b0::vf138()
{
    struct class_1466c03b0 *self = this;
    uint8_t v1;
    struct s_14285ec60_0 *v2;
    uint32_t v3, v4, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20;
    struct s_141bf2130_0 *v5;
    struct s_141d85350_32 *v6;
    uint64_t v7, v12, v21, v22;
    void *v8;
    struct s_141d85350_33 *v13;
    uint8_t local_69;
    uint64_t local_68;
    uint8_t local_60;

    v1 = (uint8_t)sub_144db7790();
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = self->f0x574_32;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_14285ec60_0 *)sub_141d85640(v3, self->f0x578_8);
        }
    }
    v4 = self->f0x5d0_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (self->f0x5d4_32 != 0) {
            if (__builtin_expect(!!(((v1 ^ 1) | (v2 == NULL)) != 0), 0)) {
                v5 = (struct s_141bf2130_0 *)sub_1417ebf80(*(uint32_u *)&g_14a9516a8, ((void *)(*(uint64_u *)&g_14a9516b0)), v4);
                if (v5 != NULL) {
                    sub_141bf2130(v5, ((char *)((void *)self)) + 1492);
                }
            } else {
                local_60 = (((self->f0xd0_32 & 0x1fc0000) != 0x180000) << 1) + 1;
                sub_14285ec60(v2, ((char *)((void *)self)) + 1488, ((char *)((void *)self)) + 1492, &local_60);
            }
            self->f0x5d0_32 = 0;
            self->f0x5d4_32 = 0;
        }
    }
    v6 = (struct s_141d85350_32 *)self->f0x10_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1472)));
        return;
    }
    v7 = sub_145044990(v6->f0x9c_32);
    v8 = (void *)self->f0x5c8_64;
    v9 = self->f0x5c0_32 << 4;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3);
    if (__builtin_expect(!!(v12 == (uint64_t)v9 * 9), 1)) {
        sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1472)));
        return;
    }
    local_68 = (uint64_t)&self->f0x5c0_32;
    v13 = ((struct s_140005030_32 *)(((char *)(v8)) + (v12 + 16)));
    v14 = v9;
    for (;;) {
        v15 = v13->f0x0_32;
        v16 = v13->f0x4_32;
        local_69 = v7;
        if ((uint8_t)v7 == 0) {
            if ((uint8_t)sub_1418ed280(v6, v15) != 0) {
                if (v10 == v14) {
                    v14 = v10;
                    goto L_b23;
                }
                for (;;) {
                    v17 = v10 + 1;
                    if (v17 >= v14) {
                        if (v17 == v14) break;
                        v10 = v17;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                            v10 = v17;
                            goto L_b23;
                        }
                        v10 = v17;
                    }
                }
                v10 = v14;
                goto L_b23;
            }
        }
        sub_1418ed0a0(((struct s_1418ed0a0_0 *)(&local_60)), v6, v15);
        sub_1415992e0(v16, ((struct s_140057970_32 *)(&local_60)));
        if (v10 != v14) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) break;
                v18 = v10 + 1;
                if (v14 == v18) {
                    v10 = v14;
                    break;
                }
                v10 = v18;
            }
        }
        sub_1457d9a00(((struct s_140003fc0_0 *)(local_68)), v10);
        v8 = (void *)self->f0x5c8_64;
        v19 = self->f0x5c0_32 << 4;
        if (__builtin_expect(!!(v10 != v19), 1)) {
            for (;;) {
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))), 1)) {
                    v14 = v19;
                    break;
                }
                v20 = v10 + 1;
                if (v19 == v20) {
                    v14 = v19;
                    v10 = v14;
                    break;
                }
                v10 = v20;
            }
        } else {
            v14 = v19;
        }
    L_b23:
        v21 = (uint64_t)(v10 >> 4) * 144 + (uint64_t)v8 + ((uint64_t)(v10 & 0xf) << 3);
        v13 = (struct s_141d85350_33 *)(v21 + 16);
        v22 = (uint64_t)(self->f0x5c0_32 & 0xfffffff) * 144 + self->f0x5c8_64;
        v7 = (v22 & 0xffffffffffffff00) | local_69;
        if (v21 == v22) break;
    }
    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 1472)));
    return;
}

void *sub_141d85640(uint32_t a1, uint8_t a2)
{
    struct s_141d85640_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    v1 = ((struct s_14048b060_32 *)(*(ptr_u *)&g_14a4b9c50));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x2d0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x2d8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a1) goto continue_141d856bb;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                if (*(uint32_u *)(v15 + 28) <= a2) {
                    return NULL;
                }
                return (void *)((uint64_t)a2 * 448 + *(uint64_u *)(v15 + 32));
            continue_141d856bb:
                v16 = (v12 - 1) & v12;
                v12 = v16;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}
