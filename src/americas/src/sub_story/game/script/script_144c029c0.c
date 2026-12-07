#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c029c0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_142aa4150.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"

void sub_144c029c0(uint32_t a1)
{
    struct s_142aa4150_0 *v1;
    uint32_t local_4;

    local_4 = a1;
    v1 = (struct s_142aa4150_0 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_4);
    if (v1 == NULL) {
        return;
    }
    sub_142aa4150(v1); return;
}
