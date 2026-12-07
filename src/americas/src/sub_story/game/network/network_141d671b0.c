#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d671b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"

void sub_141d671b0(void *a1, uint32_t a2)
{
    struct s_144fb0780_0 *v1;
    uint64_t v2;

    v1 = a1 + 216;
    v2 = (uint64_t)a2 << 8;
    do {
        sub_144fb0780(v1);
        sub_144fb0780((void *)v1 - 152);
        sub_144fb0780((void *)v1 - 184);
        v1 = (void *)v1 + 256;
        v2 = v2 - 256;
    } while (v2 != 0);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
