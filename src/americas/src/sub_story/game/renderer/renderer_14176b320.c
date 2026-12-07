#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b320.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_14176b320(struct s_14176b320_0 *a1)
{
    sub_1400fd6e0(&g_149ce1f40);
    if (a1 != NULL) {
        a1->f0x150_32 = 3;
        sub_14176b360(a1);
    }
    sub_140522430(&g_149ce1f40); return;
}

void sub_14176b360(struct s_14176b360_0 *a1)
{
    a1->f0x110_64 = 0;
    return;
}
