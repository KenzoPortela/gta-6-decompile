#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c0ee0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/streaming/streaming_141787dd0.h"

struct s_141787eb0_0 *sub_1457c0ee0(struct s_1457c0ee0_0 *a1, uint32_t a2)
{
    struct s_141787eb0_0 *v1;

    v1 = (struct s_141787eb0_0 *)sub_1457c0f10(a1->f0x20_64, a1->f0x68_32, a2);
    if (a1->f0x3f0_8 == 0) {
        a1->f0x3f0_8 = 1;
    }
    return v1;
}

struct s_141787eb0_0 *sub_1457c0f10(struct s_14050c730_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_141787eb0_0 *v1;

    v1 = (struct s_141787eb0_0 *)sub_14050c730(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_141787eb0(v1, a3);
}
