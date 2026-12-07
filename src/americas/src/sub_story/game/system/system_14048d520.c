#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14048d520.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/camera/camera_140f5db90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_14048d520(void *a1, struct s_14048d520_1 *a2, struct s_140f5dd90_0 *a3)
{
    struct s_1402191e0_0 *v1;

    sub_140f5db90(a1, a2, a3);
    v1 = (struct s_1402191e0_0 *)sub_144e6e9f0(a3);
    sub_140678320(v1, a2->f0xe0_64, a2->f0x101_8); return;
}
