#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14373bce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd070.h"
#include "americas/src/sub_story/game/scene/scene_142cebc30.h"
#include "americas/src/sub_story/game/task/ai_144f01370.h"

int32_t class_146357160::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373bce0_32 *v1;
    struct s_14373bce0_33 *v2;
    struct s_14373bce0_34 *v3;
    struct s_14373bce0_35 *v4;

    v1 = (struct s_14373bce0_32 *)sub_144f01370(a2, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373bce0_33 *)v1->f0x1010_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14373bce0_34 *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14373bce0_35 *)v3->f0x10_64;
    if ((~v4->f0x348_32 & this->f0x10_32) == 0 && (~v4->f0x34c_32 & this->f0x14_32) == 0 && (~v4->f0x350_32 & this->f0x18_32) == 0 && (~v4->f0x354_32 & this->f0x1c_32) == 0 && (~v4->f0x358_32 & this->f0x20_32) == 0 && (~v4->f0x35c_32 & this->f0x24_32) == 0 && (~v4->f0x360_32 & this->f0x28_32) == 0 && (~v4->f0x364_32 & this->f0x2c_32) == 0) {
        return (uint32_t)((~v4->f0x368_32 & this->f0x30_32) == 0);
    }
    return 0;
}
