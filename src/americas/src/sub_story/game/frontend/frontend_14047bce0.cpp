#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/network/network_141a74540.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_1451c36f0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

void class_146401850::sub_14047bce0(void *a2, uint32_t a3, uint64_t x1)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_140316980_1 *v4;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3;
    v2 = ((char *)((void *)this)) + v1;
    v3 = ((char *)(v2)) + 388;
    if (*(uint8_t *)v3 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + (v1 << 4) + 256);
        return;
    }
    if (((uint8_t)sub_1451c36f0(this, a3) & 8) != 0) {
        sub_1451fccf0(&local_48);
        sub_144f2b0e0(&local_58);
        *(uint128_t *)(((char *)((void *)this)) + (v1 << 4) + 256) = v_fmuladd32x4(local_48, u128(0x4120000041200000, 0x4120000041200000), local_58);
    } else {
        sub_141a74640(this, local_78, a3);
        if (*(uint8_t *)(((char *)(v2)) + 384) == 0) {
            v4 = NULL;
        } else {
            v4 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)((void *)this)) + (v1 << 4) + 304)));
        }
        sub_141a74620(this, &local_7c, a3);
        sub_140316980(&local_68, v4, ((struct s_140005a50_0 *)(local_78)), local_7c);
        *(uint128_t *)(((char *)((void *)this)) + (v1 << 4) + 256) = local_68;
    }
    *(uint8_t *)v3 = 1;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + (v1 << 4) + 256);
    return;
}
