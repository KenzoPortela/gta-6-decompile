#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/audio/audio_14059e7a0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea7190.h"
#include "americas/src/sub_story/game/system/system_140f2c110.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/system/system_140f2c220.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/frontend/frontend_141874920.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/control/control_142260c90.h"
#include "americas/src/sub_story/game/control/control_142260ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc50.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_142329a00.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/control/control_142a24090.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/control/control_142a26e60.h"
#include "americas/src/sub_story/game/control/control_142a26e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/frontend/frontend_1456c9cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/control/control_145a637a0.h"
#include "americas/src/sub_story/game/control/control_145b6e060.h"

int8_t class_146317400__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a26b40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146315220__vf3(((uint64_t)((struct class_146315220 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146317400__vf4(uint64_t a1, void *a2)
{
    sub_142a26b40(a2);
    return a2;
}

void *sub_142a25c50(uint64_t a1, void *a2)
{
    class_146315220__vf4(((uint64_t)((struct class_146315220 *)__noarg)), a2);
    return a2;
}

void class_146317400::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_140f2c1c0(local_20);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_20)   == 0) {
        sub_140f2c1b0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   == 0) {
            v1 = this->f0xa8_32;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                local_24 = v1;
                if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, &local_24)   != 0) {
                    sub_142a26a70(this);
                }
            }
        } else {
            sub_142a26050(this);
        }
    } else {
        sub_142a26a30(this);
    }
    ((struct class_146315220 *)((struct class_146315220 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
    return;
}

int32_t class_146317400::vf21(struct s_142a25d10_1 *a2)
{
    struct s_142a25d10_32 *v1;
    uint32_t v2, v4, v7, v8, v9;
    uint64_t v3, v5, v6;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = this->f0x90_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_24)   == 0), 0)) {
        return 0;
    }
    v1 = (struct s_142a25d10_32 *)sub_142253530(a2);
    if (v1 == NULL || v1->f0xc_8 != 1) {
        v2 = (uint32_t)sub_142a26640(((struct class_146314fe0 *)(this)));
        sub_142a26700(&local_28, sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))), a2);
        v3 = local_28;
    } else {
        v4 = v1->f0x8_32;
        if (v4 != 2) {
            if (v4 == 1) {
                v5 = (uint64_t)&local_28;
                v6 = 512;
            } else {
                if (v4 != 0) {
                    return 1;
                }
                v5 = (uint64_t)&local_28;
                v6 = 256;
            }
            sub_1458ca660(((void *)(v5)), v6);
            v7 = (uint32_t)sub_142a265e0(this, *(uint32_u *)v5);
            if (v7 != 0) {
                return 2;
            }
            return 1;
        }
        v2 = (uint32_t)sub_142a26640(((struct class_146314fe0 *)(this)));
        sub_1458ca660(&local_28, 8);
        v3 = local_28;
    }
    v8 = (uint32_t)sub_142a265e0(this, v3);
    v7 = v8 != 0 ? v8 : v2;
    if (v7 != 0) {
        v9 = 2;
    } else {
        v9 = 1;
    }
    return v9;
}

void class_146317400::vf22()
{
    if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))))) == 0) {
        return;
    }
    sub_142a26050(this); return;
}

void class_146317400::sub_142a25e40()
{
    if ((uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))))) == 0) {
        return;
    }
    sub_142a25e80(this); return;
}

void sub_142a25e80(struct class_146317400 *a1)
{
    struct class_14630dd50 *v1;

    v1 = (struct class_14630dd50 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_142a25ec0(a1);
    ((struct class_14630dd50 *)(v1))->vf3();
    sub_142a25ee0(((struct class_146314fe0 *)(a1))); return;
}

void sub_142a25ec0(struct class_146317400 *a1)
{
    if (a1->f0x98_8 != 1) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14232cb10)(a1->f0x48_64, a1->f0x94_32); return;
}

void sub_142a25ee0(struct s_142a25ee0_0 *a1)
{
    struct s_142a25ee0_32 *v1;

    v1 = (struct s_142a25ee0_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 148);
        a1->f0x98_8 = 0;
    }
    return;
}

void sub_142a25f20(struct s_142a25f20_0 *a1, void *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_142a25f40(((void *)(a1->f0x198_64)), a1->f0x1ac_32, a2); return;
}

uint64_t sub_142a25f40(void *a1, uint32_t a2, void *a3)
{
    return sub_142a25f50(a1, a2, a3);
}

uint64_t sub_142a25f50(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)(a1)) + 8;
    sub_142a25fb0(((struct s_141b17f50_0 *)(v2)), a2, *(uint32_u *)a3);
    sub_14059e7a0(((struct s_140004ce0_1 *)(v2)));
    VCALL(a1, 12)(a1, *(uint32_u *)a3);
    *(uint32_u *)a3 = 0xffffffff;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_142a25fb0(struct s_141b17f50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a25fb0_32 *v1;

    v1 = (struct s_142a25fb0_32 *)sub_141b17f50(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_142a25fe0(((void *)(v1->f0x8_64)), v1->f0x10_16, a3); return;
}

void sub_142a25fe0(void *a1, uint16_t a2, uint32_t a3)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5, *v6;
    uint32_t v7;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint32_t)sub_1456ca1a0(a1, a2, a3);
    if (v1 >= 0) {
        v2 = ((char *)(a1)) + (uint64_t)a2 * 24;
        v3 = ((char *)(v2)) - 16;
        v4 = *(ptr_u *)v3;
        v5 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v1 << 3));
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
            v4 = *(ptr_u *)v3;
        }
        v6 = ((char *)(v2)) - 8;
        v7 = *(uint32_u *)v6 - 1;
        *(uint16_u *)v6 = v7;
        *(uint64_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v1 & 0xffff) << 3)) = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v7 & 0xffff) << 3));
    }
    return;
}

void sub_142a26050(struct class_146317400 *a1)
{
    struct class_14630dd50 *v1;
    uint32_t local_14;

    v1 = (struct class_14630dd50 *)a1->f0x48_64;
    if (v1 != NULL) {
        class_14630dd50__vf2(v1);
        sub_142a260b0(((struct class_146314fe0 *)(a1)));
        sub_142a26100(((struct class_146314fe0 *)(a1)), __noarg);
        if (__builtin_expect(!!((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x58_8) != 0), 0)) {
            sub_1458ca660(&local_14, 3);
            sub_142a26170(a1, local_14);
        }
    }
    return;
}

void sub_142a260b0(struct s_142a260b0_0 *a1)
{
    struct s_142a260b0_32 *v1;
    uint32_t local_14;

    v1 = (struct s_142a260b0_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_14, a1->f0x90_32);
        a1->f0x94_32 = local_14;
        a1->f0x98_8 = 1;
    }
    return;
}

void sub_142a26100(struct s_142a26100_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (a1->f0x98_8 != 1) {
        return;
    }
    v1 = a1->f0x80_64;
    if (v1 == 0) {
        v2 = a1->f0x88_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)(sub_1410fbf80(v2, 1)));
            a2 = __clobbered_rdx;
        }
    }
    v3 = a1->f0x8c_8;
    v4 = sub_142329dc0(a1, a2);
    sub_142a262e0(a1, a1->f0x94_32, v1, (uint32_t)v4, v3);
    return;
}

void sub_142a26170(struct class_146317400 *a1, uint32_t a2)
{
    sub_142a261a0(((struct class_146314fe0 *)(a1)), sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))), a2); return;
}

int32_t sub_142a261a0(struct s_142a261a0_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v4, *v6, *v8, *v10, *v12;
    uint32_t v2, v3, v5, v7, v9, v11, v13, v14;
    uint32_t local_48;

    v1 = (void *)a1->f0x40_64;
    if (a1->f0x78_32 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_14230bb90(((char *)((void *)a1)) + 120, v1, (uint8_t)a3);
        if (v3 == 2) {
            return 2;
        }
        v2 = v3;
    }
    v4 = (void *)a1->f0x68_64;
    if (v4 == NULL) {
        v5 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 0) {
        v5 = 0;
    } else {
        v6 = (void *)a1->f0x68_64;
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 10))(v6, &g_1474f8e98, a2, a3);
        if (v7 == 2) {
            return 2;
        }
        v5 = v7;
    }
    v8 = (void *)a1->f0x70_64;
    if (v8 == NULL) {
        v9 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 0) {
        v9 = 0;
    } else {
        v10 = (void *)a1->f0x70_64;
        local_48 = 0x7fffffff;
        v11 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140bb7060)(v10, &g_1474f8e98);
        if (v11 == 2) {
            return 2;
        }
        v9 = v11;
    }
    v12 = (void *)a1->f0x60_64;
    if (v12 == NULL) {
        v13 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 6))(v12)   == 0) {
        v13 = 0;
    } else {
        v14 = (uint32_t)sub_14230bc50(((void *)(a1->f0x60_64)), a2, v1, a3);
        if (v14 == 2) {
            return 2;
        }
        v13 = v14;
    }
    return (uint32_t)((v13 == 1) | (v9 == 1) | ((v5 == 1) | (v2 == 1)));
}

void sub_142a262e0(struct s_142a262e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    struct class_1461bcce0 *v2;
    uint8_t local_38;
    uint8_t local_30;

    v1 = a5;
    v2 = (struct class_1461bcce0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if (v1 == 0) {
        v3 = 0;
    } else if ((a1->f0x50_8 & 4) == 0) {
        v3 = 1;
    } else {
        v3 = *(uint8_t *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 341);
    }
    local_38 = v3;
    local_30 = 0;
    ((struct class_1461bcce0 *)(v2))->vf10();
    return;
}

void sub_142a26360(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint32_t local_4;

    local_4 = a4;
    sub_142a26390(a1, a3, a2, &local_4);
    return;
}

void sub_142a26390(void *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)(a1)) + 8;
    sub_142a263f0(((struct s_141b17f50_0 *)(v2)), a2, a3, *(uint32_u *)a4);
    sub_14059e7a0(((struct s_140004ce0_1 *)(v2)));
    VCALL(a1, 11)(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142a263f0(struct s_141b17f50_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_142a26430_0 *v1;

    v1 = (struct s_142a26430_0 *)sub_141b17f50(a1, a3);
    *(uint32_u *)a2 = 0xffffffff;
    if (v1 == NULL) {
        return;
    }
    sub_142a26430(v1, a2, a4); return;
}

void sub_142a26430(struct s_142a26430_0 *a1, void *a2, uint32_t a3)
{
    struct s_142a26430_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint32_t v4, v5, v7, v8, v9, v10;
    uint64_t local_58;
    uint64_t local_50;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = (struct s_142a26430_32 *)sub_142a26520(a1->f0x64_32, ((void *)(a1->f0x68_64)), a3);
    local_58 = (uint64_t)v1;
    v2 = a1->f0x10_16;
    if (__builtin_expect(!!(((v1 == NULL) | (v2 == 0)) != 0), 1)) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = atomic_add32((uint64_t)&a1->f0xb8_32, 1);
    v5 = v4 + 1;
    v6 = ((char *)(v3)) + (uint64_t)v2 * 24;
    v7 = v5;
    v8 = 0xfffffffe;
    for (;;) {
        if (__builtin_expect(!!(v7 != 0), 0)) {
            if ((uint8_t)sub_145a637a0(v3, v2, v7) == 0) break;
        }
        v9 = atomic_add32((uint64_t)&a1->f0xb8_32, 1);
        v10 = v9 + 1;
        if (v8 == 1) {
            v7 = v10;
            break;
        }
        v7 = v10;
        v8 = v8 - 1;
    }
    *(uint32_u *)a2 = v7;
    v1->f0x8_32 = v7;
    sub_14583f690(((struct s_140123730_33 *)(((char *)(v6)) - 16)), &local_58);
    if ((a1->f0x0_8 & 2) != 0) {
        ((struct class_14630db20 *)((struct class_14630db20 *)&local_50))->ctor(v7);
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)((void *)a1)) + 32)), &local_50, VCALL(&local_50, 3)(&local_50, v7));
    }
    return;
}

uint64_t sub_142a26520(int32_t a1, void *a2, uint32_t a3)
{
    return sub_142a265c0(((void *)(*(uint64_u *)(((char *)(a2)) + ((int64_t)a1 << 4) - 8))), a3);
}

struct class_14630db20 *class_14630db20::ctor(uint32_t a2)
{
    this->vt = ((struct class_14630db20_vtbl *)((void *)&g_14630db20));
    this->f0x8_32 = a2;
    return this;
}

int8_t class_14630db20__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a265b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a24ae0(v1);
    }
    return 1;
}

void *class_14630db20__vf1(uint64_t a1, void *a2)
{
    sub_142a265b0(a2);
    return a2;
}

void sub_142a265b0(void *a1)
{
    *(uint32_u *)a1 = 0x131f20cd;
    return;
}

uint64_t sub_142a265c0(void *a1, uint32_t a2)
{
    uint32_t local_4;

    local_4 = a2;
    return VCALL(a1, 11)(a1, &local_4);
}

int32_t sub_142a265e0(struct class_146317400 *a1, uint64_t a2)
{
    struct s_142a265e0_32 *v1;

    v1 = (struct s_142a265e0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if ((a1->f0x58_8 & 2) != 0) {
        if ((uint8_t)sub_142329df0(a1->f0x3c_8, (a2 & 0xffffffffffffff00) | a1->f0x50_8, v1->f0x153_8) != 0) {
            return sub_142a261a0(((struct class_146314fe0 *)(a1)), v1, (uint32_t)a2);
        }
    }
    return 0;
}

int32_t sub_142a26640(struct s_142a26640_0 *a1)
{
    uint32_t v1, v2, v4;
    void *v3;
    struct s_142a26980_0 *v5;
    struct s_140591110_0 *v6;
    uint8_t local_28[12];

    v1 = a1->f0xa0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
        *(ptr_u *)local_28 = (void *)&g_14631ca00;
        *(uint32_u *)&local_28[8] = 0;
        VCALL(v3, 16)(v3, local_28);
        v4 = *(uint32_u *)&local_28[8];
        if (v4 == 0) {
            return 0;
        }
        v2 = v4;
    }
    v5 = (struct s_142a26980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_141998570(local_28);
    v6 = (struct s_140591110_0 *)sub_142a26980(v5, local_28);
    if (v6 == NULL) {
        return 0;
    }
    if (v2 != 0x62996ffd) {
        *(ptr_u *)local_28 = (void *)&g_146316ec0;
        *(uint32_u *)&local_28[8] = v2;
    } else {
        *(ptr_u *)local_28 = (void *)&g_146316f10;
        *(uint8_t *)&local_28[8] = 1;
    }
    sub_140591110(v6, ((uint64_t)(local_28)));
    return 1;
}

void sub_142a26700(void *a1, void *a2, struct s_142a26700_2 *a3)
{
    void *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint8_t v6, v7;
    uint32_t local_4c;
    uint8_t local_48[9];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1458ca660(&local_2c, 8);
    *(uint32_u *)a1 = local_2c;
    v1 = (void *)VCALL(a2, 107)(a2, 8);
    if (v1 == NULL) {
        return;
    }
    VCALL(a3, 2)(a3, local_48);
    sub_142a26820(&local_30);
    v2 = *(uint32_u *)local_48;
    if (v2 != local_30) {
        VCALL(a3, 2)(a3, local_48);
        sub_142a26830(&local_34);
        v3 = *(uint32_u *)local_48;
        if (v3 != local_34) {
            VCALL(a3, 2)(a3, local_48);
            sub_142a26840(&local_38);
            if (*(uint32_u *)local_48 != local_38) {
                return;
            }
            v4 = a3->f0x8_32;
            *(uint8_t *)&local_48[8] = v4 != 0 ? (uint32_t)(uint8_t)((v4 == 2) << 1) : 1;
            v5 = (uint64_t)&g_146315730;
        } else {
            v6 = a3->f0x8_8;
            *(uint8_t *)&local_48[8] = v6;
            v5 = (uint64_t)&g_146315710;
        }
    } else {
        v7 = a3->f0x10_8;
        *(uint8_t *)&local_48[8] = v7;
        v5 = (uint64_t)&g_146315710;
    }
    *(uint64_u *)local_48 = v5;
    VCALL(v1, 1)(v1, &local_4c, local_48);
    *(uint32_u *)a1 = local_4c;
    return;
}

void sub_142a26820(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969bb8;
    return;
}

void sub_142a26830(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969a50;
    return;
}

void sub_142a26840(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969760;
    return;
}

int8_t sub_142a26850(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a268e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a268f0(v1);
    }
    return 1;
}

void *sub_142a26880(uint64_t a1, void *a2)
{
    sub_142a268e0(a2);
    return a2;
}

void *sub_142a268a0(uint64_t a1, void *a2)
{
    sub_142a268c0(a2);
    return a2;
}

void sub_142a268c0(void *a1)
{
    sub_142a268d0(a1); return;
}

void sub_142a268d0(void *a1)
{
    *(uint32_u *)a1 = 0xec1cf259;
    return;
}

void sub_142a268e0(void *a1)
{
    *(uint32_u *)a1 = 0xac7d10f;
    return;
}

int8_t sub_142a268f0(uint32_t a1)
{
    uint32_t local_14;

    sub_142a268d0(&local_14);
    return local_14 == a1;
}

int8_t sub_142a26920(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a26970(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a268f0(v1);
    }
    return 1;
}

void *sub_142a26950(uint64_t a1, void *a2)
{
    sub_142a26970(a2);
    return a2;
}

void sub_142a26970(void *a1)
{
    *(uint32_u *)a1 = 0xf0f28a82;
    return;
}

struct s_142a26980_0 *sub_142a26980(struct s_142a26980_0 *a1, void *a2)
{
    struct s_142a26980_0 *v1;
    uint32_t local_1c;

    do {
        local_1c = *(uint32_u *)a2;
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, &local_1c)   != 0 ? a1 : NULL;
        if (v1 != NULL) break;
        a1 = (struct s_142a26980_0 *)a1->f0x70_64;
    } while (a1 != NULL);
    return v1;
}

int8_t class_14631ca00__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a26a20(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a25430(v1);
    }
    return 1;
}

void *class_14631ca00__vf1(uint64_t a1, void *a2)
{
    sub_142a26a20(a2);
    return a2;
}

void sub_142a26a20(void *a1)
{
    *(uint32_u *)a1 = 0xe518246;
    return;
}

void sub_142a26a30(struct class_146317400 *a1)
{
    uint32_t local_14;

    sub_142a25e80(a1);
    if (__builtin_expect(!!((uint8_t)sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x58_8) != 0), 0)) {
        sub_1458ca660(&local_14, 1);
        sub_142a26170(a1, local_14);
    }
    return;
}

void sub_142a26a70(struct class_146317400 *a1)
{
    struct s_142a26a70_32 *v1;

    if (a1->f0x98_8 == 1) {
        v1 = (struct s_142a26a70_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            sub_142a26af0(((struct s_141b151d0_0 *)(v1->f0x18_64)), a1->f0x94_32); return;
        }
    }
    return;
}

void class_146315220::vf8(struct s_140f2c110_1 *a2)
{
    uint8_t local_1c[4];

    sub_140f2c220(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_1c)   == 0) {
        ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(a2);
    } else {
        sub_142a26100(((struct class_146314fe0 *)(this)), __noarg);
    }
    return;
}

void sub_142a26af0(struct s_142a26af0_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1404719c0)(a1->f0x198_64, a1->f0x1ac_32, (uint32_t)a2); return;
}

void *class_146315220__vf4(uint64_t a1, void *a2)
{
    sub_142a26b30(a2);
    return a2;
}

void sub_142a26b30(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146976240;
    return;
}

void sub_142a26b40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469762e0;
    return;
}

int8_t class_146315220__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a26b30)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146314dd0__vf3(((uint64_t)((struct class_146314dd0 *)__noarg)), &local_18);
    }
    return v3;
}

struct class_14659e650 *class_146315220__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146976230));
}

void *sub_142a26ba0(uint64_t a1, void *a2)
{
    class_146314dd0__vf4(((uint64_t)((struct class_146314dd0 *)__noarg)), a2);
    return a2;
}

struct class_14659e650 *class_146314dd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975e88));
}

struct class_146314fe0 *sub_142a26bd0(void)
{
    struct class_146314fe0 *v1;

    v1 = (struct class_146314fe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146314fe0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a26c00(uint64_t a1, struct class_146314fe0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_146314fe0 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14659e650 *class_146314fe0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975ec8));
}

int8_t class_146314fe0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a26e70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146315220__vf3(((uint64_t)((struct class_146315220 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_146314fe0__vf4(uint64_t a1, void *a2)
{
    sub_142a26e70(a2);
    return a2;
}

void class_146314fe0::vf8(struct s_140f2c110_1 *a2)
{
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_142a26e60(&local_28);
    if (local_24 == local_28) {
        sub_142a26640(this);
    }
    ((struct class_146315220 *)((struct class_146315220 *)this))->vf8(a2);
    return;
}

int32_t class_146314fe0::vf21(struct s_142a25d10_1 *a2)
{
    struct s_142a26ce0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142a26ce0_33 *v3;
    uint64_t v6, v7;
    uint32_t local_34;
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint8_t local_28[4];
    uint32_t local_24;

    local_24 = this->f0x90_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_24)   == 0), 0)) {
        return 0;
    }
    if (this->f0x3c_8 != 1) {
        return 1;
    }
    v1 = (struct s_142a26ce0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (v1->f0x153_8 != 1) {
        v2 = 1;
    } else {
        v3 = (struct s_142a26ce0_33 *)sub_142253530(a2);
        if (__builtin_expect(!!(v3 == NULL || v3->f0xc_8 != 1), 1)) {
            sub_142a26700(&local_34, sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))), a2);
            v4 = local_34;
            if (this->f0xa9_8 != 1) {
                sub_142a261a0(this, v1, v4);
            } else {
                this->f0xac_32 = v4;
            }
            sub_142a26640(this);
        } else {
            v5 = v3->f0x8_32;
            if (v5 == 2) {
                sub_142a26640(this);
                v6 = (uint64_t)local_30;
                v7 = 8;
            } else if (v5 == 1) {
                v6 = (uint64_t)local_2c;
                v7 = 512;
            } else {
                if (v5 != 0) {
                    return 1;
                }
                v6 = (uint64_t)local_28;
                v7 = 256;
            }
            sub_1458ca660(((void *)(v6)), v7);
            sub_142a261a0(this, v1, *(uint32_u *)v6);
        }
        v2 = 2;
    }
    return v2;
}

void class_146314fe0::vf22()
{
    class_14630dd50__vf2((struct class_14630dd50 *)this->f0x48_64);
    sub_142a260b0(this);
    sub_142a26100(this, __noarg); return;
}

void class_146314fe0::vf23()
{
    sub_142a260b0(this);
    sub_142a26100(this, __noarg); return;
}

void class_146314fe0::sub_142a26e50()
{
    sub_142a25ee0(this); return;
}
