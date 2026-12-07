#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145868f90.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14180ed30.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420404c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464cf6f0 *sub_145868f90(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_1464cf6f0 *v1;

    v1 = (struct class_1464cf6f0 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_1464cf6f0 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_1464cf6f0 *class_1464cf6f0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464cf1d0 *)((struct class_1464cf1d0 *)this))->ctor(0xe465ce34, a2, a3);
    this->vt = ((struct class_1464cf6f0_vtbl *)((void *)&g_1464cf6f0));
    this->f0x980_32 = 0;
    return this;
}
