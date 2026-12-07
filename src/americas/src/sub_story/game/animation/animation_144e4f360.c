#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4f360.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/peds/peds_1414b29a0.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f490.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"

void sub_144e4f360(struct s_144e4f360_0 *a1, struct s_144e4f360_1 *a2)
{
    uint32_t v1, v4, v6, v12;
    uint8_t v2;
    struct s_144e4f360_32 *v3;
    uint64_t v5, v7, v8, v9, v11;
    struct s_144e4f4f0_0 *v10;
    uint8_t local_258[36];
    uint32_t local_234;
    uint8_t local_230[8];

    if (a1->f0x408_8 != 0) {
        return;
    }
    v1 = ((uint32_t)a2->f0x1a_16 >> 5) & 0xf;
    if (v1 == 6) {
        a1->f0x408_8 = 1;
        return;
    }
    if (v1 == 0) {
        a1->f0x408_8 = 1;
        return;
    }
    *(uint64_u *)local_230 = 128;
    v2 = a2->f0x16_8;
    v3 = (struct s_144e4f360_32 *)sub_144e4f4e0(v2);
    sub_144e4f4b0(a2->f0x0_32, v2, &local_234);
    v4 = local_234;
    v5 = *(uint64_u *)(v3->f0x0_64 + 160);
    if (v5 != (uint64_t)sub_14003bf10) {
        if (v5 == (uint64_t)class_1461ced80__vf20) {
            class_1461ced80__vf20((struct class_1461ced80 *)v3, v4, local_230);
        } else if (v5 != (uint64_t)sub_144e6ff70) {
            ((fn_t)v5)(v3, v4, local_230);
        } else {
            sub_144e6ff70(v3, v4, local_230);
        }
    } else {
        sub_14003bf10(v3, v4, local_230);
    }
    v6 = *(uint32_u *)&local_230[4];
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 2;
        v8 = 0;
        v9 = a1->f0x4_32;
        do {
            v10 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
            v11 = sub_144e4f490(v10, *(uint32_u *)(local_258 + v8 + 48));
            v12 = v9 + 1;
            v8 = v8 + 4;
            a1->f0x4_32 = v12;
            *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v9 << 3) + 8) = v11;
            v9 = v12;
        } while (v7 != v8);
    }
    a1->f0x408_8 = 1;
    return;
}
