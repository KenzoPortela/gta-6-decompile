#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d44010.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/network/network_1454bb8b0.h"
#include "americas/src/sub_story/game/network/network_1454bb950.h"

int8_t sub_140d44010(void)
{
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_140d44030();
    return 1;
}

void class_1466d16a0::sub_140d44030()
{
    struct s_1454bb950_0 *v1;
    uint64_t v2;

    sub_1454bb8b0(((char *)((void *)this)) + 16);
    v1 = (struct s_1454bb950_0 *)this->f0x29748_64;
    v2 = this->f0x29744_32;
    sub_1454bb950(v1, ((struct s_140006c10_32 *)(((char *)((void *)v1)) + (v2 << 4))), v2); return;
}
