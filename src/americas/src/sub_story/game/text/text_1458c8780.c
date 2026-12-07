#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c8780.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/scene/scene_14434c0a0.h"

uint64_t sub_1458c8780(void)
{
    return sub_1458c8790();
}

struct class_14659e650 *sub_1458c8790(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146ce35b8;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146ce35b8, sub_140a982a0);
    }
    return v1;
}
