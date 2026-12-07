#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254fe30.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ef8f0.h"

uint64_t sub_14254fe30(struct s_14254fe30_0 *a1, struct s_14254fe30_1 *a2, uint32_t a3)
{
    struct s_14254fe30_33 *v1;

    if (a2 != NULL) {
        return sub_14254fe60(a2->f0x8_64, a3);
    }
    v1 = *(ptr_u *)(a1->f0x28_64 + 120);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1432ef8f0(v1->f0x2c_32, v1->f0x30_64, a3);
}

uint64_t sub_14254fe60(struct s_14254fe60_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_1432ef8f0(a1->f0x2c_32, a1->f0x30_64, a2);
}
