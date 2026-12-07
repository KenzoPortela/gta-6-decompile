#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145266ef0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"

int32_t sub_145266ef0(struct s_145266ef0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t local_c;

    v1 = sub_145266f30(a1, a2);
    local_c = v1;
    if (__builtin_expect(!!((int32_t)v1 > -1), 0)) {
        v2 = (void *)a1->f0xb0_64;
        VCALL(v2, 29)(v2, &local_c);
        v1 = local_c;
    }
    return v1;
}

int32_t sub_145266f30(struct s_145266f30_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0xa6_16 != 0), 1)) {
        return 0xffffff9c;
    }
    if (a2 != 3) {
        if (a2 == 0) {
            return a1->f0x8c_32;
        }
        if (a2 == 2) {
            return a1->f0x94_32;
        }
        if (a2 == 1) {
            return a1->f0x90_32;
        }
        v1 = 0xffffff9c;
    } else {
        v1 = a1->f0x98_32;
    }
    return v1;
}
