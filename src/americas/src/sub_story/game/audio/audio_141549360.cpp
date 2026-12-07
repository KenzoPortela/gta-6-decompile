#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141bca530.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

uint64_t class_1464a6520::vf50(void *a2)
{
    struct s_141549360_32 *v1;
    bool v2;
    struct s_141549840_0 *v3;
    struct s_1415498b0_0 *v4;
    uint32_t v5, v9, v10, v14, v16, v17, v18, v19, v20, v22, v24, v29;
    uint64_t v6, v11, v12, v26, v27;
    struct s_140d0cc10_2 *v7;
    struct s_141549360_33 *v8;
    struct s_141549360_34 *v13;
    struct s_141549360_38 *v15;
    struct s_141549360_35 *v21;
    struct s_141549360_36 *v23;
    void *v25;
    struct s_141549360_37 *v28;
    uint8_t local_38;

    v1 = (struct s_141549360_32 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v2 = v1 == NULL;
    if (!v2) {
        v3 = (struct s_141549840_0 *)sub_1450da490(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_141549840(v3, ((struct s_1400699b0_34 *)(this->f0xa28_64)));
        }
    }
    sub_140d23e00(((struct class_1464de9c0 *)(this)), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    v4 = (struct s_1415498b0_0 *)this->vt->vf168(this, v1, this->f0x988_32);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1415498b0(v4, 0);
    }
    v5 = this->f0x58_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_140d0cc10_2 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    this->vt->vf39(this, &local_38);
    ((uint128_t (*)(FD_ANYARGS))sub_140d0cc10)(*(uint64_u *)a2, &local_38, v7, 0.0,   &v11);
    if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
        v12 = 516;
    } else {
        v13 = (struct s_141549360_34 *)this->f0x90_64;
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            if ((v13->f0xd0_32 & 0x7ff) == 13) {
                v14 = v13->f0x718_32;
                if (__builtin_expect(!!(v14 == 0x1ffff), 1)) {
                    sub_1452dfc40(((char *)((void *)this)) + 144, 0);
                    return 75;
                }
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                if ((v14 ^ v17) > 0x1ffff) {
                    sub_1452dfc40(((char *)((void *)this)) + 144, 0);
                    return 75;
                }
                v18 = v15->f0x30_32;
                v19 = v17 & v18;
                if (v19 != v18) {
                    sub_1452dfc40(((char *)((void *)this)) + 144, 0);
                    return 75;
                }
                if (v16 * v15->f0x8_32 + v15->f0x0_64 != (uint64_t)this) {
                    sub_1452dfc40(((char *)((void *)this)) + 144, 0);
                    return 75;
                }
                if ((uint8_t)sub_14134c740(v13, 1, 0, ((uint64_t)v19 & 0xffffffffffffff00) | 1, 0) != 0) {
                    this->f0x8a_8 = this->f0x8a_8 & 0xfb;
                }
            }
            if ((uint8_t)sub_1436e1880(this) == 0) {
                this->f0xbf0_32 = *(uint32_u *)&g_14abbef40;
                return 75;
            }
        } else {
            if (__builtin_expect(!!((uint8_t)sub_1415497f0(this->f0x28_32, ((struct s_140102410_32 *)(this->f0xa28_64))) != 0), 0)) {
                this->f0xbc0_8 = this->f0xbc0_8 & 0xfe;
            }
            v20 = this->f0xbf0_32;
            if (__builtin_expect(!!(v20 != 0), 0)) {
                if ((uint32_t)sub_144dc06c0(v20) < 251) {
                    return 75;
                }
                this->f0xbf0_32 = 0;
                return 75;
            }
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   == 0), 1)) {
                if ((this->f0x980_8 & 4) != 0) {
                    return 12;
                }
                if ((this->f0xbc0_8 & 4) != 0) {
                    return 12;
                }
            }
        }
        this->vt->vf164(this, v1, *(uint64_u *)a2);
        local_38 = 0;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf165)(this, 1, &local_38)   != 0 && (this->f0x980_8 & 1) != 0) {
            if ((uint8_t)sub_142ff6570(this->f0xbcc_32, 0) == 0) {
                return 633;
            }
        }
        if (__builtin_expect(!!(!v2), 0)) {
            if ((uint8_t)sub_144fa4c80(v1, 36) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144fa4c80(v1, 37) == 0), 1)) {
                    return 622;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_141549950(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2))) != 0), 1)) {
            v12 = 16;
        } else {
            if (this->f0x24_32 == 0xd1e3a38c) {
                v12 = this->vt->vf173(this, a2);
                if ((uint32_t)v12 != 1) {
                    return v12;
                }
            }
            if (!v2) {
                v21 = (struct s_141549360_35 *)sub_144de6230(v1->f0x9c_32);
                if (v21 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_14530eff0(v1, 24) == 0 && v21->f0x30_8 == 3), 0)) {
                        if ((uint8_t)sub_1453d8230(v21->f0x9c_32) == 0) {
                            if ((uint64_t)v21 != *(uint64_u *)a2) {
                                return 269;
                            }
                        }
                    }
                }
            }
            v22 = this->f0x24_32;
            if (v22 == 0x1a3d21d8) {
                v23 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                v24 = v23->f0xe94_32;
                v25 = (void *)v23->f0xe98_64;
                if (__builtin_expect(!!((uint8_t)sub_14014c9a0(v24, v25, 0x47008ed) != 0), 0)) {
                    return 360;
                }
                v26 = v24;
                v27 = 0xe7298c29;
            } else {
                if (v22 != 0xe7298c29) {
                    this->f0xbc8_32 = 1;
                    return 1;
                }
                v28 = ((struct s_1400016d0_32 *)(*(ptr_u *)&g_14a9b3e18));
                v29 = v28->f0xe94_32;
                v25 = (void *)v28->f0xe98_64;
                if ((uint8_t)sub_14014c9a0(v29, v25, 0x47008ed) != 0) {
                    return 360;
                }
                v26 = v29;
                v27 = 0x1a3d21d8;
            }
            if ((uint8_t)sub_14014c9a0(v26, v25, v27) == 0) {
                this->f0xbc8_32 = 1;
                v12 = 1;
            } else {
                v12 = 360;
            }
        }
    }
    return v12;
}

int8_t sub_1415497f0(uint32_t a1, struct s_1415497f0_1 *a2)
{
    struct s_1415497f0_32 *v1;

    if (__builtin_expect(!!(a1 != 3), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (a2 == NULL) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_140dcf180(v1->f0x9c_32) != 0 || a2 == NULL) {
            return 0;
        }
        v1 = NULL;
    }
    if ((a2->f0x8a_8 & 0x20) != 0) {
        return 1;
    }
    return 0;
}

void sub_141549840(struct s_141549840_0 *a1, struct s_141549840_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    if (a2 != NULL && (int8_t)a2->f0x88_8 < 0) {
        sub_140312470(&local_14, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, 1);
        v1 = local_14;
        if (v1 != 0) {
            if (v1 != a1->f0x10cc_32) {
                sub_141bca570(v1, ((struct s_140001550_33 *)(((char *)((void *)a1)) + 4304)), 0);
                a1->f0x10cc_32 = v1;
            }
        }
    }
    return;
}

uint64_t sub_1415498b0(struct s_1415498b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    v1 = ((uint32_t)a2 << 23) | (a1->f0x18_64 & 0xffffffffff7fffff);
    v2 = a2 != 0 ? v1 : v1 & 0xefffffffffffffff;
    a1->f0x18_64 = v2;
    return v2;
}

uint64_t class_1464a7070::sub_1415498e0()
{
    uint32_t v1, v3, v4, v5;
    struct s_1415498e0_32 *v2;
    void *v6, *v7;

    v1 = this->f0xc00_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + v3 * v2->f0x8_32;
            if (__builtin_expect(!!(sub_1412eaae0(((struct s_14006a130_0 *)(*(uint64_u *)(((char *)(v7)) + 128)))) == 0), 0)) {
                return (uint64_t)v7;
            }
        }
    }
    return 0;
}

int8_t sub_141549950(struct class_1464a6520 *a1, struct s_14073b6a0_1 *a2)
{
    struct s_141549950_32 *v1;
    struct s_141549950_33 *v2;
    uint16_t v3;
    struct s_144fa46c0_1 *v4;
    struct s_1400ff2c0_3 *v5;
    struct s_144fa46c0_0 *v6;
    struct s_142feecc0_0 *v7;
    uint128_t v8, v10, v11, v12;
    float v9;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_141549950_32 *)sub_144fa4640(a1->f0x58_32);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x980_8 & 0x10) != 0), 0)) {
        v2 = (struct s_141549950_33 *)sub_140c39410(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x20c_16;
            if (v3 != 0) {
                if ((uint8_t)sub_141430260(v3) == 0) {
                    return 0;
                }
            }
        }
    }
    v4 = (struct s_144fa46c0_1 *)a1->f0xa28_64;
    v5 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(a1)));
    v6 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_78 = 0;
    v8 = sub_144fa4b60(((struct s_144fa4840_0 *)(sub_144fa46c0(v6, v4, v7, v5, __unset(stack_28), __unset(stack_30)))), v5, a2);
    v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), (uint128_t)*(uint32_u *)&g_1499f7290, v8));
    if (__builtin_expect(!!(v9 >= 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_144fa4340)(a1, a2,   &v10);
        if (v9 > as_f32((uint32_t)v10)) {
            sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), &local_48);
            local_68 = *(uint128_t *)(((char *)((void *)a1)) + 2896);
            sub_14073b6a0(&local_58, a2, &local_68);
            v11 = v_fsub32x4(local_48, local_58);
            v12 = v_fmul32x4(v11, v11);
            if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v9 * v9), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
