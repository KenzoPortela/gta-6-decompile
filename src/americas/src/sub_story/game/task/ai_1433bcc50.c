#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433bcc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_141a5c550.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_1433bcc50(struct s_1433bcc50_0 *a1)
{
    struct s_1433bcc50_32 *v1;
    uint64_t v2, v4;
    struct s_1433bcc50_33 *v3;

    v1 = (struct s_1433bcc50_32 *)a1->f0x10_64;
    v2 = sub_144f3aef0(v1->f0x9c_32);
    if (v2 != 0) {
        sub_145478af0(v2 + 16, 97, *(uint32_u *)&g_14abbef40);
    }
    v3 = (struct s_1433bcc50_33 *)sub_1452da260(v1);
    if (v3 != NULL) {
        if (v3->f0x1888_64 == 0) {
            sub_140a44730(v3, 1);
        } else {
            sub_140c58fe0(sub_145451dc0(v3), 0.0);
        }
    }
    v4 = sub_144d9f7c0(v1->f0x9c_32);
    if (v4 != 0) {
        sub_1409981c0(v4 + 8144, a1);
    }
    sub_141a5c550(v1); return;
}
