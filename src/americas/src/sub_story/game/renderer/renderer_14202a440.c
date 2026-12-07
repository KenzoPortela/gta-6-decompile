#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a440.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t sub_14202a440(struct s_14117c1a0_0 *a1, uint64_t a2)
{
    struct s_14202a440_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14202a440_32 *)sub_14117c1a0(a1, a2);
    if (v1 != NULL) {
        v2 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(v1->f0xdc_32, (uint32_t)v2) >= 0x2711) {
            v1->f0xe0_32 = (uint32_t)sub_144fd53c0();
        }
        v3 = sub_144fd53c0();
        v1->f0xdc_32 = v3;
        v1 = (struct s_14202a440_32 *)v3;
    }
    return (uint64_t)v1;
}
