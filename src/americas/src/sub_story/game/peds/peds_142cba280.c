#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cba280.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/peds/peds_140dde920.h"
#include "americas/src/sub_story/game/task/ai_142cba300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cba280(struct s_142cba280_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5, v7;
    void *v4;
    struct s_142cba300_0 *v6;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)a1->f0x8_64;
            v5 = v2 << 3;
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 != NULL) {
                sub_142cba300(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 240);
                v4 = (void *)a1->f0x8_64;
                v3 = a1->f0x10_16;
            }
            *(uint64_u *)(v4 + v5) = 0;
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    a1->f0x10_16 = 0;
    if (a1->f0x12_16 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
