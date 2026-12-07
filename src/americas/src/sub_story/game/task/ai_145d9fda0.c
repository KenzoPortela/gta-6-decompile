#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d9fda0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t sub_145d9fda0(struct s_145d9fda0_0 *a1, struct s_145d9fda0_1 *a2)
{
    struct s_145d9fda0_32 *v1;
    struct s_145d9fda0_33 *v2;
    struct s_145d9fda0_34 *v3;

    if (a2 == NULL) {
        return 0;
    }
    if (a1->f0xc0_64 != 0 && a1->f0xc8_64 != 0) {
        v1 = (struct s_145d9fda0_32 *)sub_1450ab0f0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_145d9fda0_33 *)v1->f0x18_64;
            if (v2 != NULL) {
                v3 = (struct s_145d9fda0_34 *)v2->f0x10_64;
                return sub_140c59a70(v3->f0x60_32, v3->f0x68_64, (void *)a1 + 192);
            }
        }
    }
    return 0;
}
