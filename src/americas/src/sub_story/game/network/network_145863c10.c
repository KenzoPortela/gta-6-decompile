#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/network/network_145863ec0.h"

void sub_145863c10(struct class_14666e750 *a1)
{
    uint32_t v1;
    struct s_145863c10_33 *v2;
    struct s_145863c10_34 *v3;

    sub_144ecf9d0(a1);
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_145863c10_33 *)sub_144dd7510(v1);
    if (v2 != NULL) {
        v3 = (struct s_145863c10_34 *)sub_144f855e0(v2->f0x9c_32);
        if (v3 == NULL || v3->f0x1e0_8 != 31) {
            sub_14020d670(a1, sub_145863ec0(v1, v2, 0, 0, 1), 0);
        }
    }
    sub_144ecf9b0(); return;
}
