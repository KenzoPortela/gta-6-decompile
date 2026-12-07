#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe6190.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

void *sub_141fe6190(struct s_145416470_0 *a1, void *a2)
{
    struct s_141fe6190_32 *v1;

    v1 = (struct s_141fe6190_32 *)sub_145416470(a1, a2 + 16);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4dd307d3)   != 0) {
            return (void *)v1;
        }
        v1 = (struct s_141fe6190_32 *)v1->f0x30_64;
        if (v1 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x4dd307d3)   != 0) {
                return (void *)v1;
            }
        }
    }
    return NULL;
}
