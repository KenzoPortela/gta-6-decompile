#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddd250.h"
#include "americas/src/sub_story/game/network/network_1405e8cd0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/audio/audio_14322d040.h"
#include "americas/src/sub_story/game/audio/audio_14322d1a0.h"

void sub_143ddd250(uint32_t a1, void *a2, uint8_t a3)
{
    struct class_1463da960 *v1;
    uint128_t local_68;
    uint8_t local_58[56];

    local_68 = insert128(u128(0x39dd20a539dd20a5, 0x39dd20a539dd20a5), a1, 32, 32);
    v1 = (struct class_1463da960 *)sub_1405e8cd0(&local_68);
    if (v1 != NULL) {
        *(ptr_u *)local_58 = (void *)&g_14670dcb0;
        *(uint128_u *)&local_58[40] = 0;
        *(uint128_t *)&local_58[16] = *(uint128_t *)a2;
        *(uint8_t *)&local_58[55] = a3;
        ((struct class_1463da960 *)(v1))->vf9(((struct s_14322d1f0_1 *)(local_58)));
    }
    return;
}
