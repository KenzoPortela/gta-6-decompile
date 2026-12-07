#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143132ae0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b874b0.h"
#include "americas/src/sub_story/game/task/ai_14312c800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145a95650.h"

struct class_1463cdd50 *sub_143132ae0(uint64_t a1)
{
    struct class_1463cdd50 *v1;

    v1 = (struct class_1463cdd50 *)sub_144f97130(48);
    ((struct class_1463cdf10 *)((struct class_1463cdf10 *)v1))->ctor(a1);
    v1->vt = ((struct class_1463cdd50_vtbl *)((void *)&g_1463cdd50));
    v1->f0x28_64 = 0;
    return v1;
}
