#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b6c590.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_140df16e0.h"
#include "americas/src/sub_story/game/network/network_14186f180.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

void *sub_141b6c590(void *a1, struct s_141b6c590_1 *a2)
{
    void *v1;
    struct class_146728580 *v2;
    struct class_146731890 *v3;
    struct class_146729cc0 *v4;

    v1 = (void *)a2->f0x48_64;
    v2 = (struct class_146728580 *)VCALL(v1, 10)(v1, 216, 0);
    if (v2 != NULL) {
        ((struct class_146728580 *)(v2))->ctor_29(a2);
    }
    *(ptr_u *)a1 = v2;
    v3 = (struct class_146731890 *)VCALL(v1, 10)(v1, 248, 0);
    if (v3 != NULL) {
        ((struct class_146731890 *)(v3))->ctor(((struct s_1402bc1e0_32 *)(a2)));
    }
    sub_140bd81c0(((struct class_146728ed0 *)(v2)), ((struct class_146728ed0 *)(v3)));
    v4 = (struct class_146729cc0 *)VCALL(v1, 10)(v1, 80, 0);
    if (v4 != NULL) {
        ((struct class_146729cc0 *)(v4))->ctor(v2);
    }
    return a1;
}

struct class_146731890 *class_146731890::ctor(struct s_1402bc1e0_32 *a2)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->ctor_7(a2);
    this->vt = ((struct class_146731890_vtbl *)((void *)&g_146731890));
    this->f0x90_32 = 21;
    return this;
}

struct class_146728580 *class_146728580::ctor_29(struct class_14663eae8 *a2)
{
    ((struct class_1467288e0 *)((struct class_1467288e0 *)this))->ctor_2(a2, ((struct s_140df03f0_2 *)(&g_146731910)));
    this->vt = ((struct class_146728580_vtbl *)((void *)&g_146728580));
    this->f0x90_32 = 21;
    return this;
}

struct class_14663e220 *class_14663e220::ctor_7(struct s_1402bc1e0_32 *a2)
{
    struct class_14663e220 *self = this;
    struct s_140df0e60_2 *v1;
    struct s_140d3e240_2 *v2;
    uint64_t v3, v4;
    struct s_141b6c6b0_32 *v5;
    uint32_t v6, v7;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];
    uint64_t local_40;

    v1 = (struct s_140df0e60_2 *)sub_140df0b50(a2, ((void *)(&g_146731910)), ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64)));
    sub_140df0bc0(a2, &local_40, 0, ((void *)(&g_14678d1bb)));
    ((struct class_14663e1a0 *)((struct class_14663e1a0 *)self))->ctor_2(local_40, ((struct class_14663eae8 *)(a2)), v1, 0, 1);
    self->vt = ((struct class_14663e220_vtbl *)((void *)&g_14663e220));
    self->f0xd8_64 = (uint64_t)&g_146731910;
    *(uint128_u *)&self->f0xe0_64 = 0;
    self->f0xf0_64 = 0;
    self->f0x80_32 = 64;
    v2 = ((struct s_14005c700_37 *)(*(ptr_u *)&g_14abcaa68));
    if (v2 == NULL) {
        return self;
    }
    v3 = 0;
    for (;;) {
        sub_140d3e240(((struct s_140a869e0_0 *)(&local_70)), ((struct s_1402bc1e0_32 *)(self->f0x98_64)), v2);
        sub_140df16e0(((struct s_1401ca7b0_38 *)(((char *)((void *)self)) + 224)), ((uint64_t)(((char *)((void *)self)) + 224)), self->f0xe8_64 + 1);
        v4 = self->f0xe0_64 + self->f0xe8_64 * 48;
        *(uint32_u *)(v4 - 48) = local_70;
        v5 = (struct s_141b6c6b0_32 *)local_68;
        *(ptr_u *)(v4 - 40) = v5;
        if (v5 != NULL) {
            v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        }
        *(uint32_u *)(v4 - 32) = *(uint32_u *)local_60;
        *(uint64_u *)(v4 - 24) = *(uint64_u *)&local_60[8];
        *(uint128_u *)(v4 - 16) = *(uint128_u *)&local_60[16];
        v6 = *(uint32_u *)local_60;
        if ((v6 & 0x1e) >= 10) {
            if ((v6 >> 9) & 1) {
                sub_140d069b0(((void *)(*(uint64_u *)&local_60[8])));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_60)));
            }
        }
        v7 = *(uint32_u *)local_60;
        if ((v7 & 0x1e) < 10) goto continue_b11;
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    continue_b11:
        sub_140a86af0(&local_68);
        v2 = ((struct s_14005c700_37 *)(*(ptr_u *)(g_14abcaa70 + (v3 << 3))));
        if (v2 != NULL) {
            v3 = v3 + 1;
        } else {
            break;
        }
    }
    if (v3 != -1) {
        self->vt->vf15(self, 0, self);
    }
    return self;
}
