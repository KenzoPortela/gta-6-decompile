#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a3130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/system/system_14020a770.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_1414a3230.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void *sub_1414a3130(struct class_146629a40 *a1, struct s_1414a3130_1 *a2)
{
    uint32_t v1, v4;
    struct s_144dd3550_0 *v2;
    struct s_1414a3230_0 *v3;
    void *v5, *v6;
    uint64_t v7, v10, v11;
    struct s_144dd3550_0 *v8;
    struct s_1414a3130_33 *v9;
    uint32_t local_64;
    uint8_t local_60[28];

    v1 = *(uint32_u *)(sub_14020a770(a1) + 16);
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v1, local_60);
    v3 = (struct s_1414a3230_0 *)sub_144dd3550(v2, *(uint32_u *)local_60, 287);
    if (v3 == NULL) {
        return NULL;
    }
    *(uint64_u *)&local_60[16] = 0;
    *(uint32_u *)&local_60[24] = 0;
    sub_1414a3230(v3, local_60);
    v4 = *(uint32_u *)&local_60[24];
    if (v4 == 0) {
        return NULL;
    }
    v5 = *(ptr_u *)&local_60[16];
    v6 = v5 + ((uint64_t)v4 << 2);
    do {
        v7 = *(uint32_u *)v5;
        v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v7, &local_64);
        v9 = (struct s_1414a3130_33 *)sub_144dd3550(v8, local_64, 284);
        if (v9 == NULL) goto continue_b8;
        if (v9->f0x5_8 == 0) goto continue_b8;
        v10 = 0;
        do {
            v11 = sub_144e66270(*(uint32_u *)((void *)v9 + (v10 << 2) + 8));
            if ((uint32_t)v11 == a2->f0x4_32) {
                return (void *)v9;
            }
            v10 = v10 + 1;
        } while (v10 < v9->f0x5_8);
    continue_b8:
        v5 = v5 + 4;
    } while (v5 != v6);
    return NULL;
}
