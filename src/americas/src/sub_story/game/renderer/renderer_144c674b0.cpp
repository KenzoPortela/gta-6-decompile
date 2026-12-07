#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c674b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fb10.h"
#include "americas/src/sub_story/game/renderer/renderer_144c673e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

void class_146705f70::vf16()
{
    if (this->f0x98_8 == 1) {
        sub_144c675a0(this);
        this->f0x98_8 = 0;
    }
    return;
}

void class_146705f70::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 != 0 || this->f0x98_8 != 0) {
        return;
    }
    this->sub_144c67530(); return;
}

int32_t class_146705f70::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(1, 4);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    return v2;
}

uint64_t class_146705f70::sub_144c67530()
{
    struct s_144c67530_32 *v1;
    void *v2, *v3;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (struct s_144c67530_32 *)this->f0x8_64;
    if (v1->f0x38_32 != 0) {
        v2 = ((char *)((void *)this)) + 80;
        sub_145227d00(((struct s_1403805c0_0 *)(v2)), &local_28);
        v1 = (struct s_144c67530_32 *)sub_14119fb10(((struct s_14119fa90_32 *)(local_28)), local_20);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 1)) {
            v1 = (struct s_144c67530_32 *)sub_145227d00(((struct s_1403805c0_0 *)(v2)), &local_28);
            v3 = (void *)local_28;
            if (v3 != NULL) {
                v1 = (struct s_144c67530_32 *)VCALL(v3, 77)(v3, this->f0x8_64 + 56);
                this->f0x98_8 = (uint8_t)(uint64_t)v1;
            }
        }
    }
    return (uint64_t)v1;
}

void sub_144c675a0(struct class_146705f70 *a1)
{
    void *v1, *v2;
    struct s_1453588a0_0 *v3;
    uint64_t v4, v5;
    struct s_144c675a0_33 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];

    v1 = ((char *)((void *)a1)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_38);
    if ((uint8_t)sub_14119fb10(((struct s_14119fa90_32 *)(local_38)), local_28) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_38);
    v2 = (void *)local_38;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v3, &local_38);
    if (local_38 == 0) {
        v4 = (uint64_t)&local_38;
        v5 = 0;
    } else {
        sub_1453588a0(v3, &local_30);
        v6 = ((struct s_140250010_38 *)(*(ptr_u *)(local_30 + 8)));
        if (v6 == NULL) {
            v4 = (uint64_t)&local_30;
            v5 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v4 = (uint64_t)&local_30;
            v5 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((v6->f0x158_8 & 1) == 0);
        }
    }
    VCALL(v2, 78)(v2, v4, v5); return;
}
