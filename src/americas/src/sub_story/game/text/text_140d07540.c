#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140d07540.h"
#include "americas/src/sub_story/game/text/text_140d07580.h"

void *sub_140d07540(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;

    v1 = a5;
    v2 = (void *)sub_140d07580(a1, a2, a3);
    memcpy(v2 + 12, a4, v1);
    return v2;
}
