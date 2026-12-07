#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422eb3d0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_14100c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/renderer/renderer_1422eb360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct class_1461ae5f0 *class_1461ae5f0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461b1ac0 *)((struct class_1461b1ac0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

uint64_t class_1461b1ac0::vf3(struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1422eb400_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v25, v26, v29, v31, v32;
    uint8_t v4, v28;
    struct s_1422eb400_33 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v22, v23, v24, v27, v30, v33;
    void *v14, *v18, *v21;
    uint128_t v15, v19;
    uint64_t local_a8;
    uint8_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint8_t local_80[5];
    uint8_t local_78[8];
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint8_t local_60[5];
    uint8_t local_58[8];
    uint8_t local_50[6];
    uint8_t local_48[6];

    v1 = (struct s_1422eb400_32 *)a9;
    v2 = v1->f0x4_16;
    v3 = a7;
    v4 = a8;
    v5 = a6;
    v6 = (struct s_1422eb400_33 *)a5;
    v7 = v1->f0x0_32;
    *(uint32_u *)local_50 = 0;
    *(uint16_u *)&local_50[4] = 0xff01;
    *(uint32_u *)local_48 = v7;
    *(uint16_u *)&local_48[4] = v2;
    if ((uint32_t)sub_140592930(((struct s_14127ac00_0 *)(&local_84)), 4, (v3 & 0xffffffffffffff00) | 5, ((struct s_140063cc0_0 *)(local_50)), v5, v3, v4, ((uint64_t)(local_48))) != 0) {
        v8 = this->f0x20_32;
        if (v8 != 0) {
            v9 = local_84;
            v10 = v8 - 1;
            v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (void *)this->f0x28_64;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v10;
                v18 = ((char *)(v14)) + (uint64_t)v17 * 208;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v21)) + (uint64_t)v23 * 12) != v9) goto continue_1422eb525;
                        v24 = (v17 << 4) | v23;
                        if (v24 == -1) {
                            v5 = a6;
                            goto break_b11;
                        }
                        v25 = (uint64_t)v14 + (uint64_t)(v24 >> 4) * 208 + (uint64_t)(v23 & 0xf) * 12 + 20;
                        this->vt->vf7__purecall(this, local_78);
                        v26 = this->vt->vf6__purecall(this);
                        v27 = v6->f0x0_32;
                        *(uint32_u *)local_80 = v27;
                        *(uint8_t *)&local_80[4] = v6->f0x4_8;
                        v28 = v6->f0x5_8;
                        local_90 = (uint64_t)local_78;
                        local_98 = v26;
                        local_a8 = v25;
                        v29 = (uint64_t)local_80;
                        goto L_b13;
                    continue_1422eb525:
                        v30 = (v22 - 1) & v22;
                        v22 = v30;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v5 = a6;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    }
break_b11:
    if (this->f0x10_8 != 1) {
        *(uint32_u *)local_68 = v1->f0x0_32;
        *(uint8_t *)&local_68[4] = v1->f0x4_8;
        *(uint8_t *)&local_68[5] = v1->f0x5_8;
        *(uint32_u *)local_70 = v6->f0x0_32;
        *(uint8_t *)&local_70[4] = v6->f0x4_8;
        *(uint8_t *)&local_70[5] = v6->f0x5_8;
        v31 = sub_14100c3a0(a2, a3, a4, ((struct s_140063cc0_0 *)(local_70)), v5, a7, v4, ((uint64_t)(local_68)));
        return v31;
    }
    this->vt->vf7__purecall(this, local_58);
    v32 = this->vt->vf6__purecall(this);
    v33 = v6->f0x0_32;
    *(uint32_u *)local_60 = v33;
    *(uint8_t *)&local_60[4] = v6->f0x4_8;
    v28 = v6->f0x5_8;
    local_90 = (uint64_t)local_58;
    local_98 = v32;
    local_a8 = (uint64_t)this + 20;
    v29 = (uint64_t)local_60;
L_b13:
    *(uint8_t *)(v29 + 5) = v28;
    v31 = sub_140592930(a2, a3, a4, ((struct s_140063cc0_0 *)(v29)), local_a8, 8, local_98, local_90);
    return v31;
}

struct class_14659e650 *class_1461ae5f0__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685eb18));
}

void class_1461b1ac0::dtor()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_20;

    this->vt = ((struct class_1461b1ac0_vtbl *)((void *)&g_1461b1ac0));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x20_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 208;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 208;
        } while (v3 != v4);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    sub_144fc9930(&local_20, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_20);
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x28_64 = 0;
    return;
}
