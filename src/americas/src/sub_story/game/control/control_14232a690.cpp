#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_1403e2b80.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/audio/audio_14108ad10.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5650.h"
#include "americas/src/sub_story/game/audio/audio_14179e930.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141874920.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/peds/peds_141fab800.h"
#include "americas/src/sub_story/game/control/control_1422da100.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/control/control_1422f8e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fa6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc50.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_1423287d0.h"
#include "americas/src/sub_story/game/control/control_142328d40.h"
#include "americas/src/sub_story/game/control/control_1423295d0.h"
#include "americas/src/sub_story/game/control/control_14232a0a0.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/control/control_142a301f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f1f0.h"
#include "americas/src/sub_story/game/control/control_142a824a0.h"
#include "americas/src/sub_story/game/audio/audio_142a85800.h"
#include "americas/src/sub_story/game/audio/audio_142a85860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/animation/animation_145872240.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"
#include "americas/src/sub_story/game/network/network_14589d220.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"

int8_t class_1461ba3e0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14232c380)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1423229a0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461ba3e0__vf4(uint64_t a1, void *a2)
{
    sub_14232c380(a2);
    return a2;
}

int32_t sub_14232a6f0(void)
{
    return 728;
}

uint64_t class_1461ba3e0::vf8(struct class_1463178b0 *a2)
{
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    a2->vt->vf1(a2, &local_38);
    sub_1414f5650(&local_24);
    if (local_38 != local_24) {
        a2->vt->vf1(a2, &local_38);
        sub_141860a30(&local_28);
        if (local_38 != local_28) {
            a2->vt->vf1(a2, &local_38);
            sub_142a2e340(&local_2c);
            if (local_38 != local_2c) {
                a2->vt->vf1(a2, &local_38);
                sub_142a85800(&local_30);
                if (local_38 != local_30) {
                    a2->vt->vf1(a2, &local_38);
                    sub_142a85860(&local_34);
                    if (local_38 == local_34) {
                        sub_14232bdb0(this, __noarg, __noarg);
                    }
                } else {
                    sub_14232be00(this);
                }
            } else {
                sub_14232c220(this);
            }
        } else {
            sub_14232c190(this, ((struct s_14232ada0_33 *)(a2->f0x8_64)));
        }
    } else {
        sub_14232c110(this, ((struct s_14232ada0_33 *)(a2->f0x8_64)));
    }
    return sub_140f2c230(((struct class_1461b8dd0 *)(this)), ((struct s_140f2c110_1 *)(a2)));
}

void class_1461ba3e0::vf14()
{
    if (this->f0x2a0_32 == 0 && this->f0x28c_32 != 0) {
        sub_14232ad30(this);
    }
    sub_14232abb0(this);
    sub_142322a00(((struct class_1461b9c20 *)(this))); return;
}

int32_t class_1461ba3e0::vf15()
{
    void *v1, *v3;
    uint32_t v2, v4;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_14232c100(((struct s_1423287d0_0 *)(((char *)((void *)this)) + 120)));
    this->f0x290_32 = 0;
    this->f0x2a0_32 = 0;
    v1 = (void *)this->f0x270_64;
    if (v1 == NULL) {
        this->f0x288_64 = 0;
    } else {
        sub_1423295d0(local_20);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_20)   != 0) {
            v2 = 1;
            this->f0x2a0_32 = v2;
        } else {
            v3 = (void *)this->f0x270_64;
            sub_1422f8fe0(local_1c);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, local_1c)   == 0) {
                if (this->f0x2a0_32 != 0) {
                    this->f0x28c_32 = this->f0x288_32;
                    return sub_14232b230(((struct s_1418601e0_34 *)(this)));
                }
                this->f0x288_64 = 0;
                return sub_14232b230(((struct s_1418601e0_34 *)(this)));
            }
            v4 = 2;
            this->f0x2a0_32 = v4;
        }
        this->f0x28c_32 = this->f0x288_32;
    }
    return sub_14232b230(((struct s_1418601e0_34 *)(this)));
}

uint64_t class_1461ba3e0::vf16(void *a2)
{
    struct class_1461ba3e0 *self = this;
    uint64_t v1, v2, v8;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v12;
    struct s_14232a910_32 *v9;

    if (!((void *)&self->f0x298_32 == a2)) {
        if ((void *)&self->f0x288_32 != a2) {
            return (uint64_t)&self->f0x288_32;
        }
        if (self->f0x2a0_32 == 0) {
            return (uint64_t)&self->f0x288_32;
        }
        v6 = self->f0x2c4_32;
        if (v6 == 0) {
            return (uint64_t)&self->f0x288_32;
        }
        v7 = 0;
        v8 = 0;
        do {
            v9 = (struct s_14232a910_32 *)sub_14232acb0(self->f0x2c4_32, ((void *)(self->f0x2c8_64)), v7);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = v9->f0x155_8;
            }
            v8 = (uint32_t)v8 + v10;
            v11 = v7 + 1;
            v7 = v11;
        } while (v6 != v7);
        sub_14232b490(((struct s_1418601e0_34 *)(self)), v8, self->f0x288_32);
        v12 = self->f0x288_32;
        self->f0x28c_32 = v12;
        v2 = v12;
    } else {
        if (self->f0x2a0_32 == 0) {
            if (self->f0x48_64 != 0) {
                v1 = sub_14232b070(self, self->f0x298_32);
                sub_14232ad30(self);
                return sub_14232b170(self, (uint32_t)v1);
            }
            self->f0x288_64 = 0;
            self->f0x290_32 = 0;
            v2 = (uint64_t)&self->f0x298_32;
        } else {
            v3 = self->f0x298_32;
            v4 = v3 != -1 ? v3 : 0;
            v5 = self->f0x290_32;
            self->f0x298_32 = v4;
            self->f0x290_32 = v4;
            if (v4 != v5) {
                return sub_14232b230(((struct s_1418601e0_34 *)(self)));
            }
            v2 = v3;
        }
    }
    return v2;
}

uint64_t class_1461ba3e0::vf17()
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x2c4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x2c8_64;
    v3 = (uint64_t)v1 << 4;
    for (;;) {
        if (v2 != NULL) {
            *(uint128_u *)v2 = 0;
        }
        v4 = v3 - 16;
        if (v3 != 16) {
            v2 = ((char *)(v2)) + 16;
            v3 = v4;
        } else {
            break;
        }
    }
    return v4;
}

int32_t class_1461ba3e0::vf21(struct s_14232aa60_1 *a2)
{
    int8_t v1;
    bool v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_1c[4];

    sub_14232af60(this->f0x2d1_8, local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        return 0;
    }
    v1 = a2->f0x10_8;
    v2 = v1 < 0;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        if (!v2) {
            return 2;
        }
        v3 = sub_14232be00(this);
    } else {
        v3 = sub_14232bdb0(this, __noarg, __noarg);
    }
    if ((uint8_t)v3 == 0) {
        v4 = 2;
    } else {
        sub_144ec8b40();
        sub_1423c2c40(((struct s_1423c2c40_0 *)(sub_14583e680())), a2);
        v4 = 2;
    }
    return v4;
}

int32_t class_1461ba3e0::vf23()
{
    struct s_14232aaf0_32 *v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14232af60(this->f0x2d1_8, &local_1c);
    v1 = (struct s_14232aaf0_32 *)this->f0x48_64;
    sub_1422da100(v1, ((struct class_1461b8dd0 *)(this)));
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_20, local_1c);
    this->f0x2a4_32 = local_20;
    sub_14232af80(this);
    return sub_14232b010(this, this->f0x298_32);
}

uint64_t class_1461ba3e0::vf26()
{
    sub_142a25f20(((struct s_141b151d0_0 *)(*(uint64_u *)(this->f0x48_64 + 24))), ((char *)((void *)this)) + 676);
    sub_14232aba0(this);
    return ((uint64_t)(sub_14232abb0(this)));
}

void sub_14232aba0(struct class_1461ba3e0 *a1)
{
    if (a1->f0x2a0_32 == 0) {
        sub_14232ad30(a1); return;
    }
    return;
}

struct s_144fd9d80_16 *sub_14232abb0(struct class_1461ba3e0 *a1)
{
    int32_t v1, v3, v4, v7, v8;
    void *v2, *v11, *v12, *v13;
    struct s_14232abb0_32 *v5;
    struct s_14232ad20_0 *v6;
    uint64_t v9, v10;
    struct s_144fd9d80_16 *v14;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = a1->f0x2c4_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x2c8_64;
    } else {
        v3 = v1;
        v4 = 0;
        do {
            v5 = (struct s_14232abb0_32 *)sub_14232acb0(v3, ((void *)(a1->f0x2c8_64)), v4);
            if (v5 == NULL) goto continue_b5;
            sub_14232ad10(&local_2c);
            v6 = (struct s_14232ad20_0 *)sub_140c80c30(((struct s_140669d40_32 *)(v5->f0x78_64)), local_2c);
            if (v6 != NULL) {
                sub_14232ad20(v6);
            }
        continue_b5:
            v7 = a1->f0x2c4_32;
            v8 = v4 + 1;
            v3 = v7;
            v4 = v8;
        } while (v4 < v3);
        v2 = (void *)a1->f0x2c8_64;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 4;
            v10 = 0;
            do {
                v11 = ((char *)(v2)) + v10;
                v12 = ((char *)(v11)) + 8;
                v13 = *(ptr_u *)v12;
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    sub_14587b740(v13, *(uint16_u *)v11);
                }
                *(uint64_u *)v12 = 0;
                v10 = v10 + 16;
            } while (v9 != v10);
            v2 = (void *)a1->f0x2c8_64;
        }
    }
    a1->f0x2c4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v14 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_28);
    a1->f0x2c8_64 = 0;
    a1->f0x2c0_32 = 0;
    return v14;
}

void *sub_14232acb0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14232acb0_32 *v1;
    struct s_14232acb0_33 *v2;

    if (a1 <= a3) {
        return NULL;
    }
    v1 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)a3 << 4) + 8)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14232acb0_33 *)sub_14589d220(((void *)(v1->f0x8_64)));
        if (v2 != NULL) {
            if ((int32_t)v2->f0x130_32 >= 0) {
                return (void *)(v2->f0x80_32 == 0 ? 0 : (v2->f0x84_32 == 0 ? 0 : (uint64_t)v2));
            }
        }
    }
    return NULL;
}

void sub_14232ad10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865458;
    return;
}

void sub_14232ad20(struct s_14232ad20_0 *a1)
{
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0xffffffff;
    return;
}

void sub_14232ad30(struct class_1461ba3e0 *a1)
{
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[8] = (void *)sub_14232ad90;
    local_30 = (uint64_t)a1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_14232ada0(a1, ((struct s_140007b80_0 *)(local_28)), 0);
    a1->f0x298_32 = 0xffffffff;
    a1->f0x288_64 = 0;
    return;
}

void sub_14232ad90(uint64_t a1, uint64_t a2, struct s_14179ec00_0 *a3)
{
    sub_14232af50(a3); return;
}

void sub_14232ada0(struct s_14232ada0_0 *a1, struct s_14232ada0_1 *a2, uint8_t a3)
{
    struct s_1411cf320_0 *v1, *v2;
    struct s_14232ada0_32 *v3;
    uint32_t v4, v6, v12;
    uint64_t v5, v8, v9, v10, v11, v14, v15, v16;
    struct s_14232ada0_34 *v7;
    struct s_14232ada0_33 *v13;
    uint8_t local_50[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    *(uint32_u *)&local_50[8] = a1->f0x60_32;
    *(uint64_u *)&local_50[16] = sub_144fb5bf0(((void *)(a1->f0x68_64)), 0xffffffff);
    *(ptr_u *)local_50 = (void *)&g_146317120;
    v2 = (struct s_1411cf320_0 *)sub_1411cf280(v1, local_50);
    *(ptr_u *)local_50 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_50[16])));
    v3 = (struct s_14232ada0_32 *)sub_142328ed0(((void *)(v2 == NULL ? (uint64_t)v1 : (uint64_t)v2)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x16c_32;
    if (v4 == 0) {
        return;
    }
    if (a3 == 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = (struct s_14232ada0_34 *)sub_1405c63d0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), v5);
            sub_14232af40(local_50);
            v8 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v7->f0x78_64)), *(uint32_u *)local_50)));
            if (v8 == 0) goto continue_b18;
            v9 = a2->f0x0_64;
            v10 = a2->f0x8_64;
            if (v9 == 0) {
                ((fn_t)v10)(v7, v8, v6);
            } else {
                ((fn_t)v10)(v9, v7, v8, v6);
            }
            v6 = v6 + 1;
        continue_b18:
            v5 = v5 + 1;
            if (v4 == v5) {
                return;
            }
        }
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = (struct s_14232ada0_33 *)sub_1405c63d0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), v11);
        if (v13->f0x153_8 != 1) goto continue_b10;
        sub_14232af40(local_50);
        v14 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v13->f0x78_64)), *(uint32_u *)local_50)));
        if (v14 == 0) goto continue_b10;
        v15 = a2->f0x0_64;
        v16 = a2->f0x8_64;
        if (v15 == 0) {
            ((fn_t)v16)(v13, v14, v12);
        } else {
            ((fn_t)v16)(v15, v13, v14, v12);
        }
        v12 = v12 + 1;
    continue_b10:
        v11 = v11 + 1;
    } while (v4 != v11);
    return;
}

void sub_14232af40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468654d0;
    return;
}

void sub_14232af50(struct s_14179ec00_0 *a1)
{
    sub_14179ec00(a1); return;
}

void sub_14232af60(uint8_t a1, void *a2)
{
    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        sub_142a4f1f0(a2); return;
    }
    sub_142a4f290(a2); return;
}

void sub_14232af80(struct class_1461ba3e0 *a1)
{
    void *v1;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a1->f0x2b0_32 != 2) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x2a8_64, 2))(((char *)((void *)a1)) + 680)   == 0) {
            sub_14232b490(((struct s_1418601e0_34 *)(a1)), 0, a1->f0x288_32);
            return;
        }
    }
    v1 = (void *)sub_14232b380(((struct s_1418601e0_34 *)(a1)));
    if (v1 == NULL) {
        sub_14232b490(((struct s_1418601e0_34 *)(a1)), 0, a1->f0x288_32);
        return;
    }
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_14232bb30;
    local_30 = (uint64_t)a1;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_145359c80(v1, ((uint64_t)(local_28)));
    sub_14232b490(((struct s_1418601e0_34 *)(a1)), 0, a1->f0x288_32);
    return;
}

int32_t sub_14232b010(struct class_1461ba3e0 *a1, int32_t a2)
{
    int32_t v1, v3;
    uint64_t v2;

    v1 = a1->f0x2a0_32;
    if (v1 - 1 > 1) {
        if (v1 == 0) {
            v2 = sub_14232b070(a1, (uint32_t)a2);
            sub_14232b170(a1, (uint32_t)v2);
        }
    } else {
        sub_14232b210(a1, (uint32_t)(a2 != -1 ? a2 : 0));
    }
    v3 = *(uint32_u *)&g_14a943788;
    a1->f0x29c_32 = v3;
    return v3;
}

int32_t sub_14232b070(struct class_1461ba3e0 *a1, int32_t a2)
{
    struct s_1411cf320_0 *v1, *v2;
    struct s_14232b070_32 *v3;
    int32_t v4;
    uint32_t v5;
    struct s_14232b070_33 *v6;
    uint32_t local_6c;
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    *(uint32_u *)&local_68[8] = a1->f0x60_32;
    *(uint64_u *)&local_68[16] = sub_144fb5bf0(((void *)(a1->f0x68_64)), 0xffffffff);
    *(ptr_u *)local_68 = (void *)&g_146317120;
    v2 = (struct s_1411cf320_0 *)sub_1411cf280(v1, local_68);
    *(ptr_u *)local_68 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_68[16])));
    v3 = (struct s_14232b070_32 *)sub_142328ed0(((void *)(v2 == NULL ? (uint64_t)v1 : (uint64_t)v2)));
    v4 = a2 != -1 ? a2 : 0;
    if (v3 == NULL) {
        v5 = v4;
    } else {
        v6 = (struct s_14232b070_33 *)sub_1405c63d0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), (int64_t)v4);
        if (v6 == NULL || v6->f0x153_8 == 0) {
            *(ptr_u *)local_50 = local_68;
            *(ptr_u *)&local_50[8] = (void *)sub_14232b950;
            *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            *(ptr_u *)local_68 = &local_6c;
            local_6c = 0x7fffffff;
            *(uint32_u *)&local_68[8] = v4;
            sub_14232b9a0(a1, ((struct s_140007b80_0 *)(local_50)), 0);
            v5 = local_6c;
        } else {
            v5 = v4;
        }
    }
    return v5;
}

int32_t sub_14232b170(struct class_1461ba3e0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];
    uint8_t local_40[32];

    a1->f0x290_32 = a2;
    *(ptr_u *)local_58 = a1;
    *(ptr_u *)&local_58[8] = &local_5c;
    *(ptr_u *)local_40 = local_58;
    *(ptr_u *)&local_58[16] = &local_60;
    *(ptr_u *)&local_40[8] = (void *)sub_14232b410;
    local_5c = 0;
    local_60 = 0;
    *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_14232ada0(a1, ((struct s_140007b80_0 *)(local_40)), 0);
    sub_14232b440(((struct s_1418601e0_34 *)(a1)), local_5c, local_60);
    v1 = a1->f0x288_32;
    a1->f0x290_32 = a2 < v1 ? a2 : v1;
    return sub_14232b230(((struct s_1418601e0_34 *)(a1)));
}

void sub_14232b210(struct class_1461ba3e0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x288_32;
    v2 = a2 < v1 ? a2 : v1;
    if (v2 != a1->f0x290_32) {
        a1->f0x290_32 = v2;
        sub_14232b230(((struct s_1418601e0_34 *)(a1))); return;
    }
    return;
}

int32_t sub_14232b230(struct s_14232b230_0 *a1)
{
    uint32_t v1;

    sub_141a3f260(a1, ((char *)((void *)a1)) + 656);
    sub_14232b270(((struct s_14232b270_0 *)(a1)), a1->f0x290_32);
    sub_14232b300(a1);
    v1 = *(uint32_u *)&g_14a943788;
    a1->f0x29c_32 = v1;
    return v1;
}

void sub_14232b270(struct s_14232b270_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142a301f0_0 *v3;
    struct s_142a301f0_0 *v4;

    v1 = VCALL(&a1->f0x2a8_64, 2)(((char *)((void *)a1)) + 680);
    v2 = a1->f0x2c4_32;
    if (((v2 > a2) & (uint8_t)v1) != 1) {
        return;
    }
    v3 = (struct s_142a301f0_0 *)sub_14232acb0(v2, ((void *)(a1->f0x2c8_64)), a1->f0x294_32);
    if (v3 != NULL) {
        sub_142a301f0(v3, 0);
    }
    v4 = (struct s_142a301f0_0 *)sub_14232acb0(a1->f0x2c4_32, ((void *)(a1->f0x2c8_64)), a2);
    if (v4 != NULL) {
        sub_142a301f0(v4, 1);
        a1->f0x294_32 = a2;
    }
    return;
}

void sub_14232b300(struct s_14232b300_0 *a1)
{
    struct s_14232b300_32 *v1;
    struct s_142a28fc0_0 *v2;
    void *v3, *v4;

    v1 = (struct s_14232b300_32 *)sub_14232b380(a1);
    if (v1 != NULL) {
        v2 = (struct s_142a28fc0_0 *)sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), a1->f0x290_32);
        if (v2 != NULL) {
            v3 = *(ptr_u *)&g_149e24da0;
            VCALL(v3, 5)(v3, v2, ((char *)((void *)a1)) + 668);
            v4 = (void *)sub_14232b3d0(((void *)(v1->f0x70_64)));
            if (v4 != NULL) {
                sub_142a824a0(v4, v2); return;
            }
        }
    }
    return;
}

uint64_t sub_14232b380(struct s_14232b380_0 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x2a8_64, 2))(((char *)((void *)a1)) + 680)   == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1411cf280(((struct s_14050c330_0 *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((char *)((void *)a1)) + 680)));
}

void *sub_14232b3d0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14108ad10(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

uint64_t sub_14232b410(struct s_14232b410_0 *a1, struct s_14232b410_1 *a2, struct s_1408e2250_0 *a3, uint32_t a4)
{
    void *v1;

    sub_14232b530(((struct s_1418601e0_34 *)(a1->f0x0_64)), a2, a3, a4);
    v1 = (void *)a1->f0x10_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    if (a2->f0x153_8 == 1) {
        v1 = (void *)a1->f0x8_64;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return (uint64_t)v1;
}

void sub_14232b440(struct s_14232b440_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1->f0x288_32;
    a1->f0x288_32 = a2;
    a1->f0x28c_32 = a3;
    if (v1 != a2) {
        sub_141a3f260(a1, ((char *)((void *)a1)) + 648);
        sub_14232b490(a1, v1, a1->f0x288_32); return;
    }
    return;
}

void sub_14232b490(struct s_14232b490_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v5, v7;
    int32_t v2, v4;
    bool v3;
    struct s_140b844a0_0 *v6;

    if (a1->f0x2b0_32 != 2) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x2a8_64, 2))(((char *)((void *)a1)) + 680)   == 0) {
            return;
        }
    }
    v1 = a1->f0x288_32 > 1 ? a3 : 0;
    if (((v1 == (uint32_t)a2) | (v1 > a1->f0x2c4_32)) != 0) {
        return;
    }
    v2 = (int32_t)v1 < a2 ? v1 : (uint32_t)a2;
    v3 = (int32_t)v1 > a2;
    v4 = v3 ? v1 : (uint32_t)a2;
    if (v2 >= v4) {
        return;
    }
    v5 = v2;
    for (;;) {
        v6 = (struct s_140b844a0_0 *)sub_14232acb0(a1->f0x2c4_32, ((void *)(a1->f0x2c8_64)), v5);
        if (v6 != NULL) {
            sub_140b844a0(v6, v3);
        }
        v7 = v5 + 1;
        if ((uint32_t)v4 == v7) {
            return;
        }
        v5 = v7;
    }
}

void sub_14232b530(struct s_14232b530_0 *a1, struct s_14232b530_1 *a2, struct s_1408e2250_0 *a3, uint32_t a4)
{
    sub_1408e2250(a3, a1);
    if (a2->f0x153_8 != 1 || a1->f0x290_32 != a4) {
        sub_14232b620(a1, ((struct s_14050c330_0 *)(a2)), a3, 1, 1);
    } else {
        sub_14232b5a0(((struct s_14232b5a0_0 *)(a1)), ((struct s_14050c330_0 *)(a2)), ((struct s_1402339d0_0 *)(a3)), 1, 1);
    }
    return;
}

void sub_14232b5a0(struct s_14232b5a0_0 *a1, struct s_14050c330_0 *a2, struct s_14232b5a0_2 *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint8_t v1;
    uint32_t v2;
    uint8_t local_38[9];

    v1 = a1->f0x2d0_8;
    v2 = (rbp & 0xffffffffffffff00) | a5;
    *(ptr_u *)local_38 = (void *)&g_1463176e0;
    *(uint8_t *)&local_38[8] = v1;
    sub_14232b690(((uint64_t)(local_38)), a2);
    sub_14232b7f0(((struct s_14232b7f0_0 *)(((char *)((void *)a1)) + 120)), a2, a4, v2);
    sub_14232b8f0(((struct s_1418601e0_34 *)(a1)), a3->f0x48_64, a3->f0x50_32);
    a1->f0x280_64 = (uint64_t)&a1->f0x280_64;
    return;
}

uint64_t sub_14232b620(struct s_14232b620_0 *a1, struct s_14050c330_0 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2;
    uint64_t local_30;

    v1 = (rbp & 0xffffffffffffff00) | a5;
    local_30 = (uint64_t)&g_1461bc330;
    sub_14232b690(((uint64_t)(&local_30)), a2);
    sub_14232b6e0(((struct s_14232b6e0_0 *)(((char *)((void *)a1)) + 120)), a2, a4, v1);
    v2 = a1->f0x280_64;
    a1->f0x280_64 = v2 != (uint64_t)a3 ? v2 : 0;
    return v2;
}

void sub_14232b690(uint64_t a1, void *a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_141fab800;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14059c060(a2, ((uint64_t)(local_20)));
    return;
}

void sub_14232b6e0(struct s_14232b6e0_0 *a1, struct s_14050c330_0 *a2, uint8_t a3, uint32_t a4)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_108[212];

    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    sub_14050c330(a2, ((struct s_14050c330_1 *)(local_108)), 0);
    if (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a3 ^ 1) << 2) + 456) == 0) {
        sub_140b844a0(a2, 0);
        ((fn_t)a1->f0x1e8_64)(((char *)((void *)a1)) + 464);
    } else {
        if ((uint8_t)a4 != 0) {
            return;
        }
        if (a1->f0x1b9_8 != 1) {
            return;
        }
        if ((void *)local_108 != &a1->f0xe0_64) {
            v1 = *(uint32_u *)&local_108[208];
            v2 = ((char *)((void *)a1)) + 240;
            a1->f0x1b0_32 = v1;
            if (v1 == 0) {
                v3 = 0;
            } else {
                memcpy(v2, &local_108[16], (int64_t)v1 << 2);
                v3 = (int32_t)a1->f0x1b0_32;
            }
            a1->f0xe0_64 = (uint64_t)v2;
            a1->f0xe8_64 = v3;
        }
        a1->f0x1b9_8 = 0;
        a1->f0x1b8_8 = a3;
    }
    return;
}

void sub_14232b7f0(struct s_14232b7f0_0 *a1, struct s_14050c330_0 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    uint8_t local_108[212];

    *(v256_u *)&local_108[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    sub_14050c330(a2, ((struct s_14050c330_1 *)(local_108)), 0);
    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a3 ^ 1) << 2) + 448);
    if ((uint8_t)a4 == 0) {
        if (a1->f0x1b9_8 == 1) {
            if (v1 == 0) {
                sub_140b844a0(a2, 1);
                return;
            }
            a1->f0xd9_8 = 0;
        }
        if ((void *)local_108 == a1) {
            a1->f0xd8_8 = a3;
            return;
        }
        v2 = *(uint32_u *)&local_108[208];
        v3 = ((char *)((void *)a1)) + 16;
        a1->f0xd0_32 = v2;
        if (v2 == 0) {
            v4 = 0;
        } else {
            memcpy(v3, &local_108[16], (int64_t)v2 << 2);
            v4 = (int32_t)a1->f0xd0_32;
        }
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x8_64 = v4;
        a1->f0xd8_8 = a3;
        return;
    }
    if (v1 != 0) {
        return;
    }
    sub_140b844a0(a2, 1);
    return;
}

void sub_14232b8f0(struct s_141a3f260_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)sub_14232b930(a2, a3);
    v2 = ((char *)((void *)a1)) + 632;
    sub_140c1b970(v2, v1);
    sub_141a3f260(a1, v2); return;
}

void *sub_14232b930(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0), 0)) {
        if (a2 != 0) {
            return sub_1410fbf80(a2, 1);
        }
        a1 = 0;
    }
    return (void *)a1;
}

int32_t sub_14232b950(struct s_14232b950_0 *a1, struct s_14232b950_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v4;
    void *v2;
    uint32_t v3, v5;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = a4 - v1;
    v4 = *(uint32_u *)v2;
    v5 = v4 - v1;
    *(uint32_u *)v2 = a2->f0x153_8 == 0 ? v4 : (v1 == a4 ? v4 : ((v3 < 0 ? v1 - a4 : (uint32_t)v3) < (v5 < 0 ? v1 - v4 : (uint32_t)v5) ? a4 : v4));
    return v1;
}

void sub_14232b9a0(struct s_14232b9a0_0 *a1, struct s_14232b9a0_1 *a2, uint8_t a3)
{
    struct s_1411cf320_0 *v1, *v2;
    struct s_14232b9a0_32 *v3;
    uint32_t v4, v11;
    uint64_t v5, v7, v8, v9, v10, v13, v14, v15;
    struct s_14232b9a0_34 *v6;
    struct s_14232b9a0_33 *v12;
    uint8_t local_50[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    *(uint32_u *)&local_50[8] = a1->f0x60_32;
    *(uint64_u *)&local_50[16] = sub_144fb5bf0(((void *)(a1->f0x68_64)), 0xffffffff);
    *(ptr_u *)local_50 = (void *)&g_146317120;
    v2 = (struct s_1411cf320_0 *)sub_1411cf280(v1, local_50);
    *(ptr_u *)local_50 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_50[16])));
    v3 = (struct s_14232b9a0_32 *)sub_142328ed0(((void *)(v2 == NULL ? (uint64_t)v1 : (uint64_t)v2)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x16c_32;
    if (v4 == 0) {
        return;
    }
    if (a3 == 0) {
        v5 = 0;
        for (;;) {
            v6 = (struct s_14232b9a0_34 *)sub_1405c63d0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), v5);
            sub_14232af40(local_50);
            v7 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v6->f0x78_64)), *(uint32_u *)local_50)));
            v8 = a2->f0x0_64;
            v9 = a2->f0x8_64;
            if (v8 == 0) {
                ((fn_t)v9)(v6, v7, (uint32_t)v5);
            } else {
                ((fn_t)v9)(v8, v6, v7, (uint32_t)v5);
            }
            v5 = v5 + 1;
            if (v4 == v5) {
                return;
            }
        }
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = (struct s_14232b9a0_33 *)sub_1405c63d0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), v10);
        if (v12->f0x153_8 != 1) goto continue_b9;
        sub_14232af40(local_50);
        v13 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v12->f0x78_64)), *(uint32_u *)local_50)));
        v14 = a2->f0x0_64;
        v15 = a2->f0x8_64;
        if (v14 == 0) {
            ((fn_t)v15)(v12, v13, v11);
        } else {
            ((fn_t)v15)(v14, v12, v13, v11);
        }
        v11 = v11 + 1;
    continue_b9:
        v10 = v10 + 1;
    } while (v4 != v10);
    return;
}

struct s_14232bb80_1 *sub_14232bb30(void *a1, struct s_14232bb30_1 *a2)
{
    struct s_14232bb80_0 *v1;
    struct s_14232bb80_1 *v2;
    uint32_t local_1c;

    v1 = ((struct s_14232bb80_0 *)(*(ptr_u *)a1));
    sub_14232ad10(&local_1c);
    v2 = (struct s_14232bb80_1 *)sub_140c80c30(((struct s_140669d40_32 *)(a2->f0x78_64)), local_1c);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((struct s_1418601e0_35 *)(sub_14232bb80(v1, v2)));
}

uint64_t sub_14232bb80(struct s_14232bb80_0 *a1, struct s_14232bb80_1 *a2)
{
    int32_t v1, v2, v3, v8, v11, v12, v14;
    bool v4;
    uint8_t v5;
    struct s_140b844a0_0 *v6;
    void *v7, *v15, *v17, *v19, *v20, *v22, *v23, *v24, *v26, *v27, *v28;
    uint64_t v9, v10, v13, v16, v18, v21, v25;
    uint32_t local_5c;
    uint8_t local_58[10];
    uint64_t local_48;

    v1 = a1->f0x2c4_32;
    sub_14232bda0(((struct s_1400eb5c0_0 *)(a2)), a1, v1);
    v2 = a1->f0x298_32;
    v3 = a1->f0x288_32;
    v4 = v1 == v2;
    v5 = (v1 < v3) & (v3 > 1);
    v6 = (struct s_140b844a0_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a2->f0x30_64)));
    sub_142a301f0(((struct class_146314590 *)(v6)), v4);
    sub_140b844a0(v6, v5);
    v7 = ((char *)((void *)v6)) + 216;
    local_48 = (uint64_t)v7;
    *(uint16_u *)&local_58[8] = (uint16_t)sub_145872240(v7, &local_48);
    v8 = a1->f0x2c4_32;
    if (v8 != a1->f0x2c0_32) {
        v9 = v8;
        v10 = a1->f0x2c8_64;
        v11 = v2;
    } else {
        local_5c = v2;
        v12 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v13 = (uint64_t)v12 << 4;
        sub_144fc9930(local_58, 0);
        v10 = sub_144d9c140(8, v13);
        sub_144fd9d80(*(uint64_u *)local_58);
        v14 = a1->f0x2c4_32;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = (void *)a1->f0x2c8_64;
            v16 = (uint64_t)v14 << 4;
            v17 = (void *)(v10 + 8);
            v18 = 0;
            do {
                if (v10 + v18 == 0) goto continue_b5;
                v19 = *(ptr_u *)(((char *)(v15)) + v18 + 8);
                v20 = ((char *)(v17)) + v18;
                *(ptr_u *)v20 = v19;
                if (v19 != NULL) {
                    *(uint16_u *)(((char *)(v20)) - 8) = (uint16_t)sub_145872240(v19, v20);
                }
            continue_b5:
                v18 = v18 + 16;
            } while (v16 != v18);
            v21 = 0;
            do {
                v22 = ((char *)(v15)) + v21;
                v23 = ((char *)(v22)) + 8;
                v24 = *(ptr_u *)v23;
                if (v24 != NULL) {
                    sub_14587b740(v24, *(uint16_u *)v22);
                }
                *(uint64_u *)v23 = 0;
                v21 = v21 + 16;
            } while (v16 != v21);
        }
        v25 = a1->f0x2c8_64;
        sub_144fc9930(local_58, 0);
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        sub_144fd9d80(*(uint64_u *)local_58);
        a1->f0x2c8_64 = v10;
        a1->f0x2c0_32 = v12;
        v9 = a1->f0x2c4_32;
        v11 = local_5c;
    }
    a1->f0x2c4_32 = v9 + 1;
    v26 = (void *)local_48;
    if (v10 != 0) {
        v9 = (uint64_t)(uint32_t)v9 << 4;
        v27 = (void *)(v10 + v9);
        v28 = ((char *)(v27)) + 8;
        *(ptr_u *)v28 = v26;
        if (v26 == NULL) goto L_b20;
        v9 = sub_145872240(v26, v28);
        *(uint16_u *)v27 = v9;
        v26 = (void *)local_48;
    }
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        v9 = sub_14587b740(v26, *(uint16_u *)&local_58[8]);
    }
L_b20:
    if (v1 == v11) {
        a1->f0x294_32 = v1;
    }
    return v9;
}

void sub_14232bda0(struct s_14232bda0_0 *a1, void *a2, uint32_t a3)
{
    a1->f0x58_64 = (uint64_t)a2;
    a1->f0x60_32 = a3;
    return;
}

int8_t sub_14232bdb0(struct class_1461ba3e0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x290_32;
    if (v1 != a1->f0x288_32 - 1) {
        v2 = v1 + 1;
    } else {
        if (a1->f0x2d2_8 == 0) {
            sub_14232be50(a1, v1, (a3 & 0xffffffffffffff00) | 1);
            return a1->f0x290_32 != v1;
        }
        v2 = 0;
    }
    a1->f0x290_32 = v2;
    sub_14232be50(a1, v1, (a3 & 0xffffffffffffff00) | 1);
    return a1->f0x290_32 != v1;
}

int8_t sub_14232be00(struct class_1461ba3e0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x290_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!(a1->f0x2d2_8 != 1), 0)) {
            v3 = 0;
            sub_14232be50(a1, v3, 0);
            return a1->f0x290_32 != v1;
        }
        v2 = a1->f0x288_32;
    }
    a1->f0x290_32 = v2 - 1;
    v3 = v1;
    sub_14232be50(a1, v3, 0);
    return a1->f0x290_32 != v1;
}

void sub_14232be50(struct class_1461ba3e0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_14583f7b0_0 *v2;

    if (__builtin_expect(!!(a1->f0x290_32 == a2), 1)) {
        return;
    }
    sub_14232b230(((struct s_1418601e0_34 *)(a1)));
    v1 = a1->f0x2a0_32;
    if (__builtin_expect(!!(v1 - 1 > 1), 1)) {
        if (v1 == 0) {
            sub_14232bed0(a1, a2, a3);
        }
    } else {
        sub_14232bfb0(a1, a3);
    }
    v2 = (struct s_14583f7b0_0 *)sub_1422fac50(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (v2 != NULL) {
        sub_14583f7b0(v2, 1, 1); return;
    }
    return;
}

void sub_14232bed0(struct class_1461ba3e0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14050c330_0 *v1;
    struct s_14232b5a0_2 *v2;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[33];

    local_84 = a2;
    local_70 = 0;
    local_78 = 0;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)&local_48[8] = &local_84;
    *(ptr_u *)&local_48[16] = &local_70;
    *(ptr_u *)&local_48[24] = &local_78;
    *(uint8_t *)&local_48[32] = a3;
    *(ptr_u *)local_68 = local_48;
    *(ptr_u *)&local_68[8] = (void *)sub_14232c0a0;
    *(ptr_u *)&local_68[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    sub_14232ada0(a1, ((struct s_140007b80_0 *)(local_68)), 1);
    v1 = (struct s_14050c330_0 *)local_70;
    v2 = (struct s_14232b5a0_2 *)local_78;
    if (((v2 != NULL) & (v1 != NULL)) == 1) {
        sub_14232b5a0(((struct s_14232b5a0_0 *)(a1)), v1, v2, a3, 0);
    }
    local_80 = (uint64_t)&g_1461bc2f0;
    sub_140591110(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((uint64_t)(&local_80)));
    return;
}

void sub_14232bfb0(struct class_1461ba3e0 *a1, uint8_t a2)
{
    void *v1;
    struct s_140591110_0 *v2, *v3, *v4;
    uint64_t v5;
    uint32_t local_44;
    uint8_t local_40[24];

    v1 = (void *)a1->f0x270_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 0) {
            v2 = (struct s_140591110_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
            *(uint32_u *)&local_40[8] = a1->f0x60_32;
            *(uint64_u *)&local_40[16] = sub_144fb5bf0(((void *)(a1->f0x68_64)), 0xffffffff);
            *(ptr_u *)local_40 = (void *)&g_146317120;
            v3 = (struct s_140591110_0 *)sub_1411cf280(v2, local_40);
            *(ptr_u *)local_40 = (void *)&g_146317150;
            sub_144fb0750(((void *)(*(uint64_u *)&local_40[16])));
            v4 = v3 == NULL ? v2 : v3;
            v5 = a1->f0x40_64;
            sub_1458ca660(&local_44, ((uint32_t)(a2 ^ 1) << 4) + 16);
            sub_14230bc50(((void *)(a1->f0x270_64)), v4, ((void *)(v5)), local_44);
            if (a1->f0x2a0_32 != 2) {
                *(ptr_u *)local_40 = (void *)&g_1463176a0;
                sub_140591110(v4, ((uint64_t)(local_40)));
            }
        }
    }
    return;
}

uint64_t sub_14232c0a0(struct s_14232c0a0_0 *a1, struct s_14050c330_0 *a2, uint64_t a3, uint32_t a4)
{
    struct s_14232c0a0_32 *v1;
    void *v2;

    v1 = (struct s_14232c0a0_32 *)a1->f0x0_64;
    v2 = (void *)a1->f0x8_64;
    if (*(uint32_u *)v2 == a4) {
        v2 = (void *)sub_14232b620(((struct s_1418601e0_34 *)(v1)), a2, ((void *)(a3)), a1->f0x20_8, 0);
    }
    if (v1->f0x290_32 == a4) {
        *(ptr_u *)a1->f0x10_64 = a2;
        v2 = (void *)a1->f0x18_64;
        *(uint64_u *)v2 = a3;
    }
    return (uint64_t)v2;
}

void sub_14232c100(struct s_14232c100_0 *a1)
{
    a1->f0x1f0_64 = (uint64_t)&g_1474f8e98;
    return;
}

void sub_14232c110(struct class_1461ba3e0 *a1, struct s_14232c110_1 *a2)
{
    struct s_1408e2250_0 *v1;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x2a0_32 == 0), 0)) {
        sub_14232af40(&local_1c);
        v1 = (struct s_1408e2250_0 *)sub_140c80c30(((struct s_140669d40_32 *)(a2->f0x78_64)), local_1c);
        if (v1 != NULL) {
            sub_14232b530(((struct s_1418601e0_34 *)(a1)), a2, v1, a1->f0x28c_32);
            sub_14232b440(((struct s_1418601e0_34 *)(a1)), a2->f0x153_8 + a1->f0x288_32, a1->f0x28c_32 + 1); return;
        }
    }
    return;
}

__regs_t sub_14232c190(struct class_1461ba3e0 *a1, struct s_14232c190_1 *a2)
{
    uint128_t xmm0;
    struct s_14179ec00_0 *rax;
    uint32_t v1, v2;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x2a0_32 == 0), 0)) {
        sub_14232af40(&local_1c);
        rax = (struct s_14179ec00_0 *)((void * (*)(FD_ANYARGS))sub_140c80c30)(a2->f0x78_64, local_1c,   &xmm0);
        if (rax != NULL) {
            v1 = a1->f0x288_32;
            v2 = a1->f0x28c_32;
            sub_14232b440(((struct s_1418601e0_34 *)(a1)), a2->f0x153_8 == 0 ? v1 : (v1 == 0 ? 0 : v1 - 1), v2 == 0 ? 0 : v2 - 1);
            return __tailcall(sub_14232af50(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_14232c220(struct class_1461ba3e0 *a1)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    if (a1->f0x2a0_32 != 0) {
        return;
    }
    v1 = a1->f0x290_32;
    v2 = sub_14232c280(a1);
    if ((uint32_t)v2 == -1) {
        v3 = a1->f0x288_32;
        v4 = a1->f0x290_32;
        v2 = v4 < v3 ? v4 : v3;
    }
    a1->f0x290_32 = v2;
    sub_14232c2e0(a1);
    if (v1 != a1->f0x290_32) {
        sub_14232b230(((struct s_1418601e0_34 *)(a1))); return;
    }
    return;
}

int32_t sub_14232c280(struct class_1461ba3e0 *a1)
{
    uint32_t local_3c;
    uint8_t local_38[16];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_14232c360;
    *(ptr_u *)local_38 = a1;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    local_3c = 0xffffffff;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    *(ptr_u *)&local_38[8] = &local_3c;
    sub_14232b9a0(a1, ((struct s_140007b80_0 *)(local_28)), 1);
    return local_3c;
}

void sub_14232c2e0(struct s_14232ada0_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    *(ptr_u *)local_20 = &local_28;
    local_28 = (uint64_t)a1;
    *(ptr_u *)&local_20[8] = (void *)sub_14232c330;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_14232ada0(a1, ((struct s_140007b80_0 *)(local_20)), 1);
    return;
}

void sub_14232c330(void *a1, struct s_14050c330_0 *a2, struct s_14232b5a0_2 *a3, uint32_t a4)
{
    struct s_14232c330_32 *v1;

    v1 = ((struct s_140003340_40 *)(*(ptr_u *)a1));
    if (v1->f0x290_32 == a4) {
        sub_14232b5a0(((struct s_14232b5a0_0 *)(v1)), a2, a3, 0, 1);
    }
    return;
}

void *sub_14232c360(struct s_14232c360_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_14232c360_16 *v1;
    void *v2;

    v1 = (struct s_14232c360_16 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1->f0x280_64 == a3), 0)) {
        v2 = (void *)a1->f0x8_64;
        *(uint32_u *)v2 = a4;
        return v2;
    }
    return (void *)v1;
}

void sub_14232c380(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868fb8;
    return;
}
