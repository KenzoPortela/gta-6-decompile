#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c5dc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea720.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/peds/peds_140c3bb10.h"
#include "americas/src/sub_story/game/peds/peds_140c3bb40.h"
#include "americas/src/sub_story/game/audio/audio_140fed570.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1413916d0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/vfx/vfx_141986e60.h"
#include "americas/src/sub_story/game/scene/scene_142136510.h"
#include "americas/src/sub_story/game/scene/scene_142137300.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/animation/animation_143182de0.h"
#include "americas/src/sub_story/game/camera/camera_1437d4670.h"
#include "americas/src/sub_story/game/peds/peds_144a4d3d0.h"
#include "americas/src/sub_story/game/peds/peds_144c5ac90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/system/system_1451f9a80.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453d2f00.h"

void class_146706f70::vf40(uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf40(__noarg, a3);
    if ((uint32_t)a3 == 0) {
        v1 = this->vt->vf49(this, a2);
        v2 = this->f0x150_32;
        v3 = (v2 & 0xfffbffff) | ((uint32_t)(uint8_t)v1 << 18);
        this->f0x150_32 = v3;
        this->f0x150_32 = (((*(uint32_u *)(this->f0x8_64 + 104) << 3) ^ v2) & 0x20) ^ v3;
        this->sub_144c5e490((uint64_t)((uint8_t)v2)); return;
    }
    return;
}

void class_146706f70::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c5dca0_32 *v1;
    struct s_144c5dca0_33 *v2;
    struct s_144c5dca0_34 *v3;
    struct s_144c5dca0_35 *v4;
    uint32_t v5, v7;
    uint64_t v6, v9;
    bool v8;
    struct s_144c5dca0_36 *v10;
    struct s_1401ea720_1 *v11;
    uint64_t local_38;
    uint8_t local_30[21];

    if (a3 != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_38);
    v1 = (struct s_144c5dca0_32 *)local_38;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 22) {
        if ((this->f0x88_8 & 0x20) == 0) {
            v2 = (struct s_144c5dca0_33 *)sub_144c5e310(((struct class_146707380 *)(this)));
            if (v2 != NULL) {
                if (this->f0x210_8 <= 4 && this->f0x214_32 != 0) {
                    v3 = (struct s_144c5dca0_34 *)sub_144e688c0(v2->f0x9c_32);
                    if (v3 != NULL) {
                        v4 = (struct s_144c5dca0_35 *)v3->f0x70_64;
                        if (v4 != NULL) {
                            if ((uint8_t)sub_143184060(v4->f0xc_32, ((void *)(v4->f0x10_64)), this->f0x210_64) != 0) goto L_b10;
                        }
                    }
                }
            }
            this->f0x210_64 = 254;
            sub_144c5df30(((struct class_146707380 *)(this)));
            v5 = *(uint32_u *)&g_14ab43ba0;
            v6 = *(uint32_u *)&g_14ab43ba4;
            for (;;) {
                if ((uint32_t)v6 == v5) {
                    return;
                }
                v7 = atomic_cas32((uint64_t)&g_14ab43ba4, (uint32_t)v6, (uint32_t)(v6 + 1));
                v8 = (uint32_t)v6 == v7;
                v9 = v8 ? v6 : (uint64_t)v7;
                if ((uint32_t)v6 != v7) {
                    v6 = v9;
                } else {
                    break;
                }
            }
            *(ptr_u *)(*(uint64_u *)&g_14ab43ba8 + ((uint64_t)(uint32_t)v9 << 3)) = this;
            return;
        }
    }
L_b10:
    this->sub_144c5e490();
    if (this->f0x1e8_8 == 1) {
        if ((this->f0x89_8 & 8) != 0) {
            if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)this)) + 256))) != 0) {
                this->f0x151_8 = this->f0x151_8 | 1;
            }
        }
    }
    if (this->f0x1e8_8 == 1) {
        if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(((char *)((void *)this)) + 256))) == 0) {
            *(uint32_u *)local_30 = 0xbf800000;
            *(uint16_u *)&local_30[4] = 0;
            *(uint64_u *)&local_30[8] = 0x3f80000000000000;
            *(uint32_u *)&local_30[16] = 0;
            *(uint8_t *)&local_30[20] = 0;
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf60)(this, local_30)   != 0) {
                this->vt->vf50(this, local_30);
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
        v10 = (struct s_144c5dca0_36 *)this->f0x1d0_64;
        if (v10 != NULL && v10->f0x50_64 != 0) {
            v11 = (struct s_1401ea720_1 *)sub_1453597d0(((void *)(a2)), v1->f0x318_32);
            sub_1401ea720(((struct class_14633aab0 *)(*(uint64_u *)(this->f0x1d0_64 + 80))), v11, 1);
        }
    }
    return;
}

void class_146706f70::vf42(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t local_18;

    ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf42(__noarg, a3);
    if (a3 != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
    if (this->f0x210_8 > 4 || this->f0x214_32 == 0) {
        v1 = (void *)local_18;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 2) {
            this->sub_144c5e090();
        }
    } else {
        sub_144c5df30(((struct class_146707380 *)(this)));
    }
    this->f0x151_8 = this->f0x151_8 & 0xfe;
    return;
}

int8_t class_146706f70::vf49(struct s_140a22260_1 *a2)
{
    if ((*(uint8_t *)(this->f0x8_64 + 104) & 2) == 0) {
        return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf49(a2);
    }
    return 1;
}

struct s_140082520_32 *class_146706f70::vf52()
{
    return (struct s_144c5df10_16 *)this->f0x8_64;
}

struct s_14007cb10_16 *class_146706f70::vf53()
{
    return (struct s_144c5df20_16 *)this->f0x8_64;
}

uint64_t sub_144c5df30(struct s_144c5df30_0 *a1)
{
    struct s_144c5df30_32 *v1;
    struct s_144c5df30_33 *v2;
    struct s_144c5df30_34 *v3;
    uint128_t v4;
    struct s_144c5df30_35 *v5;
    uint32_t v6, v7, v10, v11, v13, v14;
    struct s_144c5df30_36 *v8;
    void *v9;
    struct s_144c5df30_37 *v12;

    if (a1->f0x210_8 <= 4 && a1->f0x214_32 != 0) {
        v1 = (struct s_144c5df30_32 *)sub_144c5e310(a1);
        if (v1 != NULL) {
            v2 = (struct s_144c5df30_33 *)sub_144e688c0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_144c5df30_34 *)v2->f0x70_64;
                if (v3 != NULL) {
                    VCALL(a1, 53)(a1,   &v4);
                    sub_143183fb0(v3->f0xc_32, ((void *)(v3->f0x10_64)), a1->f0x210_64, v4);
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x1d0_64 != 0), 0)) {
        v5 = (struct s_144c5df30_35 *)a1->f0x1d8_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_u *)&a1->f0x1d0_64 = 0;
    }
    a1->f0x1e7_32 = 0;
    a1->f0x1e0_64 = 0;
    sub_1407485e0(0);
    v8 = (struct s_144c5df30_36 *)a1->f0x1f8_64;
    v9 = ((char *)((void *)a1)) + 496;
    if (v8 != NULL) {
        v10 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 1)(v8);
            v11 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    *(uint128_u *)v9 = 0;
    v12 = (struct s_144c5df30_37 *)a1->f0x208_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 512) = 0;
    return sub_140c3bb40(a1, 0);
}

void class_146706f70::sub_144c5e090()
{
    struct class_146706f70 *self = this;
    struct s_144c5e090_32 *v1;
    struct s_144c5e090_33 *v2;
    uint32_t v3, v4, v6, v7, v11, v15, v23, v24, v27, v28;
    struct s_144c5e090_34 *v5;
    struct s_144c5e090_35 *v8;
    struct s_144c5e090_36 *v9;
    struct s_144c5e090_37 *v10;
    void *v12, *v13, *v16, *v19, *v26;
    struct s_144c5e090_38 *v14;
    uint64_t v17, v18;
    struct s_144c5e090_39 *v20;
    struct s_14089ac80_0 *v21;
    struct s_144c5e090_40 *v22;
    struct s_144c5e090_41 *v25;
    uint64_t local_68;
    uint64_t local_60;

    if (self->f0x1e8_8 != 1) {
        return;
    }
    v1 = (struct s_144c5e090_32 *)self->f0x218_64;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v2 = (struct s_144c5e090_33 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v2, 1)(v2);
                v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
                if (v4 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v5 = (struct s_144c5e090_34 *)self->f0x220_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_u *)&self->f0x218_64 = 0;
    }
    v8 = (struct s_144c5e090_35 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)self)) + 80)));
    if (v8 == NULL) {
        sub_140c3bb40(self, 0); return;
    }
    v9 = (struct s_144c5e090_36 *)sub_144d9f7c0(v8->f0x9c_32);
    if (v9 != NULL) {
        v10 = (struct s_144c5e090_37 *)v9->f0x6e70_64;
        if (v10 != NULL) {
            v11 = v10->f0x14_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x18_64;
                v13 = ((char *)(v12)) + ((uint64_t)v11 << 3);
                local_68 = (uint64_t)v13;
                do {
                    v14 = ((struct s_144c5e090_38 *)(*(ptr_u *)v12));
                    local_60 = (uint64_t)v12;
                    do {
                        v15 = v14->f0xc_32;
                        if (v15 == 0) goto continue_b22;
                        v16 = (void *)v14->f0x10_64;
                        v17 = (uint64_t)v15 << 3;
                        v18 = 0;
                        do {
                            v19 = *(ptr_u *)(((char *)(v16)) + v18);
                            if (v19 == NULL) goto continue_b21;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 0))(v19, 0x74593e97)   == 0) goto continue_b21;
                            v20 = (struct s_144c5e090_39 *)sub_144f97130(48);
                            if (v20 != NULL) {
                                sub_140805b00(v20);
                            }
                            v20->f0x0_32 = ((uint32_t (*)(FD_ANYARGS))self->vt->vf53)(self);
                            sub_1403c7d20(v19, v20, 0, 1);
                            goto L_b29;
                        continue_b21:
                            v18 = v18 + 8;
                        } while (v17 != v18);
                    continue_b22:
                        v14 = (struct s_144c5e090_38 *)v14->f0x28_64;
                    } while (v14 != NULL);
                    v12 = ((char *)(v12)) + 8;
                } while (v12 != v13);
            }
        }
    L_b29:
        v21 = (struct s_14089ac80_0 *)v9->f0x6e68_64;
        if (v21 != NULL) {
            sub_14089ac80(v21, 0xe8046e9f);
        }
    }
    if (__builtin_expect(!!(self->f0x1d0_64 != 0), 0)) {
        v22 = (struct s_144c5e090_40 *)self->f0x1d8_64;
        if (v22 != NULL) {
            v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v22, 1)(v22);
                v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                if (v24 == 1) {
                    VCALL(v22, 2)(v22);
                }
            }
        }
        *(uint128_u *)&self->f0x1d0_64 = 0;
    }
    self->f0x1e7_32 = 0;
    self->f0x1e0_64 = 0;
    sub_1407485e0(0);
    v25 = (struct s_144c5e090_41 *)self->f0x1f8_64;
    v26 = ((char *)((void *)self)) + 496;
    if (v25 != NULL) {
        v27 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v25, 1)(v25);
            v28 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
            if (v28 == 1) {
                VCALL(v25, 2)(v25);
            }
        }
    }
    *(uint128_u *)v26 = 0;
    sub_140c3bb40(self, 0); return;
}

uint64_t sub_144c5e310(struct s_140249fd0_0 *a1)
{
    struct s_144c5e310_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v14;
    uint64_t v3, v12, v13;
    struct s_144c5e310_33 *v4;
    void *v7;
    uint8_t v9;
    struct s_144c5e310_34 *v10;
    uint64_t local_28;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_28);
    v1 = (struct s_144c5e310_32 *)local_28;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
        return sub_144dd0bd0(v1->f0x110_32);
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 22), 1)) {
        return 0;
    }
    v2 = v1->f0x108_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451f9a80(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156)) == 0) {
        return 0;
    }
    v8 = v1->f0x10c_32;
    v9 = v1->f0x118_8;
    if ((((v9 & 3) != 2) & (uint8_t)sub_145335db0(v8, v9)) != 1) {
        v10 = (struct s_144c5e310_34 *)sub_140661f40(v8, v9);
        if (v10 != NULL) {
            v11 = v10->f0xf4_32;
            if (v11 == 1) {
                v12 = 0;
            } else {
                v13 = sub_140665150(((struct s_140607850_1 *)(((char *)((void *)v1)) + 264)));
                v14 = (uint32_t)sub_1453d2f00(v10->f0xe4_32, ((void *)(v10->f0xe8_64)), (uint32_t)v13);
                if (v14 == -1) {
                    return 0;
                }
                v12 = v14;
            }
            return ((uint64_t)(sub_141986e60(v11, ((void *)(v10->f0xf8_64)), v12)));
        }
    } else {
        sub_140249fd0(a1, 1);
    }
    return 0;
}

void class_146706f70::sub_144c5e490(uint64_t x1)
{
    void *v1, *v2;
    struct s_144c5e500_1 *v3;
    uint64_t local_18;

    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_18);
    if (this->f0x1e8_8 != 0 || (this->f0x88_8 & 0x20) != 0) {
        return;
    }
    v2 = (void *)local_18;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 2) {
        sub_144c5e6a0(((struct s_144c5e490_0 *)(this))); return;
    }
    v3 = (struct s_144c5e500_1 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
    if (v3 != NULL) {
        this->sub_144c5e500(v3); return;
    }
    return;
}

void class_146706f70::sub_144c5e500(struct s_1400016d0_33 *a2)
{
    struct s_144c5e500_32 *v1;
    struct s_144c5e500_33 *v2;
    struct s_140315990_0 *v3;
    struct s_144c5e500_34 *v4, *v8;
    uint32_t v5, v6, v10, v11, v12;
    uint64_t v7;
    struct class_1467137a0 *v9;
    struct s_144c5e500_35 *v13;
    uint8_t local_40[16];
    uint64_t local_30;

    v1 = (struct s_144c5e500_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c5e500_33 *)v1->f0x6e70_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1411d1320(((void *)(v2->f0x48_64))) == 0) {
        return;
    }
    sub_144c5e8e0(((struct s_144c5e490_0 *)(this)), a2, __noarg, __noarg);
    if (this->f0x1e8_8 != 1) {
        return;
    }
    v3 = (struct s_140315990_0 *)v1->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    local_30 = (uint64_t)this;
    sub_144c5eb20(((struct s_1405f0ff0_0 *)(local_40)), &local_30, ((struct s_144c5eb20_2 *)(((char *)((void *)this)) + 496)));
    v4 = (struct s_144c5e500_34 *)this->f0x220_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = *(uint64_u *)local_40;
    this->f0x218_64 = v7;
    v8 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_40[8]));
    this->f0x220_64 = (uint64_t)v8;
    v9 = (struct class_1467137a0 *)sub_144f97130(24);
    if (v9 == NULL) {
        sub_140315990(v3, 0xe8046e9f, 0);
    } else {
        if (v8 == NULL) {
            v9->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v9->f0x8_64 = 0;
            if (v7 != 0) {
                v9->f0x8_64 = v7;
            }
        } else {
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 1);
            v9->vt = ((struct class_1467137a0_vtbl *)((void *)&g_1467137a0));
            *(uint128_u *)&v9->f0x8_64 = 0;
            if (v7 != 0) {
                v9->f0x8_64 = v7;
                v9->f0x10_64 = (uint64_t)v8;
                v11 = atomic_add32((uint64_t)&v8->f0xc_32, 1);
            }
            v12 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
        if ((uint8_t)sub_140315990(v3, 0xe8046e9f, v9) == 0) {
            v9->vt->vf0_deleting_dtor(v9, 1);
        }
    }
    v13 = (struct s_144c5e500_35 *)sub_144e371c0(a2->f0x9c_32);
    if (v13 != NULL) {
        v13->f0x62_8 = 1;
    }
    return;
}

void sub_144c5e6a0(struct s_144c5e6a0_0 *a1)
{
    struct s_144c5e6a0_32 *v1;
    struct s_144c5e6a0_33 *v2;
    struct s_144c5e6a0_34 *v3, *v12;
    uint32_t v4, v5, v13, v14, v15;
    void *v6;
    struct s_140210530_0 *v7;
    struct s_144c5e6a0_37 *v8;
    bool v9;
    uint8_t v10;
    uint64_t v11;
    struct s_144c5e6a0_39 *v16;
    uint8_t local_48[24];
    uint64_t local_30;

    v1 = (struct s_144c5e6a0_32 *)sub_144c5e310(((struct class_146707380 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c5e6a0_33 *)sub_144e688c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_64 == 0) {
        return;
    }
    sub_144c5e8e0(a1, v1, __noarg, __noarg);
    if (a1->f0x1e8_8 == 1) {
        sub_144c5c610(((struct s_1405f0ff0_0 *)(local_48)));
        v3 = (struct s_144c5e6a0_34 *)a1->f0x208_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 1)(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 2)(v3);
                }
            }
        }
        v6 = *(ptr_u *)local_48;
        *(uint128_u *)&a1->f0x200_64 = *(uint128_t *)local_48;
        sub_1408e2260(v6, ((void *)(&g_146707190)));
        if ((uint8_t)sub_1402130b0(((void *)(a1->f0x200_64))) != 0) {
            sub_1402104d0(((struct class_146657060 *)(a1->f0x200_64)), v1, ((void *)(&g_146707190)), 0);
            v7 = ((struct class_14633aab0 *)(*(ptr_u *)(a1->f0x200_64 + 80)));
            if (v7 != NULL) {
                sub_140210530(v7, ((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x1f0_64 + 80))), 0x9f1cef6c);
                sub_1437d4670(v2);
                v8 = (struct s_144c5e6a0_37 *)v2->f0x70_64;
                v9 = ((v1->f0x30_8 - 2) & 0xfd) == 0;
                if (v8 != NULL) {
                    v10 = *(uint8_t *)(a1->f0x8_64 + 152);
                    *(uint128_t *)local_48 = 0;
                    *(uint64_u *)&local_48[16] = 0;
                    *(uint32_u *)local_48 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 52))(a1);
                    v11 = a1->f0x200_64;
                    if (v11 == 0) {
                        v12 = NULL;
                    } else {
                        v12 = (struct s_144c5e6a0_34 *)a1->f0x208_64;
                        *(uint64_u *)&local_48[8] = v11;
                        *(ptr_u *)&local_48[16] = v12;
                        if (v12 != NULL) {
                            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                        }
                    }
                    sub_143183ed0(v8->f0xc_32, ((void *)(v8->f0x10_64)), ((struct s_1400feec0_32 *)(&local_30)), ((struct s_140caf030_1 *)(local_48)), v9, v10);
                    a1->f0x210_64 = local_30;
                    if (v12 != NULL) {
                        v14 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                        if (v14 == 1) {
                            VCALL(v12, 1)(v12);
                            v15 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                            if (v15 == 1) {
                                VCALL(v12, 2)(v12);
                            }
                        }
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x210_8 > 4 || a1->f0x214_32 == 0), 0)) {
        sub_144c5df30(((struct class_146707380 *)(a1))); return;
    }
    if ((a1->f0x152_8 & 8) == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), local_48);
        v16 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_48));
        if (v16 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 17))(v16)   != 0) {
                sub_14065de60(((struct s_14065de60_0 *)(v16)), a1);
                a1->f0x152_8 = a1->f0x152_8 | 8;
            }
        }
    }
    return;
}

void sub_144c5e8e0(struct s_144c5e8e0_0 *a1, struct s_1404b2810_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_144c5e8e0_32 *v1;
    struct s_144c5e8e0_33 *v2, *v6, *v9;
    uint32_t v3, v4, v8, v10, v11, v12, v19;
    uint64_t v5;
    bool v7;
    struct s_144c5e8e0_34 *v13;
    struct s_144c5e8e0_35 *v14, *v18;
    float v15, v16;
    struct s_144c5e8e0_36 *v17;
    struct s_1401ea720_1 *v20;
    uint8_t local_60[16];
    uint64_t local_50;

    v1 = (struct s_144c5e8e0_32 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 == NULL) {
        return;
    }
    sub_144c5c610(((struct s_1405f0ff0_0 *)(local_60)));
    v2 = (struct s_144c5e8e0_33 *)a1->f0x1f8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = *(uint64_u *)local_60;
    a1->f0x1f0_64 = v5;
    v6 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_60[8]));
    a1->f0x1f8_64 = (uint64_t)v6;
    v7 = v6 == NULL;
    if (!v7) {
        v8 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
    }
    if (a1->f0x1d0_64 != v5) {
        v9 = (struct s_144c5e8e0_33 *)a1->f0x1d8_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 1)(v9);
                v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 2)(v9);
                }
            }
        }
        a1->f0x1d0_64 = v5;
        a1->f0x1d8_64 = (uint64_t)v6;
        if (!v7) {
            v12 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        }
    }
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_16 = 1;
    a1->f0x1ea_8 = 0;
    sub_1407485e0(v6);
    sub_142136510(((char *)((void *)a1)) + 464, a2, 0);
    sub_14065dd50(a1, a2);
    sub_142137300(((struct s_142137300_0 *)(((char *)((void *)a1)) + 464)), v1);
    sub_144a4d3d0(((char *)((void *)a1)) + 464);
    v13 = (struct s_144c5e8e0_34 *)a1->f0x8_64;
    v14 = (struct s_144c5e8e0_35 *)a1->f0x1d0_64;
    a1->f0xf8_32 = v13->f0x58_32;
    sub_140384dc0(v14, v13->f0x5c_32);
    a1->f0x1e9_8 = (uint8_t)(a1->f0x150_32 >> 18) & 1;
    v15 = a1->f0xf8_f32;
    v16 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1));
    sub_141395e60(((struct class_14633ab50 *)(a1->f0x1d0_64)), (uint128_t)(uint32_t)-(int32_t)(0.0f < v16) & (uint128_t)as_u32(v15 / v16));
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), local_60);
    v17 = ((struct s_140380600_32 *)(*(ptr_u *)local_60));
    if (v17 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 17))(v17)   != 0) {
        v18 = (struct s_144c5e8e0_35 *)a1->f0x1d0_64;
        if (v18 != NULL && v18->f0x50_64 != 0) {
            v19 = v17->f0x318_32;
            sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_50);
            v20 = (struct s_1401ea720_1 *)sub_1453597d0(((void *)(local_50)), v19);
            sub_1401ea720(((struct class_14633aab0 *)(*(uint64_u *)(a1->f0x1d0_64 + 80))), v20, 1); return;
        }
    }
    return;
}

uint64_t sub_144c5eb20(struct s_1405f0ff0_0 *a1, void *a2, struct s_144c5eb20_2 *a3)
{
    struct class_146719cb0 *v1;
    uint64_t v2, v4, v6, v7;
    struct s_144c5eb20_32 *v3;
    uint32_t v5, v8, v9, v10;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = a3->f0x0_64;
    v3 = (struct s_144c5eb20_32 *)a3->f0x8_64;
    if (v3 == NULL) {
        v4 = *(uint64_u *)a2;
        v1->f0x10_64 = v4 == 0 ? v4 : v4 + 344;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = 0;
    } else {
        v5 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v6 = *(uint64_u *)a2;
        v7 = v6 == 0 ? v6 : v6 + 344;
        v1->f0x10_64 = v7;
        v1->f0x18_64 = v2;
        v1->f0x20_64 = (uint64_t)v3;
        v8 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v9 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v3, 1)(v3, v7);
            v10 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v1->f0x8_64 = 0x100000001;
    v1->vt = ((struct class_146719cb0_vtbl *)((void *)&g_146719cb0));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, ((char *)((void *)v1)) + 16, v1)));
}
