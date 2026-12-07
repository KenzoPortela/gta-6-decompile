#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c85850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14078b640.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cefbe0.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/animation/animation_140fc5030.h"
#include "americas/src/sub_story/game/network/network_141191450.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141747230.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141b8a940.h"
#include "americas/src/sub_story/game/audio/audio_141cd18d0.h"
#include "americas/src/sub_story/game/peds/peds_14380c930.h"
#include "americas/src/sub_story/game/renderer/renderer_143d3db20.h"
#include "americas/src/sub_story/game/renderer/renderer_143d45560.h"
#include "americas/src/sub_story/game/scene/scene_14411b1e0.h"
#include "americas/src/sub_story/game/scene/scene_14411b280.h"
#include "americas/src/sub_story/game/scene/scene_14411b310.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cfe80.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d0200.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d02d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d0350.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d03c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d0430.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d04a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d0560.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d05d0.h"
#include "americas/src/sub_story/game/peds/peds_1448d0680.h"
#include "americas/src/sub_story/game/peds/peds_1448d0760.h"
#include "americas/src/sub_story/game/peds/peds_1448d0880.h"
#include "americas/src/sub_story/game/peds/peds_1448d09a0.h"
#include "americas/src/sub_story/game/peds/peds_1448d0a10.h"
#include "americas/src/sub_story/game/peds/peds_1448d0a80.h"
#include "americas/src/sub_story/game/peds/peds_1448d0b40.h"
#include "americas/src/sub_story/game/peds/peds_144a9da10.h"
#include "americas/src/sub_story/game/system/system_144aa21e0.h"
#include "americas/src/sub_story/game/peds/peds_144aa56d0.h"
#include "americas/src/sub_story/game/peds/peds_144aa58d0.h"
#include "americas/src/sub_story/game/audio/audio_144c857b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/audio/audio_144e68450.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a760.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/task/ai_14576a680.h"
#include "americas/src/sub_story/game/renderer/renderer_145aac780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad67f0.h"

void class_14670dcf0::vf3(uint64_t a2, uint8_t a3)
{
    this->f0x98_8 = 0;
    if (a3 == 0) {
        this->sub_144c85d70(); return;
    }
    return;
}

void class_14670dcf0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd67e8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_14670dcf0__vf6(void)
{
    return 159;
}

int32_t class_14670dcf0::vf7()
{
    uint32_t v1, v3;
    uint128_t v2;

    v1 = this->f0x90_32;
    this->f0x90_32 = v1 | 2;
    if (*(uint32_u *)(this->f0x8_64 + 76) != 0) {
        this->f0x90_32 = v1 | 0x2402;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v2);
    v3 = ((uint32_t)(as_f32((uint32_t)v2) == as_f32((uint32_t)sub_145100b40(((struct class_146707380 *)(this))))) << 18) + 0x40000;
    this->f0x90_32 = this->f0x90_32 | v3;
    return v3;
}

void class_14670dcf0::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c85930_32 *v2;
    struct s_140520fa0_0 *v3;
    uint64_t v4;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_144c85930_32 *)local_20;
        if (v2 != NULL) {
            v3 = (struct s_140520fa0_0 *)sub_140383930(v2->f0x110_32);
            if (v3 != NULL) {
                v4 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                sub_144c85b30(((struct s_14000a5e0_32 *)(v3)), ((struct s_1400095e0_32 *)(this->f0x8_64 + 72)), this, 1);
                sub_144c85ba0(v3, ((struct s_1400095e0_32 *)(this->f0x8_64 + 56)), this, v4); return;
            }
        }
    }
    return;
}

uint64_t class_14670dcf0::vf41(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c859c0_32 *v2;
    struct s_144c859c0_33 *v3;
    uint32_t v4;
    uint64_t v5, v6, v8, v9;
    struct s_144c86a00_1 *v7;
    struct s_144c86930_1 *v10;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c859c0_32 *)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
    v2 = (struct s_144c859c0_32 *)local_28;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144c859c0_32 *)sub_140383930(v2->f0x110_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144c859c0_33 *)this->f0x8_64;
    v4 = v3->f0x4c_32;
    if (v4 == 0) {
        return v4;
    }
    if (a3 == 1) {
        v5 = 0;
        v6 = v4;
        for (;;) {
            v7 = ((struct s_144c86a00_1 *)(*(ptr_u *)(v3->f0x50_64 + (v5 << 3))));
            if (v7 != NULL) {
                sub_144c868d0(((struct s_14000a5e0_32 *)(v2)), v7, this);
                v6 = v3->f0x4c_32;
            }
            v5 = v5 + 1;
            if (v5 >= (uint32_t)v6) {
                return v6;
            }
        }
    }
    if (a3 != 4) {
        return v4;
    }
    v8 = 0;
    v9 = v4;
    do {
        v10 = ((struct s_14004cb50_0 *)(*(ptr_u *)(v3->f0x50_64 + (v8 << 3))));
        if (v10 != NULL) {
            sub_144c86930(((struct s_14000a5e0_32 *)(v2)), v10, this);
            v9 = v3->f0x4c_32;
        }
        v8 = v8 + 1;
    } while (v8 < (uint32_t)v9);
    return v9;
}

void class_14670dcf0::vf42(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c85a90_32 *v2;
    struct s_140520fa0_0 *v3;
    uint64_t local_20;

    if (a3 > 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_144c85a90_32 *)local_20;
        if (v2 != NULL) {
            v3 = (struct s_140520fa0_0 *)sub_140383930(v2->f0x110_32);
            if (v3 != NULL) {
                sub_144c85b30(((struct s_14000a5e0_32 *)(v3)), ((struct s_1400095e0_32 *)(this->f0x8_64 + 72)), this, 0);
                sub_144c85ba0(v3, ((struct s_1400095e0_32 *)(this->f0x8_64 + 88)), this, 0);
            }
        }
    }
    sub_144c85d50(this); return;
}

void sub_144c85b30(struct s_144c86860_0 *a1, struct s_144c85b30_1 *a2, struct class_14670dcf0 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_144c85b30_32 *v2;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140014c20_0 *)(*(ptr_u *)(a2->f0x8_64 + (v1 << 3))));
        if (v2 == NULL) goto continue_b5;
        if ((uint8_t)sub_144c86840(v2) != 0) {
            sub_144c86860(a1, v2->f0x8_32, a3, a4);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a2->f0x4_32);
    return;
}

void sub_144c85ba0(struct s_140520fa0_0 *a1, struct s_144c85ba0_1 *a2, struct class_14670dcf0 *a3, uint32_t a4)
{
    uint64_t v1;
    struct s_144c85ba0_32 *v2;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_144c85ba0_32 *)(*(ptr_u *)(a2->f0x8_64 + (v1 << 3))));
        if (v2 == NULL) goto continue_b27;
        if ((uint8_t)sub_144c85e60(v2) == 0) {
            if ((uint8_t)sub_144c85f10(v2) == 0) {
                if ((uint8_t)sub_144c86040(v2) == 0) {
                    if ((uint8_t)sub_144c86060(v2) == 0) {
                        if ((uint8_t)sub_144c860e0(v2) == 0) {
                            if ((uint8_t)sub_144c86370(v2) == 0) {
                                if ((uint8_t)sub_144c86410(v2) == 0) {
                                    if ((uint8_t)sub_144c86440(v2) == 0) {
                                        if ((uint8_t)sub_144c864b0(v2) == 0) {
                                            if ((uint8_t)sub_144c86510(v2) == 0) {
                                                if ((uint8_t)sub_144c86580(v2) == 0) {
                                                    if ((uint8_t)sub_144c86600(v2) != 0) {
                                                        sub_144c86620(((struct s_140001440_32 *)(a1)), ((struct s_141b18050_0 *)(v2)), a3, (uint8_t)a4);
                                                    }
                                                } else {
                                                    sub_144c865a0(((struct s_140001440_32 *)(a1)), v2->f0x8_8, v2->f0x9_8);
                                                }
                                            } else {
                                                sub_144c86530(a1, v2);
                                            }
                                        } else {
                                            sub_144c864d0(a1, v2->f0x8_32);
                                        }
                                    } else {
                                        sub_144c86460(((struct s_1401af390_1 *)(a1)), v2);
                                    }
                                } else {
                                    sub_144c86430(((struct s_14000a5e0_32 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x8_8);
                                }
                            } else {
                                sub_144c86390(a1, v2);
                            }
                        } else {
                            sub_144c86100(((struct s_140001440_32 *)(a1)), v2);
                        }
                    } else {
                        sub_144c86080(a1, v2);
                    }
                } else {
                    sub_144aa58d0(a1, v2->f0x8_32, v2->f0xc_32);
                }
            } else {
                sub_144c85f30(a1, v2);
            }
        } else {
            sub_144c85e80(a1, v2, a3, (uint8_t)a4);
        }
    continue_b27:
        v1 = v1 + 1;
    } while (v1 < a2->f0x4_32);
    return;
}

void sub_144c85d50(struct class_14670dcf0 *a1)
{
    ((struct class_14670dcf0 *)(a1))->sub_144c85d70();
    ((struct class_14670dcf0 *)(a1))->sub_144c85e00(); return;
}

void class_14670dcf0::sub_144c85d70()
{
    void *v1;
    struct s_144c85d70_32 *v2;
    struct s_144c85d70_33 *v3;
    struct s_14411b250_0 *v4;
    uint32_t v5;
    uint64_t local_20;

    if (this->f0x99_8 != 1) {
        this->f0x99_8 = 0;
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) == 0) {
        this->f0x99_8 = 0;
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c85d70_32 *)local_20;
    if (v2 == NULL) {
        this->f0x99_8 = 0;
        return;
    }
    v3 = (struct s_144c85d70_33 *)sub_140383930(v2->f0x110_32);
    if (v3 == NULL) {
        this->f0x99_8 = 0;
        return;
    }
    v4 = (struct s_14411b250_0 *)sub_1400f7490(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = this->f0x9c_32;
        if (v5 == 0) {
            sub_14411b280(v4);
        } else {
            sub_14411b250(v4, v5);
        }
    }
    this->f0x99_8 = 0;
    return;
}

void class_14670dcf0::sub_144c85e00()
{
    void *v1;
    struct s_141191450_0 *v2;
    uint64_t local_20;

    if (this->f0x98_8 == 1) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
            v2 = (struct s_141191450_0 *)local_20;
            if (v2 != NULL) {
                sub_141191450(v2, this);
            }
        }
    }
    this->f0x98_8 = 0;
    return;
}

int8_t sub_144c85e60(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9770;
}

void sub_144c85e80(struct s_141b8a940_0 *a1, struct s_144c85e80_1 *a2, struct class_14670dcf0 *a3, uint8_t a4)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5;
    uint8_t local_38;

    if (a2->f0x8_8 != 1) {
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | a2->f0x9_8;
        local_38 = 0;
        v2 = 0;
        v3 = 0xbf800000;
    } else {
        if ((a4 & (a3 != NULL)) != 1 || a2->f0xa_8 != 1) {
            v3 = a2->f0xc_32;
        } else {
            v4 = sub_145100b40(((struct class_146707380 *)(a3)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v5);
            a3 = (struct class_14670dcf0 *)__clobbered_r8;
            v3 = insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v5)), 0, 32);
        }
        v1 = ((uint64_t)a3 & 0xffffffffffffff00) | a2->f0x9_8;
        local_38 = 0;
        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_141b8a940(a1, v2, v1, v3, local_38);
    return;
}

int8_t sub_144c85f10(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd97a0;
}

void sub_144c85f30(struct s_144c85f30_0 *a1, struct s_144c85f30_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_144c85f30_32 *v2;
    struct s_1405d2e60_0 *v3;
    struct s_140fc5030_0 *v5;
    uint64_t v7, v8, v9;

    v1 = a2->f0xc_32;
    if (((uint8_t)v1 & 1) != 0) {
        sub_144c86770(a1, a2->f0x8_32, a2->f0x10_32, (uint8_t)((v1 & 4) >> 2), (uint8_t)((v1 & 2) >> 1));
    } else if (((uint8_t)v1 & 4) != 0) {
        v2 = (struct s_144c85f30_32 *)sub_144f1bf10(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1405d2e60_0 *)sub_14099b8c0(v2->f0x24_32, ((void *)(v2->f0x30_64)), a2->f0x8_32);
            if (v3 != NULL) {
                sub_1405d2e60(v3);
            }
        }
    } else {
        v4 = (v1 & 2) >> 1;
        sub_144a9da10(a1, a2->f0x8_32, (uint8_t)v4);
    }
    v5 = (struct s_140fc5030_0 *)sub_1400f7490(a1->f0x9c_32);
    if (v5 == NULL) {
        return;
    }
    v6 = a2->f0xc_32;
    if (((uint8_t)v6 & 0xc0) == 0) {
        if (!((v6 >> 8) & 1)) {
            if (((uint8_t)v6 & 0x18) == 0) {
                if (((uint8_t)v6 & 0x20) == 0) {
                    return;
                }
                v7 = a2->f0x8_32;
                v8 = 1;
            } else {
                v7 = a2->f0x8_32;
                v8 = (uint64_t)((v6 & 0x10) >> 4) * 5 + 2;
            }
            sub_14411b310(v5, v7, v8); return;
        }
        v9 = 1;
    } else {
        v9 = (uint64_t)((uint8_t)v6 >> 7) * 5 + 2;
    }
    sub_140fc5030(v5, v9, 0, 0); return;
}

int8_t sub_144c86040(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd97c8;
}

int8_t sub_144c86060(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd97f0;
}

void sub_144c86080(struct s_141cd18d0_0 *a1, struct s_144c86080_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2->f0x8_32;
    if (((uint8_t)v1 & 3) == 0) {
        v2 = v1;
    } else {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        sub_141cd18d0(a1, v3);
        v2 = a2->f0x8_32;
    }
    if (((uint8_t)v2 & 0xc) == 0) {
        return;
    }
    sub_144ec35b0(a1, 35, (uint8_t)((v2 & 4) >> 2)); return;
}

int8_t sub_144c860e0(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9810;
}

void sub_144c86100(struct s_144c86100_0 *a1, struct s_144c86100_1 *a2)
{
    struct s_14006c4f0_0 *v1;
    uint8_t v2, v5;
    bool v3;
    uint32_t v4;
    uint8_t local_2a8[104];
    uint8_t local_240[104];
    uint8_t local_1d8[104];
    uint8_t local_170[104];
    uint8_t local_108[104];
    uint8_t local_a0[104];

    v1 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0xc_32;
    if ((v2 & 3) != 0) {
        *(uint128_u *)&local_a0[80] = 0;
        *(uint64_u *)&local_a0[96] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b78)), 1, a2->f0x8_8, 0, 0, ((uint64_t)(local_a0)));
    }
    v3 = (v2 & 1) != 0;
    if (v3) {
        *(uint128_u *)&local_240[80] = 0;
        *(uint64_u *)&local_240[96] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b7c)), 1, a2->f0x8_8, 0, 0, ((uint64_t)(local_240)));
    } else {
        v4 = a2->f0xc_32;
        if (((uint8_t)v4 & 0x10) == 0) {
            v5 = v4;
        } else {
            *(uint128_u *)&local_240[80] = 0;
            *(uint64_u *)&local_240[96] = 0;
            sub_14006be10(v1, ((void *)(&g_146700b7c)), 1, a2->f0x8_8, 0, 0, ((uint64_t)(local_240)));
            v5 = a2->f0xc_32;
        }
        if ((v5 & 8) == 0) goto L_b11;
    }
    *(uint128_u *)&local_108[80] = 0;
    *(uint64_u *)&local_108[96] = 0;
    sub_14006be10(v1, ((void *)(&g_146700b80)), 1, a2->f0x8_8, 0, 0, ((uint64_t)(local_108)));
    if (v3) {
        *(uint128_u *)&local_2a8[80] = 0;
        *(uint64_u *)&local_2a8[96] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b84)), 1, a2->f0x8_8, 0, 0, ((uint64_t)(local_2a8)));
        goto L_b16;
    }
    v5 = a2->f0xc_32;
L_b11:
    if ((v5 & 4) != 0) {
        *(uint128_u *)&local_2a8[80] = 0;
        *(uint64_u *)&local_2a8[96] = 0;
        sub_14006be10(v1, ((void *)(&g_146700b84)), 1, a2->f0x8_8, 0, 0, ((uint64_t)(local_2a8)));
        v5 = a2->f0xc_32;
    }
    if ((v5 & 0x20) == 0) goto L_b18;
L_b16:
    *(uint128_u *)&local_170[80] = 0;
    *(uint64_u *)&local_170[96] = 0;
    sub_14006be10(v1, ((void *)(&g_146700b88)), 1, a2->f0x8_8, 0, 0, ((uint64_t)(local_170)));
    if (!v3) {
        v5 = a2->f0xc_32;
    L_b18:
        if ((v5 & 0x40) == 0) {
            return;
        }
    }
    *(uint128_u *)&local_1d8[80] = 0;
    *(uint64_u *)&local_1d8[96] = 0;
    sub_14006be10(v1, ((void *)(&g_146700b8c)), 1, a2->f0x8_8, 0, 0, ((uint64_t)(local_1d8)));
    return;
}

int8_t sub_144c86370(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9838;
}

void sub_144c86390(struct s_14576a6c0_0 *a1, struct s_144c86390_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    uint8_t v2, v3;

    if (__builtin_expect(!!(a2->f0x9_8 == 1), 0)) {
        sub_14576a6c0(a1, a2->f0x8_8, a2->f0xa_8); return;
    }
    v2 = a2->f0x8_8;
    v1 = a2->f0xc_32;
    v3 = a2->f0xa_8;
    v4 = clz32(v1);
    v5 = v1;
    while (v5 != 0) {
        sub_145aac780(a1, v2, v4 ^ 0x1f, v3);
        v6 = ~((uint32_t)0x80000000 >> ((uint8_t)v4 & 0x1f)) & v5;
        v4 = clz32(v6);
        v5 = v6;
    }
    return;
}

int8_t sub_144c86410(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9868;
}

void sub_144c86430(struct s_144aa2230_0 *a1, uint64_t a2)
{
    sub_144aa2230(a1, (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1)); return;
}

int8_t sub_144c86440(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9888;
}

void sub_144c86460(struct s_144c86460_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_144e68450(((struct class_1463e5de0 *)(a1->f0x20_64))) == 0) {
        return;
    }
    v1 = *(uint8_t *)(((char *)(a2)) + 9);
    v2 = a1->f0x9c_32;
    if (*(uint8_t *)(((char *)(a2)) + 8) != 1) {
        sub_145ad67f0(v2, v1); return;
    }
    sub_144aa56d0(v2, v1); return;
}

int8_t sub_144c864b0(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd98b0;
}

void sub_144c864d0(struct s_144c864d0_0 *a1, uint32_t a2)
{
    if (sub_14528a760(a1->f0x9c_32) == 0) {
        return;
    }
    sub_143d3db20(a1, a2); return;
}

int8_t sub_144c86510(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd98d0;
}

void sub_144c86530(struct s_140cefbe0_0 *a1, struct s_144c86530_1 *a2)
{
    uint32_t v1;

    sub_141747230(a1, a2->f0x8_8);
    if (a2->f0x8_8 == 1) {
        v1 = a2->f0xc_32;
        sub_140cefbe0(a1, 0, 0, v1 < 0xfffffffe ? v1 : 0xfffffffe, 1);
    }
    return;
}

int8_t sub_144c86580(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd98f8;
}

void sub_144c865a0(struct s_144c865a0_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_140461e80_0 *v1;

    v1 = (struct s_140461e80_0 *)sub_145504340(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140461e80(v1, a2 & 1, 0, 3.4028235e38f, 0x7f7fffff, 0, a3 & 1);
    }
    return;
}

int8_t sub_144c86600(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9920;
}

void sub_144c86620(struct s_144c86620_0 *a1, struct s_144c86620_1 *a2, struct class_14670dcf0 *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_144c86620_32 *v2;
    struct s_144c86620_33 *v3;
    uint32_t v4, v6, v13;
    struct s_144c86620_34 *v5;
    uint16_t v7;
    void *v8, *v11;
    uint64_t v9, v10;
    int32_t v12;

    v1 = a2->f0x18_8;
    if (v1 == 1) {
        if (a4 == 0 || (a3->f0x88_8 & 0x20) != 0) {
            return;
        }
    }
    v2 = (struct s_144c86620_32 *)sub_1400f7490(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c86620_33 *)v2->f0xf38_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32;
    }
    if ((v1 & a4) == 1) {
        a3->f0x9c_32 = v4;
        a3->f0x99_8 = 1;
        ((struct class_14670dcf0 *)(a3))->sub_144c86710();
    }
    v5 = (struct s_144c86620_34 *)sub_14546c4e0(v2->f0x8_64);
    v6 = a2->f0xc_32;
    if (v6 == 0) {
        sub_14411b250(v2, v4); return;
    }
    v7 = v5->f0x28_16;
    v8 = (void *)a2->f0x10_64;
    v9 = (uint64_t)v6 << 3;
    v10 = 0;
    do {
        v11 = ((char *)(v8)) + v10;
        v12 = *(uint32_u *)v11;
        if (v12 >= v7) goto continue_b16;
        v13 = (uint32_t)1 << ((uint8_t)v12 & 0x1f);
        if (*(uint8_t *)(((char *)(v11)) + 4) != 1) {
            v4 = ~v13 & v4;
        } else {
            v4 = v4 | v13;
        }
    continue_b16:
        v10 = v10 + 8;
    } while (v9 != v10);
    sub_14411b250(v2, v4); return;
}

void class_14670dcf0::sub_144c86710()
{
    void *v1;
    struct s_14065de60_0 *v2;
    uint64_t local_20;

    if (__builtin_expect(!!(this->f0x98_8 == 0), 1)) {
        v1 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 3) != 0) {
            sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
            v2 = (struct s_14065de60_0 *)local_20;
            if (v2 != NULL) {
                sub_14065de60(v2, this);
                this->f0x98_8 = 1;
            }
        }
    }
    return;
}

void sub_144c86770(struct s_144c86770_0 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint8_t a5)
{
    struct s_144c86770_32 *v1;
    struct s_144c86770_33 *v2;
    uint64_t v3, v4;
    float v5;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_144c86770_32 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c86770_33 *)sub_14099b8c0(v1->f0x24_32, ((void *)(v1->f0x30_64)), a2);
    if (v2 == NULL) {
        return;
    }
    if (a5 == 0) {
        local_38 = 0;
        local_30 = 0;
        v3 = a4;
        v4 = (uint64_t)&local_30;
    } else {
        sub_1405d2e20(v2);
        if (a4 != 0) {
            return;
        }
        local_2c = 0;
        v5 = *(float_u *)(v2->f0x8_64 + 8);
        local_38 = 0;
        v3 = 0;
        v4 = (uint64_t)&local_2c;
        a3 = ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32);
    }
    sub_1414397d0(v2, a3, v3, ((void *)(v4)), local_38);
    return;
}

int8_t sub_144c86840(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9948;
}

void sub_144c86860(struct s_144c86860_0 *a1, uint32_t a2, struct class_14670dcf0 *a3, uint8_t a4)
{
    uint8_t v1;
    struct s_144c86860_32 *v2;
    struct s_144c86860_33 *v3;

    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return;
    }
    if (((uint32_t)0x707f >> ((uint32_t)v1 & 0x1f)) & 1) {
        v2 = (struct s_144c86860_32 *)sub_144f1bf10(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144c86860_33 *)sub_14099b8c0(v2->f0x24_32, ((void *)(v2->f0x30_64)), a2);
            if (v3 != NULL) {
                v3->f0x58_32 = ((uint32_t)a4 << 22) | (v3->f0x58_32 & 0xffbfffff);
            }
        }
    }
    return;
}

void sub_144c868d0(struct s_144c86a00_0 *a1, struct s_144c86a00_1 *a2, struct class_14670dcf0 *a3)
{
    if ((uint8_t)sub_144c86840(a2) != 0) {
        sub_144c86a00(a1, a2, a3); return;
    }
    if ((uint8_t)sub_144c86b00(a2) == 0) {
        return;
    }
    sub_144c86b20(a1, a2, a3); return;
}

void sub_144c86930(struct s_144c869a0_0 *a1, struct s_144c86930_1 *a2, struct class_14670dcf0 *a3)
{
    if ((uint8_t)sub_144c86980(a2) != 0) {
        if ((uint8_t)sub_140a1aea0() == 0 || (a3->f0x88_8 & 0x20) == 0) {
            sub_144c869a0(a1, a2->f0xc_32, ((void *)(a2->f0x10_64))); return;
        }
    }
    return;
}

int8_t sub_144c86980(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9998;
}

void sub_144c869a0(struct s_144c869a0_0 *a1, uint32_t a2, void *a3)
{
    struct s_143d45560_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (struct s_143d45560_0 *)sub_144e68150(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v2 = (uint64_t)a2 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)(a3)) + v3);
        if (v4 != 0) {
            sub_143d45560(v1, v4);
        }
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}

void sub_144c86a00(struct s_144c86a00_0 *a1, struct s_144c86a00_1 *a2, struct class_14670dcf0 *a3)
{
    uint8_t v1;
    struct s_144c86a00_32 *v2;
    struct s_1405d4210_0 *v3;
    uint128_t v4, v5;
    float v6, v7;
    uint32_t local_2c;

    if (a3 == NULL) {
        return;
    }
    if ((a3->f0x88_8 & 0x20) != 0) {
        return;
    }
    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return;
    }
    if (!(((uint32_t)0x707f >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return;
    }
    v2 = (struct s_144c86a00_32 *)sub_144f1bf10(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1405d4210_0 *)sub_14099b8c0(v2->f0x24_32, ((void *)(v2->f0x30_64)), a2->f0x8_32);
        if (v3 != NULL) {
            v4 = sub_145100b40(((struct class_146707380 *)(a3)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v5);
            v6 = a3->f0x40_f32;
            local_2c = 0;
            if ((uint8_t)sub_145467f40(a2->f0x1c_32, ((struct s_145467f50_1 *)(a2->f0x20_64)), ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4) - as_f32((uint32_t)v5), v6)), 0, 32), &local_2c) != 0) {
                v7 = as_f32(local_2c);
                sub_14380c930(v3, ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32));
            }
        }
    }
    return;
}

int8_t sub_144c86b00(void *a1)
{
    uint64_t v1;

    v1 = VCALL(a1, 2)(a1);
    return v1 == *(uint64_u *)&g_146dd9970;
}

void sub_144c86b20(struct s_144c86b20_0 *a1, struct s_144c86b20_1 *a2, struct class_14670dcf0 *a3)
{
    struct s_144ec2f60_0 *v1;
    int32_t v2, v7, v8;
    uint128_t v3, v4, v9, v10;
    float v5, v11;
    uint64_t v6;
    uint32_t local_54;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint32_t local_40;

    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_144ec2f60_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x8_32;
    if (v2 == 0x8451f94f) {
        return;
    }
    v3 = sub_145100b40(((struct class_146707380 *)(a3)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v4);
    v5 = a3->f0x40_f32;
    local_54 = 0;
    if ((uint8_t)sub_145467f40(a2->f0x1c_32, ((struct s_145467f50_1 *)(a2->f0x20_64)), ~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3) - as_f32((uint32_t)v4), v5)), 0, 32), &local_54) != 0) {
        *(uint32_u *)local_48 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_48)), 0.0f);
        *(uint32_u *)local_50 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_50)), 0.0f);
        v6 = (uint64_t)v2 << 32;
        sub_14078b640(v1, v6, ((struct s_140005030_32 *)(local_48)), ((struct s_140005030_32 *)(local_50)));
        v7 = *(uint32_u *)&local_48[4];
        if ((uint8_t)sub_144df8950(v7) != 0) {
            v8 = *(uint32_u *)&local_50[4];
            if ((uint8_t)sub_144df8950(v8) != 0) {
                v9 = sub_144ec2d90(*(uint32_u *)local_50, v8);
                v10 = sub_144ec2d90(*(uint32_u *)local_48, v7);
                v11 = as_f32(local_54);
                local_40 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(&local_40)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < as_f32((uint32_t)v10)), v10, insert128(v9, as_u32(f32_min_x86(as_f32((uint32_t)v9), v11)), 0, 32)));
                sub_145299ca0(((struct s_14006d010_1 *)(v1)), v6, &local_40, 8193, 1);
            }
        }
    }
    return;
}
