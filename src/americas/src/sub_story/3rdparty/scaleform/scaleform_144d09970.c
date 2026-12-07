#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09970.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d18ce0.h"

uint64_t sub_144d09970(uint64_t a1, struct s_144d09970_1 *a2, struct s_144d09970_2 *a3, struct s_1412c7770_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d09970_32 *v1;
    struct s_144d09970_33 *v2;
    struct s_144d09970_34 *v3;
    struct s_144d09970_35 *v4;
    void *v5;
    uint32_t v6, v9;
    uint8_t v7, v8;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[12];

    v1 = (struct s_144d09970_32 *)a6;
    v2 = (struct s_144d09970_33 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = (uint64_t)a4;
    v3 = (struct s_144d09970_34 *)a2->f0x10_64;
    v4 = (struct s_144d09970_35 *)v3->f0x218_64;
    v5 = (void *)v4 + 72;
    *(ptr_u *)local_30 = v5;
    v4->f0x60_32 = v4->f0x60_32 + 1;
    v6 = v1->f0x10_32;
    *(uint32_u *)&local_30[8] = v6;
    v7 = a2->f0xb8_8;
    if (v7 != 0) {
        v8 = v7;
    } else {
        v2 = (struct s_144d09970_33 *)sub_144d18ce0(*(uint64_u *)(v2->f0x28_64 + 152));
        v8 = a2->f0xb8_8;
        v3 = (struct s_144d09970_34 *)__clobbered_rdx;
    }
    if ((v8 & 1) == 0) {
        v2 = (struct s_144d09970_33 *)sub_1412c7770(a4, local_30);
        v3 = (struct s_144d09970_34 *)__clobbered_rdx;
    }
    v9 = v4->f0x60_32;
    v4->f0x60_32 = v9 - 1;
    if (v9 == 1) {
        return sub_140d0a190(v5, v3);
    }
    return (uint64_t)v2;
}
