#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b98b0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/scene/scene_1415a3880.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f10.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_14195c8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

void *sub_1445b98b0(void *a1, uint32_t a2, struct s_1445b98b0_2 *a3, struct s_141661c00_0 *a4)
{
    struct class_146635df0 *v1;
    struct s_14503e5b0_0 *v2;
    struct class_14663bde0 *v3;
    int32_t v4;
    void *v5;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_1445b99e0(((struct s_141662600_0 *)(local_38)), a1, a2, a3);
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    if ((uint32_t)sub_141661c00(a4, ((struct s_141661c00_1 *)(local_48)), ((struct s_140045f20_0 *)(local_38))) != 3) {
        v1 = (struct class_146635df0 *)sub_1420ff340(((struct s_14025ea20_1 *)(local_48)));
    } else {
        v2 = (struct s_14503e5b0_0 *)VCALL(a3, 1)(a3, a1, a2);
        if (v2 == NULL) {
            sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_48[8])), ((void *)(&g_14678d1bb)));
            v1 = NULL;
        } else {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v1 = (struct class_146635df0 *)v3->vt->vf10__purecall(v3, 64, 0);
            if (v1 == NULL) {
                sub_14459c210(((struct s_14055d480_35 *)(*(uint64_u *)&local_48[8])), ((void *)(&g_14678d1bb)));
            } else {
                ((struct class_146635df0 *)(v1))->ctor_3(v2, ((struct s_140045f20_0 *)(local_38)));
                sub_1415a3880(((struct s_1415a3880_0 *)(*(uint64_u *)&local_48[8])), ((struct class_146568df0 *)(v1)));
            }
            sub_14503e5c0(v2);
        }
    }
    v4 = *(uint32_u *)local_48;
    if (v4 != 1) {
        if (v4 >= 2) {
            sub_14503e5c0(((struct class_146568df0 *)(*(uint64_u *)&local_48[8])));
        }
    } else {
        sub_140d07710(((struct class_146568df0 *)(*(uint64_u *)&local_48[8])));
    }
    v5 = *(ptr_u *)local_38;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5, *(uint64_u *)&local_38[8]);
    }
    return (void *)v1;
}

void sub_1445b99e0(struct s_141662600_0 *a1, void *a2, uint32_t a3, struct s_14503e5b0_0 *a4)
{
    struct class_14663bde0 *v1;
    struct class_1466386d8 *v2;
    void *v3, *v4, *v5, *v8, *v9;
    uint32_t v6, v10;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v11;
    struct s_14503e5b0_0 *v12;
    uint64_t local_48;
    uint64_t local_40;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_1466386d8 *)v1->vt->vf10__purecall(v1, 40, 0);
    v2->f0x8_32 = 1;
    v3 = ((char *)((void *)v2)) + 24;
    v2->vt = ((struct class_1466386d8_vtbl *)((void *)&g_1466386d8));
    v2->f0x10_64 = 0;
    sub_140ebb920(v3);
    sub_140d074e0(&local_48, a2);
    sub_141725760(local_48, ((struct s_140343780_0 *)(&local_40)));
    sub_140eaf680(((struct s_140343780_0 *)(v3)), ((struct s_140343780_0 *)(&local_40)));
    v4 = (void *)(local_40 & 0xfffffffffffffffc);
    v5 = ((char *)(v4)) + 8;
    v6 = atomic_add32((uint64_t)v5, 0xffffffff);
    if (v6 == 1) {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, v4);
    }
    v8 = (void *)(local_48 & 0xfffffffffffffffc);
    v9 = ((char *)(v8)) + 8;
    v10 = atomic_add32((uint64_t)v9, 0xffffffff);
    if (v10 == 1) {
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, v8);
    }
    v2->f0x20_32 = a3 & 3;
    sub_14503e5b0(a4);
    v12 = (struct s_14503e5b0_0 *)v2->f0x10_64;
    if (v12 != NULL) {
        sub_14503e5c0(v12);
    }
    v2->f0x10_64 = (uint64_t)a4;
    sub_141662600(a1, &g_146d32aa8, ((struct class_146639ac0 *)(v2)));
    sub_14503e5c0(((struct class_146568df0 *)(v2))); return;
}

struct class_146635df0 *class_146635df0::ctor_3(struct class_146568df0 *a2, struct s_140045f20_0 *a3)
{
    struct class_146635df0 *self = this;
    void *v1;
    struct s_14503e5b0_0 *v2;

    v1 = ((char *)((void *)self)) + 40;
    self->vt = ((struct class_146635df0_vtbl *)((void *)&g_14674a860));
    self->f0x8_32 = 1;
    self->f0x10_64 = 0;
    self->vt = ((struct class_146635df0_vtbl *)((void *)&g_146635df0));
    *(uint128_u *)&self->f0x18_64 = 0;
    sub_140438820(v1);
    sub_14503e5b0(a2);
    v2 = (struct s_14503e5b0_0 *)self->f0x18_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v2, 240);
    }
    self->f0x18_64 = (uint64_t)a2;
    sub_141662320(((struct s_140045f20_0 *)(v1)), a3);
    self->f0x38_32 = 0;
    return self;
}

uint64_t class_146635df0__vf8(uint64_t a1, struct s_1445b9b80_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x18_64 & 0xfffffffffffffffc;
    v2 = sub_1454c8ab0(((void *)(v1 + 12)), *(uint64_u *)v1 & 0x7fffffffffffffff);
    v3 = a2->f0x10_64;
    return v2 ^ ((v3 >> 7) ^ a2->f0x20_32 ^ v3);
}

int8_t class_146635df0::vf9(struct s_1415d5f10_0 *a2, struct s_1445b9bc0_2 *a3)
{
    struct s_1445b9bc0_32 *v1;
    uint32_t v2;

    if (a3->f0x0_64 == (uint64_t)this) {
        v1 = (struct s_1445b9bc0_32 *)a3->f0x8_64;
        if (__builtin_expect(!!((uint32_t)strcmp(((void *)((a2->f0x18_64 & 0xfffffffffffffffc) + 12)), ((void *)((v1->f0x18_64 & 0xfffffffffffffffc) + 12))) == 0 && a2->f0x10_64 == v1->f0x10_64), 0)) {
            v2 = a2->f0x20_32;
            return v2 == v1->f0x20_32;
        }
    }
    return 0;
}

struct class_1466386d8 *class_1466386d8::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;
    struct s_14503e5c0_0 *v5;
    struct class_14663bde0 *v6;

    this->vt = ((struct class_1466386d8_vtbl *)((void *)&g_1466386d8));
    v1 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (struct s_14503e5c0_0 *)this->f0x10_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, this);
    }
    return this;
}
