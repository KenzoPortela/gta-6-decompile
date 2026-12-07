#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142056fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/audio/audio_14161d0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"

int32_t class_14650cb30::vf5(struct s_140086830_43 *a2)
{
    uint64_t rdi;
    struct s_142056fe0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    struct s_142056fe0_34 *v5;
    uint8_t local_20[14];

    v1 = (struct s_142056fe0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    *(uint64_u *)&local_20[6] = 0;
    *(uint64_u *)local_20 = 0;
    v2 = sub_1451d1cf0(v1->f0x9c_32, local_20);
    v3 = (rdi & 0xffffffffffffff00) | 2;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = *(uint32_u *)local_20;
    if (v4 == 0) {
        return v3;
    }
    v5 = (struct s_142056fe0_34 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v4);
    if (v5 != NULL) {
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((v5->f0x78_32 & this->f0x10_32) == 0 && (v5->f0x7c_32 & this->f0x14_32) == 0) {
            v3 = (uint8_t)(((this->f0x18_32 & v5->f0x80_32) == 0) + 1);
        }
    }
    return v3;
}
