#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b62ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef8ff0.h"

struct s_145ef8ff0_0 *sub_143b62ce0(void)
{
    struct s_145ef8ff0_0 *v1;

    v1 = (struct s_145ef8ff0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ef8ff0(v1);
    }
    return v1;
}
