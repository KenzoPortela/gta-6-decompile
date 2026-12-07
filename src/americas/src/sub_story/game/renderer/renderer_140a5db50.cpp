#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/scene/scene_14043a7c0.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/network/network_1414db9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141996250.h"
#include "americas/src/sub_story/game/physics/physics_1420ae7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427425d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742670.h"
#include "americas/src/sub_story/game/audio/audio_14404c900.h"
#include "americas/src/sub_story/game/renderer/renderer_14404dd50.h"
#include "americas/src/sub_story/game/network/network_1440d7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/scene/scene_14509de70.h"
#include "americas/src/sub_story/game/peds/peds_1451620d0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/physics/physics_14526fd50.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/system/system_14555ca10.h"
#include "americas/src/sub_story/game/audio/audio_14555ca30.h"
#include "americas/src/sub_story/game/audio/audio_14555ca50.h"
#include "americas/src/sub_story/game/system/system_14556f840.h"
#include "americas/src/sub_story/game/peds/peds_1455b1e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14633e180__vf6_off1(struct class_1462e6510 *self, struct s_140a5db50_1 *a2, struct s_140a5db50_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v7, v9, v10, v11;
    uint64_t v4, v5, v6, v8, v12, v13, v14, v15, v18;
    uint8_t v16;
    void *v17;
    uint8_t local_78[24];

    if (self->f0xc0_16 != 10) {
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)self))->vf6(a2, a3, (uint32_t)a4, 0);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            v1 = a4;
            sub_1455db994();
            v2 = *(uint128_t *)&g_147c1cb90;
            v3 = *(uint128_t *)&g_147c1cbb0;
            v4 = *(uint64_u *)&g_147c1cba0;
            v5 = *(uint64_u *)&g_147c1cbc0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v6 = v5 | v4;
                v7 = v3 | v2;
                v8 = *(uint64_u *)&g_147c1cbe0;
                v9 = *(uint128_t *)&g_147c1cbd0;
                v1 = v1;
            } else {
                sub_1455db994();
                v6 = v5 | v4;
                v7 = v3 | v2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v8 = *(uint64_u *)&g_147c1cbe0;
                    v9 = *(uint128_t *)&g_147c1cbd0;
                    v1 = v1;
                } else {
                    sub_1455db994();
                    v9 = *(uint128_t *)&g_147c1cbd0;
                    v8 = *(uint64_u *)&g_147c1cbe0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
        } else {
            v10 = *(uint128_t *)&g_147c1cbb0;
            v11 = *(uint128_t *)&g_147c1cb90;
            v12 = *(uint64_u *)&g_147c1cbc0;
            v13 = *(uint64_u *)&g_147c1cba0;
            v6 = v12 | v13;
            v7 = v10 | v11;
            v8 = *(uint64_u *)&g_147c1cbe0;
            v9 = *(uint128_t *)&g_147c1cbd0;
            v1 = a4;
        }
        v14 = a5;
        *(uint128_t *)local_78 = v7 | v9;
        *(uint64_u *)&local_78[16] = v6 | v8;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 16))(a3, local_78)   == 0 && ((uint32_t)a3->f0x50_64 & 0x10000) == 0) {
            a2->f0x54_64 = 0x3f8000003f800000;
        }
        ((struct class_1462e68f0 *)((struct class_1462e68f0 *)self))->vf6(a2, a3, v1, v14);
        v15 = sub_144e8f2f0(((struct s_1400016d0_33 *)(self)), ((struct s_140001830_35 *)(&g_148fdce90)));
        v16 = (self->f0x100_8 & 0xfe) | (uint8_t)v15;
        self->f0x100_8 = v16;
        if ((v16 & 7) != 0) {
            sub_1414db9a0(((struct s_1400016d0_33 *)(self)));
        }
        self->f0x98_16 = ((uint32_t)((a3->f0x50_32 & 0x2010000) == 0x2000000) << 6) | (self->f0x98_32 & 0xffffffbf);
    }
    if (a2 != NULL) {
        sub_14556f840(self, (uint8_t)((a2->f0x48_32 >> 10) & 1));
    }
    sub_145071210(((struct s_1400016d0_33 *)(self)));
    self->f0x102_8 = (self->f0x102_8 & 0xfe) | ((a3->f0x50_8 >> 1) & 1);
    v17 = (void *)sub_144e3bfa0(self);
    v18 = sub_144e8f490(v17, *(uint32_u *)&g_14999ee54);
    if ((uint8_t)v18 == 0) {
        v18 = sub_144e8f490(v17, *(uint32_u *)&g_1492d79dc);
        if ((uint8_t)v18 == 0) {
            return v18;
        }
    }
    self->f0x37_8 = self->f0x37_8 | 0x10;
    return v18;
}

uint64_t class_1462e68f0::vf6(struct s_140a5db50_1 *a2, struct s_140a5db50_2 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v8, v11, v12, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34;
    uint32_t v2, v5, v16, v18;
    void *v6, *v7, *v13, *v14, *v15, *v17, *v36;
    struct s_140348a70_0 *v9;
    uint128_t v10, v37;
    struct s_140a5dde0_33 *v19;
    struct s_140a5dde0_36 *v20;
    struct s_140a5dde0_37 *v21;
    struct s_140a5dde0_34 *v28;
    struct s_140a5dde0_43 *v35;
    uint8_t local_9c[20];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a5;
    v2 = (this->f0xb4_32 >> 1) & 0x1f;
    if (v2 != 15 && v2 != 21) {
        this->f0xcc_32 = a4;
    }
    ((struct class_146208200 *)((struct class_146208200 *)this))->vf6(a2, ((struct s_140388ac0_34 *)(a3)), a4, v1);
    sub_145291290(this, a2->f0x48_32, a2->f0x50_16, a2->f0x52_16);
    sub_145290d30(((struct s_1400016d0_33 *)(this)), a2->f0x70_32);
    sub_1451620d0(this, a2->f0x80_8, a2->f0x81_8);
    sub_1455b1e70(this, a2->f0x82_16);
    v3 = sub_144e7de50(((struct s_1400016d0_33 *)(this)), 0xffffffff);
    this->f0xb0_32 = (this->f0xb0_32 & 0xffffffbf) | ((uint32_t)(v3 != 0) << 6);
    v4 = VCALL(a3, 16)(a3, &g_1477be850);
    this->f0xb0_32 = (this->f0xb0_32 & 0xfdffffff) | ((uint32_t)(uint8_t)v4 << 25);
    *(uint32_u *)local_9c = (uint32_t)sub_14509de70(a2->f0x74_32, a2->f0x78_32);
    v5 = (uint32_t)sub_1401df0b0(local_9c);
    this->f0xbc_32 = v5;
    if ((this->f0xb4_32 & 0x3e) == 42) {
        *(uint32_u *)local_9c = 0xf41c78a6;
        this->f0xbc_32 = (uint32_t)sub_1401df0b0(local_9c);
    }
    sub_1440d7bb0(this, a2->f0x4c_32);
    if ((a3->f0x52_8 & 1) != 0) {
        if (v5 != -1) {
            this->f0xb3_8 = this->f0xb3_8 | 1;
        } else {
            v6 = (void *)sub_144e3bfa0(this);
            if (sub_144e8f430(v6, *(uint32_u *)&g_148fe0ec4) != 0) {
                this->f0xb3_8 = this->f0xb3_8 | 1;
            } else if (sub_144e8f430(((char *)((void *)a3)) + 16, *(uint32_u *)&g_14999b1cc) != 0) {
                this->f0xb3_8 = this->f0xb3_8 | 1;
            }
        }
    }
    v7 = (void *)sub_144e3bfa0(this);
    v8 = sub_144e8f430(v7, *(uint32_u *)&g_148fe0ec4);
    if (v8 == 0) {
        v8 = sub_144e8f430(((char *)((void *)a3)) + 16, *(uint32_u *)&g_14999b1cc);
        if (v8 == 0 || this->f0x30_8 == 9) goto L_b19;
        v9 = (struct s_140348a70_0 *)sub_1427425d0(this);
        if (v9 == NULL) goto L_b19;
        v10 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v11 = (uint64_t)local_88;
        v12 = (uint64_t)local_68;
    } else {
        if (this->f0x30_8 == 9) goto L_b19;
        v9 = (struct s_140348a70_0 *)sub_1427425d0(this);
        if (v9 == NULL) goto L_b19;
        v10 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v11 = (uint64_t)local_78;
        v12 = (uint64_t)local_58;
    }
    *(uint128_t *)v11 = v10;
    sub_144dc3790(((void *)(v11)), ((void *)(v12)));
    sub_1420ae7d0(v9, this, ((struct s_14000cce0_40 *)(v8 + 8)), ((void *)(v12)));
L_b19:
    if ((a3->f0x99_8 & 7) == 3) {
        sub_142742670(this);
    } else if (sub_144e8f430(((char *)((void *)a3)) + 16, *(uint32_u *)&g_1499f771c) != 0) {
        sub_142742670(this);
    } else if (sub_144e8f430(v7, *(uint32_u *)&g_1499f76e4) != 0) {
        sub_142742670(this);
    }
    v13 = ((char *)((void *)a3)) + 16;
    v14 = (void *)sub_144e8f430(v13, *(uint32_u *)&g_14999ebbc);
    if (v14 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 16))(a3, &g_148fc7110)   != 0) {
            if (sub_144e8f430(v7, *(uint32_u *)&g_1492d7a14) == 0) {
                v15 = *(ptr_u *)(*(uint64_u *)&g_14999ef40 + 120);
                v16 = a4 & 0x3fffff;
                v17 = (void *)VCALL(v15, 1)(v15, v16 != 0x3fffff ? v16 : 0xffffffff);
                sub_141996250(v17, v14);
                sub_145290d80(sub_144e3bfa0(this), v17);
            }
        }
    }
    v18 = a4 & 0x3fffff;
    if (v18 != 0x3fffff && (this->f0xb4_32 & 0x3e) != 42) {
        v19 = (struct s_140a5dde0_33 *)sub_145162130(this->f0x9c_32);
        if (v19 == NULL) {
            v20 = (struct s_140a5dde0_36 *)sub_144e8f430(v7, *(uint32_u *)&g_148fe0f0c);
            if (v20 != NULL) {
                v21 = (struct s_140a5dde0_37 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), a4);
                if (v21 != NULL) {
                    v22 = sub_14555ca10(((void *)(v21->f0x10_64)), v21->f0x20_32);
                    if (v22 == 0) {
                        v23 = 0;
                    } else {
                        v23 = *(uint64_u *)(*(uint64_u *)v22 + 168);
                    }
                    v20->f0x28_64 = v23;
                    v24 = sub_14555ca30(((void *)(v21->f0x10_64)), v21->f0x20_32);
                    if (v24 == 0) {
                        v25 = 0;
                    } else {
                        v25 = *(uint64_u *)(*(uint64_u *)v24 + 168);
                    }
                    v20->f0x30_64 = v25;
                    v26 = sub_14555ca50(((void *)(v21->f0x10_64)), v21->f0x20_32);
                    if (v26 == 0) {
                        v27 = 0;
                    } else {
                        v27 = *(uint64_u *)(*(uint64_u *)v26 + 168);
                    }
                    v20->f0x38_64 = v27;
                }
            }
        } else {
            v28 = (struct s_140a5dde0_34 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), a4);
            if (v28 != NULL) {
                v29 = sub_14555ca10(((void *)(v28->f0x10_64)), v28->f0x20_32);
                if (v29 == 0) {
                    v30 = 0;
                } else {
                    v30 = *(uint64_u *)(*(uint64_u *)v29 + 168);
                }
                v19->f0x10_64 = v30;
                v31 = sub_14555ca30(((void *)(v28->f0x10_64)), v28->f0x20_32);
                if (v31 == 0) {
                    v32 = 0;
                } else {
                    v32 = *(uint64_u *)(*(uint64_u *)v31 + 168);
                }
                v19->f0x18_64 = v32;
                v33 = sub_14555ca50(((void *)(v28->f0x10_64)), v28->f0x20_32);
                if (v33 == 0) {
                    v34 = 0;
                } else {
                    v34 = *(uint64_u *)(*(uint64_u *)v33 + 168);
                }
                v19->f0x20_64 = v34;
            }
        }
    }
    v35 = (struct s_140a5dde0_43 *)sub_144e8f430(v13, *(uint32_u *)&g_14999ed44);
    if (v35 != NULL) {
        if (v35->f0x40_32 != 0) {
            if (sub_144e8f430(v7, *(uint32_u *)&g_14999ed04) == 0) {
                sub_14404dd50(((struct s_1400016d0_33 *)(this)), v35->f0x40_32, v18 != 0x3fffff ? v18 : 0xffffffff);
            }
        }
    }
    this->sub_14404c900();
    if (a3->f0x60_64 == 0x9b0da3c667d3272c) {
        v36 = ((char *)((void *)this)) + 112;
        v37 = *(uint128_t *)v36;
        *(uint128_t *)&local_9c[4] = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), u128(0x437a0003437a0003, 0x437a0003437a0003));
        *(uint128_t *)v36 = v_shuffle32x4(v37, *(uint128_u *)&local_9c[4], 0, 1, 6, 3);
    }
    return 0x9b0da3c667d3272c;
}
