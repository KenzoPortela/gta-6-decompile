#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f291d0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"

int8_t sub_145f291d0(struct s_144e62380_0 *a1, struct s_145f291d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_9;

    v1 = sub_144e62330(a1, a3, a5, &local_9);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = local_9;
        a2->f0xbd_8 = v2;
        v1 = (v1 & 0xffffffffffffff00) | v2;
    }
    return v1;
}
