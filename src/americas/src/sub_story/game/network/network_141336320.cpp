#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141336320.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"

uint64_t class_146631be0::vf24(void *a2, uint32_t a3, uint32_t a4)
{
    struct s_141336320_32 *v1, *v3;
    uint32_t v2;

    v1 = (struct s_141336320_32 *)this->vt->vf26__purecall(this);
    v2 = atomic_cas32((uint64_t)&v1->f0x14_32, 0, 0xffffffff);
    if (__builtin_expect(!!(-v2 != 0), 0)) {
        v3 = (struct s_141336320_32 *)this->vt->vf27__purecall(this);
        if (v3 == NULL) {
            return 0;
        }
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, a2, a3, a4)   != 0), 1)) {
        return (uint64_t)v3;
    }
    if (v3 == v1) {
        return 0;
    }
    VCALL(v3, 0)(v3, 1);
    return 0;
}
