#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14210a660.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/script/script_1408ff6b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

uint64_t class_14665f830::vf30()
{
    struct s_140482540_0 *v1;
    struct s_140482540_0 *v2, *v3;
    struct s_14210a660_32 *v4;
    uint16_t v5;
    uint64_t v6;

    v1 = (struct s_140482540_0 *)this->f0x248_64;
    if (v1 != NULL) {
        sub_1452dfc40(((char *)((void *)this)) + 584, 0);
        sub_140482540(v1);
    }
    v2 = (struct s_140482540_0 *)this->f0x250_64;
    if (v2 != NULL) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_140482540_0 *)this->f0x250_64;
        if (v3 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v3)), ((char *)((void *)this)) + 592);
        }
        this->f0x250_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        sub_140482540(v2);
    }
    if (this->f0x138_64 != 0) {
        v4 = (struct s_14210a660_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 288)));
        if (v4 != NULL) {
            v5 = this->f0x130_16;
            if (v5 != 0) {
                v6 = 0;
                do {
                    sub_1453b5fd0(v4->f0x1790_32, ((void *)(v4->f0x1798_64)), *(uint32_u *)(this->f0x128_64 + (v6 << 2)), this->f0x138_64);
                    v6 = v6 + 1;
                } while (v5 != v6);
            }
        }
    }
    this->f0x130_16 = 0;
    this->f0x140_64 = 0;
    return sub_1408ff6b0(((struct class_14632f570 *)(this)));
}
