#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a172f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"

void sub_145a172f0(void *a1)
{
    void *v1;

    if (a1 != NULL && *(uint8_t *)a1 != 0) {
        v1 = (void *)sub_140968480(a1, 1);
        if (v1 != NULL) {
            VCALL(v1, 26)(v1, a1); return;
        }
    }
    return;
}
