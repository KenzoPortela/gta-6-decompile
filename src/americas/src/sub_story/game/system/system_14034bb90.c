#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034bb90.h"

void sub_14034bb90(void *a1)
{
    void *v1, *v2;

    v1 = a1 + 2858;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0x7f;
    v2 = a1 + 2859;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    return;
}
