#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467c410.h"

int8_t sub_14467c410(void *a1, uint8_t a2)
{
    if ((a2 & 0xfe) != 12) {
        return 0;
    }
    if (a1 == NULL) {
        return 1;
    }
    if (*(int8_t *)(a1 + 1044) >= 0) {
        return (*(uint8_t *)(a1 + 1042) & 8) == 0;
    }
    return 0;
}
