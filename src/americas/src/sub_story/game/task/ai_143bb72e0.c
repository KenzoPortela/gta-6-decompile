#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb72e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145efa930.h"
#include "americas/src/sub_story/game/task/ai_145efa940.h"
#include "americas/src/sub_story/game/task/ai_145efa950.h"
#include "americas/src/sub_story/game/task/ai_145efa970.h"

struct s_145efa970_0 *sub_143bb72e0(void)
{
    struct s_145efa970_0 *v1;

    v1 = (struct s_145efa970_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 4);
    if (v1 != NULL) {
        sub_143bb7320(v1);
    }
    return v1;
}

void sub_143bb7310(uint64_t a1, struct s_145efa970_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143bb7320(a2); return;
}

struct s_145efa970_0 *sub_143bb7320(struct s_145efa970_0 *a1)
{
    sub_145efa970(a1);
    sub_145efa930((void *)a1 + 40);
    sub_145efa950((void *)a1 + 44);
    sub_145efa940((void *)a1 + 56);
    return a1;
}
