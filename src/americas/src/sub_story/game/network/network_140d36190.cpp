#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d36190.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1408b9260.h"
#include "americas/src/sub_story/game/network/network_140d360e0.h"
#include "americas/src/sub_story/game/network/network_142702150.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_140d36190(struct s_140d36190_0 *a1, uint32_t a2, uint32_t a3)
{
    struct class_1462b03e0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    uint8_t local_f0[192];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = a3;
    v4 = ((uint64_t)(sub_143b2a3d0(v2)));
    if (v4 == 0) {
        v5 = v2;
    } else {
        sub_143b27690(((struct s_14046d820_33 *)(v4 + 24)), a2, (uint8_t)a3);
        v5 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_1408b9260(a1->f0x34_32, v5) != 0) {
        ((struct class_146240760 *)((struct class_146240760 *)local_f0))->ctor(a1, a2, (uint8_t)a3);
        v1->vt->vf1(v1, local_f0, 0, v3);
        ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    }
    sub_143b2a420(a2, a1, (uint8_t)a3);
    return;
}
