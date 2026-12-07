#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145869b60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_140a53260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_145869b60(struct class_1463c30a0 *a1)
{
    struct s_145869b60_33 *v1;

    sub_144ecf9d0(a1);
    v1 = (struct s_145869b60_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        if (a1->f0x830_64 == v1->f0x1610_64) {
            sub_14004f4b0(v1);
        }
    }
    sub_144ecf9b0(); return;
}
