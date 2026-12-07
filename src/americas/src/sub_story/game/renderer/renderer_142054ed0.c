#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142054ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/task/ai_1411e2b60.h"

struct s_142054ed0_0 *sub_142054ed0(struct s_142054ed0_0 *a1, struct s_142054ed0_1 *a2)
{
    struct s_140c3fa70_0 *v1;

    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    if (a2->f0x8_8 == 3) {
        v1 = (struct s_140c3fa70_0 *)a2->f0x0_64;
        if (v1 != NULL) {
            sub_140c3fa70(v1);
        }
    }
    sub_1411e2b60(a1);
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x0_64 = a2->f0x0_64;
    return a1;
}
