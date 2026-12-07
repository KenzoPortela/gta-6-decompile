#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ac900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcab0.h"
#include "americas/src/sub_story/game/task/ai_140a12410.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/scene/scene_140f10540.h"
#include "americas/src/sub_story/game/animation/animation_141110fb0.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/control/control_141393340.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/task/ai_14162cb00.h"
#include "americas/src/sub_story/game/task/ai_14162cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f100.h"
#include "americas/src/sub_story/game/camera/camera_14243f630.h"
#include "americas/src/sub_story/game/peds/peds_1424db240.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145ef4990.h"

int32_t class_14651a0e0::vf28()
{
    uint32_t v1, v2, v4, v5, v6, v14;
    struct s_1438ac900_32 *v3;
    void *v7, *v9, *v13, *v17;
    uint64_t v8, v10, v12, v15, v16;
    struct s_1438ac900_33 *v11;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x14c_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v8 = v4 * v3->f0x8_32;
    if (sub_140dffb70(this->f0x160_32) == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v9 = ((char *)(v7)) + v8;
    v10 = ((uint64_t)(sub_144fdec40(((void *)(*(uint64_u *)(((char *)(v9)) + 192))), *(uint32_u *)(((char *)(v9)) + 200))));
    v11 = (struct s_1438ac900_33 *)this->f0x10_64;
    if (v10 != (uint64_t)v11) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v12 = ((uint64_t)(sub_144e23bb0(v11->f0x9c_32)));
    if (v12 != 0) {
        v13 = (void *)(v12 + 112);
        v14 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if (__builtin_expect(!!(v14 > 15 || !(((uint32_t)0x81c0 >> (v14 & 0x1f)) & 1)), 0)) {
            sub_140a12410(((struct s_140a12300_0 *)(v13)));
        } else {
            if (__builtin_expect(!!(sub_140e00980(this) == 0), 0)) {
                v15 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_145ef4990(((struct s_14006a130_0 *)(this->f0x20_64)), this->f0x68_32) == 0);
            } else {
                v15 = 0;
            }
            sub_140ecd140(((struct s_140a12300_0 *)(v13)), v15);
        }
    }
    if ((uint8_t)sub_1438ad1e0(((void *)(*(uint64_u *)(this->f0x208_64 + 48)))) != 0) {
        sub_14162cb00(this);
    } else if ((uint8_t)sub_1438ad1e0(((void *)(*(uint64_u *)(this->f0x218_64 + 48)))) != 0) {
        sub_14162cb00(this);
    }
    if ((uint8_t)sub_1438ad1e0(((void *)(*(uint64_u *)(this->f0x210_64 + 48)))) != 0) {
        sub_14162cb70(this);
    } else if ((uint8_t)sub_1438ad1e0(((void *)(*(uint64_u *)(this->f0x220_64 + 48)))) != 0) {
        sub_14162cb70(this);
    }
    if ((uint8_t)sub_1438ad1e0(((void *)(*(uint64_u *)(this->f0x228_64 + 48)))) != 0) {
        sub_140e032a0(this);
    }
    v16 = sub_144fa1860(v11->f0x9c_32) + 3686;
    *(uint8_t *)v16 = *(uint8_t *)v16 | 2;
    v17 = ((char *)(v9)) + 98;
    if (*(uint8_t *)v17 != 1) {
        v2 = 0;
    } else if (sub_1438ad170(this) != 0) {
        v2 = 0;
    } else {
        *(uint8_t *)v17 = 0;
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int32_t class_14651a0e0::vf32(uint32_t a2, struct s_140003340_34 *a3)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((a3 == NULL) | (a2 == 1)) == 0) {
        if (a3->f0x10_32 == 265) {
            if (__builtin_expect(!!((uint8_t)sub_140e01690(((struct s_1400016d0_33 *)(this->f0x10_64))) != 0), 0)) {
                v1 = 0;
            }
        }
    }
    return v1;
}

void class_14651a0e0::vf33(uint64_t a2, struct s_140f10540_0 *a3)
{
    struct s_1438acb10_32 *v1;
    uint64_t v2;

    this->f0x118_8 = this->f0x118_8 | 1;
    if ((uint8_t)sub_140f10540(a3) != 0) {
        v1 = (struct s_1438acb10_32 *)sub_140e00980(this);
        if (v1 != NULL) {
            v2 = v1->f0x598_64;
            if (!((v2 >> 37) & 1)) {
                v1->f0x598_64 = v2 | 0x2000000000;
            }
        }
    }
    sub_14130da30(this); return;
}

int32_t class_14651a0e0::vf71()
{
    uint32_t v1;
    uint16_t local_a;

    local_a = 0;
    if (this->vf70(((uint64_t)(&local_a)))   == 0) {
        v1 = 0;
    } else {
        v1 = local_a;
    }
    return v1;
}

void class_14651a0e0::vf94()
{
    uint32_t v1, v3, v4, v5, v7, v8, v10, v11, v12, v17, v18, v19;
    struct s_1438acba0_32 *v2;
    void *v6, *v13, *v14, *v16;
    struct s_1438acba0_33 *v9;
    struct s_1438acba0_34 *v15;
    uint8_t v20;

    v1 = this->f0x150_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                v7 = *(uint32_u *)*(uint64_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 80);
                if (this->f0x198_32 != v7) {
                    this->f0x198_32 = v7;
                }
            }
        }
    }
    v8 = this->f0x14c_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((v8 ^ v11) > 0x1ffff || (v12 = v9->f0x30_32, (v11 & v12) != v12)) {
        return;
    }
    v13 = (void *)v9->f0x0_64;
    if (v13 == NULL) {
        return;
    }
    v14 = ((char *)(v13)) + v10 * v9->f0x8_32;
    v15 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v14)) + 72)));
    if (v15 == NULL) {
        return;
    }
    v16 = (void *)v15->f0x18_64;
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint32_u *)v16;
    if (this->f0x1b0_32 != v17) {
        this->f0x1b0_32 = v17;
    }
    v18 = *(uint32_u *)(((char *)(v14)) + 16);
    if (this->f0x1c8_32 != v18) {
        this->f0x1c8_32 = v18;
    }
    v19 = *(uint32_u *)(((char *)(v14)) + 20);
    if (this->f0x1e0_32 != v19) {
        this->f0x1e0_32 = v19;
    }
    v20 = *(uint8_t *)(((char *)(v14)) + 98);
    if (this->f0x1f8_8 != v20) {
        this->f0x1f8_8 = v20;
        return;
    }
    return;
}

void class_14651a0e0::vf95()
{
    uint32_t v1, v2, v4, v5, v11, v12, v14, v15, v18, v20, v21, v22, v23, v26, v28, v29, v31, v32, v33;
    struct s_1438accc0_36 *v3;
    struct s_1450caf90_0 *v6;
    struct s_1450caf90_0 *v7;
    struct s_1413b00a0_0 *v8;
    struct s_1424db240_0 *v9;
    struct s_1438accc0_34 *v10;
    struct s_1438accc0_35 *v13;
    uint64_t v16, v19, v25, v35;
    struct s_1438accc0_32 *v17;
    void *v24, *v34, *v36;
    struct s_1438accc0_33 *v27;
    struct s_1438accc0_37 *v30;
    uint64_t local_70;
    uint16_t local_68;
    uint8_t local_60[18];
    uint8_t local_48[24];
    uint8_t local_30[16];

    v1 = this->f0x198_32;
    if (v1 == 0) {
        if (__builtin_expect(!!(this->f0x1b0_32 != 0), 0)) {
            v2 = this->f0x14c_32;
            if (v2 != 0x1ffff) {
                v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a02ceb0));
                v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
                if ((v2 ^ v4) <= 0x1ffff && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                    if (v3->f0x0_64 != 0) goto L_b30;
                }
            }
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
            *(ptr_u *)local_60 = v6;
            if (v6 != NULL) {
                local_68 = (uint16_t)sub_1450caf90(v6, local_60);
            }
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
            *(uint64_u *)&local_60[8] = *(uint64_u *)&g_14a0206e8;
            *(ptr_u *)local_48 = v7;
            if (v7 != NULL) {
                *(uint16_u *)&local_60[16] = (uint16_t)sub_1450caf90(v7, local_48);
            }
            *(uint128_u *)&local_48[8] = *(uint128_u *)&g_14a020700;
            sub_141f7f100(((struct s_14012fcd0_2 *)(local_30)), ((struct s_1400016d0_33 *)(this->f0x10_64)));
            sub_14012f050(((struct s_1400554e0_0 *)(&local_70)), this->f0x1b0_32);
            v8 = (struct s_1413b00a0_0 *)sub_141393340(local_70, ((struct s_14012fcd0_2 *)(local_30)), ((struct s_141393340_2 *)(&local_68)));
            if (v8 == NULL) {
                this->f0x14c_32 = 0x1ffff;
                v9 = ((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 344));
                v8 = NULL;
            } else {
                v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb0));
                v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                this->f0x14c_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                v9 = ((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 344));
            }
            sub_1424db240(v9, v8);
            this->f0x150_32 = 0x1ffff;
        }
    } else {
        v12 = this->f0x150_32;
        if (__builtin_expect(!!(v12 != 0x1ffff), 0)) {
            v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
            v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
            if ((v12 ^ v14) <= 0x1ffff) {
                v15 = v13->f0x30_32;
                if ((v14 & v15) == v15) {
                    if (v13->f0x0_64 != 0) goto L_b30;
                }
            }
        }
        v16 = sub_141110fb0(v1);
        if (v16 == 0) {
            this->f0x150_32 = 0x1ffff;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
            v18 = (uint32_t)((v16 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v19 = (uint64_t)v18 << 2;
            v20 = *(uint32_u *)(v17->f0x28_64 + v19);
            v21 = (v20 & 0xfffe0000) | v18;
            this->f0x150_32 = v21;
            if (v21 != 0x1ffff) {
                v22 = *(uint32_u *)(v17->f0x28_64 + v19);
                if ((v20 ^ v22) <= 0x1ffff) {
                    v23 = v17->f0x30_32;
                    if ((v22 & v23) == v23) {
                        v24 = (void *)v17->f0x0_64;
                        if (v24 != NULL) {
                            v25 = *(uint64_u *)(((char *)(v24)) + v18 * v17->f0x8_32 + 40);
                            if (v25 == 0) {
                                v26 = 0x1ffff;
                            } else {
                                v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a02ceb0));
                                v28 = (uint32_t)((v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                                v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                            }
                            this->f0x14c_32 = v26;
                            sub_1424db240(((struct s_140dff7a0_0 *)(((char *)((void *)this)) + 344)), ((void *)(v25)));
                        }
                    }
                }
            }
        }
    }
L_b30:
    v29 = this->f0x14c_32;
    if (__builtin_expect(!!(v29 == 0x1ffff), 1)) {
        return;
    }
    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v31 = v29 & 0x1ffff;
    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
    if ((v32 ^ v29) > 0x1ffff) {
        return;
    }
    v33 = v30->f0x30_32;
    if ((v32 & v33) != v33) {
        return;
    }
    v34 = (void *)v30->f0x0_64;
    if (v34 != NULL) {
        v35 = v31 * v30->f0x8_32;
        sub_1438ad0b0(v29, this->f0x1c8_32);
        sub_140e03840(this, this->f0x1e0_32);
        if (this->f0x1f8_8 != 1) {
            *(uint8_t *)(((char *)(v34)) + v35 + 98) = 0;
        } else {
            v36 = ((char *)(v34)) + v35;
            *(uint16_u *)(((char *)(v36)) + 98) = 1;
            *(uint8_t *)(((char *)(v36)) + 100) = 0;
        }
    }
    return;
}

void class_14651a0e0::vf126()
{
    uint32_t v1, v3, v4, v5, v9;
    struct s_1438ad010_32 *v2;
    void *v6, *v7;
    struct s_144fdeb10_0 *v8;
    struct s_1438ad010_33 *v10;

    this->f0x200_32 = 20;
    v1 = this->f0x14c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a02ceb0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
    v8 = ((struct s_14012d550_32 *)(*(ptr_u *)(((char *)(v7)) + 88)));
    if (__builtin_expect(!!((uint8_t)sub_144fdeb10(v8) != 0), 0)) {
        v9 = 8;
    } else {
        v10 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v7)) + 72)));
        if (v10 != NULL && v10->f0x18_64 != 0) {
            return;
        }
        v9 = 0;
    }
    this->f0x200_32 = v9;
    return;
}

void sub_1438ad0b0(uint32_t a1, uint32_t a2)
{
    struct s_1438ad0b0_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a02ceb0));
    sub_14012e7f0(((struct class_1461f6560 *)((a1 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64)), a2); return;
}

void sub_1438ad0d0(struct class_14651a0e0 *a1, uint8_t a2)
{
    struct s_1438ad0d0_32 *v1;
    struct s_1438ad0d0_33 *v2;
    struct s_141803a80_0 *v3;

    v1 = (struct s_1438ad0d0_32 *)sub_140e009c0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1408fcab0(((struct s_14050c730_0 *)(v1->f0x20_64)), v1->f0x68_32, a2);
    if (a2 == 0) {
        return;
    }
    v2 = (struct s_1438ad0d0_33 *)sub_1408fba90(((struct s_14050c730_0 *)(v1->f0x20_64)), v1->f0x68_32);
    if (v2 != NULL) {
        if (v2->f0x3f0_8 == 0) {
            v2->f0x3f0_8 = 1;
        }
    }
    if (((uint64_t (*)(FD_ANYARGS))sub_141803cb0)(a1, 0)   != 0) {
        v3 = (struct s_141803a80_0 *)sub_144e23bb0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL) {
            sub_141803a80(v3, (uint32_t)((int32_t)(a1->f0xd0_32 << 21) >> 21)); return;
        }
    }
    return;
}

void *sub_1438ad170(struct s_1438ad170_0 *a1)
{
    struct s_1438ad170_32 *v1;
    uint32_t v2;

    for (;;) {
        a1 = (struct s_1438ad170_0 *)a1->f0x18_64;
        if (a1 == NULL) {
            v1 = NULL;
            break;
        }
        if ((a1->f0xd0_32 & 0x7ff) == 123) {
            v2 = (uint32_t)sub_1413127c0(((struct s_1406692d0_0 *)(a1)), 116);
            if (v2 != -1 && a1->f0x68_32 > v2) {
                v1 = ((struct s_14036c0e0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 32)));
                if (v1 != NULL && (v1->f0xc0_8 & 2) == 0) break;
            }
            return NULL;
        }
    }
    return (void *)v1;
}

void sub_1438ad1d0(struct s_1438ad1d0_0 *a1)
{
    sub_142440620(a1->f0x0_64, a1->f0x8_32); return;
}

int32_t sub_1438ad1e0(void *a1)
{
    uint64_t v1;
    struct s_1438ad1e0_32 *v2;
    struct s_1438ad1e0_33 *v3;
    uint32_t v4, v5, v7, v8, v9;
    int32_t v6;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = VCALL(a1, 67)(a1, 0);
        if (v1 == 0) {
            return 0;
        }
        v2 = ((struct s_140e21fa0_33 *)(*(ptr_u *)&g_14ab5d000));
        sub_140e220c0();
        v3 = (struct s_1438ad1e0_33 *)sub_140e220e0(v2->f0x2964_32, ((void *)(v2->f0x2968_64)), ((void *)(v1)));
        if (v3 == NULL) {
            v4 = 0;
            sub_140e220d0();
            return v4;
        }
        if (v3->f0xc_8 == 1) {
            if (v3->f0xd_8 == 0) {
                v6 = *(uint32_u *)&g_14abbef40;
                v5 = v3->f0x4_32;
            } else {
                v7 = *(uint32_u *)&g_14abbef40;
                v3->f0x4_32 = v7;
                v3->f0xd_8 = 0;
                v5 = v7;
                v6 = v7;
            }
            if ((int32_t)(v5 + v3->f0x8_32) <= v6) {
                v4 = 0;
                sub_140e220d0();
                return v4;
            }
        }
        v8 = v3->f0x10_32;
        if (__builtin_expect(!!(v8 != 1), 1)) {
            v9 = v8;
        } else {
            v3->f0x10_32 = 2;
            v9 = 2;
        }
        v4 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v9 == 2);
        sub_140e220d0();
        return v4;
    }
    return 0;
}
