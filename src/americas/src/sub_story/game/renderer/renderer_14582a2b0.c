#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582a2b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/streaming/streaming_14434f3c0.h"

uint64_t sub_14582a2b0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce2528;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146ce2528, sub_140979f70);
        sub_141293be0(&g_146ce24dd, 0x8451f94f);
        sub_141293be0(&g_146ce2505, 0x2e8ffceb);
    }
    return (uint64_t)v1;
}
