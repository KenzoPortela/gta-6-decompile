#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1200.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/physics/physics_142eb43d0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void *class_1466220f0::vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    uint32_t local_18;
    uint32_t local_10;

    if (a5 == 0) {
        v1 = *(uint64_u *)(g_1463952a0 + ((int64_t)(int8_t)this->f0x10_8 << 3));
        local_18 = this->f0x20_32;
        v2 = a3;
        v3 = (void *)"%s 0x%08x";
    } else {
        v4 = this->f0x20_32;
        v1 = *(uint64_u *)(g_1463952a0 + ((int64_t)(int8_t)this->f0x10_8 << 3));
        local_10 = this->f0xc_32;
        local_18 = v4;
        v2 = a3;
        v3 = (void *)"%s 0x%08x (0x%08x)";
    }
    return (void *)sub_144fcb2d0(a2, v2, v3, v1);
}
