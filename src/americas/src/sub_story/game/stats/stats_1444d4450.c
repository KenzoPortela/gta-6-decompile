#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d4450.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"

void sub_1444d4450(uint32_t a1)
{
    void *v1;

    if (a1 != 0) {
        if (sub_140a54d90() != 0) {
            v1 = (void *)sub_140a54d90();
            VCALL(v1, 21)(v1, 48, a1, 0, 1);
        }
    }
    return;
}
