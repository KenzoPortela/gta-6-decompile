#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6dde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406c0200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1453762f0.h"

void sub_141f6dde0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    struct s_141f6dde0_32 *v4;

    v1 = (uint64_t)a2 << 4;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v2;
        v4 = ((struct class_14667fa28 *)(*(ptr_u *)v3));
        if (v4 == NULL || (v4->f0x6c_8 & 4) != 0) goto continue_b5;
        if (*(uint8_t *)(((char *)(v3)) + 12) != 1) {
            __trap("bp");
        }
        ((struct class_14667fa28 *)((struct class_14667fa28 *)v4))->dtor();
        sub_1400bc0e0(((uint64_t)(v4)));
        *(uint64_u *)v3 = 0;
    continue_b5:
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
