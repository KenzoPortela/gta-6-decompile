#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145574bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"

int32_t sub_145574bf0(struct s_145574bf0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;
    struct s_145574bf0_32 *v5;
    struct s_145574bf0_33 *v6;

    v1 = a1->f0x414c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = (void *)a1 + 0x2bb0;
    v4 = v1;
    do {
        if (v2 >= a1->f0x2a70_32) {
            v5 = NULL;
        } else {
            v5 = *(ptr_u *)(v3 - 1408);
        }
        if (v2 >= a1->f0x2ff0_32) goto continue_b6;
        v6 = *(ptr_u *)v3;
        if (((v6 == NULL) | (v5 == NULL)) != 0) goto continue_b6;
        if (v5->f0x30_32 == 0x20000 && v6->f0x30_32 == 0x20000 && *(uint64_u *)(v3 - 1416) != *(uint64_u *)(v3 - 8)) {
            sub_140f5c870(a1, (uint32_t)v2);
            v4 = a1->f0x414c_32;
        }
    continue_b6:
        v2 = v2 + 1;
        v3 = v3 + 184;
    } while (v2 < v4);
    return v4;
}
