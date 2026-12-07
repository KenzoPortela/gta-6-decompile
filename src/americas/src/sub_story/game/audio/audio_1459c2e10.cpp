#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2e10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14180ed30.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464dc950 *sub_1459c2e10(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_1464dc950 *v1;

    v1 = (struct class_1464dc950 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_1464dc950 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_1464dc950 *class_1464dc950::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0x9ffd21aa, a2, a3);
    this->vt = ((struct class_1464dc950_vtbl *)((void *)&g_1464dc950));
    return this;
}
