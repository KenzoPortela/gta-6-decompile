#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc3c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

struct s_1404b8950_0 *sub_141adc3c0(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3, uint16_t a4)
{
    struct s_1404b8950_0 *v1;

    v1 = (struct s_1404b8950_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_1404b8950(v1, a2, a3, a4);
}
