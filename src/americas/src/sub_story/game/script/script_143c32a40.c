#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a260.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t sub_143c32a40(struct s_143c32a40_0 *a1, uint32_t a2, float a3, uint32_t a4)
{
    struct s_143c32a40_32 *v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143c32a40_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v2 = (void *)v1->f0xc08_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_14271a260(v2, a2, a4);
    if ((int32_t)v3 >= 1) {
        return (float)(int32_t)v3 + a3 > (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
    }
    return 0;
}
