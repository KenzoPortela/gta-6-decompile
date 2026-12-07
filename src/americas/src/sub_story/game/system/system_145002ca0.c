#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145002ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"

int32_t sub_145002ca0(struct s_145002ca0_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2, v3;

    v1 = a1->f0x48_32;
    if (__builtin_expect(!!((v1 & 0x1fffffff) != 0), 1)) {
        rax = sub_144e3ee00(v1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    v2 = a1->f0x4c_32;
    if (__builtin_expect(!!((v2 & 0x1fffffff) != 0), 1)) {
        rax = sub_144e3ee00(v2);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    v3 = a1->f0x50_32;
    if ((v3 & 0x1fffffff) == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return sub_144e3ee00(v3);
}
