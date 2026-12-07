#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a505e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"

int32_t sub_140a505e0(struct s_1416deaf0_0 *a1, struct s_140f59450_1 *a2)
{
    if (((a2 == NULL) | (a1 == NULL)) != 0 || *(uint8_t *)&g_14a950829 != 1) {
        return 0;
    }
    return sub_140f59450(a1, a2);
}
