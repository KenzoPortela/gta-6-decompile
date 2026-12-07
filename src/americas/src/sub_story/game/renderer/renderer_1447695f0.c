#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447695f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/vfx/vfx_142504490.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

uint64_t sub_1447695f0(struct s_1447695f0_0 *a1, uint64_t a2, float a3)
{
    struct s_1447695f0_32 *v1;
    uint32_t local_1c;

    v1 = (struct s_1447695f0_32 *)sub_14158bcf0(a1->f0x44_32, a1->f0x48_64, a2);
    if (v1 != NULL) {
        v1->f0x98_32 = as_u32(a3);
        local_1c = as_u32(a3);
        v1 = (struct s_1447695f0_32 *)sub_144769640(a1, v1, &local_1c);
    }
    return (uint64_t)v1;
}

uint64_t sub_144769640(struct s_144769640_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6;
    struct s_144769640_32 *v7;
    int32_t v8;
    uint16_t v9, v11;
    struct s_144769640_33 *v10;

    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = a1->f0x48_64;
    v3 = (void *)a1->f0x58_64;
    v4 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 5);
    v5 = 0;
    do {
        v6 = v3 + v5;
        v7 = (struct s_144769640_32 *)sub_14517ef50(*(uint32_u *)v6);
        if (v7 == NULL) goto continue_b8;
        v8 = v7->f0x24_32;
        if (v8 < 2) goto continue_b8;
        if (((uint32_t)((uint64_t)*(uint8_t *)(v6 + 13) * 9) << 5) + v2 == (uint64_t)a2) {
            v9 = *(uint16_u *)v7->f0x28_64;
            v10 = (struct s_144769640_33 *)sub_145033d30();
            *(uint32_u *)(v10->f0x8_64 + v9 * v10->f0x14_32 + 28) = *(uint32_u *)a3;
        }
        if (((uint32_t)((uint64_t)*(uint8_t *)(v6 + 21) * 9) << 5) + v2 == (uint64_t)a2) {
            v11 = *(uint16_u *)(v7->f0x28_64 + ((uint64_t)(uint32_t)(v8 - 1) << 1));
            v7 = (struct s_144769640_32 *)sub_145033d30();
            *(uint32_u *)(*(uint64_u *)((void *)v7 + 8) + v11 * *(uint32_u *)((void *)v7 + 20) + 28) = *(uint32_u *)a3;
        }
    continue_b8:
        v5 = v5 + 36;
    } while (v4 != v5);
    return (uint64_t)v7;
}
