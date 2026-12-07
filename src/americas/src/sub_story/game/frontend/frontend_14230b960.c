#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14230b960.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"

int8_t sub_14230b960(struct s_140c80b90_0 *a1)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_140c80b90(a1) != 0) {
            sub_14230b790(a1);
            return 1;
        }
    }
    return 0;
}
