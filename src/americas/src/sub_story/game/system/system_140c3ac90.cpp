#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c3ac90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/camera/camera_140a429e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_14666e750::vf33(uint64_t a2, struct s_140003340_34 *a3)
{
    void *v1, *v2;
    uint64_t v3;

    this->f0xc4_8 = this->f0xc4_8 | 0x80;
    sub_140c3ad20(this);
    v1 = (void *)this->f0x158_64;
    v2 = ((char *)((void *)this)) + 320;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v3 = ((struct class_1463dbfc0 *)((struct class_1463dbfc0 *)v2))->vf1(0);
    if (a3 != NULL && a3->f0x10_32 == 148) {
        if (this->f0x170_8 == 0) {
            this->f0x170_8 = 1;
        }
        this->f0x138_32 = 0x1ffff;
        this->f0x17c_16 = 0;
    }
    return v3;
}

void sub_140c3ad20(struct class_14666e750 *a1)
{
    void *v1;
    struct s_140c3ad20_33 *v2;
    uint64_t v3;
    uint32_t v4, v6;
    struct s_140c3ad20_34 *v5;

    if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000 || a1->f0x68_32 == 0) {
        return;
    }
    v1 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c3ad20_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return;
    }
    v3 = VCALL(v1, 67)(v1, 0);
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    a1->f0x138_32 = v4;
    a1->f0x17c_16 = ((uint16_t (*)(FD_ANYARGS))VCALL(v1, 68))(v1);
    return;
}
