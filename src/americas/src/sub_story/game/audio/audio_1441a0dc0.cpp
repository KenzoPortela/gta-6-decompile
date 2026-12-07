#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1441a0dc0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

uint64_t class_1465b18f0::vf17()
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, &local_14);
        if (local_14 != 0x55d14f19) {
            v2 = (void *)this->f0x38_64;
            VCALL(v2, 2)(v2, &local_18);
            if (local_18 != 0x49beaa0a) {
                return 0;
            }
        }
        v3 = *(uint64_u *)(sub_144ea4d00() + 232);
        return v3;
    }
    return 0;
}
