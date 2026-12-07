#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b9e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/camera/camera_145876f60.h"

int32_t class_1464a39f0__vf75(uint64_t a1, struct s_1436b9e40_1 *a2)
{
    struct s_1436b9e40_33 *v1;
    struct s_1436b9e40_34 *v2;
    struct s_1436b9e40_35 *v3;
    uint32_t v4, v5, v7, v8, v10;
    struct s_1436b9e40_36 *v6;
    uint64_t v9;

    v1 = (struct s_1436b9e40_33 *)sub_145876f60(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v1 == NULL) {
        return 180;
    }
    if ((uint8_t)sub_141b6f430(v1->f0x58_32) == 0) {
        return 180;
    }
    v2 = (struct s_1436b9e40_34 *)sub_142fd87b0(v1->f0x128_32);
    if (v2 != NULL && v2->f0x1a8_32 != 0) {
        return 180;
    }
    v3 = (struct s_1436b9e40_35 *)a2->f0x10_64;
    if (v3 == NULL) {
        return 180;
    }
    v4 = v3->f0x10_32;
    if (sub_1405e46f0(v4) == 0) {
        return 180;
    }
    v5 = v1->f0x70_32;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = v7 * v6->f0x8_32 + v6->f0x0_64;
                v10 = v9 == sub_1405e46f0(v4) ? (uint32_t)1 : 180;
                return v10;
            }
        }
    }
    v9 = 0;
    v10 = v9 == sub_1405e46f0(v4) ? (uint32_t)1 : 180;
    return v10;
}
