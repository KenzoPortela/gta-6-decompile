#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14213e4e0.h"
#include "americas/src/sub_story/game/system/system_140a080f0.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"

int32_t class_1466d1380::vf6(void *a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = this->f0x188_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 != 1) {
            return 0xd810;
        }
        v2 = 0xd850;
    } else {
        v2 = 0xd810;
    }
    v3 = (void *)(a3 + v2);
    return sub_14500d330(a2, ((struct s_140052c00_37 *)(v3)));
}
