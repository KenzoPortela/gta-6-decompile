#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14049ba00.h"
#include "americas/src/sub_story/game/frontend/frontend_14049ba20.h"
#include "americas/src/sub_story/game/camera/camera_14049ba50.h"

int8_t sub_14049ba00(void)
{
    if ((uint8_t)sub_14049ba50() != 0) {
        return 1;
    }
    return sub_14049ba20();
}
