#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141947310.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e130.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141947420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

void sub_141947310(struct s_14038e8e0_3 *a1, struct s_141947310_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_141947420_0 *v1;
    struct s_14038e8e0_0 *v2;
    v256_t v3;
    uint64_t v4, v5;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[48];

    v1 = (struct s_141947420_0 *)sub_1451b7e20(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14038e8e0_0 *)sub_141947420(v1);
    if (v2 == NULL) {
        return;
    }
    sub_14038e1e0(v2, local_78, a3, a4, 0);
    sub_14038e180(v2, local_88, a2->f0x9c_32, a4);
    sub_14038e130(local_78, *(uint32_u *)&local_88[4], *(uint64_u *)&local_88[8]);
    if (*(uint32_u *)&local_78[4] != 0) {
        sub_14038e8e0(v2, local_68, 0, a1, local_78, 0);
        v3 = *(v256_u *)local_68;
        *(v256_u *)((void *)a1 + 16) = *(v256_u *)&local_68[16];
        *(v256_u *)a1 = v3;
    }
    *(uint32_u *)&local_88[4] = 0;
    v4 = *(uint64_u *)&local_88[8];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&local_78[4] = 0;
    v5 = *(uint64_u *)&local_78[8];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return;
}
