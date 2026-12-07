#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a8730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/streaming/streaming_143697e40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_140281010_32 *class_1464c6c50::vf35(struct s_1436a8730_1 *a2)
{
    struct s_1436a8730_32 *v1;
    struct s_1436a8730_16 *v2;

    v1 = (struct s_1436a8730_32 *)a2->f0x10_64;
    VCALL(a2, 143)(a2, 0);
    v2 = (struct s_1436a8730_16 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 != NULL && (v2->f0xe48_8 & 2) != 0) {
        this->f0x8a_8 = this->f0x8a_8 | 1;
    }
    return v2;
}
