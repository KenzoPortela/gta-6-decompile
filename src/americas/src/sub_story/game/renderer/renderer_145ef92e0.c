#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef92e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/camera/camera_143b639d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b26840.h"

void sub_145ef92e0(void)
{
    struct s_145ef92e0_32 *v1;
    struct s_145ef92e0_33 *v2;
    uint64_t v3;
    uint8_t local_28[24];

    v1 = *(ptr_u *)&g_149e2ff18;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145ef92e0_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        sub_140cb9ac0(v2);
        v3 = v2->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        v1 = *(ptr_u *)&g_149e2ff18;
    }
    v1->f0x20_64 = 0;
    if (*(uint8_t *)&g_1492757b8 != 0) {
        sub_145b268a0(local_28);
        sub_140107cf0(local_28, &g_149275740, 0);
    } else {
        sub_143b639e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    *(uint64_u *)&g_149e2ff18 = 0;
    return;
}
