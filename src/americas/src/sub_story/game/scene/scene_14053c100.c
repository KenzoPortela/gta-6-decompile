#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053c100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

int32_t sub_14053c100(struct s_14053c150_0 *a1)
{
    struct s_14053c100_32 *v1;
    void *v2;

    v1 = (struct s_14053c100_32 *)sub_14053c150(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_1452fb8a0(v1->f0x56f0_32, 1);
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2)   != 0) {
            return 0;
        }
    }
    return v1->f0x5f2c_32;
}
