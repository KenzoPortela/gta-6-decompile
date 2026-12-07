#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a1d0.h"

void *sub_14182a190(int32_t a1)
{
    struct s_14182a190_32 *v1;

    if (a1 <= 12) {
        v1 = (struct s_14182a190_32 *)sub_14182a1d0(*(uint32_u *)(g_149e71a08 + (int64_t)a1 * 40));
        if (v1 != NULL) {
            return v1->f0x18_32 == 7 ? (void *)v1 : NULL;
        }
    }
    return NULL;
}
