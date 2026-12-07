#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

void sub_140e4e3d0(struct s_140e4e3d0_0 *a1, uint8_t a2)
{
    void *v1, *v2, *v3, *v17;
    uint128_t v4, v5, v6, v7, v8, v13, v15;
    uint32_t v9;
    float v10, v11, v12, v14, v19, v21;
    uint8_t v16, v20;
    uint64_t v18;

    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)a1 + 160)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 320)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 448)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 576)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 704)))->vf10(0);
    a1->f0x70_64 = v_fmul32x4((uint128_t)a1->f0x80_64, (uint128_t)a1->f0x78_64);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)a1 + 1520)))->vf10(0);
    v1 = ((char *)((void *)a1)) + 976;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v1))->vf10(0);
    v2 = ((char *)((void *)a1)) + 1104;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v2))->vf10(0);
    v3 = ((char *)((void *)a1)) + 1232;
    ((struct class_1465bb960 *)((struct class_1465bb960 *)v3))->vf10(0);
    v4 = a1->f0x50_64;
    *(uint128_t *)&a1->f0x10_32 = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v2,   &v5);
    ((void (*)(FD_ANYARGS))sub_1404a8d90)(v1,   &v6);
    *(uint128_t *)&a1->f0x40_32 = v_shuffle32x4(v_shuffle32x4(v6, v5, 0, 4, 2, 3), v6, 0, 1, 4, 4);
    v7 = *(uint128_t *)&a1->f0x10_32;
    v8 = v_fmul32x4(v7, v7);
    a1->f0x8c_32 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v3))->vf6() != 0) {
        v9 = a1->f0x58_32;
        if (*(uint8_t *)&g_149a62640 != 0) {
            v10 = 1.25f;
        } else {
            v10 = 1.5f;
        }
        v11 = as_f32(v9 & 0x7fffffff);
        v12 = as_f32(as_u32(v10 * a1->f0x50_f32) & 0x7fffffff);
        if (v11 > v12) {
            a1->f0x10_32 = v9;
        }
        ((void (*)(FD_ANYARGS))sub_1404a8d90)(v3,   &v13);
        v14 = as_f32((uint32_t)(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (*(uint8_t *)&g_149a62640 != 0) {
            v15 = 0x3fa00000;
        } else {
            v15 = 0x3fc00000;
        }
        if (v14 > as_f32((uint32_t)(insert128(v15, as_u32(as_f32((uint32_t)v15) * a1->f0x40_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            a1->f0x40_32 = v13;
        }
        v16 = v11 > v12;
    } else {
        v16 = 0;
    }
    *(uint8_t *)&g_149a62640 = v16;
    ((struct class_1465c0c80 *)((struct class_1465c0c80 *)((uint64_t)a1 + 832)))->vf10((uint64_t)(0));
    ((struct class_1465bc000 *)((struct class_1465bc000 *)((uint64_t)a1 + 1360)))->vf10(0);
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)((void *)a1)) + 32));
    ((struct class_1465c0ef0 *)((struct class_1465c0ef0 *)((uint64_t)a1 + 1648)))->vf10(a2);
    *(uint128_t *)a1 = v_fmul32x4(*(uint128_t *)a1, *(uint128_u *)(((char *)((void *)a1)) + 48));
    if (a1->f0x3c0_f32 > 1e-6f) {
        a1->f0x90_32 = *(uint32_u *)&g_14abbef40;
    }
    v17 = (void *)sub_144e76200();
    v18 = VCALL(v17, 3)(v17);
    if ((uint8_t)v18 != 0) {
        v19 = a1->f0x0_f32;
        if (f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19) >= 1e-6f) {
            v20 = 1;
        } else {
            v21 = a1->f0x4_f32;
            v20 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21) >= 1e-6f;
        }
        a1->f0x94_8 = v20;
    } else {
        a1->f0x94_8 = a1->f0x3c0_f32 > 1e-6f;
    }
    return;
}

void class_1465c0c80::vf10(uint64_t x1)
{
    struct class_1465c0c80 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_140a050a0();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (v13 < 4294967296) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}

void class_1465c0ef0::vf10(uint8_t a2)
{
    struct class_1465c0ef0 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_144209270(a2);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (v13 < 4294967296) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_48 = v18;
                for (; v18 <= 4294967295; v18 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_48) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_48 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}
