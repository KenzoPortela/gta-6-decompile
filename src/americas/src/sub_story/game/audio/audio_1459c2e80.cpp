#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2e80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14180ed30.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464e9db0 *sub_1459c2e80(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_1464e9db0 *v1;

    v1 = (struct class_1464e9db0 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_1464e9db0 *)(v1))->ctor(a2, a3);
    }
    return v1;
}

struct class_1464e9db0 *class_1464e9db0::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xc66965bf, a2, a3);
    this->vt = ((struct class_1464e9db0_vtbl *)((void *)&g_1464e9db0));
    return this;
}

struct class_1464e9db0 *sub_1459c2ef0(uint64_t a1, struct s_141a289f0_2 *a2, struct s_145072400_1 *a3)
{
    struct class_1464e9db0 *v1;

    v1 = (struct class_1464e9db0 *)sub_14180ed30();
    if (v1 != NULL) {
        ((struct class_1464e9db0 *)(v1))->ctor_2(a2, a3);
    }
    return v1;
}

struct class_1464e9db0 *class_1464e9db0::ctor_2(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(0xbc3ca0e1, a2, a3);
    this->vt = ((struct class_1464e9db0_vtbl *)((void *)&g_1464e9db0));
    return this;
}
