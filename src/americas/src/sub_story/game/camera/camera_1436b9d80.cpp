#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b9d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/task/ai_1436949d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/camera/camera_145876f60.h"

int32_t class_1464a39f0::vf74(void *a2)
{
    uint32_t v1;
    struct s_1436b9d80_33 *v2;
    struct s_1436b9d80_34 *v3;
    struct s_1436b9d80_35 *v4;

    v1 = this->f0x980_32;
    if (v1 != 0) {
        if (*(uint32_u *)&g_14abbef40 <= v1) {
            return 859;
        }
        this->f0x980_32 = 0;
    }
    v2 = (struct s_1436b9d80_33 *)sub_145876f60(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_142fd8ab0(v2->f0x6c_32, *(uint32_u *)(*(uint64_u *)a2 + 156)) == 0) {
        return 859;
    }
    if ((uint8_t)sub_141b6f430(v2->f0x58_32) != 0) {
        v3 = (struct s_1436b9d80_34 *)sub_144da10f0(*(uint32_u *)(*(uint64_u *)a2 + 156));
        v4 = (struct s_1436b9d80_35 *)sub_145203960(((void *)(v3->f0x650_64)), ((void *)(v3->f0x660_64)), 459, 1);
        if (v4 != NULL && v4->f0x24a_8 != 0) {
            return 859;
        }
    }
    return 1;
}
