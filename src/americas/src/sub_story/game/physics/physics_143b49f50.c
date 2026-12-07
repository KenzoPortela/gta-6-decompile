#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b49f50.h"
#include "americas/src/sub_story/game/physics/physics_143b42640.h"
#include "americas/src/sub_story/game/physics/physics_143b49f40.h"

void sub_143b49f50(uint32_t a1, uint8_t a2)
{
    struct s_143b42640_0 *v1;

    v1 = (struct s_143b42640_0 *)sub_143b49f40(a1);
    if (v1 == NULL) {
        return;
    }
    sub_143b42640(v1, 0, a2); return;
}
