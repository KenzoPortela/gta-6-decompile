#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/audio/audio_14055ff50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c26a0.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a85c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6a5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/script/script_145208280.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145303440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1450efd40(struct s_1450efd40_0 *a1)
{
    uint64_t v1, v3, v5;
    struct s_1450efd40_32 *v2, *v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 744);
    if (__builtin_expect(!!(v1 != (uint64_t)class_146535930__vf93), 0)) {
        if (v1 != (uint64_t)class_14651c380__vf93) {
            v2 = (struct s_1450efd40_32 *)((fn_t)v1)(a1);
        } else {
            v2 = (struct s_1450efd40_32 *)class_14651c380__vf93((struct class_14651c380 *)a1);
        }
    } else {
        v2 = (struct s_1450efd40_32 *)class_146535930__vf93((struct class_146535930 *)a1);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (v2->f0x156_8 == 1) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v3 = *(uint64_u *)(v2->f0x0_64 + 248);
        if (__builtin_expect(!!(v3 != (uint64_t)class_146535930__vf31), 0)) {
            if (v3 != (uint64_t)class_14651c380__vf31) {
                v4 = (struct s_1450efd40_32 *)((fn_t)v3)(v2, 0xffffffff);
            } else {
                v4 = (struct s_1450efd40_32 *)class_14651c380__vf31((struct class_14651c380 *)v2);
            }
        } else {
            v4 = (struct s_1450efd40_32 *)class_146535930__vf31((struct class_146535930 *)v2, 0xffffffff);
        }
        if (__builtin_expect(!!((uint8_t)(uint64_t)v4 != 0), 0)) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        v5 = *(uint64_u *)(v2->f0x0_64 + 256);
        if (__builtin_expect(!!(v5 != (uint64_t)class_146535930__vf32), 1)) {
            if (v5 != (uint64_t)class_14651c380__vf32) {
                v2 = (struct s_1450efd40_32 *)((fn_t)v5)(v2, 0xffffffff);
            } else {
                v2 = (struct s_1450efd40_32 *)((uint64_t (*)(FD_ANYARGS))class_14651c380__vf32)((struct class_14651c380 *)v2, class_14651c380__vf32);
            }
        } else {
            v2 = (struct s_1450efd40_32 *)class_146535930__vf32((struct class_146535930 *)v2, 0xffffffff);
        }
        if ((uint8_t)(uint64_t)v2 != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    if (__builtin_expect(!!(a1->f0x156_8 == 1), 1)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_1450efd40_32 *)VCALL(a1, 31)(a1, 0xffffffff);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 32)(a1, 0xffffffff);
}

uint64_t class_146535930__vf31(struct class_146535930 *self, uint32_t a2)
{
    void *v1, *v7, *v18, *v23, *v30, *v40;
    uint64_t v2, v3, v5, v6, v19, v22, v26, v28, v29, v31, v35, v37, v39, v41;
    struct s_1450efe80_35 *v4, *v20;
    struct s_1450efe80_34 *v8, *v27, *v38;
    struct s_1450efe80_43 *v9;
    uint8_t v10, v33;
    struct s_1450efe80_44 *v11;
    struct s_1450efe80_45 *v12;
    uint16_t v13, v15, v17, v24, v34;
    struct s_1450efe80_46 *v14;
    struct s_1450efe80_50 *v16;
    struct class_146535930 *v21;
    struct s_1450efe80_48 *v25;
    uint32_t v32, v36;
    uint64_t local_48;

    if (__builtin_expect(!!((self->f0x1c_8 & 8) != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v2 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v3 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
            v4 = (struct s_1450efe80_35 *)self->f0x38_64;
            if (v4 == NULL) {
                v5 = 0xffffffff;
            } else {
                local_48 = (uint64_t)v4;
                v6 = v4->f0xa8_64;
                v7 = (void *)*(uint64_t __seg_gs *)0x58;
                v8 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10 = v9->f0x8_8;
                v5 = 0;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
                for (;;) {
                    if (v10 == 0) {
                        sub_1455db994();
                        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v10 = v12->f0x8_8;
                    }
                    v13 = v8->f0x12ea_16;
                    if (v5 >= v13) break;
                    if (v10 == 0) {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v10 = v14->f0x8_8;
                    }
                    if (v11->f0x0_64 == v6) {
                        v11->f0x8_16 = v11->f0x8_16 + 1;
                        goto L_b10;
                    }
                    v5 = v5 + 1;
                    v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
                }
                if (__builtin_expect(!!(v10 == 0), 0)) {
                    sub_1455db994();
                    v15 = v8->f0x12ea_16;
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v8->f0x12ea_16 = (uint32_t)v15 + 1;
                    if (v16->f0x8_8 != 0) {
                        v17 = v15;
                    } else {
                        sub_1455db994();
                        v17 = v15;
                    }
                } else {
                    v8->f0x12ea_16 = v13 + 1;
                    v17 = v13;
                }
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
                v18 = (void *)v4->f0xa8_64;
                *(ptr_u *)(v19 + 4848) = v18;
                *(uint16_u *)(v19 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
                v5 = v17;
            }
        } else {
            v5 = 0xffffffff;
        }
    L_b10:
        v20 = (struct s_1450efe80_35 *)self->f0x38_64;
        if (v20 == NULL) {
            v21 = self;
        } else {
            v21 = ((struct class_146535930 *)(*(ptr_u *)(*(uint64_u *)v20->f0xa8_64 + 128)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 0)) {
            if ((int32_t)v5 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
                v23 = (void *)(v22 + 4856);
                v24 = *(uint16_u *)v23;
                *(uint16_u *)v23 = v24 - 1;
                if (__builtin_expect(!!(v24 == 1), 0)) {
                    v25 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v22 + 4848)));
                    v26 = v25->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v27 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v27->f0x1440_8 = 1;
                        v28 = sub_1400063f0();
                        v27->f0x1438_64 = v28;
                    } else {
                        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v28 != v26) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v25)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = *(uint64_u *)v30 + 4976;
                v32 = (uint32_t)*(uint16_u *)v31 - 1;
                v33 = *(uint8_t *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v31 = v32;
                if (v33 != 0) {
                    v34 = v32;
                } else {
                    sub_1455db994();
                    v34 = *(uint16_u *)v31;
                }
            } else {
                v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v36 = (uint32_t)*(uint16_u *)v35 - 1;
                *(uint16_u *)v35 = v36;
                v34 = v36;
            }
            if (v34 == 0) {
                v37 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v38 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v38->f0x1440_8 = 1;
                    v39 = sub_1400063f0();
                    v38->f0x1438_64 = v39;
                } else {
                    v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v39 != v37) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    } else {
        v21 = self;
    }
    if ((v21->f0x154_8 & 1) != 0) {
        v40 = (void *)v21->f0x48_64;
        if (v40 != NULL && *(uint8_t *)(((char *)(v40)) + 48) == 2 && (*(uint8_t *)(((char *)(v40)) + 250) & 0xfe) == 12) {
            return 0;
        }
    }
    if ((self->f0x1dc_32 & a2) == 0) {
        return 0;
    }
    v41 = (uint64_t)self->vt->vf25;
    if (v41 != (uint64_t)class_146535930__vf25) {
        return ((fn_t)v41)(self, 0, 0);
    }
    return class_146535930__vf25(self, 0, 0);
}

int32_t class_146535930__vf25(struct class_146535930 *self, uint8_t a2, uint64_t a3)
{
    uint64_t rdi;
    struct s_1450f03b0_32 *v1;
    struct s_1450f03b0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    if ((self->f0x154_8 & 1) == 0) {
        return ((struct class_146208640 *)((struct class_146208640 *)self))->vf25(0, a3);
    }
    v1 = (struct s_1450f03b0_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return ((struct class_146208640 *)((struct class_146208640 *)self))->vf25(0, a3);
    }
    if ((v1->f0x37_8 & 0x40) == 0) {
        return 0;
    }
    if (a2 == 0) {
        return ((struct class_146208640 *)((struct class_146208640 *)self))->vf25(0, a3);
    }
    v2 = (struct s_1450f03b0_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = sub_1450f0680(v2->f0x8_64);
        v4 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 56))(v2, self)   != 0) {
            return v4;
        }
    }
    if (v1->f0x30_8 != 3) {
        a3 = (uint32_t)a3;
        return ((struct class_146208640 *)((struct class_146208640 *)self))->vf25(0, a3);
    }
    return 0;
}

int8_t class_146208640::vf25(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2, v7;
    struct s_1450f0450_32 *v3;
    struct s_1450f0450_33 *v4;
    uint32_t v5;
    uint8_t v6;

    v1 = (uint64_t)this->vt->vf143;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146535930__vf143), 0)) {
        v2 = ((fn_t)v1)(this);
    } else {
        v2 = class_146535930__vf143((struct class_146535930 *)this);
    }
    if ((uint8_t)v2 == 0) {
        v3 = (struct s_1450f0450_32 *)this->f0x1a8_64;
        if (__builtin_expect(!!(v3->f0xbc_f32 >= 0.0f), 1)) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if ((this->f0x1b8_8 & 1) == 0) {
                return v2;
            }
            if ((this->f0x1a_8 & 0x20) != 0 && (this->f0x1c_8 & 8) == 0 && (this->f0x1ba_8 & 2) != 0) {
                return v2;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v3->f0xc4_f32 > 0.0f) {
            return v2;
        }
        v4 = (struct s_1450f0450_33 *)this->f0x170_64;
        if (v4 == NULL) {
            v5 = v3->f0xb8_32;
            if ((v5 >> 24) & 1) {
                return v2;
            }
            if ((v5 >> 16) & 1 && *(uint8_t *)&g_14a95de5a == 0) {
                if (__builtin_expect(!!((*(uint8_t *)&g_14a95de58 & 1) == 0), 1)) {
                    return v2;
                }
            }
        } else {
            v6 = v4->f0x518_8;
            if (__builtin_expect(!!((v6 & 8) != 0), 1)) {
                return v2;
            }
            if ((v6 & 4) != 0) {
                if ((v6 & 0x12) != 0) {
                    return v2;
                }
                if (((*(uint8_t *)&g_14a95de58 | *(uint8_t *)&g_14a95de5a) & 1) == 0) {
                    return v2;
                }
            } else if ((v6 & 0x12) != 0) {
                return v2;
            }
        }
    }
    v7 = (v2 & 0xffffffffffffff00) | 16;
    if (a3 != 0) {
        if (a3 == 2) {
            return (v7 & 0xffffffffffffff00) | (uint8_t)((this->f0x1b_8 & (uint8_t)v7) != 0);
        }
    } else if (*(uint8_t *)&g_14a95de5a != 0 || (*(uint8_t *)&g_14a95de58 & 1) != 0) {
        return (v7 & 0xffffffffffffff00) | (uint8_t)((this->f0x1b_8 & (uint8_t)v7) != 0);
    }
    v7 = (v2 & 0xffffffffffffff00) | 8;
    return (v7 & 0xffffffffffffff00) | (uint8_t)((this->f0x1b_8 & (uint8_t)v7) != 0);
}

int8_t class_146535930__vf143(struct class_146535930 *self)
{
    if (__builtin_expect(!!((uint8_t)((struct class_146208640 *)((struct class_146208640 *)self))->vf143() != 0), 0)) {
        return 1;
    }
    return sub_1450f05e0(self);
}

int8_t class_146208640::vf143()
{
    uint8_t v1, v2;
    struct s_1450f05b0_32 *v3;

    v1 = this->f0x1b8_8;
    if (__builtin_expect(!!((v1 & 0x20) != 0), 0)) {
        if ((v1 & 0x10) == 0) {
            return 0;
        }
        v2 = 1;
    } else {
        v3 = (struct s_1450f05b0_32 *)this->f0x1a8_64;
        if ((v3->f0xb9_8 & 0x20) == 0) {
            return 0;
        }
        v2 = 1;
    }
    return v2;
}

int8_t sub_1450f05e0(struct class_146535930 *a1)
{
    struct s_1450f05e0_32 *v1;
    struct s_1450f05e0_33 *v2;
    uint64_t v3;
    struct s_1450f05e0_34 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if ((a1->f0x154_8 & 1) == 0) {
        return 0;
    }
    v1 = (struct s_1450f05e0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1450f0660(((struct s_1401f2f70_45 *)(a1->f0x1a8_64)), a1->f0x1b8_8) == 0 && (v1->f0x36_8 & 6) == 0 && (v1->f0x31_8 & 0x41) == 0 && (a1->f0x1b_8 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1450f05e0_33 *)v1->f0x20_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = (struct s_1450f05e0_34 *)sub_140233a50(v3);
    if (__builtin_expect(!!(v4 != NULL && v4->f0x13c_8 != 0), 0)) {
        return 1;
    }
    return 0;
}

int8_t sub_1450f0660(struct s_1450f0660_0 *a1, uint8_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((a2 & 8) != 0), 0)) {
        v1 = 1;
        if ((a2 & 4) == 0) {
            return 0;
        }
    } else {
        if ((a1->f0xb9_8 & 0x10) == 0) {
            return 0;
        }
        v1 = 1;
    }
    return v1;
}

int8_t sub_1450f0680(uint64_t a1)
{
    void *v1, *v4;
    uint32_t v2, v5, v6;
    struct s_1450f0680_32 *v3;
    struct s_1450f0680_33 *v7;
    uint64_t v8, v10;
    bool v9;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_1450f0680_32 *)sub_144eb3780(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = ((char *)((void *)v3)) + 64;
        v5 = (uint32_t)sub_144db6280(v3->f0x8_64);
        v6 = 0;
        for (;;) {
            if (v5 == v6) break;
            v7 = (struct s_1450f0680_33 *)sub_144db6390(v4, v6);
            if (v7 != NULL) {
                v8 = sub_14506d5a0(v7->f0x9c_32);
                if (__builtin_expect(!!((uint8_t)v8 != 0), 1)) {
                    return 1;
                }
            }
            v6 = v6 + 1;
        }
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) == 3) {
        v9 = sub_144dd7510(v2) != 0;
        v10 = sub_14523a4d0(((struct s_1400016d0_33 *)(v1)));
        return (uint8_t)v10 | v9;
    }
    return 0;
}

struct s_1450f0720_0 *sub_1450f0720(struct s_1450f0720_0 *a1, struct s_1450f0720_1 *a2)
{
    uint64_t v1, v2, v4, v6, v10, v24, v28, v30, v38, v40, v42, v46;
    struct s_1450f0720_34 *v3, *v25, *v36, *v39;
    void *v5, *v23, *v37, *v41;
    uint32_t v7, v8, v11, v14, v15, v43, v44, v47, v50, v51;
    bool v9, v12, v17, v21, v45, v48, v53, v57;
    uint64_t v13, v16, v18, v19, v20, v49, v52, v54, v55, v56;
    struct s_1450f0720_37 *v22;
    struct s_1450f0720_38 *v26;
    uint8_t v27, v32;
    struct s_1450f0720_39 *v29;
    struct s_1450f0720_40 *v31;
    struct s_1450f0720_44 *v33;
    int32_t v34;
    struct s_1450f0720_43 *v35;
    uint64_t local_48;

    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (__builtin_expect(!!(*(uint16_u *)v1 == 0), 0)) {
            v2 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v3 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v3->f0x1440_8 = 1;
                v4 = sub_1400063f0();
                v3->f0x1438_64 = v4;
                v5 = ((char *)((void *)v3)) + 5176;
            } else {
                v5 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v4 = *(uint64_u *)v5;
            }
            if (v4 != v2) {
                v6 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v4 = sub_1400063f0();
                    *(uint64_u *)v5 = v4;
                }
                if (v4 != v6) {
                    v7 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b40:
                        if ((v7 & 0x1ff0000) == 0) {
                            v8 = atomic_cas32((uint64_t)&g_14a95deb8, v7, v7 + 1);
                            v9 = v7 == v8;
                            if (v9) break;
                            v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                        } else {
                            v10 = v7;
                            v11 = atomic_cas32((uint64_t)&g_14a95deb8, v7, v7 + 256);
                            v12 = v7 == v11;
                            if (v7 != v11) {
                                v7 = v12 ? v10 : (uint64_t)v11;
                                continue;
                            }
                            v13 = *(uint64_u *)&g_14a95dec0;
                            v14 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v15 = v14;
                            while (v15 != 0) {
                                if (v13 < 4294967296) {
                                    pause();
                                    v13 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v16 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                                    v17 = v13 == v16;
                                    v18 = v17 ? v13 : v16;
                                    if (v13 == v18) {
                                        v7 = v10;
                                        goto continue_b40;
                                    }
                                    v13 = v18;
                                }
                                v15 = v15 - 1;
                            }
                            v19 = *(uint64_u *)&g_14a95dec0;
                            do {
                                local_48 = v19;
                                for (; v19 <= 4294967295; v19 = local_48) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, &local_48) != 0) {
                                        v7 = v10;
                                        goto continue_b40;
                                    }
                                }
                                v20 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                                v21 = v19 == v20;
                                v19 = v21 ? v19 : v20;
                            } while (local_48 != (uint64_t)v19);
                            v7 = v10;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
        v22 = (struct s_1450f0720_37 *)a2->f0x38_64;
        if (__builtin_expect(!!(v22 != NULL), 0)) {
            v23 = (void *)*(uint64_t __seg_gs *)0x58;
            v24 = v22->f0xa8_64;
            v25 = ((struct s_14002dab0_33 *)(*(ptr_u *)v23));
            v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v27 = v26->f0x8_8;
            v28 = 0;
            v29 = ((struct s_140038110_0 *)(((char *)((void *)v25)) + 4848));
            for (;;) {
                if (v27 == 0) {
                    sub_1455db994();
                }
                v30 = v25->f0x12ea_16;
                if (v28 >= v30) break;
                v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v32 = v31->f0x8_8;
                if (v32 == 0) {
                    sub_1455db994();
                    v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v27 = v33->f0x8_8;
                } else {
                    v27 = v32;
                }
                if (v29->f0x0_64 == v24) {
                    a1->f0x0_32 = v28;
                    v29->f0x8_16 = v29->f0x8_16 + 1;
                    goto L_b12;
                }
                v28 = v28 + 1;
                v29 = ((struct s_140038110_0 *)(((char *)((void *)v29)) + 16));
            }
            a1->f0x0_32 = 0xffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v30 = v25->f0x12ea_16;
            }
            v25->f0x12ea_16 = v30 + 1;
            a1->f0x0_32 = (uint16_t)v30;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v34 = a1->f0x0_32;
            } else {
                v34 = (uint16_t)v30;
            }
            v35 = (struct s_1450f0720_43 *)v22->f0xa8_64;
            v36 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v37 = ((char *)((void *)v36)) + ((int64_t)v34 << 4);
            *(ptr_u *)(((char *)(v37)) + 4848) = v35;
            *(uint16_u *)(((char *)(v37)) + 4856) = 1;
            v38 = v35->f0x20_64;
            if (v36->f0x1440_8 != 1) {
                v39 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v39->f0x1440_8 = 1;
                v40 = sub_1400063f0();
                v39->f0x1438_64 = v40;
                v41 = ((char *)((void *)v39)) + 5176;
            } else {
                v41 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v40 = *(uint64_u *)v41;
            }
            if (v40 != v38) {
                v42 = v35->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v40 = sub_1400063f0();
                    *(uint64_u *)v41 = v40;
                }
                if (v40 != v42) {
                    v43 = v35->f0x8_32;
                    for (;;) {
                    continue_b57:
                        if (__builtin_expect(!!((v43 & 0x1ff0000) == 0), 1)) {
                            v44 = atomic_cas32((uint64_t)&v35->f0x8_32, v43, v43 + 1);
                            v45 = v43 == v44;
                            if (v45) break;
                            v43 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                        } else {
                            v46 = v43;
                            v47 = atomic_cas32((uint64_t)&v35->f0x8_32, v43, v43 + 256);
                            v48 = v43 == v47;
                            if (v43 != v47) {
                                v43 = v48 ? v46 : (uint64_t)v47;
                                continue;
                            }
                            v49 = v35->f0x10_64;
                            v50 = ((uint32_t)v35->f0x10_64 >> 7) & 0xffffff;
                            v51 = v50;
                            while (v51 != 0) {
                                if (v49 < 4294967296) {
                                    pause();
                                    v49 = v35->f0x10_64;
                                } else {
                                    v52 = atomic_cas64((uint64_t)&v35->f0x10_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                                    v53 = v49 == v52;
                                    v54 = v53 ? v49 : v52;
                                    if (v49 == v54) {
                                        v43 = v46;
                                        goto continue_b57;
                                    }
                                    v49 = v54;
                                }
                                v51 = v51 - 1;
                            }
                            v55 = v35->f0x10_64;
                            do {
                                local_48 = v55;
                                for (; v55 <= 4294967295; v55 = local_48) {
                                    if ((uint8_t)sub_140006180(((char *)((void *)v35)) + 16, 1, &local_48) != 0) {
                                        v43 = v46;
                                        goto continue_b57;
                                    }
                                }
                                v56 = atomic_cas64((uint64_t)&v35->f0x10_64, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                                v57 = v55 == v56;
                                v55 = v57 ? v55 : v56;
                            } while (local_48 != (uint64_t)v55);
                            v43 = v46;
                        }
                    }
                }
            }
        }
    }
L_b12:
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = a2->f0x38_64;
    return a1;
}

uint64_t class_146535930__vf32(struct class_146535930 *self, uint32_t a2)
{
    struct s_1450f0cc0_33 *v1;
    uint8_t v2, v3, v15, v38;
    bool v4, v5;
    void *v6, *v12, *v23, *v28, *v35, *v45;
    uint64_t v7, v8, v10, v11, v24, v27, v31, v33, v34, v36, v40, v42, v44;
    struct s_1450f0cc0_36 *v9, *v25;
    struct s_1450f0cc0_35 *v13, *v32, *v43;
    struct s_1450f0cc0_44 *v14;
    struct s_1450f0cc0_45 *v16;
    struct s_1450f0cc0_46 *v17;
    uint16_t v18, v20, v22, v29, v39;
    struct s_1450f0cc0_47 *v19;
    struct s_1450f0cc0_51 *v21;
    struct class_146535930 *v26;
    struct s_1450f0cc0_49 *v30;
    uint32_t v37, v41;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1450f0cc0_33 *)sub_1450bb7f0(((struct class_146208640 *)(self)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x30_8;
    v3 = (uint8_t)((uint32_t)1 << (v2 & 0x1f)) & 0x1c;
    v4 = v3 != 0;
    v5 = v2 == 2;
    if (__builtin_expect(!!(((v2 == 3) | (v3 == 0)) != 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((self->f0x1c_8 & 8) != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v7 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v8 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
            v9 = (struct s_1450f0cc0_36 *)self->f0x38_64;
            if (v9 == NULL) {
                v10 = 0xffffffff;
            } else {
                local_50 = v7;
                local_54 = a2;
                local_48 = (uint64_t)v9;
                v12 = (void *)*(uint64_t __seg_gs *)0x58;
                v11 = v9->f0xa8_64;
                v13 = ((struct s_140064630_40 *)(*(ptr_u *)v12));
                v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v15 = v14->f0x8_8;
                v10 = 0;
                v16 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 4848));
                for (;;) {
                    if (v15 == 0) {
                        sub_1455db994();
                        v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v15 = v17->f0x8_8;
                    }
                    v18 = v13->f0x12ea_16;
                    if (v10 >= v18) break;
                    if (v15 == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v15 = v19->f0x8_8;
                    }
                    if (v16->f0x0_64 == v11) {
                        v16->f0x8_16 = v16->f0x8_16 + 1;
                        goto L_b13;
                    }
                    v10 = v10 + 1;
                    v16 = ((struct s_140038110_0 *)(((char *)((void *)v16)) + 16));
                }
                if (__builtin_expect(!!(v15 == 0), 0)) {
                    sub_1455db994();
                    v20 = v13->f0x12ea_16;
                    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v13->f0x12ea_16 = (uint32_t)v20 + 1;
                    if (v21->f0x8_8 != 0) {
                        v22 = v20;
                    } else {
                        sub_1455db994();
                        v22 = v20;
                    }
                } else {
                    v13->f0x12ea_16 = v18 + 1;
                    v22 = v18;
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v22 << 4);
                v23 = (void *)v9->f0xa8_64;
                *(ptr_u *)(v24 + 4848) = v23;
                *(uint16_u *)(v24 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v23)) + 8)));
                v10 = v22;
            }
        } else {
            v10 = 0xffffffff;
        }
    L_b13:
        v25 = (struct s_1450f0cc0_36 *)self->f0x38_64;
        if (v25 == NULL) {
            v26 = self;
        } else {
            v26 = ((struct class_146535930 *)(*(ptr_u *)(*(uint64_u *)v25->f0xa8_64 + 128)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)v7 == 0), 0)) {
            if (__builtin_expect(!!((int32_t)v10 >= 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v10 << 4);
                v28 = (void *)(v27 + 4856);
                v29 = *(uint16_u *)v28;
                *(uint16_u *)v28 = v29 - 1;
                if (v29 == 1) {
                    v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v27 + 4848)));
                    v31 = v30->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v32 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v32->f0x1440_8 = 1;
                        v33 = sub_1400063f0();
                        v32->f0x1438_64 = v33;
                    } else {
                        v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v33 != v31) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v30)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v35 = (void *)*(uint64_t __seg_gs *)0x58;
                v36 = *(uint64_u *)v35 + 4976;
                v37 = (uint32_t)*(uint16_u *)v36 - 1;
                v38 = *(uint8_t *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v36 = v37;
                if (v38 != 0) {
                    v39 = v37;
                } else {
                    sub_1455db994();
                    v39 = *(uint16_u *)v36;
                }
            } else {
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v41 = (uint32_t)*(uint16_u *)v40 - 1;
                *(uint16_u *)v40 = v41;
                v39 = v41;
            }
            if (v39 == 0) {
                v42 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v43 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v43->f0x1440_8 = 1;
                    v44 = sub_1400063f0();
                    v43->f0x1438_64 = v44;
                } else {
                    v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v44 != v42) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    } else {
        v26 = self;
    }
    if ((v26->f0x154_8 & 1) == 0) {
        if ((v5 & v4) != 0 || (self->f0x1dc_32 & a2) != 0) {
            return self->vt->vf30(self);
        }
        return 0;
    }
    v45 = (void *)v26->f0x48_64;
    if (v45 != NULL && *(uint8_t *)(((char *)(v45)) + 48) == 2 && (*(uint8_t *)(((char *)(v45)) + 250) & 0xfe) == 12) {
        return 0;
    }
    if ((v5 & v4) != 0 || (self->f0x1dc_32 & a2) != 0) {
        return self->vt->vf30(self);
    }
    return 0;
}

int32_t class_146535930::vf30()
{
    struct s_1450f1220_32 *v1;

    if ((this->f0x154_8 & 1) == 0) {
        return ((struct class_146208640 *)((struct class_146208640 *)this))->vf30();
    }
    v1 = (struct s_1450f1220_32 *)this->f0x48_64;
    if (v1 == NULL) {
        return ((struct class_146208640 *)((struct class_146208640 *)this))->vf30();
    }
    if ((v1->f0x37_8 & 0x40) != 0) {
        return ((struct class_146208640 *)((struct class_146208640 *)this))->vf30();
    }
    return 0;
}

int32_t class_146208640::vf30()
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    struct s_1450f1250_33 *v5;

    v1 = (uint64_t)this->vt->vf144;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146535930__vf144), 0)) {
        v2 = ((fn_t)v1)(this);
    } else {
        v2 = class_146535930__vf144((struct class_146535930 *)this);
    }
    if ((uint8_t)v2 != 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(this->f0x1a8_64 + 184);
        if (__builtin_expect(!!((v4 >> 26) & 1), 0)) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        } else {
            v5 = (struct s_1450f1250_33 *)this->f0x170_64;
            if (v5 == NULL) {
                v3 = (v4 >> 17) & 1;
            } else {
                v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v5->f0x518_8 & 0x20) >> 5);
            }
        }
    }
    return v3;
}

void sub_1450f12d0(struct s_1450f12d0_0 *a1)
{
    struct s_1450f12d0_33 *v1, *v4, *v29, *v36, *v39, *v66, *v84, *v123, *v126, *v151, *v154;
    uint64_t v2, v3, v5, v7, v11, v25, v28, v32, v33, v38, v40, v42, v46, v63, v76, v78, v80, v82, v86,
        v87, v88, v92, v106, v110, v111, v114, v115, v118, v122, v124, v125, v127, v136, v139, v142, v147,
        v148, v150, v152, v153, v155, v164, v167, v170;
    void *v6, *v24, *v34, *v37, *v41, *v61, *v62, *v69, *v77, *v81, *v85, *v105, *v107, *v112, *v119;
    uint32_t v8, v9, v12, v15, v16, v43, v44, v47, v50, v51, v67, v70, v89, v90, v93, v96, v97, v128,
        v129, v130, v131, v133, v134, v140, v156, v157, v158, v159, v161, v162, v168;
    bool v10, v13, v18, v22, v45, v48, v53, v57, v91, v94, v99, v103, v132, v138, v141, v143, v146, v160,
        v166, v169, v171, v174;
    int64_t v14, v17, v19, v20, v21, v49, v52, v54, v55, v56, v95, v98, v100, v101, v102, v135, v137,
        v144, v145, v163, v165, v172, v173;
    struct s_1450f12d0_34 *v23, *v58, *v59, *v116;
    struct s_1450f12d0_39 *v26;
    uint8_t v27, v74, v75;
    struct s_1450f12d0_44 *v30;
    struct s_1450f12d0_45 *v31;
    struct s_1450f12d0_40 *v35;
    struct s_1450f12d0_41 *v60;
    struct s_1450f12d0_35 *v64;
    int16_t v65, v68, v72, v108, v113, v120, v149;
    struct s_1450f12d0_36 *v71, *v104;
    struct s_1450f12d0_37 *v73;
    struct s_1450f12d0_48 *v79;
    struct s_1450f12d0_38 *v83;
    struct s_1450f12d0_43 *v109;
    uint32_t v117;
    struct s_1450f12d0_47 *v121;
    uint8_t local_78[56];

    v1 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    *(uint64_u *)&local_78[24] = 0xffffffff;
    if (__builtin_expect(!!(v1->f0x12e8_16 == 0), 1)) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 0)) {
            v3 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v4 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v4->f0x1440_8 = 1;
                v5 = sub_1400063f0();
                v4->f0x1438_64 = v5;
                v6 = ((char *)((void *)v4)) + 5176;
            } else {
                v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v5 = *(uint64_u *)v6;
            }
            if (v5 != v3) {
                v7 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v5 = sub_1400063f0();
                    *(uint64_u *)v6 = v5;
                }
                if (v5 != v7) {
                    v8 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b11:
                        if (__builtin_expect(!!((v8 & 0x1ff0000) == 0), 0)) {
                            v9 = atomic_cas32((uint64_t)&g_14a95deb8, v8, v8 + 1);
                            v10 = v8 == v9;
                            if (v10) break;
                            v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        } else {
                            v11 = v8;
                            v12 = atomic_cas32((uint64_t)&g_14a95deb8, v8, v8 + 256);
                            v13 = v8 == v12;
                            if (v8 != v12) {
                                v8 = v13 ? v11 : (uint64_t)v12;
                                continue;
                            }
                            v14 = *(uint64_u *)&g_14a95dec0;
                            v15 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v16 = v15;
                            while (v16 != 0) {
                                if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                                    pause();
                                    v14 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v17 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                                    v18 = v14 == v17;
                                    v19 = v18 ? v14 : v17;
                                    if (__builtin_expect(!!(v14 == v19), 0)) {
                                        v8 = v11;
                                        goto continue_b11;
                                    }
                                    v14 = v19;
                                }
                                v16 = v16 - 1;
                            }
                            v20 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_78 = v20;
                                for (; v20 <= 4294967295; v20 = *(uint64_u *)local_78) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_78) != 0) {
                                        v8 = v11;
                                        goto continue_b11;
                                    }
                                }
                                v21 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                                v22 = v20 == v21;
                                v20 = v22 ? v20 : v21;
                            } while (*(uint64_u *)local_78 != (uint64_t)v20);
                            v8 = v11;
                        }
                    }
                }
            }
        }
        *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
        v23 = (struct s_1450f12d0_34 *)a1->f0x38_64;
        if (__builtin_expect(!!(v23 != NULL), 1)) {
            v24 = (void *)*(uint64_t __seg_gs *)0x58;
            v25 = *(uint64_u *)v24 + 4842;
            v26 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v24)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v27 = v26->f0x8_8;
            if (__builtin_expect(!!(*(uint16_u *)v25 != 0), 0)) {
                v28 = v23->f0xa8_64;
                v29 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(uint64_u *)&local_78[24] = 0;
                v30 = ((struct s_140038110_0 *)(((char *)((void *)v29)) + 4848));
                for (;;) {
                    if (v27 == 0) {
                        sub_1455db994();
                        v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v27 = v31->f0x8_8;
                    }
                    if (__builtin_expect(!!(v30->f0x0_64 == v28), 0)) {
                        v30->f0x8_16 = v30->f0x8_16 + 1;
                        goto L_b27;
                    }
                    v32 = *(uint16_u *)v25;
                    v30 = ((struct s_140038110_0 *)(((char *)((void *)v30)) + 16));
                    v33 = *(uint64_u *)&local_78[24] + 1;
                    *(uint64_u *)&local_78[24] = v33;
                    if (v33 >= v32) break;
                }
            } else {
                v32 = 0;
            }
            *(uint16_u *)v25 = v32 + 1;
            if (__builtin_expect(!!(v27 == 0), 0)) {
                sub_1455db994();
            }
            v34 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_78[24] = (uint16_t)v32;
            v35 = (struct s_1450f12d0_40 *)v23->f0xa8_64;
            v36 = ((struct s_14002dab0_33 *)(*(ptr_u *)v34));
            v37 = ((char *)((void *)v36)) + ((uint32_t)(uint16_t)v32 << 4);
            *(ptr_u *)(((char *)(v37)) + 4848) = v35;
            *(uint16_u *)(((char *)(v37)) + 4856) = 1;
            v38 = v35->f0x20_64;
            if (__builtin_expect(!!(v36->f0x1440_8 != 1), 0)) {
                v39 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v39->f0x1440_8 = 1;
                v40 = sub_1400063f0();
                v39->f0x1438_64 = v40;
                v41 = ((char *)((void *)v39)) + 5176;
            } else {
                v41 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v40 = *(uint64_u *)v41;
            }
            if (v40 != v38) {
                v42 = v35->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v40 = sub_1400063f0();
                    *(uint64_u *)v41 = v40;
                }
                if (v40 != v42) {
                    v43 = v35->f0x8_32;
                    for (;;) {
                    continue_b209:
                        if ((v43 & 0x1ff0000) == 0) {
                            v44 = atomic_cas32((uint64_t)&v35->f0x8_32, v43, v43 + 1);
                            v45 = v43 == v44;
                            if (v45) break;
                            v43 = v45 ? (uint64_t)v43 : (uint64_t)v44;
                        } else {
                            v46 = v43;
                            v47 = atomic_cas32((uint64_t)&v35->f0x8_32, v43, v43 + 256);
                            v48 = v43 == v47;
                            if (__builtin_expect(!!(v43 != v47), 1)) {
                                v43 = v48 ? v46 : (uint64_t)v47;
                                continue;
                            }
                            v49 = v35->f0x10_64;
                            v50 = ((uint32_t)v35->f0x10_64 >> 7) & 0xffffff;
                            v51 = v50;
                            while (v51 != 0) {
                                if (!(v49 < 4294967296)) {
                                    v52 = atomic_cas64((uint64_t)&v35->f0x10_64, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                                    v53 = v49 == v52;
                                    v54 = v53 ? v49 : v52;
                                    if (v49 == v54) {
                                        v43 = v46;
                                        goto continue_b209;
                                    }
                                    v49 = v54;
                                } else {
                                    pause();
                                    v49 = v35->f0x10_64;
                                }
                                v51 = v51 - 1;
                            }
                            v55 = v35->f0x10_64;
                            do {
                                *(uint64_u *)local_78 = v55;
                                for (; v55 <= 4294967295; v55 = *(uint64_u *)local_78) {
                                    if ((uint8_t)sub_140006180(((char *)((void *)v35)) + 16, 1, local_78) != 0) {
                                        v43 = v46;
                                        goto continue_b209;
                                    }
                                }
                                v56 = atomic_cas64((uint64_t)&v35->f0x10_64, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                                v57 = v55 == v56;
                                v55 = v57 ? v55 : v56;
                            } while (*(uint64_u *)local_78 != (uint64_t)v55);
                            v43 = v46;
                        }
                    }
                }
            }
        }
    }
L_b27:
    v58 = (struct s_1450f12d0_34 *)a1->f0x38_64;
    if (__builtin_expect(!!(v58 != NULL), 0)) {
        v59 = v58;
        for (;;) {
            v60 = (struct s_1450f12d0_41 *)v59->f0x98_64;
            if (v60 != NULL) {
                v61 = (void *)v60->f0x80_64;
                if (v61 != a1) break;
                v62 = ((char *)((void *)v1)) + 4840;
                goto L_b131;
            }
            v59 = (struct s_1450f12d0_34 *)v59->f0x88_64;
            if (v59 == NULL) {
                v61 = NULL;
                break;
            }
        }
    } else {
        v61 = NULL;
    }
    v62 = ((char *)((void *)v1)) + 4840;
    for (;;) {
        a1->f0x1f_8 = a1->f0x1f_8 | 1;
        v63 = *(uint64_u *)(a1->f0x0_64 + 720);
        if (v63 != (uint64_t)sub_14503f490) {
            if (__builtin_expect(!!(v63 != (uint64_t)class_14651c380__vf90), 0)) {
                v64 = (struct s_1450f12d0_35 *)((fn_t)v63)(a1);
            } else {
                v64 = (struct s_1450f12d0_35 *)class_14651c380__vf90((struct class_14651c380 *)a1);
            }
            if (v64 != NULL) {
                v65 = *(uint16_u *)v62;
                v66 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                *(ptr_u *)&local_78[16] = ((char *)((void *)v66)) + 4842;
                *(ptr_u *)&local_78[8] = ((char *)((void *)v66)) + 5176;
                *(ptr_u *)&local_78[48] = ((char *)((void *)v66)) + 4976;
                if (__builtin_expect(!!(v65 != 0), 0)) {
                    v67 = 0xffffffff;
                } else {
                    v68 = v66->f0x1370_16;
                    if (__builtin_expect(!!(v68 == 0), 0)) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                        v69 = *(ptr_u *)&local_78[48];
                        v70 = *(uint16_u *)v69;
                    } else {
                        v70 = v68;
                        v69 = ((char *)((void *)v66)) + 4976;
                    }
                    *(uint16_u *)v69 = v70 + 1;
                    v71 = (struct s_1450f12d0_36 *)v64->f0x38_64;
                    if (__builtin_expect(!!(v71 == NULL), 0)) {
                        v67 = 0xffffffff;
                    } else {
                        v72 = *(uint16_u *)*(uint64_u *)&local_78[16];
                        v73 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(ptr_u *)&local_78[32] = v62;
                        v74 = v73->f0x8_8;
                        v75 = v74;
                        if (__builtin_expect(!!(v72 != 0), 0)) {
                            v76 = v71->f0xa8_64;
                            if (v74 == 0) {
                                v75 = 0;
                                v77 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v78 = 0;
                                for (;;) {
                                    if (v75 == 0) {
                                        *(ptr_u *)&local_78[40] = v64;
                                        sub_1455db994();
                                        v79 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v75 = v79->f0x8_8;
                                        v64 = ((struct s_1450f12d0_35 *)(*(ptr_u *)&local_78[40]));
                                    }
                                    if (*(uint64_u *)v77 == v76) break;
                                    v78 = v78 + 1;
                                    v77 = ((char *)(v77)) + 16;
                                    v80 = *(uint16_u *)*(uint64_u *)&local_78[16];
                                    if (v78 >= v80) goto L_b60;
                                }
                            } else {
                                v81 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v78 = 0;
                                while (*(uint64_u *)v81 != v76) {
                                    v78 = v78 + 1;
                                    if (v72 == v78) {
                                        *(uint16_u *)*(uint64_u *)&local_78[16] = v72 + 1;
                                        v80 = v72;
                                        goto L_b61;
                                    }
                                    v81 = ((char *)(v81)) + 16;
                                }
                            }
                            v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v78 << 4) + 4856;
                            *(uint16_u *)v82 = *(uint16_u *)v82 + 1;
                            v67 = (uint16_t)v78;
                            v62 = *(ptr_u *)&local_78[32];
                            goto L_b67;
                        }
                        v80 = 0;
                    L_b60:
                        *(uint16_u *)*(uint64_u *)&local_78[16] = v80 + 1;
                        if (v75 == 0) {
                            sub_1455db994();
                        }
                    L_b61:
                        v83 = (struct s_1450f12d0_38 *)v71->f0xa8_64;
                        v67 = (uint16_t)v80;
                        v84 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v85 = ((char *)((void *)v84)) + ((uint32_t)(uint16_t)v80 << 4);
                        *(ptr_u *)(((char *)(v85)) + 4848) = v83;
                        *(uint16_u *)(((char *)(v85)) + 4856) = 1;
                        v86 = v83->f0x20_64;
                        if (v84->f0x1440_8 != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v87 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_78[8] = v87;
                        } else {
                            v87 = *(uint64_u *)*(uint64_u *)&local_78[8];
                        }
                        if (__builtin_expect(!!(v87 == v86), 1)) {
                            v62 = *(ptr_u *)&local_78[32];
                        } else {
                            v88 = v83->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v87 = sub_1400063f0();
                                *(uint64_u *)*(uint64_u *)&local_78[8] = v87;
                            }
                            if (__builtin_expect(!!(v87 != v88), 0)) {
                                *(ptr_u *)&local_78[40] = v64;
                                v89 = v83->f0x8_32;
                                for (;;) {
                                continue_b36:
                                    if ((v89 & 0x1ff0000) == 0) {
                                        v90 = atomic_cas32((uint64_t)&v83->f0x8_32, v89, v89 + 1);
                                        v91 = v89 == v90;
                                        if (v91) break;
                                        v89 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                                    } else {
                                        v92 = v89;
                                        v93 = atomic_cas32((uint64_t)&v83->f0x8_32, v89, v89 + 256);
                                        v94 = v89 == v93;
                                        if (v89 != v93) {
                                            v89 = v94 ? v92 : (uint64_t)v93;
                                            continue;
                                        }
                                        v95 = v83->f0x10_64;
                                        v96 = ((uint32_t)v83->f0x10_64 >> 7) & 0xffffff;
                                        v97 = v96;
                                        while (v97 != 0) {
                                            if (__builtin_expect(!!(v95 < 4294967296), 1)) {
                                                pause();
                                                v95 = v83->f0x10_64;
                                            } else {
                                                v98 = atomic_cas64((uint64_t)&v83->f0x10_64, (uint64_t)v95, (uint64_t)(v95 + -4294967296));
                                                v99 = v95 == v98;
                                                v100 = v99 ? v95 : v98;
                                                if (v95 == v100) {
                                                    v89 = v92;
                                                    goto continue_b36;
                                                }
                                                v95 = v100;
                                            }
                                            v97 = v97 - 1;
                                        }
                                        v101 = v83->f0x10_64;
                                        do {
                                            *(uint64_u *)local_78 = v101;
                                            for (; v101 <= 4294967295; v101 = *(uint64_u *)local_78) {
                                                if (__builtin_expect(!!((uint8_t)sub_140006180(((char *)((void *)v83)) + 16, 1, local_78) != 0), 0)) {
                                                    v89 = v92;
                                                    goto continue_b36;
                                                }
                                            }
                                            v102 = atomic_cas64((uint64_t)&v83->f0x10_64, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                                            v103 = v101 == v102;
                                            v101 = v103 ? v101 : v102;
                                        } while (*(uint64_u *)local_78 != (uint64_t)v101);
                                        v89 = v92;
                                    }
                                }
                                v64 = ((struct s_1450f12d0_35 *)(*(ptr_u *)&local_78[40]));
                                v62 = *(ptr_u *)&local_78[32];
                            } else {
                                v62 = *(ptr_u *)&local_78[32];
                            }
                        }
                    }
                }
            L_b67:
                v104 = (struct s_1450f12d0_36 *)v64->f0x38_64;
                do {
                    v64->f0x1f_8 = v64->f0x1f_8 | 1;
                    if (v104 == NULL) break;
                    v104 = (struct s_1450f12d0_36 *)v104->f0xa0_64;
                    if (v104 == NULL) break;
                    v64 = (struct s_1450f12d0_35 *)v104->f0x80_64;
                } while (v64 != NULL);
                v105 = *(ptr_u *)&local_78[48];
                if (*(uint16_u *)v62 == 0) {
                    if ((int32_t)v67 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v67 << 4);
                        v107 = (void *)(v106 + 4856);
                        v108 = *(uint16_u *)v107;
                        *(uint16_u *)v107 = v108 - 1;
                        if (__builtin_expect(!!(v108 == 1), 0)) {
                            v109 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v106 + 4848)));
                            v110 = v109->f0x20_64;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v111 = sub_1400063f0();
                                v105 = *(ptr_u *)&local_78[48];
                                *(uint64_u *)*(uint64_u *)&local_78[8] = v111;
                            } else {
                                v111 = *(uint64_u *)*(uint64_u *)&local_78[8];
                            }
                            if (v111 != v110) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v109)) + 8)));
                            }
                            v112 = *(ptr_u *)&local_78[16];
                            *(uint16_u *)v112 = *(uint16_u *)v112 - 1;
                        }
                    }
                    v113 = *(uint16_u *)v105;
                    *(uint16_u *)v105 = v113 - 1;
                    if (v113 == 1) {
                        v114 = *(uint64_u *)&g_14a95ded0;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v115 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_78[8] = v115;
                        } else {
                            v115 = *(uint64_u *)*(uint64_u *)&local_78[8];
                        }
                        if (v115 != v114) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
        }
        if (v58 == NULL) {
            a1 = NULL;
            v58 = NULL;
        } else {
            v116 = (struct s_1450f12d0_34 *)v58->f0xa0_64;
            if (v116 == NULL) {
                a1 = NULL;
            } else {
                a1 = (struct s_1450f12d0_0 *)v116->f0x80_64;
                v58 = v116;
            }
        }
        if (a1 == v61) break;
    }
L_b131:
    if (*(uint16_u *)v62 != 0) {
        return;
    }
    v117 = *(uint64_u *)&local_78[24];
    if (v117 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v118 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v117 << 4);
        v119 = (void *)(v118 + 4856);
        v120 = *(uint16_u *)v119;
        *(uint16_u *)v119 = v120 - 1;
        if (v120 == 1) {
            v121 = ((struct s_144e26140_51 *)(*(ptr_u *)(v118 + 4848)));
            v122 = v121->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v123 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v123->f0x1440_8 = 1;
                v124 = sub_1400063f0();
                v123->f0x1438_64 = v124;
            } else {
                v124 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v124 != v122) {
                v125 = v121->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v126 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v126->f0x1440_8 = 1;
                    v127 = sub_1400063f0();
                    v126->f0x1438_64 = v127;
                } else {
                    v127 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v127 != v125) {
                    v128 = atomic_add32((uint64_t)&v121->f0x8_32, 0xffffffff);
                    v129 = v128 - 1;
                    if ((uint8_t)v129 == 0) {
                        if ((v129 & 0xff0000) == 0) {
                            if ((v129 & 0xff00) != 0) {
                                v130 = v121->f0x8_32;
                                for (;;) {
                                    v131 = atomic_cas32((uint64_t)&v121->f0x8_32, v130, v130 & 0xffff00ff);
                                    v132 = v130 == v131;
                                    v133 = v132 ? (uint64_t)v130 : (uint64_t)v131;
                                    if (v130 != v131) {
                                        v130 = v133;
                                    } else {
                                        break;
                                    }
                                }
                                v134 = (v133 >> 8) & 0xff;
                                if (v134 != 0) {
                                    v135 = v121->f0x10_64;
                                    v136 = (uint64_t)v134 << 32;
                                    *(uint64_u *)local_78 = v135;
                                    for (;;) {
                                        if (v135 < 0) {
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v121)) + 16, v134, local_78) != 0) break;
                                            v135 = *(uint64_u *)local_78;
                                        } else {
                                            v137 = atomic_cas64((uint64_t)&v121->f0x10_64, (uint64_t)v135, v135 + v136);
                                            v138 = v135 == v137;
                                            v135 = v138 ? v135 : v137;
                                            if (*(uint64_u *)local_78 == (uint64_t)v135) break;
                                            *(uint64_u *)local_78 = v135;
                                        }
                                    }
                                }
                            }
                        } else {
                            v139 = v129;
                            for (;;) {
                                if (((uint32_t)v139 & 0xff0000) == 0) break;
                                v140 = atomic_cas32((uint64_t)&v121->f0x8_32, (uint32_t)v139, (uint32_t)(v139 - 0x10000));
                                v141 = (uint32_t)v139 == v140;
                                v142 = v141 ? (uint64_t)(uint32_t)v139 : (uint64_t)v140;
                                v143 = (uint32_t)v139 != v140;
                                if (v143) {
                                    v139 = v142;
                                } else {
                                    v144 = v121->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_78 = v144;
                                        for (;;) {
                                            if (v144 > -1) {
                                                v145 = atomic_cas64((uint64_t)&v121->f0x18_64, (uint64_t)v144, (uint64_t)(v144 + 4294967296));
                                                v146 = v144 == v145;
                                                v144 = v146 ? v144 : v145;
                                                if (*(uint64_u *)local_78 == (uint64_t)v144) goto break_b179;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(((char *)((void *)v121)) + 24, 1, local_78) != 0) goto break_b179;
                                            v144 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b179:
                                if (!v143) break;
                            }
                        }
                    }
                }
            }
            v147 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v147 = *(uint16_u *)v147 - 1;
        }
    }
    v148 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v149 = *(uint16_u *)v148;
    *(uint16_u *)v148 = v149 - 1;
    if (v149 != 1) {
        return;
    }
    v150 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v151 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v151->f0x1440_8 = 1;
        v152 = sub_1400063f0();
        v151->f0x1438_64 = v152;
    } else {
        v152 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v152 == v150) {
        return;
    }
    v153 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v154 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v154->f0x1440_8 = 1;
        v155 = sub_1400063f0();
        v154->f0x1438_64 = v155;
    } else {
        v155 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v155 == v153) {
        return;
    }
    v156 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
    v157 = v156 - 1;
    if ((uint8_t)v157 != 0) {
        return;
    }
    if ((v157 & 0xff0000) == 0) {
        if ((v157 & 0xff00) == 0) {
            return;
        }
        v158 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v159 = atomic_cas32((uint64_t)&g_14a95deb8, v158, v158 & 0xffff00ff);
            v160 = v158 == v159;
            v161 = v160 ? (uint64_t)v158 : (uint64_t)v159;
            if (v158 != v159) {
                v158 = v161;
            } else {
                break;
            }
        }
        v162 = (v161 >> 8) & 0xff;
        if (v162 == 0) {
            return;
        }
        v163 = *(uint64_u *)&g_14a95dec0;
        v164 = (uint64_t)v162 << 32;
        *(uint64_u *)local_78 = v163;
        for (;;) {
            if (v163 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v162, local_78) != 0) break;
                v163 = *(uint64_u *)local_78;
            } else {
                v165 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v163, v163 + v164);
                v166 = v163 == v165;
                v163 = v166 ? v163 : v165;
                if (*(uint64_u *)local_78 == (uint64_t)v163) break;
                *(uint64_u *)local_78 = v163;
            }
        }
    } else {
        v167 = v157;
        do {
            if (__builtin_expect(!!(((uint32_t)v167 & 0xff0000) == 0), 0)) {
                return;
            }
            v168 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v167, (uint32_t)(v167 - 0x10000));
            v169 = (uint32_t)v167 == v168;
            v170 = v169 ? (uint64_t)(uint32_t)v167 : (uint64_t)v168;
            v171 = (uint32_t)v167 != v168;
            if (v171) {
                v167 = v170;
            } else {
                v172 = *(uint64_u *)&g_14a95dec8;
                for (;;) {
                    *(uint64_u *)local_78 = v172;
                    for (;;) {
                        if (v172 > -1) {
                            v173 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v172, (uint64_t)(v172 + 4294967296));
                            v174 = v172 == v173;
                            v172 = v174 ? v172 : v173;
                            if (*(uint64_u *)local_78 == (uint64_t)v172) goto break_b157;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_78) != 0) goto break_b157;
                        v172 = *(uint64_u *)local_78;
                    }
                }
            }
        break_b157:;
        } while (v171);
    }
    return;
}

void *class_14651c380__vf90(struct class_14651c380 *self)
{
    struct s_1450f2160_32 *v1;
    struct s_1450f2160_33 *v2;
    void *v3;

    if ((self->f0x154_8 & 1) == 0) {
        return NULL;
    }
    v1 = (struct s_1450f2160_32 *)self->f0x48_64;
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return NULL;
    }
    if (__builtin_expect(!!(((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf31())) == (uint64_t)self), 1)) {
        v2 = (struct s_1450f2160_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x28_64;
            if (*(uint8_t *)(((char *)(v3)) + 342) == 2 && (*(uint8_t *)(((char *)(v3)) + 26) & 0x20) == 0) {
                return v3;
            }
        }
    }
    return NULL;
}

void *sub_1450f21c0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450f21c0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 56) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1450f21c0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x388_64 + v2->f0x380_64);
        }
    }
    return NULL;
}

void *class_1462f7170::vf31()
{
    struct s_1450f2210_32 *v1;
    void *v2;

    v1 = (struct s_1450f2210_32 *)sub_144e63d10(this->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x860_64;
    }
    return v2;
}

uint64_t class_14651c380__vf31(struct class_14651c380 *self)
{
    void *v1, *v6, *v18, *v23, *v30, *v40;
    uint64_t v2, v3, v5, v7, v19, v22, v26, v28, v29, v31, v35, v37, v39, v41;
    struct s_1450f2240_35 *v4, *v20;
    struct s_1450f2240_34 *v8, *v27, *v38;
    struct s_1450f2240_43 *v9;
    uint8_t v10, v33;
    struct s_1450f2240_44 *v11;
    struct s_1450f2240_45 *v12;
    uint16_t v13, v15, v17, v24, v34;
    struct s_1450f2240_46 *v14;
    struct s_1450f2240_50 *v16;
    struct class_14651c380 *v21;
    struct s_1450f2240_48 *v25;
    uint32_t v32, v36;

    if (__builtin_expect(!!((self->f0x1c_8 & 8) != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v3 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
            v4 = (struct s_1450f2240_35 *)self->f0x38_64;
            if (v4 == NULL) {
                v5 = 0xffffffff;
            } else {
                v6 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = v4->f0xa8_64;
                v8 = ((struct s_140064630_40 *)(*(ptr_u *)v6));
                v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10 = v9->f0x8_8;
                v5 = 0;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
                for (;;) {
                    if (v10 == 0) {
                        sub_1455db994();
                        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v10 = v12->f0x8_8;
                    }
                    v13 = v8->f0x12ea_16;
                    if (v5 >= v13) break;
                    if (v10 == 0) {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v10 = v14->f0x8_8;
                    }
                    if (v11->f0x0_64 == v7) {
                        v11->f0x8_16 = v11->f0x8_16 + 1;
                        goto L_b8;
                    }
                    v5 = v5 + 1;
                    v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
                }
                if (__builtin_expect(!!(v10 == 0), 0)) {
                    sub_1455db994();
                    v15 = v8->f0x12ea_16;
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v8->f0x12ea_16 = (uint32_t)v15 + 1;
                    if (v16->f0x8_8 != 0) {
                        v17 = v15;
                    } else {
                        sub_1455db994();
                        v17 = v15;
                    }
                } else {
                    v8->f0x12ea_16 = v13 + 1;
                    v17 = v13;
                }
                v18 = (void *)v4->f0xa8_64;
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
                *(ptr_u *)(v19 + 4848) = v18;
                *(uint16_u *)(v19 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
                v5 = v17;
            }
        } else {
            v5 = 0xffffffff;
        }
    L_b8:
        v20 = (struct s_1450f2240_35 *)self->f0x38_64;
        if (v20 == NULL) {
            v21 = self;
        } else {
            v21 = ((struct class_14651c380 *)(*(ptr_u *)(*(uint64_u *)v20->f0xa8_64 + 128)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)v2 == 0), 0)) {
            if (__builtin_expect(!!((int32_t)v5 >= 0), 0)) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
                v23 = (void *)(v22 + 4856);
                v24 = *(uint16_u *)v23;
                *(uint16_u *)v23 = v24 - 1;
                if (__builtin_expect(!!(v24 == 1), 1)) {
                    v25 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v22 + 4848)));
                    v26 = v25->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v27 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v27->f0x1440_8 = 1;
                        v28 = sub_1400063f0();
                        v27->f0x1438_64 = v28;
                    } else {
                        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v28 != v26) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v25)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = *(uint64_u *)v30 + 4976;
                v32 = (uint32_t)*(uint16_u *)v31 - 1;
                v33 = *(uint8_t *)(*(uint64_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v31 = v32;
                if (v33 != 0) {
                    v34 = v32;
                } else {
                    sub_1455db994();
                    v34 = *(uint16_u *)v31;
                }
            } else {
                v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v36 = (uint32_t)*(uint16_u *)v35 - 1;
                *(uint16_u *)v35 = v36;
                v34 = v36;
            }
            if (__builtin_expect(!!(v34 == 0), 0)) {
                v37 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v38 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v38->f0x1440_8 = 1;
                    v39 = sub_1400063f0();
                    v38->f0x1438_64 = v39;
                } else {
                    v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v39 != v37) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
    } else {
        v21 = self;
    }
    v40 = (void *)v21->f0x48_64;
    if (((v40 == NULL) | ((v21->f0x154_8 & 1) == 0)) == 0 && *(uint8_t *)(((char *)(v40)) + 48) == 2 && (*(uint8_t *)(((char *)(v40)) + 250) & 0xfe) == 12) {
        return 0;
    }
    v41 = (uint64_t)self->vt->vf25;
    if (v41 != (uint64_t)class_14651c380__vf25) {
        return ((fn_t)v41)(self, 0, 0);
    }
    return class_14651c380__vf25(self, 0, 0);
}

int32_t class_14651c380__vf25(struct class_14651c380 *self, uint8_t a2, uint64_t a3)
{
    uint64_t rdi;
    uint64_t rax;
    struct s_1450f2760_32 *v1;
    uint8_t v2, v5;
    struct s_1450f2760_33 *v3;
    uint64_t v4;

    v1 = (struct s_1450f2760_32 *)self->f0x48_64;
    v2 = (self->f0x154_8 & 1) == 0;
    v3 = (struct s_1450f2760_33 *)((rax & 0xffffffffffffff00) | v2);
    if (__builtin_expect(!!(((v1 == NULL) | v2) == 0), 0)) {
        if ((v1->f0x37_8 & 0x40) == 0) {
            rdi = 0;
            return rdi;
        }
        if (a2 != 0) {
            v3 = (struct s_1450f2760_33 *)sub_1450bb780(v1->f0x9c_32);
            if (v3 != NULL) {
                v4 = sub_1450f0680(v3->f0x8_64);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if ((uint8_t)v4 != 0) {
                    return rdi;
                }
                v3 = (struct s_1450f2760_33 *)VCALL(v3, 56)(v3, self);
                if ((uint8_t)(uint64_t)v3 != 0) {
                    return rdi;
                }
            }
            if (v1->f0x30_8 == 3) {
                rdi = 0;
                return rdi;
            }
            a3 = (uint32_t)a3;
        }
    }
    v5 = 16;
    if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
        if ((uint32_t)a3 == 2) {
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((self->f0x1b_8 & v5) != 0);
            return rdi;
        }
    } else if (*(uint8_t *)&g_14a95de5a != 0 || (*(uint8_t *)&g_14a95de58 & 1) != 0) {
        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((self->f0x1b_8 & v5) != 0);
        return rdi;
    }
    v5 = 8;
    rdi = (rdi & 0xffffffffffffff00) | (uint8_t)((self->f0x1b_8 & v5) != 0);
    return rdi;
}
