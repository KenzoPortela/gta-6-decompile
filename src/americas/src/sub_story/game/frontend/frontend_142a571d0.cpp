#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_140608280.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14092c390.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65930.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e60.h"
#include "americas/src/sub_story/game/animation/animation_14134fa30.h"
#include "americas/src/sub_story/game/stats/stats_1413cac80.h"
#include "americas/src/sub_story/game/physics/physics_1413cace0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2c10.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/control/control_1417f7140.h"
#include "americas/src/sub_story/game/text/text_141894900.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9c060.h"
#include "americas/src/sub_story/game/physics/physics_141c9c1e0.h"
#include "americas/src/sub_story/game/audio/audio_141fbdac0.h"
#include "americas/src/sub_story/game/audio/audio_141fbe2b0.h"
#include "americas/src/sub_story/game/audio/audio_141fbe3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a120.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1451cc560.h"
#include "americas/src/sub_story/game/scene/scene_14534b2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3d10.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"

void sub_142a571d0(void *a1, uint64_t a2, struct s_142a571d0_2 *a3, struct s_140c75480_0 *a4)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_142a571d0_32 *v3;
    struct s_142a571d0_33 *v4;
    uint32_t v6, v7;
    uint8_t v8;
    uint8_t local_64[12];
    uint128_t local_58;

    *(uint64_u *)&local_64[4] = a2;
    sub_140c75480(a4);
    v1 = a3->f0x4_32;
    if (v1 < 1) {
        sub_144e9b630(a4);
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_142a571d0_32 *)(*(ptr_u *)(a3->f0x8_64 + (v2 << 3))));
        if (v3->f0xc_8 != 1) goto continue_b36;
        v4 = (struct s_142a571d0_33 *)sub_140c1a850(a1, v3->f0x8_32);
        if (v4 == NULL) goto continue_b36;
        v4->f0x14b_8 = 1;
        VCALL(v3, 1)(v3, local_64);
        v5 = *(uint32_u *)local_64;
        if (v5 < -769985460) {
            if (v5 > -1670524876) {
                if (v5 == -1670524875) {
                    v6 = v3->f0x10_32;
                    if (v6 == 1) {
                        sub_142a577e0(v4, v3->f0x18_32);
                    } else if (v6 == 0) {
                        sub_142a57770(v4, v3->f0x14_32);
                    }
                } else if (v5 == -1481473683) {
                    if (((uint8_t)~(uint32_t)v4->f0x114_16 & 3) != 0) {
                        local_58 = *(uint128_t *)*(uint64_u *)&local_64[4];
                        sub_14534b2e0(v4, &local_58);
                    }
                    v7 = v3->f0x10_32;
                    if (v3->f0x14_8 == 0) {
                        sub_142a57580(v4, v7);
                    } else {
                        sub_142a57640(v4, v7);
                    }
                }
            } else if (v5 == -2011297238) {
                v8 = v3->f0x14_8;
                if (v8 == 1) {
                    sub_142a576e0(v4, v3->f0x10_32);
                } else if (v8 == 0) {
                    sub_140c1bb10(v4, v3->f0x10_32);
                }
            } else if (v5 == -1682104597) {
                sub_140c1ba00(v4, v3->f0x10_32, 0);
            }
        } else if (v5 < 279941608) {
            if (v5 == -769985460) {
                sub_140c1b6b0(v4, v3->f0x10_8);
            } else if (v5 == -649686049) {
                sub_1417f70e0(v4, v3->f0x10_32);
            }
        } else if (v5 == 279941608) {
            sub_1417f7140(v4, v3->f0x10_32, ((void *)(v3->f0x18_64)));
        } else if (v5 == 659584870) {
            sub_140c1b770(v4, ((struct s_140004ce0_1 *)(((char *)((void *)v3)) + 16)));
        } else if (v5 == 1207732454) {
            sub_142a574d0(v4, v3->f0x10_32);
        }
        v4->f0x14b_8 = 0;
    continue_b36:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    sub_1412b7e60(a3);
    sub_144e9b630(a4);
    return;
}

float sub_142a57400(void)
{
    return *(float_u *)&g_147bc6858;
}

void sub_142a57410(struct s_142a57410_0 *a1, void *a2)
{
    uint64_t v1;
    float v2, v3;
    uint32_t v4, v5;
    uint8_t v6;
    int8_t v7;
    uint16_t v8;

    if (((uint8_t)a1->f0x114_16 & 1) == 0) {
        return;
    }
    a1->f0x14b_8 = 2;
    v1 = sub_1455b3d10(((struct s_1455b3d10_0 *)(a1)));
    v2 = a1->f0x108_f32;
    v3 = a1->f0x10c_f32;
    if (*(uint8_t *)(((char *)(a2)) + 21) != 1) {
        v4 = a1->f0x114_16;
        v5 = v4 & 0xfbff;
        a1->f0x114_16 = v5;
        v6 = !(v3 > v2);
        if (!(v3 > a1->f0x104_f32) && (v4 & 0x400) == 0 && !(v3 > v2)) goto L_b12;
    } else {
        v6 = !(v3 > v2);
    }
    if (v6 != 0) {
        sub_1451cc560(((struct s_14003eee0_32 *)(a1)), a2);
    } else {
        v7 = a1->f0x11b_8;
        if (v7 < 0) {
            sub_1451cc560(((struct s_14003eee0_32 *)(a1)), a2);
        } else if (*(uint8_t *)(((char *)(a2)) + 20) == (uint8_t)v7) {
            sub_1451cc560(((struct s_14003eee0_32 *)(a1)), a2);
        }
    }
    if ((a1->f0x115_8 & 2) == 0) {
        sub_140608280(((struct s_140608280_0 *)(a1)));
    }
L_b12:
    v8 = atomic_or16((uint64_t)&a1->f0x114_16, 2);
    a1->f0x14b_8 = 0;
    return;
}

void sub_142a574d0(struct s_142a574d0_0 *a1, uint32_t a2)
{
    struct s_142a56e30_2 *v1;
    struct class_1463160a0 *v2;

    if (a1->f0x14b_8 == 1) {
        v1 = (struct s_142a56e30_2 *)sub_1413cac80(((void *)(*(uint64_u *)&g_14999aa00)), *(uint16_u *)&g_14999aa08, a2);
        if (v1 == NULL) {
            return;
        }
        sub_140c1b6b0(a1, 1);
        sub_141c9c1e0(a1);
        sub_142a56e30(a1, a2, v1);
        sub_141c9c060(a1); return;
    }
    v2 = (struct class_1463160a0 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->f0x8_32 = a1->f0x140_32;
        v2->f0xc_8 = 1;
        v2->vt = ((struct class_1463160a0_vtbl *)((void *)&g_1463160a0));
        v2->f0x10_32 = a2;
    }
    sub_140c1b850(v2); return;
}

int8_t sub_142a57580(struct s_142a57580_0 *a1, uint32_t a2)
{
    struct class_1463160d0 *v1;
    struct s_142a56e30_2 *v2;

    if (a1->f0x14b_8 != 1) {
        v1 = (struct class_1463160d0 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x8_32 = a1->f0x140_32;
            v1->f0xc_8 = 1;
            v1->vt = ((struct class_1463160d0_vtbl *)((void *)&g_1463160d0));
            v1->f0x10_32 = a2;
            v1->f0x14_8 = 0;
        }
        sub_140c1b850(((struct class_1463160a0 *)(v1)));
    } else if ((uint8_t)sub_140688e20(a1->f0x44_32) != 0 || a1->f0x88_32 != a2) {
        v2 = (struct s_142a56e30_2 *)sub_1413cac80(((void *)(*(uint64_u *)&g_14999aa00)), *(uint16_u *)&g_14999aa08, a2);
        if (v2 == NULL) {
            return 0;
        }
        sub_140c1b6b0(a1, 0);
        sub_142a56e30(a1, a2, v2);
    } else {
        sub_140c1b6b0(a1, 0);
    }
    return 1;
}

int32_t sub_142a57640(struct s_142a57640_0 *a1, uint32_t a2)
{
    struct class_1463160d0 *v1;
    uint32_t v2;
    struct s_142a57fa0_2 *v3;

    if (a1->f0x14b_8 != 1) {
        v1 = (struct class_1463160d0 *)sub_144f97130(24);
        if (v1 != NULL) {
            v1->f0x8_32 = a1->f0x140_32;
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            v1->f0xc_8 = 1;
            v1->vt = ((struct class_1463160d0_vtbl *)((void *)&g_1463160d0));
            v1->f0x10_32 = a2;
            v1->f0x14_8 = 1;
            sub_140c1b850(((struct class_1463160a0 *)(v1)));
            return v2;
        }
        sub_140c1b850(0);
    } else {
        v3 = (struct s_142a57fa0_2 *)sub_1413cac80(((void *)(*(uint64_u *)&g_14999aa00)), *(uint16_u *)&g_14999aa08, a2);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            return 0;
        }
        sub_140c1b6b0(a1, 0);
        sub_142a57fa0(a1, a2, v3);
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

void sub_142a576e0(struct s_142a576e0_0 *a1, uint32_t a2)
{
    struct s_142a57fa0_2 *v1;
    struct class_146316100 *v2;

    if (a1->f0x14b_8 == 1) {
        v1 = (struct s_142a57fa0_2 *)sub_1413cac80(((void *)(*(uint64_u *)&g_14999aa00)), *(uint16_u *)&g_14999aa08, a2);
        if (v1 == NULL) {
            return;
        }
        sub_142a57fa0(a1, a2, v1); return;
    }
    v2 = (struct class_146316100 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->f0x8_32 = a1->f0x140_32;
        v2->f0xc_8 = 1;
        v2->vt = ((struct class_146316100_vtbl *)((void *)&g_146316100));
        v2->f0x10_32 = a2;
        v2->f0x14_8 = 1;
    }
    sub_140c1b850(((struct class_1463160a0 *)(v2))); return;
}

void sub_142a57770(struct s_142a57770_0 *a1, uint32_t a2)
{
    struct class_146316390 *v1;

    if (a1->f0x14b_8 == 1) {
        sub_142a57850(a1, a2, 0); return;
    }
    v1 = (struct class_146316390 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_32 = a1->f0x140_32;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146316390_vtbl *)((void *)&g_146316390));
        v1->f0x18_32 = 0xffffffff;
        v1->f0x14_32 = a2;
        v1->f0x10_32 = 0;
    }
    sub_140c1b850(((struct class_1463160a0 *)(v1))); return;
}

void sub_142a577e0(struct s_142a577e0_0 *a1, uint32_t a2)
{
    struct class_146316390 *v1;

    if (a1->f0x14b_8 == 1) {
        sub_142a57850(a1, a2, 1); return;
    }
    v1 = (struct class_146316390 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_32 = a1->f0x140_32;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146316390_vtbl *)((void *)&g_146316390));
        v1->f0x18_32 = a2;
        v1->f0x10_64 = 1;
    }
    sub_140c1b850(((struct class_1463160a0 *)(v1))); return;
}

struct class_1463163c0 *sub_142a57850(struct s_142a57850_0 *a1, uint32_t a2, uint8_t a3)
{
    struct class_1463163c0 *v1, *v2;

    v1 = (struct class_1463163c0 *)a1->f0x120_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct class_1463163c0 *)sub_144f97130(24);
        v2->f0x8_8 = 0;
        v2->vt = ((struct class_1463163c0_vtbl *)((void *)&g_1463163c0));
        v2->f0x14_8 = a3;
        v2->f0x10_32 = a2;
        a1->f0x120_64 = (uint64_t)v2;
        return ((struct class_1463163c0 *)(sub_1413cace0(a1, v2, 1)));
    }
    v1->f0x10_32 = a2;
    v1->f0x14_8 = a3;
    return v1;
}

int8_t class_146316390__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a579c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_146316390__vf1(uint64_t a1, void *a2)
{
    sub_142a579c0(a2);
    return a2;
}

void *sub_142a57910(uint64_t a1, void *a2)
{
    sub_142a579a0(a2);
    return a2;
}

int8_t class_146316390::vf5(struct s_142a57930_1 *a2)
{
    uint32_t v1, v2, v4;
    bool v3;
    uint32_t local_28;
    uint32_t local_24;

    class_146316390__vf1(((uint64_t)((struct class_146316390 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 != local_28 || this->f0x8_32 != a2->f0x8_32) {
        return 0;
    }
    v1 = this->f0x10_32;
    if (v1 != a2->f0x10_32) {
        return 0;
    }
    if (v1 == 1) {
        v2 = this->f0x18_32;
        v3 = v2 == a2->f0x18_32;
    } else {
        if (v1 != 0) {
            return 0;
        }
        v4 = this->f0x14_32;
        v3 = v4 == a2->f0x14_32;
    }
    return v3;
}

void sub_142a579a0(void *a1)
{
    sub_142a579b0(a1); return;
}

void sub_142a579b0(void *a1)
{
    *(uint32_u *)a1 = 0xaee9940;
    return;
}

void sub_142a579c0(void *a1)
{
    *(uint32_u *)a1 = 0x9c6dd035;
    return;
}

int8_t sub_142a579d0(uint32_t a1)
{
    uint32_t local_14;

    sub_142a579b0(&local_14);
    return local_14 == a1;
}

int8_t class_1463162a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a57ab0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_1463162a0__vf1(uint64_t a1, void *a2)
{
    sub_142a57ab0(a2);
    return a2;
}

int8_t class_1463162a0::vf5(struct s_1402d95b0_36 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    class_1463162a0__vf1(((uint64_t)((struct class_1463162a0 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 != local_28 || this->f0x8_32 != a2->f0x8_32) {
        v1 = 0;
    } else {
        v2 = this->f0x18_32;
        v1 = v2 == a2->f0x18_32;
    }
    return v1;
}

void sub_142a57ab0(void *a1)
{
    *(uint32_u *)a1 = 0x27507766;
    return;
}

int8_t class_1463161c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a57b70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_1463161c0__vf1(uint64_t a1, void *a2)
{
    sub_142a57b70(a2);
    return a2;
}

int8_t class_1463161c0::vf5(struct s_14235a230_32 *a2)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    class_1463161c0__vf1(((uint64_t)((struct class_1463161c0 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 == local_28 && this->f0x8_32 == a2->f0x8_32) {
        v1 = this->f0x10_32;
        if (v1 == a2->f0x10_32) {
            return this->f0x14_8 == a2->f0x14_8;
        }
    }
    return 0;
}

void sub_142a57b70(void *a1)
{
    *(uint32_u *)a1 = 0x9bbd1eeb;
    return;
}

int8_t sub_142a57b80(struct s_142a57b80_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x128_64;
    if (v1 != NULL) {
        sub_140c1c620(a1, v1);
        sub_142a57d70(((char *)((void *)a1)) + 296);
    }
    return v1 != NULL;
}

void sub_142a57bc0(struct s_142a57bc0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x130_64;
    if (v1 == NULL) {
        return;
    }
    sub_140c1c620(a1, v1);
    sub_142a57d30(((char *)((void *)a1)) + 304); return;
}

void sub_142a57c00(struct s_142a57c00_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    sub_140c1c620(a1, v1);
    sub_142a57d00(((char *)((void *)a1)) + 288); return;
}

int8_t class_146316190__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a57cf0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_146316190__vf1(uint64_t a1, void *a2)
{
    sub_142a57cf0(a2);
    return a2;
}

int8_t class_146316190::vf5(struct s_142a57c90_1 *a2)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    class_146316190__vf1(((uint64_t)((struct class_146316190 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 == local_28) {
        v1 = this->f0x8_32;
        if (v1 == a2->f0x8_32 && this->f0x10_8 == a2->f0x10_8) {
            return this->f0x11_8 == a2->f0x11_8;
        }
    }
    return 0;
}

void sub_142a57cf0(void *a1)
{
    *(uint32_u *)a1 = 0xd21af44c;
    return;
}

void sub_142a57d00(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_142a57d30(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_140c1b950(((char *)(v1)) + 8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_142a57d70(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_142a57da0(struct s_142a57da0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint8_t local_18[5];

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v4 == 4) {
            return;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    }
    v5 = ((uint64_t)v3 - (uint64_t)v2) >> 2;
    if ((uint32_t)(v5 - 1) <= 0xfffffffd) {
        sub_140c1bf00(a1, v5);
        sub_140c1c000(a1->f0x14_32, ((void *)(a1->f0x18_64)), ((struct s_1400554e0_0 *)(local_18)));
        sub_140c1bef0(((struct s_140c1bef0_0 *)(a1->f0x50_64)), *(uint32_u *)local_18);
        sub_142a56f50(((struct s_14094ca10_33 *)(a1->f0x50_64)), *(uint8_t *)&local_18[4]);
    }
    return;
}

int8_t class_146316160__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a57ed0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_146316160__vf1(uint64_t a1, void *a2)
{
    sub_142a57ed0(a2);
    return a2;
}

int8_t class_146316160::vf5(struct s_14046d820_33 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    class_146316160__vf1(((uint64_t)((struct class_146316160 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 != local_28 || this->f0x8_32 != a2->f0x8_32) {
        v1 = 0;
    } else {
        v2 = this->f0x10_32;
        v1 = v2 == a2->f0x10_32;
    }
    return v1;
}

void sub_142a57ed0(void *a1)
{
    *(uint32_u *)a1 = 0xd94693df;
    return;
}

int8_t class_146316130__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a57f90(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_146316130__vf1(uint64_t a1, void *a2)
{
    sub_142a57f90(a2);
    return a2;
}

int8_t class_146316130::vf5(struct s_142a57f30_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    class_146316130__vf1(((uint64_t)((struct class_146316130 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 != local_28 || this->f0x8_32 != a2->f0x8_32 || this->f0x10_32 != a2->f0x10_32) {
        v1 = 0;
    } else {
        v2 = this->f0x18_64;
        v1 = v2 == a2->f0x18_64;
    }
    return v1;
}

void sub_142a57f90(void *a1)
{
    *(uint32_u *)a1 = 0x10af91e8;
    return;
}

uint64_t sub_142a57fa0(struct s_142a57fa0_0 *a1, uint32_t a2, struct s_142a57fa0_2 *a3)
{
    int32_t v1, v8, v9, v11;
    void *v2, *v4;
    uint32_t v3;
    uint16_t v5;
    int64_t v6;
    struct s_142a57fa0_32 *v7;
    uint8_t v10;
    uint64_t v12;
    uint8_t local_40[8];
    uint8_t local_38[8];

    v1 = a1->f0x44_32;
    v2 = (void *)sub_1402f4220(v1, ((void *)(a1->f0x48_64)), a2);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    if (a3->f0x4_32 != 0) {
        v3 = v1 - 1;
        if (v3 >= 0) {
            v4 = *(ptr_u *)&g_14999aa00;
            v5 = *(uint16_u *)&g_14999aa08;
            v6 = (uint32_t)v3;
            for (;;) {
                v7 = (struct s_142a57fa0_32 *)sub_1413cac80(v4, v5, *(uint32_u *)(a1->f0x48_64 + (v6 << 2)));
                if (v7 != NULL && v7->f0x4_32 == a3->f0x4_32) {
                    sub_140c1bf50(a1, (uint32_t)v6, ((struct s_1401808c0_33 *)(v7)));
                    v4 = *(ptr_u *)&g_14999aa00;
                    v5 = *(uint16_u *)&g_14999aa08;
                }
                if (v6 > 0) {
                    v6 = v6 - 1;
                } else {
                    break;
                }
            }
        }
    }
    sub_140c1c000(a1->f0x14_32, ((void *)(a1->f0x18_64)), ((struct s_1400554e0_0 *)(local_38)));
    sub_141fbe2b0(a1, ((struct s_140950df0_0 *)(local_40)), ((struct s_1401808c0_33 *)(a3)));
    v8 = *(uint32_u *)&local_40[4];
    v9 = *(uint32_u *)&local_38[4];
    v10 = (int8_t)v9 < (int8_t)v8 ? v9 : v8;
    sub_140c1bef0(((struct s_140c1bef0_0 *)(a1->f0x50_64)), f32_max_x86(*(float_u *)local_38, *(float_u *)local_40));
    sub_142a56f50(((struct s_14094ca10_33 *)(a1->f0x50_64)), v10);
    v11 = a1->f0x44_32;
    if (v11 == 0) {
        a1->f0x88_32 = a2;
    }
    if (v11 != a1->f0x40_32) {
        v12 = v11;
    } else {
        sub_140c1cb80(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), v11 + 4);
        v12 = a1->f0x44_32;
    }
    v2 = (void *)a1->f0x48_64;
    a1->f0x44_32 = v12 + 1;
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v12 << 2)) = a2;
    return (uint64_t)v2;
}

int8_t class_146316100__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a58170(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_146316100__vf1(uint64_t a1, void *a2)
{
    sub_142a58170(a2);
    return a2;
}

int8_t class_146316100::vf5(struct s_14235a230_32 *a2)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    class_146316100__vf1(((uint64_t)((struct class_146316100 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 == local_28 && this->f0x8_32 == a2->f0x8_32) {
        v1 = this->f0x10_32;
        if (v1 == a2->f0x10_32) {
            return this->f0x14_8 == a2->f0x14_8;
        }
    }
    return 0;
}

void sub_142a58170(void *a1)
{
    *(uint32_u *)a1 = 0x881e0a2a;
    return;
}

int8_t class_1463160d0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a58230(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_1463160d0__vf1(uint64_t a1, void *a2)
{
    sub_142a58230(a2);
    return a2;
}

int8_t class_1463160d0::vf5(struct s_14235a230_32 *a2)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;

    class_1463160d0__vf1(((uint64_t)((struct class_1463160d0 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 == local_28 && this->f0x8_32 == a2->f0x8_32) {
        v1 = this->f0x10_32;
        if (v1 == a2->f0x10_32) {
            return this->f0x14_8 == a2->f0x14_8;
        }
    }
    return 0;
}

void sub_142a58230(void *a1)
{
    *(uint32_u *)a1 = 0xa7b2816d;
    return;
}

int8_t class_1463160a0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a582f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a579d0(v1);
    }
    return 1;
}

void *class_1463160a0__vf1(uint64_t a1, void *a2)
{
    sub_142a582f0(a2);
    return a2;
}

int8_t class_1463160a0::vf5(struct s_14046d820_33 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t local_28;
    uint32_t local_24;

    class_1463160a0__vf1(((uint64_t)((struct class_1463160a0 *)__noarg)), &local_24);
    VCALL(a2, 1)(a2, &local_28);
    if (local_24 != local_28 || this->f0x8_32 != a2->f0x8_32) {
        v1 = 0;
    } else {
        v2 = this->f0x10_32;
        v1 = v2 == a2->f0x10_32;
    }
    return v1;
}

void sub_142a582f0(void *a1)
{
    *(uint32_u *)a1 = 0x47fc88e6;
    return;
}

void sub_142a58300(void *a1, uint32_t a2, void *a3)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a3;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_142a58350;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_142a583b0(a1, a2, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int8_t sub_142a58350(struct s_142a58350_0 *a1, struct s_142a58350_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_142a57f90(&local_28);
    if (local_24 != local_28 || a2->f0x8_32 != a1->f0x8_32) {
        v1 = 0;
    } else {
        v2 = a2->f0x18_64;
        v1 = v2 == a1->f0x0_64;
    }
    return v1;
}

void sub_142a583b0(void *a1, uint32_t a2, struct s_142a583d0_1 *a3)
{
    sub_142a583d0(((struct s_1400095e0_32 *)(((char *)(a1)) + ((a2 >> 7) & 0x380) + 128)), a3); return;
}

void sub_142a583d0(struct s_142a583d0_0 *a1, struct s_142a583d0_1 *a2)
{
    void *v1;
    struct s_142a583d0_32 *v2;
    uint64_t v3, v4, v5;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    do {
        v2 = ((struct s_140088aa0_34 *)(*(ptr_u *)v1));
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v2);
        } else {
            v5 = ((fn_t)v4)(v3, v2);
        }
        if ((uint8_t)v5 != 0) {
            v2->f0xc_8 = 0;
        }
        v1 = ((char *)(v1)) + 8;
    } while ((uint64_t)v1 != ((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64);
    return;
}

struct s_142a58430_0 *sub_142a58430(struct s_142a58430_0 *a1, uint32_t a2)
{
    struct s_142a58430_32 *v1;
    uint32_t v2;

    sub_142a584e0(((struct s_142a584e0_0 *)(a1)), a1, a2);
    a1->f0xb0_64 = 0;
    sub_141fbe3c0(((struct s_141fbe3c0_0 *)(((char *)((void *)a1)) + 192)));
    *(v256_u *)(((char *)((void *)a1)) + 288) = v256(0, 0, 0, 0);
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_147bc6828));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    a1->f0x140_32 = ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2, 24);
    a1->f0x144_32 = v2;
    a1->f0x148_32 = 0;
    return a1;
}

void sub_142a584c0(void *a1, struct s_142a584c0_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = atomic_or16((uint64_t)&a2->f0x114_16, 1);
    v2 = (uint64_t)a1 + ((a2->f0x140_32 >> 7) & 0x380) + 168;
    v3 = atomic_add32(v2, 1);
    return;
}

struct s_142a584e0_0 *sub_142a584e0(struct s_142a584e0_0 *a1, void *a2, uint32_t a3)
{
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x50_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)a1)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 104) = v256(0, 0, 0, 0);
    a1->f0x88_32 = a3;
    *(uint64_u *)(((char *)((void *)a1)) + 140) = 0xffffff9cffffff9c;
    *(uint64_u *)(((char *)((void *)a1)) + 148) = 0xffffff9cffffff9c;
    a1->f0x9c_64 = 0;
    a1->f0xa1_64 = 0;
    a1->f0xa9_8 = 255;
    return a1;
}

void *sub_142a58540(void *a1, uint32_t a2)
{
    struct class_1466e0090 *v1;
    struct s_142a58540_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12;
    struct s_142a58540_33 *v13;
    struct class_1466e0090 *v14;
    uint64_t local_20;

    v1 = (struct class_1466e0090 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_1466e0090_vtbl *)((void *)&g_1466e0090));
        v1->f0x8_16 = 360;
        *(uint128_t *)(((char *)((void *)v1)) + 16) = 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
    local_20 = (uint64_t)v1;
    if (__builtin_expect(!!(v2->f0xc_32 != v2->f0x10_32), 1)) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                sub_142a58430(((struct s_142a58430_0 *)(v11)), a2);
                sub_14134fa30(((struct s_14134f990_1 *)(v11)), &local_20);
                if ((uint8_t)sub_142a57640(((struct s_140c192b0_35 *)(v11)), a2) != 0) {
                    v12 = ((char *)(v11)) + 277;
                    *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
                    sub_141894900(a1, ((void *)(*(uint64_u *)(((char *)(v11)) + 176))), *(uint32_u *)(((char *)(v11)) + 320));
                    sub_142a584c0(a1, ((struct s_142a584c0_1 *)(v11)));
                    goto L_b15;
                }
                sub_1416c2c10(((struct s_1416c2c10_0 *)(v11)));
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
                sub_1458c99b0(v13, v11);
                if (v13->f0x18_64 == 0) {
                    v11 = NULL;
                    goto L_b15;
                }
                sub_140189080(v13, v11);
                v11 = NULL;
                goto L_b15;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    v11 = NULL;
L_b15:
    v14 = (struct class_1466e0090 *)local_20;
    if (v14 != NULL) {
        v14->vt->vf4(v14, 1);
    }
    return v11;
}
