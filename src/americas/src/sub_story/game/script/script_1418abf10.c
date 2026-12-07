#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418abf10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"
#include "americas/src/sub_story/game/script/script_145ec2ee0.h"

int8_t sub_1418abf10(uint32_t a1)
{
    struct s_1418abf10_32 *v1;

    if (a1 == 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14a922f90;
    if ((uint8_t)sub_145ec2ee0(v1->f0x4_32) != 0) {
        if ((uint8_t)sub_142b26510(v1, a1) != 0) {
            return sub_1406132b0(v1, a1, 2);
        }
    }
    return 0;
}
