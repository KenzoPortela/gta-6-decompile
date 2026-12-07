#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7e60.h"
#include "americas/src/sub_story/game/script/script_14183c160.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/task/ai_141f6d9f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fa620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

struct class_1461c5ae0 *sub_142382bf0(void)
{
    struct class_1461c5ae0 *v1;

    v1 = (struct class_1461c5ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        ((struct class_1461c5ae0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142382c20(uint64_t a1, struct class_1461c5ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461c5ae0 *)(a2))->ctor(); return;
}

uint64_t sub_142382c30(uint64_t a1, struct class_1461ccd90 *a2)
{
    return ((uint64_t)(((struct class_1461ccd90 *)(a2))->dtor()));
}

struct s_1401ebae0_34 *class_1461ccd90::dtor()
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_1461ccd90_vtbl *)((void *)&g_1461ccd90));
    this->f0x8_64 = (uint64_t)&g_1461ccdd0;
    this->f0x60_64 = (uint64_t)&g_1461cce00;
    if (this->f0x78_16 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_142382cf0)(this, 0, 208);
    }
    sub_142382e70(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 104)));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    return (struct s_144fd9d80_16 *)((struct class_1461c18f0 *)((struct class_1461c18f0 *)this))->dtor();
}

uint64_t sub_142382cf0(struct s_142382cf0_0 *a1)
{
    uint16_t v1, v9, v16, v23, v30, v38;
    uint32_t v2, v3, v5, v6, v10, v11, v12, v17, v18, v19, v24, v25, v26, v31, v32, v33;
    void *v4, *v7, *v13, *v14, *v20, *v21, *v27, *v28, *v34;
    struct s_142382cf0_32 *v8;
    struct s_142382cf0_33 *v15;
    struct s_142382cf0_34 *v22;
    struct s_142382cf0_35 *v29;
    uint64_t v35, v36;
    struct s_142382cf0_36 *v37;

    v1 = a1->f0x78_16;
    v2 = a1->f0x6c_32;
    if (v1 == 0) {
        v3 = v2;
        v4 = (void *)(uint64_t)v1;
    } else {
        v5 = -(uint32_t)v1 | 0xffff0000;
        v6 = v2 + v5;
        a1->f0x6c_32 = v6;
        a1->f0x78_16 = 0;
        v3 = v6;
        v4 = (void *)(uint64_t)v5;
    }
    if (v3 == 0) {
        return (uint64_t)v4;
    }
    v4 = (void *)a1->f0x70_64;
    v7 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v8 = ((struct s_142382cf0_32 *)(*(ptr_u *)v4));
        v9 = v8->f0x78_16;
        v10 = v8->f0x6c_32;
        if (v9 == 0) {
            v11 = v10;
        } else {
            v12 = v10 + (-(uint32_t)v9 | 0xffff0000);
            v8->f0x6c_32 = v12;
            v8->f0x78_16 = 0;
            v11 = v12;
        }
        if (v11 == 0) goto continue_142382e57;
        v13 = (void *)v8->f0x70_64;
        v14 = ((char *)(v13)) + ((uint64_t)v11 << 3);
        do {
            v15 = ((struct s_142382cf0_32 *)(*(ptr_u *)v13));
            v16 = v15->f0x78_16;
            v17 = v15->f0x6c_32;
            if (v16 == 0) {
                v18 = v17;
            } else {
                v19 = v17 + (-(uint32_t)v16 | 0xffff0000);
                v15->f0x6c_32 = v19;
                v15->f0x78_16 = 0;
                v18 = v19;
            }
            if (v18 == 0) goto continue_142382e4a;
            v20 = (void *)v15->f0x70_64;
            v21 = ((char *)(v20)) + ((uint64_t)v18 << 3);
            do {
                v22 = ((struct s_142382cf0_32 *)(*(ptr_u *)v20));
                v23 = v22->f0x78_16;
                v24 = v22->f0x6c_32;
                if (v23 == 0) {
                    v25 = v24;
                } else {
                    v26 = v24 + (-(uint32_t)v23 | 0xffff0000);
                    v22->f0x6c_32 = v26;
                    v22->f0x78_16 = 0;
                    v25 = v26;
                }
                if (v25 == 0) goto continue_142382e3d;
                v27 = (void *)v22->f0x70_64;
                v28 = ((char *)(v27)) + ((uint64_t)v25 << 3);
                do {
                    v29 = ((struct s_142382cf0_32 *)(*(ptr_u *)v27));
                    v30 = v29->f0x78_16;
                    v31 = v29->f0x6c_32;
                    if (v30 == 0) {
                        v32 = v31;
                    } else {
                        v33 = v31 + (-(uint32_t)v30 | 0xffff0000);
                        v29->f0x6c_32 = v33;
                        v29->f0x78_16 = 0;
                        v32 = v33;
                    }
                    if (v32 == 0) goto continue_142382e34;
                    v34 = (void *)v29->f0x70_64;
                    v35 = (uint64_t)v32 << 3;
                    v36 = 0;
                    do {
                        v37 = ((struct s_142382cf0_36 *)(*(ptr_u *)(((char *)(v34)) + v36)));
                        v38 = v37->f0x78_16;
                        if (v38 != 0) {
                            v37->f0x6c_32 = v37->f0x6c_32 + (-(uint32_t)v38 | 0xffff0000);
                            v37->f0x78_16 = 0;
                        }
                        v36 = v36 + 8;
                    } while (v35 != v36);
                continue_142382e34:
                    v27 = ((char *)(v27)) + 8;
                } while (v27 != v28);
            continue_142382e3d:
                v20 = ((char *)(v20)) + 8;
            } while (v20 != v21);
        continue_142382e4a:
            v13 = ((char *)(v13)) + 8;
        } while (v13 != v14);
    continue_142382e57:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v7);
    return (uint64_t)v4;
}

void sub_142382e70(struct s_142382e70_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct class_1461cc960 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1461cc960 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            ((struct class_1461cc960 *)(v5))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct s_1401ebae0_34 *class_1461c18f0::dtor()
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_20;

    this->vt = ((struct class_1461c18f0_vtbl *)((void *)&g_1461c18f0));
    this->f0x8_64 = (uint64_t)&g_1461c1930;
    sub_14183c160(((char *)((void *)this)) + 16);
    sub_142382f70(((char *)((void *)this)) + 64);
    sub_142382fb0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 72)));
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    sub_144fc9930(&local_20, 0);
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_20);
    this->f0x50_64 = 0;
    return v2;
}

void sub_142382f70(void *a1)
{
    struct s_142383010_0 *v1;

    v1 = ((struct class_1461cc270 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_142383010(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_142382fb0(struct s_142382fb0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_142383010_0 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1461cc270 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            sub_142383010(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct s_144fd9d80_16 *sub_142383010(struct s_142383010_0 *a1)
{
    uint64_t v1;
    struct s_144fd9d80_16 *v2;
    uint64_t local_20;

    sub_1412b7e60(((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 40)));
    a1->f0x2c_32 = 0;
    v1 = a1->f0x30_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    sub_144fc9930(&local_20, 0);
    v2 = (struct s_144fd9d80_16 *)sub_144fd9d80(local_20);
    a1->f0x30_64 = 0;
    return v2;
}

uint64_t sub_142383080(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461c18f0 *)((struct class_1461c18f0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

void *sub_142383090(void *a1, void *a2)
{
    sub_1423832f0(((struct s_1423832f0_0 *)(((char *)(a1)) - 8)), a2);
    return a2;
}

int32_t sub_1423830b0(struct s_1423830b0_0 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_142383270(((void *)(a1->f0x8_64)), a1->f0x14_32) == 0) {
        v1 = a1->f0x38_64 != 0;
    } else {
        v1 = a1->f0x44_32;
    }
    return v1;
}

uint64_t sub_1423830e0(struct s_1423830e0_0 *a1, uint32_t a2)
{
    void *v1;

    if (!((uint8_t)sub_142383270(((void *)(a1->f0x8_64)), a1->f0x14_32) == 0)) {
        if (__builtin_expect(!!((uint32_t)sub_1423830b0(a1) <= a2), 0)) {
            return 0;
        }
        v1 = (void *)(((uint64_t)a2 << 3) + a1->f0x48_64);
    } else {
        v1 = ((char *)((void *)a1)) + 56;
    }
    return *(uint64_u *)v1;
}

uint64_t sub_142383130(struct s_142383130_0 *a1, uint32_t a2, struct s_142383130_2 *a3)
{
    uint64_t v1, v3, v6, v7, v9, v10;
    int32_t v2, v4, v12;
    void *v5;
    uint8_t v8, v13;
    int32_t v11, v14;
    uint8_t local_28;

    v1 = sub_142383270(((void *)(a1->f0x8_64)), a1->f0x14_32);
    if ((uint8_t)v1 == 0) {
        if (a1->f0x38_64 != 0) {
            v2 = a3->f0xd0_32;
            v1 = (uint64_t)a3 + 16;
            a3->f0xd0_32 = v2 + 1;
            *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v2 << 2) + 16) = 0xcec7f0a6;
            v3 = (int32_t)a3->f0xd0_32;
            a3->f0x0_64 = v1;
            a3->f0x8_64 = v3;
        }
    } else {
        v1 = sub_1423830b0(a1);
        if ((uint32_t)v1 <= a2) {
            return v1;
        }
        v4 = a3->f0xd0_32;
        v5 = ((char *)((void *)a3)) + 16;
        a3->f0xd0_32 = v4 + 1;
        *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v4 << 2) + 16) = 0x2ed88605;
        v6 = (int32_t)a3->f0xd0_32;
        a3->f0x0_64 = (uint64_t)v5;
        a3->f0x8_64 = v6;
        local_28 = 0;
        sub_1423832a0(&local_28, ((void *)("%u")), a2,   &v7);
        v8 = local_28;
        v1 = (v7 & 0xffffffffffffff00) | v8;
        if (v8 == 0) {
            return v1;
        }
        v9 = 0;
        v10 = (uint64_t)&local_28;
        for (;;) {
            if (!((uint8_t)v1 == 0 || (uint8_t)v1 == 46)) {
                v14 = ((uint32_t)v9 + (int8_t)v1) * 1025;
                v10 = v10 + 1;
                v1 = ((uint64_t)v14 & 0xffffffffffffff00) | *(uint8_t *)v10;
                v9 = (v14 >> 6) ^ v14;
            } else {
                if ((uint32_t)v9 != 0) {
                    v12 = a3->f0xd0_32;
                    v11 = v9 * 9;
                    a3->f0xd0_32 = v12 + 1;
                    *(uint32_u *)(((char *)((void *)a3)) + ((int64_t)v12 << 2) + 16) = ((v11 >> 11) ^ v11) * 0x8001;
                }
                if ((uint8_t)v1 != 46) break;
                v10 = v10 + 1;
                v13 = *(uint8_t *)v10;
                if (v13 == 0) break;
                v1 = (v1 & 0xffffffffffffff00) | v13;
                v9 = 0;
            }
        }
        v1 = (int32_t)a3->f0xd0_32;
        a3->f0x0_64 = (uint64_t)v5;
        a3->f0x8_64 = v1;
    }
    return v1;
}

uint64_t sub_142383270(void *a1, uint64_t a2)
{
    uint64_t rax;

    if ((uint32_t)a2 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (a1 == NULL) {
        return sub_1406132b0(((struct s_140003fc0_0 *)(*(uint64_u *)&g_14a922f90)), (uint32_t)a2, 2);
    }
    return VCALL(a1, 1)(a1, a2);
}

void sub_1423832a0(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
    } else {
        local_10 = (uint64_t)shadow_2;
        sub_144e4cc60(a1, 8, a2, shadow_2);
        sub_1454f9210(a1);
    }
    return;
}

void sub_1423832f0(struct s_1423832f0_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x20_32;
    v2 = a1->f0x1c_32;
    *(uint32_u *)a2 = v1 == 0 ? v2 : v1;
    if (a1->f0x24_32 != 0) {
        if ((uint8_t)sub_142383270(((void *)(a1->f0x10_64)), v2) == 0) {
            *(uint32_u *)a2 = a1->f0x24_32;
        }
    }
    return;
}

struct class_1461c18f0 *class_1461c18f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

uint64_t class_1461c18f0::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = *(uint32_u *)a2;
    if (!(v1 != 0x58e5e37f)) {
        v2 = (uint64_t)this + 8;
    } else {
        sub_142383400(&local_1c);
        v2 = v1 != local_1c ? 0 : (uint64_t)this;
    }
    return v2;
}

struct class_14659e650 *class_1461c18f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146874128));
}

int8_t class_1461c18f0__vf3(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_142383400(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_1461c18f0__vf4(uint64_t a1, void *a2)
{
    sub_142383400(a2);
    return a2;
}

void sub_142383400(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146874138;
    return;
}

uint64_t sub_142383410(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886628 : 0;
}

uint64_t sub_142383430(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886624 : 0;
}

uint64_t sub_142383450(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886620 : 0;
}

uint64_t sub_142383470(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14688661c : 0;
}

uint64_t sub_142383490(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886618 : 0;
}

uint64_t sub_1423834b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886614 : 0;
}

uint64_t sub_1423834d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886610 : 0;
}

struct s_1401ebae0_34 *class_1461cc960::dtor()
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint64_t local_28;

    this->vt = ((struct class_1461cc960_vtbl *)((void *)&g_1461cc960));
    this->f0x60_64 = (uint64_t)&g_1461cc9d0;
    this->f0x8_64 = (uint64_t)&g_1461cc9a0;
    v1 = this->f0x78_16;
    if (v1 != 0) {
        v2 = (-(uint32_t)v1 | 0xffff0000) + this->f0x6c_32;
        this->f0x6c_32 = v2;
        this->f0x78_16 = 0;
        if (v2 != 0) {
            v4 = (uint64_t)v2 << 3;
            v3 = (void *)this->f0x70_64;
            v5 = 0;
            do {
                sub_1423835d0(((struct class_1461cc9f0 *)(*(uint64_u *)(((char *)(v3)) + v5))));
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    sub_1423836c0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 104)));
    this->f0x6c_32 = 0;
    v6 = this->f0x70_64;
    sub_144fc9930(&local_28, 0);
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    sub_144fd9d80(local_28);
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x70_64 = 0;
    return (struct s_144fd9d80_16 *)((struct class_1461c18f0 *)((struct class_1461c18f0 *)this))->dtor();
}

uint64_t sub_1423835d0(struct s_1423835d0_0 *a1)
{
    uint16_t v1, v9, v16, v24;
    uint32_t v2, v3, v5, v6, v10, v11, v12, v17, v18, v19;
    void *v4, *v7, *v13, *v14, *v20;
    struct s_1423835d0_32 *v8;
    struct s_1423835d0_33 *v15;
    uint64_t v21, v22;
    struct s_1423835d0_34 *v23;

    v1 = a1->f0x78_16;
    v2 = a1->f0x6c_32;
    if (v1 == 0) {
        v3 = v2;
        v4 = (void *)(uint64_t)v1;
    } else {
        v5 = -(uint32_t)v1 | 0xffff0000;
        v6 = v2 + v5;
        a1->f0x6c_32 = v6;
        a1->f0x78_16 = 0;
        v3 = v6;
        v4 = (void *)(uint64_t)v5;
    }
    if (v3 == 0) {
        return (uint64_t)v4;
    }
    v4 = (void *)a1->f0x70_64;
    v7 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    do {
        v8 = ((struct s_142382cf0_32 *)(*(ptr_u *)v4));
        v9 = v8->f0x78_16;
        v10 = v8->f0x6c_32;
        if (v9 == 0) {
            v11 = v10;
        } else {
            v12 = v10 + (-(uint32_t)v9 | 0xffff0000);
            v8->f0x6c_32 = v12;
            v8->f0x78_16 = 0;
            v11 = v12;
        }
        if (v11 == 0) goto continue_1423836a8;
        v13 = (void *)v8->f0x70_64;
        v14 = ((char *)(v13)) + ((uint64_t)v11 << 3);
        do {
            v15 = ((struct s_142382cf0_32 *)(*(ptr_u *)v13));
            v16 = v15->f0x78_16;
            v17 = v15->f0x6c_32;
            if (v16 == 0) {
                v18 = v17;
            } else {
                v19 = v17 + (-(uint32_t)v16 | 0xffff0000);
                v15->f0x6c_32 = v19;
                v15->f0x78_16 = 0;
                v18 = v19;
            }
            if (v18 == 0) goto continue_14238369f;
            v20 = (void *)v15->f0x70_64;
            v21 = (uint64_t)v18 << 3;
            v22 = 0;
            do {
                v23 = ((struct s_142382cf0_36 *)(*(ptr_u *)(((char *)(v20)) + v22)));
                v24 = v23->f0x78_16;
                if (v24 != 0) {
                    v23->f0x6c_32 = v23->f0x6c_32 + (-(uint32_t)v24 | 0xffff0000);
                    v23->f0x78_16 = 0;
                }
                v22 = v22 + 8;
            } while (v21 != v22);
        continue_14238369f:
            v13 = ((char *)(v13)) + 8;
        } while (v13 != v14);
    continue_1423836a8:
        v4 = ((char *)(v4)) + 8;
    } while (v4 != v7);
    return (uint64_t)v4;
}

void sub_1423836c0(struct s_1423836c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct class_1461cc9f0 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1461cc9f0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            ((struct class_1461cc9f0 *)(v5))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 136);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct s_1401ebae0_34 *class_1461cc9f0::dtor()
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_1461cc9f0_vtbl *)((void *)&g_1461cc9f0));
    this->f0x8_64 = (uint64_t)&g_1461cca30;
    this->f0x60_64 = (uint64_t)&g_1461cca60;
    if (this->f0x78_16 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1423835d0)(this, 96, 48);
    }
    sub_1423837d0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 104)));
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    return (struct s_144fd9d80_16 *)((struct class_1461c18f0 *)((struct class_1461c18f0 *)this))->dtor();
}

void sub_1423837d0(struct s_1423837d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct class_1461cca80 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1461cca80 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            ((struct class_1461cca80 *)(v5))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 136);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct s_1401ebae0_34 *class_1461cca80::dtor()
{
    uint16_t v1, v6, v14;
    uint32_t v2, v7, v8, v9;
    void *v3, *v4, *v10;
    struct s_142383830_32 *v5;
    uint64_t v11, v12, v15;
    struct s_142383830_33 *v13;
    uint64_t local_20;

    this->vt = ((struct class_1461cca80_vtbl *)((void *)&g_1461cca80));
    this->f0x8_64 = (uint64_t)&g_1461ccac0;
    this->f0x60_64 = (uint64_t)&g_1461ccaf0;
    v1 = this->f0x78_16;
    if (v1 != 0) {
        v2 = (-(uint32_t)v1 | 0xffff0000) + this->f0x6c_32;
        this->f0x6c_32 = v2;
        this->f0x78_16 = 0;
        if (v2 != 0) {
            v3 = (void *)this->f0x70_64;
            v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
            do {
                v5 = ((struct s_142382cf0_32 *)(*(ptr_u *)v3));
                v6 = v5->f0x78_16;
                v7 = v5->f0x6c_32;
                if (v6 == 0) {
                    v8 = v7;
                } else {
                    v9 = v7 + (-(uint32_t)v6 | 0xffff0000);
                    v5->f0x6c_32 = v9;
                    v5->f0x78_16 = 0;
                    v8 = v9;
                }
                if (v8 == 0) goto continue_b10;
                v10 = (void *)v5->f0x70_64;
                v11 = (uint64_t)v8 << 3;
                v12 = 0;
                do {
                    v13 = ((struct s_142382cf0_36 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                    v14 = v13->f0x78_16;
                    if (v14 != 0) {
                        v13->f0x6c_32 = v13->f0x6c_32 + (-(uint32_t)v14 | 0xffff0000);
                        v13->f0x78_16 = 0;
                    }
                    v12 = v12 + 8;
                } while (v11 != v12);
            continue_b10:
                v3 = ((char *)(v3)) + 8;
            } while (v3 != v4);
        }
    }
    sub_142383970(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 104)));
    this->f0x6c_32 = 0;
    v15 = this->f0x70_64;
    sub_144fc9930(&local_20, 0);
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    return (struct s_144fd9d80_16 *)((struct class_1461c18f0 *)((struct class_1461c18f0 *)this))->dtor();
}

void sub_142383970(struct s_142383970_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct class_1461ccb10 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1461ccb10 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            ((struct class_1461ccb10 *)(v5))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 136);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct s_1401ebae0_34 *class_1461ccb10::dtor()
{
    uint16_t v1, v7;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v8;
    struct s_1423839d0_32 *v6;
    uint64_t local_20;

    this->vt = ((struct class_1461ccb10_vtbl *)((void *)&g_1461ccb10));
    this->f0x60_64 = (uint64_t)&g_1461ccb80;
    this->f0x8_64 = (uint64_t)&g_1461ccb50;
    v1 = this->f0x78_16;
    if (v1 != 0) {
        v2 = (-(uint32_t)v1 | 0xffff0000) + this->f0x6c_32;
        this->f0x6c_32 = v2;
        this->f0x78_16 = 0;
        if (v2 != 0) {
            v4 = (uint64_t)v2 << 3;
            v3 = (void *)this->f0x70_64;
            v5 = 0;
            do {
                v6 = ((struct s_142382cf0_36 *)(*(ptr_u *)(((char *)(v3)) + v5)));
                v7 = v6->f0x78_16;
                if (v7 != 0) {
                    v6->f0x6c_32 = v6->f0x6c_32 + (-(uint32_t)v7 | 0xffff0000);
                    v6->f0x78_16 = 0;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    sub_142383ac0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 104)));
    this->f0x6c_32 = 0;
    v8 = this->f0x70_64;
    sub_144fc9930(&local_20, 0);
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    return (struct s_144fd9d80_16 *)((struct class_1461c18f0 *)((struct class_1461c18f0 *)this))->dtor();
}

void sub_142383ac0(struct s_142383ac0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct class_1461ccba0 *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1461ccba0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            ((struct class_1461ccba0 *)(v5))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct s_1401ebae0_34 *class_1461ccba0::dtor()
{
    uint16_t v1;
    uint64_t v2;
    uint64_t local_20;

    this->vt = ((struct class_1461ccba0_vtbl *)((void *)&g_1461ccba0));
    this->f0x8_64 = (uint64_t)&g_1461ccbe0;
    this->f0x60_64 = (uint64_t)&g_1461ccc10;
    v1 = this->f0x78_16;
    if (v1 != 0) {
        this->f0x6c_32 = this->f0x6c_32 + (-(uint32_t)v1 | 0xffff0000);
        this->f0x78_16 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_1422fa620)(((char *)((void *)this)) + 104, 224);
    this->f0x6c_32 = 0;
    v2 = this->f0x70_64;
    sub_144fc9930(&local_20, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x70_64 = 0;
    return (struct s_144fd9d80_16 *)((struct class_1461c18f0 *)((struct class_1461c18f0 *)this))->dtor();
}

struct class_1461ccba0 *sub_142383be0(void *a1, uint32_t a2)
{
    struct class_1461ccba0 *v1;

    v1 = ((struct class_1461ccba0 *)(((char *)(a1)) - 96));
    ((struct class_1461ccba0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

int32_t sub_142383c20(struct s_142383c20_0 *a1)
{
    uint32_t v1;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[8] = (void *)sub_142383c80;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = a1->f0xc_32;
    sub_142383cb0(v1, ((void *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(local_28)));
    return local_34;
}

uint64_t sub_142383c80(void *a1, struct s_142383c80_1 *a2)
{
    uint64_t v1;

    v1 = sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
    if ((uint8_t)v1 != 0) {
        v1 = *(uint64_u *)a1;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return v1;
}

void sub_142383cb0(uint32_t a1, void *a2, struct s_142383cb0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(((char *)(a2)) + v2);
        if (v3 == 0) goto continue_b6;
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
    continue_b6:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

struct class_1461ccba0 *sub_142383d00(void *a1, uint32_t a2)
{
    struct class_1461ccba0 *v1;

    v1 = ((struct class_1461ccba0 *)(((char *)(a1)) - 8));
    ((struct class_1461ccba0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461ccba0 *class_1461ccba0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t sub_142383d70(struct class_1461c18f0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x7f93c332) {
        local_4 = v1;
        v2 = ((struct class_1461c18f0 *)(a1))->vf1(&local_4);
    } else {
        v2 = (uint64_t)a1 + 96;
    }
    return v2;
}

struct class_14659e650 *class_1461ccba0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687c9f0));
}

void sub_142383db0(struct s_142383db0_0 *a1, uint32_t a2, struct s_142383db0_2 *a3)
{
    sub_142383de0(a1->f0x6c_32, ((void *)(a1->f0x70_64)), a2, a3->f0x0_64, a3->f0x8_64);
    return;
}

void sub_142383de0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (a1 <= (uint32_t)a3) {
        return;
    }
    v2 = *(uint64_u *)(((char *)(a2)) + ((uint64_t)(uint32_t)a3 << 3));
    if (v2 != 0) {
        if (__builtin_expect(!!(a4 == 0), 0)) {
            ((fn_t)v1)(v2, v2, a3, a4); return;
        }
        ((fn_t)v1)(a4, v2, a3, a4); return;
    }
    return;
}

uint64_t sub_142383e10(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886c8c : 0;
}

struct class_1461ccb10 *sub_142383e30(void *a1, uint32_t a2)
{
    struct class_1461ccb10 *v1;

    v1 = ((struct class_1461ccb10 *)(((char *)(a1)) - 96));
    ((struct class_1461ccb10 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461ccb10 *sub_142383e70(void *a1, uint32_t a2)
{
    struct class_1461ccb10 *v1;

    v1 = ((struct class_1461ccb10 *)(((char *)(a1)) - 8));
    ((struct class_1461ccb10 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461ccb10 *class_1461ccb10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_1461ccb10__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d058));
}

uint64_t sub_142383ef0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ca4 : 0;
}

struct class_1461cca80 *sub_142383f10(void *a1, uint32_t a2)
{
    struct class_1461cca80 *v1;

    v1 = ((struct class_1461cca80 *)(((char *)(a1)) - 96));
    ((struct class_1461cca80 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461cca80 *sub_142383f50(void *a1, uint32_t a2)
{
    struct class_1461cca80 *v1;

    v1 = ((struct class_1461cca80 *)(((char *)(a1)) - 8));
    ((struct class_1461cca80 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461cca80 *class_1461cca80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_1461cca80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687cc28));
}

uint64_t sub_142383fd0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886c94 : 0;
}

struct class_1461cc9f0 *sub_142383ff0(void *a1, uint32_t a2)
{
    struct class_1461cc9f0 *v1;

    v1 = ((struct class_1461cc9f0 *)(((char *)(a1)) - 96));
    ((struct class_1461cc9f0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461cc9f0 *sub_142384030(void *a1, uint32_t a2)
{
    struct class_1461cc9f0 *v1;

    v1 = ((struct class_1461cc9f0 *)(((char *)(a1)) - 8));
    ((struct class_1461cc9f0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461cc9f0 *class_1461cc9f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_1461cc9f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687ce80));
}

uint64_t sub_1423840b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886c9c : 0;
}

struct class_1461cc960 *sub_1423840d0(void *a1, uint32_t a2)
{
    struct class_1461cc960 *v1;

    v1 = ((struct class_1461cc960 *)(((char *)(a1)) - 96));
    ((struct class_1461cc960 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461cc960 *sub_142384110(void *a1, uint32_t a2)
{
    struct class_1461cc960 *v1;

    v1 = ((struct class_1461cc960 *)(((char *)(a1)) - 8));
    ((struct class_1461cc960 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461cc960 *class_1461cc960::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_1461cc960__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687c6c8));
}

uint64_t sub_142384190(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886c80 : 0;
}

struct class_1461ccd90 *sub_1423841b0(void *a1, uint32_t a2)
{
    struct class_1461ccd90 *v1;

    v1 = ((struct class_1461ccd90 *)(((char *)(a1)) - 96));
    ((struct class_1461ccd90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461ccd90 *sub_1423841f0(void *a1, uint32_t a2)
{
    struct class_1461ccd90 *v1;

    v1 = ((struct class_1461ccd90 *)(((char *)(a1)) - 8));
    ((struct class_1461ccd90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
    }
    return v1;
}

struct class_1461ccd90 *class_1461ccd90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_1461ccd90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d230));
}

uint64_t sub_142384270(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886cac : 0;
}

struct class_1461c5ae0 *class_1461c5ae0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 57) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x78_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x84_16 = 1;
    this->f0x80_32 = 0;
    this->vt = ((struct class_1461c5ae0_vtbl *)((void *)&g_1461c5ae0));
    this->f0x8_64 = (uint64_t)&g_1461c5b40;
    this->f0x60_64 = (uint64_t)&g_1461c5b70;
    return this;
}

struct class_1461ccd90 *sub_1423842f0(void *a1, uint32_t a2)
{
    struct class_1461ccd90 *v1;

    v1 = ((struct class_1461ccd90 *)(((char *)(a1)) - 96));
    ((struct class_1461ccd90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

int32_t sub_142384330(struct s_142384330_0 *a1)
{
    uint32_t v1;
    uint32_t local_34;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    local_30 = (uint64_t)&local_34;
    *(ptr_u *)&local_28[8] = (void *)sub_142384390;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_34 = 0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = a1->f0xc_32;
    sub_142383cb0(v1, ((void *)(a1->f0x10_64)), ((struct s_140007b80_0 *)(local_28)));
    return local_34;
}

uint64_t sub_142384390(void *a1, struct s_142384390_1 *a2)
{
    void *v1;

    if (a2->f0x58_8 == 1) {
        v1 = (void *)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    v1 = *(ptr_u *)a1;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return (uint64_t)v1;
}

struct class_1461ccd90 *sub_1423843c0(void *a1, uint32_t a2)
{
    struct class_1461ccd90 *v1;

    v1 = ((struct class_1461ccd90 *)(((char *)(a1)) - 8));
    ((struct class_1461ccd90 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_1461ccd90 *sub_142384400(struct class_1461ccd90 *a1, uint32_t a2)
{
    ((struct class_1461ccd90 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136);
    }
    return a1;
}

void sub_142384430(struct s_142384430_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[24];
    uint8_t local_20[32];

    *(ptr_u *)&local_38[8] = &local_3c;
    *(ptr_u *)local_38 = &local_40;
    *(uint64_u *)&local_38[16] = a3;
    local_3c = a2;
    local_40 = 0xffffffff;
    *(ptr_u *)local_20 = local_38;
    *(ptr_u *)&local_20[8] = (void *)sub_1423844b0;
    *(ptr_u *)&local_20[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    v1 = a1->f0x6c_32;
    sub_142383cb0(v1, ((void *)(a1->f0x70_64)), ((struct s_140007b80_0 *)(local_20)));
    return;
}

void *class_1461c5ae0__vf10(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3e37b632;
    return a2;
}

uint64_t sub_1423844b0(struct s_1423844b0_0 *a1, struct s_1423844b0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_1423844b0_32 *v4;
    uint64_t v5, v6;

    if (a2->f0x58_8 == 1) {
        v1 = (void *)sub_142383270(((void *)(a2->f0x10_64)), a2->f0x1c_32);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint32_u *)v2 + 1;
    *(uint32_u *)v2 = v3;
    v1 = (void *)a1->f0x8_64;
    if (*(uint32_u *)v1 != v3) {
        return (uint64_t)v1;
    }
    v4 = (struct s_1423844b0_32 *)a1->f0x10_64;
    v5 = v4->f0x0_64;
    v6 = v4->f0x8_64;
    if (v5 == 0) {
        return ((fn_t)v6)(a2);
    }
    return ((fn_t)v6)(v5, a2);
}

struct class_1461cd2f0 *sub_142384520(void)
{
    struct class_1461cd2f0 *v1;

    v1 = (struct class_1461cd2f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->vt = ((struct class_1461cd2f0_vtbl *)((void *)&g_1461cd2f0));
        v1->f0x8_64 = (uint64_t)&g_1461c5b40;
        v1->f0x60_64 = (uint64_t)&g_1461c5b70;
    }
    return v1;
}

void sub_142384590(uint64_t a1, struct class_1461cd2f0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
        a2->vt = ((struct class_1461cd2f0_vtbl *)((void *)&g_1461cd2f0));
        a2->f0x8_64 = (uint64_t)&g_1461c5b40;
        a2->f0x60_64 = (uint64_t)&g_1461c5b70;
    }
    return;
}

struct class_14659e650 *class_1461cd2f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d250));
}

struct class_1461ccd90 *sub_1423845f0(void)
{
    struct class_1461ccd90 *v1;

    v1 = (struct class_1461ccd90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1461ccd90_vtbl *)((void *)&g_1461ccd90));
        v1->f0x8_64 = (uint64_t)&g_1461ccdd0;
        v1->f0x60_64 = (uint64_t)&g_1461cce00;
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
    }
    return v1;
}

void sub_142384660(uint64_t a1, struct class_1461ccd90 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_1461ccd90_vtbl *)((void *)&g_1461ccd90));
        a2->f0x8_64 = (uint64_t)&g_1461ccdd0;
        a2->f0x60_64 = (uint64_t)&g_1461cce00;
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
    }
    return;
}

struct class_14659e650 *sub_1423846b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d160));
}

struct class_14659e650 *class_1461cd290__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d140));
}

struct class_1461cd290 *sub_1423846d0(void)
{
    struct class_1461cd290 *v1;

    v1 = (struct class_1461cd290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->vt = ((struct class_1461cd290_vtbl *)((void *)&g_1461cd290));
        v1->f0x8_64 = (uint64_t)&g_1461cd240;
        v1->f0x60_64 = (uint64_t)&g_1461cd270;
    }
    return v1;
}

void sub_142384740(uint64_t a1, struct class_1461cd290 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
        a2->vt = ((struct class_1461cd290_vtbl *)((void *)&g_1461cd290));
        a2->f0x8_64 = (uint64_t)&g_1461cd240;
        a2->f0x60_64 = (uint64_t)&g_1461cd270;
    }
    return;
}

uint64_t sub_142384790(uint64_t a1, struct class_1461ccb10 *a2)
{
    return ((uint64_t)(((struct class_1461ccb10 *)(a2))->dtor()));
}

struct class_1461ccb10 *sub_1423847a0(void *a1, uint32_t a2)
{
    struct class_1461ccb10 *v1;

    v1 = ((struct class_1461ccb10 *)(((char *)(a1)) - 96));
    ((struct class_1461ccb10 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_1461ccb10 *sub_1423847e0(void *a1, uint32_t a2)
{
    struct class_1461ccb10 *v1;

    v1 = ((struct class_1461ccb10 *)(((char *)(a1)) - 8));
    ((struct class_1461ccb10 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_1461ccb10 *sub_142384820(struct class_1461ccb10 *a1, uint32_t a2)
{
    ((struct class_1461ccb10 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136);
    }
    return a1;
}

void *class_1461cd290__vf10(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x49104a1a;
    return a2;
}

struct class_1461cd1e0 *sub_142384860(void)
{
    struct class_1461cd1e0 *v1;

    v1 = (struct class_1461cd1e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->vt = ((struct class_1461cd1e0_vtbl *)((void *)&g_1461cd1e0));
        v1->f0x8_64 = (uint64_t)&g_1461cd240;
        v1->f0x60_64 = (uint64_t)&g_1461cd270;
    }
    return v1;
}

void sub_1423848d0(uint64_t a1, struct class_1461cd1e0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
        a2->vt = ((struct class_1461cd1e0_vtbl *)((void *)&g_1461cd1e0));
        a2->f0x8_64 = (uint64_t)&g_1461cd240;
        a2->f0x60_64 = (uint64_t)&g_1461cd270;
    }
    return;
}

struct class_14659e650 *class_1461cd1e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687d118));
}

uint64_t sub_142384930(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ca8 : 0;
}

struct class_1461ccb10 *sub_142384950(void)
{
    struct class_1461ccb10 *v1;

    v1 = (struct class_1461ccb10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1461ccb10_vtbl *)((void *)&g_1461ccb10));
        v1->f0x8_64 = (uint64_t)&g_1461ccb50;
        v1->f0x60_64 = (uint64_t)&g_1461ccb80;
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
    }
    return v1;
}

void sub_1423849c0(uint64_t a1, struct class_1461ccb10 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_1461ccb10_vtbl *)((void *)&g_1461ccb10));
        a2->f0x8_64 = (uint64_t)&g_1461ccb50;
        a2->f0x60_64 = (uint64_t)&g_1461ccb80;
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
    }
    return;
}

struct class_14659e650 *sub_142384a10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687cf88));
}

struct class_14659e650 *class_1461cd180__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687cf68));
}

struct class_1461cd180 *sub_142384a30(void)
{
    struct class_1461cd180 *v1;

    v1 = (struct class_1461cd180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->vt = ((struct class_1461cd180_vtbl *)((void *)&g_1461cd180));
        v1->f0x8_64 = (uint64_t)&g_1461cd130;
        v1->f0x60_64 = (uint64_t)&g_1461cd160;
    }
    return v1;
}

void sub_142384aa0(uint64_t a1, struct class_1461cd180 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
        a2->vt = ((struct class_1461cd180_vtbl *)((void *)&g_1461cd180));
        a2->f0x8_64 = (uint64_t)&g_1461cd130;
        a2->f0x60_64 = (uint64_t)&g_1461cd160;
    }
    return;
}

uint64_t sub_142384af0(uint64_t a1, struct class_1461cc9f0 *a2)
{
    return ((uint64_t)(((struct class_1461cc9f0 *)(a2))->dtor()));
}

struct class_1461cc9f0 *sub_142384b00(void *a1, uint32_t a2)
{
    struct class_1461cc9f0 *v1;

    v1 = ((struct class_1461cc9f0 *)(((char *)(a1)) - 96));
    ((struct class_1461cc9f0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_1461cc9f0 *sub_142384b40(void *a1, uint32_t a2)
{
    struct class_1461cc9f0 *v1;

    v1 = ((struct class_1461cc9f0 *)(((char *)(a1)) - 8));
    ((struct class_1461cc9f0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
    }
    return v1;
}

struct class_1461cc9f0 *sub_142384b80(struct class_1461cc9f0 *a1, uint32_t a2)
{
    ((struct class_1461cc9f0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136);
    }
    return a1;
}

void *class_1461cd180__vf10(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x950fc840;
    return a2;
}

struct class_1461cd0d0 *sub_142384bc0(void)
{
    struct class_1461cd0d0 *v1;

    v1 = (struct class_1461cd0d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
        v1->vt = ((struct class_1461cd0d0_vtbl *)((void *)&g_1461cd0d0));
        v1->f0x8_64 = (uint64_t)&g_1461cd130;
        v1->f0x60_64 = (uint64_t)&g_1461cd160;
    }
    return v1;
}

void sub_142384c30(uint64_t a1, struct class_1461cd0d0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
        a2->vt = ((struct class_1461cd0d0_vtbl *)((void *)&g_1461cd0d0));
        a2->f0x8_64 = (uint64_t)&g_1461cd130;
        a2->f0x60_64 = (uint64_t)&g_1461cd160;
    }
    return;
}

struct class_14659e650 *class_1461cd0d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14687cf40));
}

uint64_t sub_142384c90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146886ca0 : 0;
}

struct class_1461cc9f0 *sub_142384cb0(void)
{
    struct class_1461cc9f0 *v1;

    v1 = (struct class_1461cc9f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_1461cc9f0_vtbl *)((void *)&g_1461cc9f0));
        v1->f0x8_64 = (uint64_t)&g_1461cca30;
        v1->f0x60_64 = (uint64_t)&g_1461cca60;
        v1->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
    }
    return v1;
}

void sub_142384d20(uint64_t a1, struct class_1461cc9f0 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)((void *)a2)) + 57) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
        a2->vt = ((struct class_1461cc9f0_vtbl *)((void *)&g_1461cc9f0));
        a2->f0x8_64 = (uint64_t)&g_1461cca30;
        a2->f0x60_64 = (uint64_t)&g_1461cca60;
        a2->f0x78_16 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 104) = 0;
    }
    return;
}
