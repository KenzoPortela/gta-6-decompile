#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f6e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"

uint64_t sub_14581f6e0(void)
{
    return sub_14581f6f0();
}

struct class_14659e650 *sub_14581f6f0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146a5fe98;
    if (v1 == NULL) {
        return sub_140c884b0(&g_146a5fe98, sub_140a982a0);
    }
    return v1;
}
