#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144adb770.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_144f389c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"

void sub_144adb770(uint64_t a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v3, *v14;
    struct s_144adb770_32 *v4;
    struct s_144adb770_33 *v5;
    uint16_t v6, v8;
    uint64_t v7, v12, v15, v16;
    struct s_144adb770_34 *v9;
    struct s_144adb770_35 *v10;
    uint8_t v11;
    int64_t v13;
    uint8_t local_50[12];

    sub_144f389c0(a1, (uint16_t)a2, local_50);
    v1 = *(uint32_u *)&local_50[8];
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)local_50;
    v3 = v2 + ((uint64_t)v1 << 3);
    do {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) goto continue_b15;
        v5 = (struct s_144adb770_33 *)v4->f0x10_64;
        if (v5 == NULL) goto continue_b15;
        v6 = v5->f0x18_16;
        if (v6 == 0) goto continue_b15;
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(v5->f0x10_64 + (v7 << 3));
            v10 = *(ptr_u *)v9->f0x0_64;
            if (v10 == NULL) goto continue_b14;
            v11 = v10->f0x1_8;
            a2 = (a2 & 0xffffffffffffff00) | v11;
            if (v11 == 0) goto continue_b14;
            v12 = 0;
            do {
                v13 = *(uint64_u *)(v9->f0x10_64 + (v12 << 3));
                if (v13 >= 0) goto continue_b10;
                v14 = (void *)((uint64_t)v13 & 0x7fffffffffffffff);
                if (__builtin_expect(!!(v14 != NULL), 0)) {
                    v15 = *(uint64_u *)&g_14a92da40;
                    v16 = sub_1450e2130(v14);
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146b16378 + 320))(v15, v16);
                    a2 = (__clobbered_rdx & 0xffffffffffffff00) | v10->f0x1_8;
                }
            continue_b10:
                v12 = v12 + 1;
            } while (v12 < (uint8_t)a2);
            v8 = v5->f0x18_16;
        continue_b14:
            v7 = v7 + 1;
        } while (v7 < v8);
    continue_b15:
        v2 = v2 + 8;
    } while (v2 != v3);
    return;
}
