#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f5e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_1440abc70.h"

int8_t sub_14438f5e0(struct s_14438f5e0_0 *a1, uint64_t a2, uint128_t a3, void *a4)
{
    uint64_t v1, v4;
    uint8_t v2, v5;
    void *v3;
    uint8_t local_48[32];

    if ((uint8_t)sub_140299090(a1) != 0) {
        v1 = a1->f0x18_64;
        v2 = v1 == 1;
        v3 = (void *)a1 + 24 + v1;
        if (((v3 == NULL) | v2) == 0) {
            *(v256_u *)local_48 = *(v256_u *)a4;
            v4 = sub_1440ada40(v3, a2, a3, local_48);
            v5 = 1;
            a1 = (struct s_14438f5e0_0 *)(uint64_t)(uint32_t)v4;
            return v5 & (uint8_t)(uint64_t)a1;
        }
        a1 = (struct s_14438f5e0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v2);
    }
    return 0 & (uint8_t)(uint64_t)a1;
}
