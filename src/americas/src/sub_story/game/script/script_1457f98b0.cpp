#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f98b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/system/system_141e18520.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c4aa0.h"
#include "americas/src/sub_story/game/network/network_1458e9ae0.h"

struct s_141e18520_0 *class_1461a81b0::vf26()
{
    struct s_1457f98b0_16 *v1;

    ((struct class_14619f590 *)((struct class_14619f590 *)this))->vf26();
    sub_1457f98f0(((struct s_140096f50_129 *)(sub_1458e9b40())), ((char *)((void *)this)) + 464);
    v1 = (struct s_1457f98b0_16 *)sub_14076bf70(((struct s_14050c330_0 *)(this)));
    v1->f0x1324_32 = 9;
    return v1;
}

void sub_1457f98f0(struct s_1457f98f0_0 *a1, void *a2)
{
    a1->f0xa0_64 = (uint64_t)a2;
    return;
}
