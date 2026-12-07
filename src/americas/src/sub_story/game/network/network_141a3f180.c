#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3f180.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t sub_141a3f180(struct s_141a3f180_0 *a1)
{
    struct s_1405934a0_0 *v1;
    struct s_141a3f180_32 *v2;
    uint32_t local_14;

    v1 = (struct s_1405934a0_0 *)sub_14076bf70(sub_14530dc70(a1->f0x30_64));
    v2 = (struct s_141a3f180_32 *)sub_141a3f1e0(a1->f0x78_64, a1->f0x80_64, v1);
    if (v2 != NULL) {
        sub_141a3efc0(&local_14);
        return sub_140c80c30(v2->f0x78_64, local_14);
    }
    return 0;
}
