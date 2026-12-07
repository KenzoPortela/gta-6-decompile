#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457e3ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/task/ai_1419588d0.h"
#include "americas/src/sub_story/game/network/network_1419588f0.h"
#include "americas/src/sub_story/game/network/network_141958b20.h"
#include "americas/src/sub_story/game/control/control_1422312b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fdb0.h"
#include "americas/src/sub_story/game/animation/animation_144952870.h"
#include "americas/src/sub_story/game/animation/animation_144952890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457e3fe0.h"

struct class_146194c10 *class_146194c10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_1466988c0 *class_1466988c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_1466988c0::dtor()
{
    struct s_1457e3b10_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_1466988c0_vtbl *)((void *)&g_1466988c0));
    v1 = (struct s_1457e3b10_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}

void class_146194c10::dtor()
{
    struct class_146194c10 *self = this;
    uint32_t v1, v2, v6, v8, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v34, v35,
        v36;
    bool v3;
    uint64_t v4, v24, v27, v38;
    void *v5, *v7, *v15, *v26, *v28, *v29, *v31, *v37, *v39, *v40, *v41;
    uint128_t v12, v16;
    uint8_t v30;
    struct s_141958b20_0 *v32, *v33;
    uint8_t local_5c[28];

    self->vt = ((struct class_146194c10_vtbl *)((void *)&g_146194c10));
    sub_1457e3fe0(self);
    v1 = self->f0x38_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_1419588f0(v1);
        v3 = v2 == -1;
        v4 = v3 ? 0 : (uint64_t)(v2 >> 4) * 400 + *(uint64_u *)&g_147453c00 + (uint64_t)(v2 & 0xf) * 24 + 16;
        v5 = (void *)(v4 + 8);
        *(uint64_u *)&local_5c[12] = v2 != -1 ? (uint64_t)v5 : 0;
        if (!v3) {
            sub_1419588d0(((struct s_1419588d0_0 *)(self->f0x30_64)), local_5c);
            v6 = *(uint32_u *)v5;
            if (v6 == 0) {
                v7 = *(ptr_u *)(v4 + 16);
                v8 = v6 << 4;
                v9 = v8;
            } else {
                v10 = *(uint32_u *)local_5c;
                v7 = *(ptr_u *)(v4 + 16);
                v11 = v6 - 1;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = ((char *)(v7)) + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v10) goto continue_1457e3e63;
                            v20 = v19 | (v14 << 4);
                            if (v20 == -1) {
                                v8 = v6 << 4;
                                v9 = v8;
                                goto L_b11;
                            }
                            v21 = v6 << 4;
                            if (v20 == v21) {
                                v9 = v20;
                                v8 = v20;
                                goto L_b11;
                            }
                            v9 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) {
                                    v8 = v21;
                                    goto L_b11;
                                }
                                v22 = v9 + 1;
                                if (v21 == v22) {
                                    v8 = v21;
                                    v9 = v8;
                                    goto L_b11;
                                }
                                v9 = v22;
                            }
                        continue_1457e3e63:
                            v23 = (v18 - 1) & v18;
                            v18 = v23;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
                v8 = v6 << 4;
                v9 = v8;
            }
        L_b11:
            v24 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
            if (v24 != (uint64_t)(v6 << 4) * 9) {
                *(ptr_u *)&local_5c[20] = self;
                v25 = *(uint32_u *)(((char *)(v7)) + (v24 + 16) + 4);
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                v27 = *(uint64_u *)v26 + 5208;
                v28 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v27 << 3)) + 136);
                sub_140004b40(((struct s_140004b40_0 *)(v28)));
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                    v29 = (void *)*(uint64_t __seg_gs *)0x58;
                    v30 = *(uint8_t *)(*(uint64_u *)(((char *)(v29)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_5c[4] = *(uint64_u *)(*(uint64_u *)v29 + 5232);
                    if (v30 == 0) {
                        sub_1455db994();
                    }
                    v31 = *(ptr_u *)&local_5c[4];
                } else {
                    v31 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
                }
                sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v31)) + 5512)), v25, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v27 << 3)) + 129) & 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v28)));
                if (v9 == v8) {
                    v32 = ((struct s_1400598b0_0 *)(*(ptr_u *)&local_5c[12]));
                    self = ((struct class_146194c10 *)(*(ptr_u *)&local_5c[20]));
                    sub_141958b20(v32, v8);
                } else {
                    self = ((struct class_146194c10 *)(*(ptr_u *)&local_5c[20]));
                    v33 = ((struct s_1400598b0_0 *)(*(ptr_u *)&local_5c[12]));
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) goto continue_1457e3efb;
                        v34 = v9;
                        sub_141958b20(v33, v34);
                        goto L_b20;
                    continue_1457e3efb:
                        v35 = v9 + 1;
                        v9 = v35;
                    } while (v8 != v9);
                    sub_141958b20(v33, v8);
                }
            }
        }
    }
L_b20:
    v36 = self->f0x3c_32;
    if (v36 == 0) {
        sub_1457e3f60(((struct s_14223fdb0_0 *)(((char *)((void *)self)) + 8))); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = (void *)*(uint64_t __seg_gs *)0x58;
    v38 = *(uint64_u *)v37 + 5208;
    v39 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v38 << 3)) + 136);
    sub_140004b40(((struct s_140004b40_0 *)(v39)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v40 = (void *)*(uint64_t __seg_gs *)0x58;
        v41 = *(ptr_u *)(*(uint64_u *)v40 + 5232);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v41 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    }
    sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v41)) + 5512)), v36, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v38 << 3)) + 129) & 1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v39)));
    sub_1457e3f60(((struct s_14223fdb0_0 *)(((char *)((void *)self)) + 8))); return;
}

void sub_1457e3f60(struct s_1457e3f60_0 *a1)
{
    struct s_14139b230_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14139b230_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            sub_14139b230(v1);
            v1 = ((struct s_14139b230_0 *)(((char *)((void *)v1)) + 12));
            v3 = v3 - 12;
        } while (v3 != 0);
        v1 = (struct s_14139b230_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 2;
    a1->f0x8_64 = 0;
    return;
}
