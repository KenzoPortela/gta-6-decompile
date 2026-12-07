#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void class_146384d40::sub_140613e80()
{
    struct s_140613e80_32 *v1;
    struct s_140613f30_0 *v2;
    uint128_t v3, v4;
    void *v5;
    uint128_t local_28;
    uint128_t local_18;

    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return;
    }
    v1 = (struct s_140613e80_32 *)sub_140613f30(((struct s_140613f30_0 *)(this->f0x18_64)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((uint8_t)this->sub_140613f50(v1->f0x10_32) == 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0x10_32 != 0), 0)) {
        this->f0x10_32 = 0;
    }
    v2 = (struct s_140613f30_0 *)this->f0x18_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 144);
        v4 = *(uint128_t *)(((char *)((void *)v2)) + 160);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            v5 = *(ptr_u *)&g_14a9e88c0;
            local_18 = v4;
            local_28 = v3;
            sub_1411534e0(v5, &local_28, &local_18);
        }
    }
    return;
}

uint64_t sub_140613f30(struct s_140613f30_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144f93d60(a1->f0x24_32, ((void *)(a1->f0x28_64)), 181)));
}

int32_t class_146384d40::sub_140613f50(uint128_t a2)
{
    struct class_146384d40 *self = this;
    uint64_t rax;
    void *v1;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        rax = self->sub_140613f80(v1, a2);
        self = (struct class_146384d40 *)__clobbered_rcx;
    }
    return ((uint64_t)self & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)rax);
}

int8_t class_146384d40::sub_140613f80(void *a2, float a3)
{
    uint64_t rax;
    struct s_140613f80_32 *v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140613f80_32 *)this->f0x18_64;
    if (v1 != NULL) {
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, local_68);
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            rax = VCALL(v2, 8)(v2, local_68);
            if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
                return 1;
            }
        }
    }
    local_58 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_58, &local_38);
    v3 = v_fsub32x4(local_38, *(uint128_u *)(((char *)((void *)this)) + 32));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return a3 * a3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
}
