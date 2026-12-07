#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a54d60.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"

void sub_140a54d60(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_140a54d90();
    VCALL(v1, 21)(v1, 25, a1, 0, 1);
    return;
}
