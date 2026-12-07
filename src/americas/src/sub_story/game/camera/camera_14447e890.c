#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447e890.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"

void sub_14447e890(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_140a54d90();
    if (v1 != NULL) {
        VCALL(v1, 21)(v1, 50, a1, 0, 1);
    }
    return;
}
