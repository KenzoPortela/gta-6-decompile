#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140030cf0.h"

void sub_140030cf0(void *a1)
{
    void *v1;

    v1 = a1 + 4894;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (2 - (*(uint8_t *)(a1 + 4884) == 0));
    return;
}
