#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145574ad0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

int8_t sub_145574ad0(uint32_t a1)
{
    struct s_145574ad0_32 *v1;
    struct s_145574ad0_33 *v2;
    int32_t v3;
    struct s_145574ad0_34 *v4;

    v1 = (struct s_145574ad0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145574ad0_33 *)v1->f0x660_64;
    v3 = v2->f0x10_32;
    if (v3 >= 0) {
        v4 = *(ptr_u *)((void *)v2 + ((int64_t)v3 << 3) + 32);
        if (v4 != NULL && (v4->f0xd0_32 & 0x7ff) == 164) {
            return 1;
        }
    }
    return 0;
}
