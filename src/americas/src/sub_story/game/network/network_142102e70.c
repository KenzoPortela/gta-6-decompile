#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102e70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"

int8_t class_14664f090__vf4(void)
{
    struct s_142102e70_32 *v1;

    v1 = (struct s_142102e70_32 *)sub_145047900();
    return *(uint8_t *)(v1->f0xdc_8 != 0 ? (uint64_t)v1 + 219 : (uint64_t)v1 + 230);
}
