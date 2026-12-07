#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540e2e0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int8_t sub_14540e2e0(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_14540e2e0_32 *v1;
    struct s_14540e2e0_35 *v2;
    int16_t v3;
    void *v4;

    v1 = *(ptr_u *)(a2 + ((uint64_t)a3 << 3));
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 24) + 368);
        if (v2 != NULL) {
            v3 = v1->f0x11ae_16;
            if (v3 != -1) {
                v4 = (void *)v2->f0x180_64;
                return *(uint16_u *)(v4 + ((uint64_t)(uint32_t)v3 << 1)) == 0xffff;
            }
        }
    }
    return 0;
}
