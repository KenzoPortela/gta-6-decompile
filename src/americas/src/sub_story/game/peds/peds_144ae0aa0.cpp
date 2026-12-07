#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae0aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/peds/peds_144ae08a0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void class_1466d2b80::vf4()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_144ae0aa0_32 *v4;

    v1 = this->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(this->f0x30_64 + 8);
    v3 = (uint32_t)v1 << 4;
    do {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v2)) - 8)));
        if (v4 == NULL) goto continue_b5;
        v5 = sub_14526f780(v4->f0x9c_32);
        if (v5 != 0) {
            sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v5))))), v2);
        }
    continue_b5:
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    return;
}
