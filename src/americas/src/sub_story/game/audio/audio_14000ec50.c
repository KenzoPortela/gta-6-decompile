#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000ec50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/audio/audio_144e96ad0.h"
#include "americas/src/sub_story/game/audio/audio_144e96af0.h"
#include "americas/src/sub_story/game/audio/audio_144eab9e0.h"

void sub_14000ec50(struct s_14000ec50_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144eab9e0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = (struct s_144eab9e0_0 *)a1->f0xa0_64;
    if (v1 != NULL) {
        sub_144e96ad0(local_68);
        sub_144e96af0(local_78);
        *(uint32_u *)local_78 = a3;
        *(uint32_u *)&local_78[4] = (uint8_t)(a3 >> 32);
        *(ptr_u *)local_58 = local_78;
        *(ptr_u *)&local_58[8] = (void *)sub_1448b3fe0;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        *(uint8_t *)&local_78[8] = (uint8_t)(a3 >> 40) != 0;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        v2 = *(uint64_u *)local_78;
        v3 = *(uint32_u *)&local_78[8];
        *(ptr_u *)local_78 = a1;
        *(ptr_u *)&local_78[8] = local_68;
        *(uint64_u *)local_68 = v2;
        *(uint32_u *)&local_68[8] = v3;
        *(uint32_u *)&local_68[12] = a2;
        sub_144eab9e0(v1, local_58);
    }
    return;
}
