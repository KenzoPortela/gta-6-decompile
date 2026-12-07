#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144deb550.h"
#include "americas/src/sub_story/game/system/system_140019cc0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4b00.h"

int32_t sub_144deb550(struct s_144deb550_0 *a1, struct s_144ff4b00_0 *a2, uint16_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140019cc0(((uint32_t)a3 << 2) + a1->f0x8_64);
    if (((uint32_t)v1 & 0x7fffffff) != 0) {
        return v1;
    }
    if ((uint32_t)v1 > 0xffff) {
        v2 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    }
    return sub_144ff4b00(a2, a1->f0x18_32);
}
