#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc9ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/physics/physics_140755020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc9b20.h"
#include "americas/src/sub_story/game/streaming/streaming_141046ed0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

uint64_t class_146393b60::vf4(struct s_140755030_1 *a2)
{
    uint32_t v1, v2;
    uint32_t local_1c;

    if ((uint8_t)sub_144fd5ee0(this) == 0) {
        return sub_140fc9b20(this, a2);
    }
    sub_1408fa480(((struct s_1407bab10_1 *)(a2->f0x8_64)), &local_1c);
    v1 = local_1c;
    if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1) == 0) {
        return sub_140fc9b20(this, a2);
    }
    v2 = this->f0xc_32;
    if (v2 != v1 && v2 != 0 && v2 != 0xa1212100) {
        return v2;
    }
    return sub_140fc9b20(this, a2);
}
