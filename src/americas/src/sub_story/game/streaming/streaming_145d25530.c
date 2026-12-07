#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d25530.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"

int8_t sub_145d25530(struct s_145d25530_0 *a1)
{
    struct s_145d25530_32 *v1;
    uint64_t v2;

    v1 = (struct s_145d25530_32 *)a1->f0x350_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == 1) {
            v2 = sub_14182f020((void *)a1 + 864);
            if ((uint8_t)v2 != 0) {
                return a1->f0x390_32 == 1;
            }
        }
    }
    return 0;
}
