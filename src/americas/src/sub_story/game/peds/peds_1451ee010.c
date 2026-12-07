#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ee010.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"

int32_t sub_1451ee010(uint64_t a1)
{
    struct s_1451ee010_32 *v1;
    uint32_t v2;

    v1 = (struct s_1451ee010_32 *)sub_1451ee030(a1);
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
    } else {
        v2 = 7;
    }
    return v2;
}

void *sub_1451ee030(uint64_t a1)
{
    struct s_1451ee030_32 *v1;
    void *v2;

    v1 = (struct s_1451ee030_32 *)sub_1451ee050(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1->f0x20_64;
    } else {
        v2 = NULL;
    }
    return v2;
}
