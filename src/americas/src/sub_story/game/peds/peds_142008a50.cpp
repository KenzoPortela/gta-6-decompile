#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142008a50.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/stats/stats_140d9b320.h"
#include "americas/src/sub_story/game/frontend/frontend_140daa8f0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_1453afbe0.h"

uint64_t class_1463d9c70::vf14()
{
    struct s_142008a50_32 *v1;
    uint32_t v2, v5, v6, v7;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_142008a50_32 *)sub_144e74830();
    v2 = v1->f0x258_32;
    v3 = v1->f0x25e_8;
    v4 = ((uint64_t)(sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())))));
    if (__builtin_expect(!!((v3 == 0 && v2 != 3) || (v4 != 0 && this->f0x2c9_8 == 0)), 0)) {
        v5 = this->f0x258_32;
        if (v5 == 0) {
            v6 = 1;
            this->f0x258_32 = v6;
        } else if (v5 == 2) {
            v7 = 3;
            this->f0x258_32 = v7;
        }
    }
    if (this->f0x230_64 == 0) {
        if (this->f0x258_32 != 2) {
            this->f0x258_32 = 3;
        }
    }
    return class_1465adee0__vf14((struct class_1465adee0 *)this);
}
