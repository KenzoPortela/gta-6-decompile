#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14589b660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/script/script_142928bf0.h"

uint64_t sub_14589b660(void)
{
    return sub_14589b670();
}

struct class_14659e650 *sub_14589b670(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146948aa8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146948aa8, sub_140a982a0);
    }
    return v1;
}
