#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e5f750.h"
#include "americas/src/sub_story/game/script/script_140e5f830.h"

int32_t sub_140e5f750(void *a1)
{
    uint32_t v1;
    uint8_t local_19[1];

    if ((uint8_t)sub_140e5f830(a1, 6, local_19) != 0) {
        return 6;
    }
    if ((uint8_t)sub_140e5f830(a1, 5, local_19) != 0) {
        return 5;
    }
    if ((uint8_t)sub_140e5f830(a1, 4, local_19) != 0) {
        return 4;
    }
    if ((uint8_t)sub_140e5f830(a1, 3, local_19) != 0) {
        v1 = 3;
    } else if ((uint8_t)sub_140e5f830(a1, 2, local_19) != 0) {
        v1 = 2;
    } else if ((uint8_t)sub_140e5f830(a1, 1, local_19) != 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_140e5f830(a1, 0, local_19) != 0 ? (uint32_t)0 : 7;
    }
    return v1;
}
