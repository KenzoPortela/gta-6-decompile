#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142dee5a0.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"

uint64_t class_146622ff0::vf4()
{
    struct s_142dee5a0_32 *v1;

    v1 = (struct s_142dee5a0_32 *)sub_145168730(this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v1->f0x38_64)))));
}
