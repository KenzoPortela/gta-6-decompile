#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bba540.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

int32_t sub_140bba540(struct s_140bba540_0 *a1, struct s_140bba540_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_14651ebd0 *)((struct class_14651ebd0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

void sub_140bba590(struct s_140bba590_0 *a1, uint64_t a2)
{
    struct s_140bba590_33 *v1;
    struct s_140bba590_34 *v2;
    struct s_140bba590_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 111) {
        return;
    }
    v1 = ((struct s_140bba590_33 *)(*(ptr_u *)(a1->f0x8_64 + 880)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140bba590_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab0a0));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140bba590_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

int32_t class_14651ebd0::vf2()
{
    void *v1;
    struct s_140bba650_32 *v2;
    struct s_140bba650_33 *v3;
    struct s_140bba650_34 *v4;
    struct s_140bba650_35 *v5;
    struct s_140bba650_36 *v6;
    struct s_140bba650_37 *v7;
    struct s_140bba650_38 *v8;
    struct s_140bba650_39 *v9;
    struct s_140bba650_40 *v10;
    struct s_140bba650_41 *v11;
    struct s_140bba650_42 *v12;
    struct s_140bba650_43 *v13;
    struct s_140bba650_44 *v14;
    struct s_140bba650_45 *v15;
    struct s_140bba650_46 *v16;
    struct s_140bba650_47 *v17;

    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    this->f0x570_32 = 0;
    v1 = ((char *)((void *)this)) + 1456;
    v2 = (struct s_140bba650_32 *)this->f0x4b0_64;
    if (v2 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v2)));
        this->f0x4b0_64 = 0;
        VCALL(v2, 0)(v2, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(v1)));
    v3 = (struct s_140bba650_33 *)this->f0x4b8_64;
    if (v3 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v3)));
        this->f0x4b8_64 = 0;
        VCALL(v3, 0)(v3, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 1624)));
    v4 = (struct s_140bba650_34 *)this->f0x4c0_64;
    if (v4 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v4)));
        this->f0x4c0_64 = 0;
        VCALL(v4, 0)(v4, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 1792)));
    v5 = (struct s_140bba650_35 *)this->f0x4c8_64;
    if (v5 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v5)));
        this->f0x4c8_64 = 0;
        VCALL(v5, 0)(v5, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 1960)));
    v6 = (struct s_140bba650_36 *)this->f0x4d0_64;
    if (v6 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v6)));
        this->f0x4d0_64 = 0;
        VCALL(v6, 0)(v6, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 2128)));
    v7 = (struct s_140bba650_37 *)this->f0x4d8_64;
    if (v7 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v7)));
        this->f0x4d8_64 = 0;
        VCALL(v7, 0)(v7, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 2296)));
    v8 = (struct s_140bba650_38 *)this->f0x4e0_64;
    if (v8 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v8)));
        this->f0x4e0_64 = 0;
        VCALL(v8, 0)(v8, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 2464)));
    v9 = (struct s_140bba650_39 *)this->f0x4e8_64;
    if (v9 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v9)));
        this->f0x4e8_64 = 0;
        VCALL(v9, 0)(v9, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 2632)));
    v10 = (struct s_140bba650_40 *)this->f0x4f0_64;
    if (v10 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v10)));
        this->f0x4f0_64 = 0;
        VCALL(v10, 0)(v10, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 2800)));
    v11 = (struct s_140bba650_41 *)this->f0x4f8_64;
    if (v11 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v11)));
        this->f0x4f8_64 = 0;
        VCALL(v11, 0)(v11, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 2968)));
    v12 = (struct s_140bba650_42 *)this->f0x500_64;
    if (v12 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v12)));
        this->f0x500_64 = 0;
        VCALL(v12, 0)(v12, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 3136)));
    v13 = (struct s_140bba650_43 *)this->f0x508_64;
    if (v13 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v13)));
        this->f0x508_64 = 0;
        VCALL(v13, 0)(v13, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 3304)));
    v14 = (struct s_140bba650_44 *)this->f0x510_64;
    if (v14 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v14)));
        this->f0x510_64 = 0;
        VCALL(v14, 0)(v14, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 3472)));
    v15 = (struct s_140bba650_45 *)this->f0x518_64;
    if (v15 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v15)));
        this->f0x518_64 = 0;
        VCALL(v15, 0)(v15, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 3640)));
    v16 = (struct s_140bba650_46 *)this->f0x520_64;
    if (v16 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v16)));
        this->f0x520_64 = 0;
        VCALL(v16, 0)(v16, 1);
    }
    sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 3808)));
    v17 = (struct s_140bba650_47 *)this->f0x528_64;
    if (v17 != NULL) {
        sub_140080400(this, ((struct class_1462ea990 *)(v17)));
        this->f0x528_64 = 0;
        VCALL(v17, 0)(v17, 1);
    }
    return sub_1409fe3a0(((struct class_1462ea988 *)(((char *)((void *)this)) + 3976)));
}
