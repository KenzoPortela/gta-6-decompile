#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580e8a0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_141951eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a407f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8c80.h"

void *sub_14580e8a0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct class_146682770 *v3;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 37)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = (struct class_146682770 *)sub_141a407f0();
        if (v3 != NULL) {
            ((struct class_146682770 *)(v3))->ctor();
            return (void *)v3;
        }
    }
    return NULL;
}

struct class_146682770 *class_146682770::ctor()
{
    ((struct class_146682670 *)((struct class_146682670 *)this))->ctor();
    this->vt = ((struct class_146682770_vtbl *)((void *)&g_146682770));
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0xe8_32 = 16;
    return this;
}
