#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432bbe60.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"

int32_t sub_1432bbe60(struct s_141565b50_0 *a1, struct s_1432bbe60_1 *a2, struct s_141565b50_3 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_141565b50_2 *v2;
    struct s_141565b50_1 *v3;

    v1 = a5;
    v2 = (struct s_141565b50_2 *)a2->f0x18_64;
    v3 = (struct s_141565b50_1 *)a2->f0x30_64;
    if (v3 == NULL) {
        v3 = (struct s_141565b50_1 *)a2->f0x0_64;
    }
    return sub_141565b50(a1, v3, v2, a3, a4, v1);
}
