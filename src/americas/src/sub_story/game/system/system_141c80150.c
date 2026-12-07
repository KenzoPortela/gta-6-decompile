#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c80150.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14238cbe0.h"

uint64_t sub_141c80150(void)
{
    return sub_141c80160();
}

struct class_14659e650 *sub_141c80160(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146875238;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146875238, sub_14238cf40);
    }
    return v1;
}
