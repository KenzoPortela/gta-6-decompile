#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142070740.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"

int8_t class_146526c30::vf3(uint64_t a2, uint8_t a3)
{
    struct class_146526c30 *self = this;
    uint32_t v1;
    void *v2;
    uint64_t v3, v7;
    uint8_t v4, v5, v8, v10;
    bool v6, v9, v11;
    uint64_t local_38;

    v1 = self->f0x28_32;
    if (v1 != (uint32_t)a2) {
        return v1 == (uint32_t)a2;
    }
    v2 = ((char *)((void *)self)) + 32;
    sub_14516b880(&local_38);
    ((void (*)(FD_ANYARGS))sub_14025b880)(*(uint64_u *)local_38, v2,   &v3);
    v4 = 1;
    v5 = atomic_cas8((uint64_t)&self->f0xed_8, 2, 4);
    v6 = v5 == 2;
    v7 = v6 ? (v3 & 0xffffffffffffff00) | 2 : (v3 & 0xffffffffffffff00) | v5;
    if (!v6) {
        v8 = atomic_cas8((uint64_t)&self->f0xed_8, 3, 4);
        v9 = v8 == 3;
        v7 = v9 ? (v7 & 0xffffffffffffff00) | 3 : (v7 & 0xffffffffffffff00) | v8;
        if (!v9) {
            v10 = atomic_cas8((uint64_t)&self->f0xed_8, 5, 4);
            v11 = v10 == 5;
            v4 = v11;
            v7 = v11 ? (v7 & 0xffffffffffffff00) | 5 : (v7 & 0xffffffffffffff00) | v10;
        }
    }
    if (v4 != 0 && (uint8_t)v7 != 3) {
        if (a3 != 0) {
            self->f0x38_32 = 18;
        }
        self->f0x28_32 = 0;
        self->f0xed_8 = 0;
        self->f0xee_8 = 0;
        self->f0xd8_64 = 0x1ffff0001ffff;
    }
    sub_14516b870();
    a2 = (uint32_t)a2;
    return v1 == (uint32_t)a2;
}
