#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145322350.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a17f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405e04e0.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/task/ai_1405e0a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/task/ai_1453224b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_1465fcb70__vf7(struct class_1465fcb70 *self, struct s_1405e0540_0 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint16_t v1, v10;
    uint64_t v2, v3, v4, v6, v8, v9, v11, v12, v13;
    uint32_t v5;
    struct class_1465fcc30 *v7;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)local_48 = rax;
    v1 = self->f0x18_16;
    v2 = (uint32_t)(((uint64_t)v1 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v3 = (uint64_t)local_48 - v2;
    if (v1 == 0) {
        return 0;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 << 3;
        v7 = *(ptr_u *)(self->f0x10_64 + v6);
        if (v7 == NULL) goto continue_b7;
        v8 = (uint64_t)v7->vt->vf7;
        if (v8 != (uint64_t)sub_1453224b0) {
            if (v8 == (uint64_t)class_1465fcc30__vf7) {
                v9 = class_1465fcc30__vf7(v7, a2);
            } else if (v8 == (uint64_t)class_1465fcb70__vf7) {
                v9 = class_1465fcb70__vf7((struct class_1465fcb70 *)v7, a2);
            } else {
                v9 = ((fn_t)v8)(v7, a2);
            }
        } else {
            v9 = sub_1453224b0(v7);
        }
        if (v9 != 0) {
            sub_1405e0540(a2, *(uint64_u *)(self->f0x10_64 + v6), v9);
            *(uint64_u *)(v3 + ((uint64_t)v5 << 3)) = v9;
            v5 = v5 + 1;
        }
    continue_b7:
        v10 = self->f0x18_16;
        v4 = v4 + 1;
    } while (v4 < v10);
    if (((v5 != 0) & (v5 == v10)) == 0) {
        v11 = 0;
    } else {
        v12 = v5;
        v13 = v12 << 3;
        sub_1405e0a70(v3, v3 + v13, v12);
        self->vt->vf2(self, &local_48[4]);
        v11 = sub_144db9180(v3, v13, sub_145232960(&local_48[4], 4));
    }
    return v11;
}
