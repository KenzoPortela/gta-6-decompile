#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef3c50.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

int32_t sub_145ef3c50(struct s_145ef3c50_0 *a1)
{
    uint32_t v1;

    v1 = (a1->f0x8_32 & 0xfffffbce) | 0x10;
    a1->f0x8_32 = v1;
    return v1;
}
