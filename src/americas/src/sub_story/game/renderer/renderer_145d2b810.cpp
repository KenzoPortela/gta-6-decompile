#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2b810.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140c34a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7d90.h"

struct s_140463520_32 *class_1466dfd60::vf1()
{
    struct s_145d2b810_16 *v1;

    v1 = (struct s_145d2b810_16 *)sub_140c36ef0();
    if (v1 != NULL) {
        ((struct class_1466dfd90 *)((struct class_1466dfd90 *)v1))->ctor_2();
    }
    sub_140817f10(v1, 0, this->f0x14_32, this->f0x10_32);
    v1->f0xe0_32 = 3;
    return v1;
}
