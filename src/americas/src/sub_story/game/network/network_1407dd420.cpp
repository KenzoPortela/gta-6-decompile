#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/audio/audio_141ba1610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d95e0.h"
#include "americas/src/sub_story/game/peds/peds_1459dcbd0.h"

void sub_1407dd420(void)
{
    struct s_1407dd440_0 *v1;

    v1 = ((struct s_1403837e0_33 *)(*(ptr_u *)&g_147f00510));
    if (v1 != NULL) {
        ((struct class_146195668 *)(v1))->sub_1407dd440(); return;
    }
    return;
}

void class_146195668::sub_1407dd440()
{
    struct class_1463012d0 *v1;

    v1 = (struct class_1463012d0 *)this->f0x2a0_64;
    if (v1 != NULL) {
        v1->vt->vf3(v1);
    }
    this->sub_1407dd4f0(); return;
}

void class_1463012d0::vf3()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x1044_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x1048_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 3)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void class_1463013b0::vf3()
{
    struct class_1463013b0 *self = this;
    uint64_t rax;
    uint8_t v1;
    bool v2;
    uint64_t v3, v4;

    if (self->f0x78_8 != 1) {
        return;
    }
    v1 = atomic_cas8((uint64_t)&self->f0x79_8, 1, 0);
    v2 = v1 == 1;
    if (__builtin_expect(!!(((uint8_t)(v2 ? (rax & 0xffffffffffffff00) | 1 : (rax & 0xffffffffffffff00) | v1) & 1) == 0), 1)) {
        return;
    }
    v3 = self->f0x10_64;
    if (v3 != 0) {
        v4 = self->f0x8_64;
        if (v4 == 0) {
            ((fn_t)v3)(self); return;
        }
        ((fn_t)v3)(v4, self); return;
    }
    return;
}

void class_146195668::sub_1407dd4f0()
{
    void *v1;
    uint8_t local_28[16];

    if (__builtin_expect(!!(this->f0x250_32 != 0), 0)) {
        v1 = ((char *)((void *)this)) + 48;
        ((struct class_146188928 *)((struct class_146188928 *)local_28))->ctor();
        for (;;) {
            if ((uint8_t)sub_1456d95e0(((struct s_1456d95e0_0 *)(v1)), ((struct class_146188928 *)(local_28))) == 0) break;
            sub_1459dcbd0(this, ((struct s_140014c20_0 *)(local_28)));
        }
    }
    return;
}
