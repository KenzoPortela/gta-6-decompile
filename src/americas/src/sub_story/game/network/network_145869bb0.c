#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145869bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145869bb0(struct class_1463c30a0 *a1)
{
    struct s_145869bb0_32 *v1;
    struct s_1400b25e0_0 *v2;
    struct s_145869bb0_33 *v3;
    void *v4;
    uint128_t v5;

    sub_144ecf9d0(a1);
    v1 = (struct s_145869bb0_32 *)a1->f0x10_64;
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(sub_144e6ea40(v1->f0x9c_32));
    sub_1400b25e0(v2, 0x7603e029);
    v3 = (struct s_145869bb0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    sub_140bd3520((void *)v3 + 8144);
    if (v3->f0x1c8_32 == a1->f0x844_32) {
        v4 = (void *)v3 + 440;
        sub_1402bbf80(v4, v2, 0);
        v3->f0x1b9_8 = v3->f0x1b9_8 & 0xef;
        ((void (*)(FD_ANYARGS))sub_141b652d0)(v4, v1, 1,   &v5);
        sub_141b65320(a1, v5, 1);
    }
    a1->f0x840_32 = 0;
    sub_144ecf9b0(); return;
}
