#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14574f730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14574f730(void *a1, uint32_t a2)
{
    struct class_1466e1f70 *v1;
    uint64_t v2, v4, v5, v6;
    void *v3;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(((uint64_t)(a1))); return;
        }
        return;
    }
    v1 = ((struct class_1466e1f70 *)(((char *)(a1)) + 752));
    v2 = (uint64_t)a2 * 1040;
    for (;;) {
        ((struct class_1466e1f70 *)(v1))->dtor();
        v3 = *(ptr_u *)(((char *)((void *)v1)) - 8);
        if (v3 != NULL) {
            VCALL(v3, 2)(v3);
        }
        if (*(uint16_u *)(((char *)((void *)v1)) - 454) != 0) {
            v4 = *(uint64_u *)(((char *)((void *)v1)) - 464);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(((char *)((void *)v1)) - 470) != 0) {
            v5 = *(uint64_u *)(((char *)((void *)v1)) - 480);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        sub_144b94c80(((struct s_1400095e0_35 *)(((char *)((void *)v1)) - 520)));
        v1 = ((struct class_1466e1f70 *)(((char *)((void *)v1)) + 1040));
        v6 = v2 - 1040;
        if (v2 == 1040) break;
        v2 = v6;
    }
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
