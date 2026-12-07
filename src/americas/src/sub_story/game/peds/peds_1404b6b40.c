#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b6b40.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"

int32_t sub_1404b6b40(struct s_14003b530_0 *a1, uint32_t a2)
{
    struct s_1404b6b40_32 *v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    uint32_t local_24;

    v1 = *(ptr_u *)sub_14003b530(a1, a2);
    local_24 = 0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x30_64;
        v5 = 0;
        do {
            sub_1404b6ba0(*(uint64_u *)(v4 + (v5 << 3)), &local_24);
            v5 = v5 + 1;
        } while (v2 != v5);
        v3 = local_24;
    }
    return v3;
}

void sub_1404b6ba0(struct s_1404b6ba0_0 *a1, void *a2)
{
    struct s_1404b6ba0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_1404b6ba0_33 *v5;

    v1 = (struct s_1404b6ba0_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x10_32 + (uint64_t)*(uint32_u *)a2 - 1;
    }
    v2 = a1->f0x9c_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)a1->f0xa0_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL) {
            *(uint32_u *)a2 = v5->f0x10_32 + (uint64_t)*(uint32_u *)a2 - 1;
        }
        v4 = v4 + 1;
        if (v2 == v4) break;
    }
    return;
}
