#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e901f0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/script/script_1419056f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e90340.h"

struct class_14674b160 *sub_145e901f0(void)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    struct class_14674b160 *v4;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_14aad3d18 = (void *)sub_145e90340;
    *(ptr_u *)&g_14aad3d28 = (void *)sub_145e90350;
    *(ptr_u *)&g_14aad3d38 = (void *)sub_145e90360;
    *(ptr_u *)&g_14aad3d30 = (void *)&g_14aad3d18;
    *(ptr_u *)&g_14aad3d48 = (void *)sub_145e90370;
    *(ptr_u *)&g_14aad3d58 = (void *)sub_145e90380;
    *(ptr_u *)&g_14aad3d50 = (void *)&g_14aad3d38;
    *(ptr_u *)&g_14abce390 = (void *)&g_14aad3d58;
    *(uint64_u *)&g_14aad3d20 = v1;
    *(ptr_u *)&g_14aad3d40 = (void *)&g_14aad3d28;
    *(ptr_u *)&g_14aad3d60 = (void *)&g_14aad3d48;
    sub_140433170(&local_10);
    v2 = (void *)local_10;
    if (v2 != NULL) {
        VCALL(v2, 3)(v2, 0, 0);
        VCALL(v2, 0)(v2, 1);
    }
    sub_1419057b0(&local_10);
    v3 = (void *)local_10;
    if (v3 != NULL) {
        VCALL(v3, 3)(v3, 0, 0);
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (struct class_14674b160 *)sub_141acdb00(&local_10);
    v5 = (void *)local_10;
    if (v5 == NULL) {
        return v4;
    }
    VCALL(v5, 3)(v5, 0, 0);
    return VCALL(v5, 0)(v5, 1);
}
