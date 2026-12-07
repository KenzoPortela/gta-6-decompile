#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076f010.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1453bc230.h"
#include "americas/src/sub_story/game/task/ai_1453bc390.h"

int32_t sub_14076f010(struct s_14076f010_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4;
    uint64_t v2, v6, v7;
    struct s_14076f010_32 *v3;
    struct s_14076f010_33 *v5;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_14076f010_32 *)sub_1453bc390(a1->f0xc_32, a1->f0x10_64, a2, a3);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_14076f010_33 *)v3->f0x10_64;
    v6 = (uint64_t)v4 * 176;
    while (v5->f0x78_32 != a4 || v5->f0xa8_8 != v1) {
        if (v6 == 176) {
            return 0;
        }
        v5 = (void *)v5 + 176;
        v6 = v6 - 176;
    }
    v7 = sub_1453bc230(a1->f0x0_32, v3->f0x18_32, v3->f0x46_8, v5, v2);
    return v7;
}
