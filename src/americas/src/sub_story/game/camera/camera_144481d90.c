#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144481d90.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"

uint64_t sub_144481d90(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_140a54d90();
    return VCALL(v1, 21)(v1, 47, a1, 0, 1);
}
