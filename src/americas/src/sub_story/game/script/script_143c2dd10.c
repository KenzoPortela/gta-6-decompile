#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2dd10.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9610.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9640.h"
#include "americas/src/sub_story/game/network/network_143c1a1c0.h"
#include "americas/src/sub_story/game/script/script_143c21b20.h"

int32_t sub_143c2dd10(uint32_t a1, uint32_t a2)
{
    struct s_1415b9640_0 *v1;

    v1 = (struct s_1415b9640_0 *)sub_143c21b20(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_143c1c1b0(v1, a2);
}
