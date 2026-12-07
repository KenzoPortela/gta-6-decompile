#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144305150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

uint64_t sub_144305150(void *a1)
{
    struct s_144305150_32 *v1;
    uint32_t v2;
    struct s_144305150_34 *v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_144305150_32 *)sub_144dd7540(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)((void *)v1 + 2116) == 2 || *(uint32_u *)((void *)v1 + 2120) == 2 || *(uint32_u *)((void *)v1 + 2124) == 2) {
        v3 = (struct s_144305150_34 *)sub_144e371c0(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v3->f0x62_8 = 1;
        }
        *(uint32_u *)((void *)v1 + 2132) = 0;
        v1 = (struct s_144305150_32 *)v3;
    }
    return (uint64_t)v1;
}
