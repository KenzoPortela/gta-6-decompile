#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fd7570.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_141fd7570(uint32_t a1)
{
    struct s_141fd7570_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141fd7570_32 *)sub_144dd7540(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (__builtin_expect(!!(!((v2 & 0x100020) != 0)), 0)) {
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | ((v1->f0x8e8_64 != 0) & (uint8_t)(v2 >> 11));
        } else {
            v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
