#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b8f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9b170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_141d9b8f0(struct s_141d9b8f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bb40 *v7;
    uint64_t local_40;
    uint8_t local_38[17];

    local_40 = 0xabc3fd61e5274fa8;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = a1->f0x10_64;
        v4 = v2 & 0xe5274fa8;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xabc3fd61e5274fa8) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xabc3fd61e5274fa8);
            }
        }
        if (v5 != 0) {
            return 0xabc3fd61e5274fa8;
        }
    }
    v7 = (struct class_14630bb40 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = (void *)&g_14630bb40;
        v7->f0x8_64 = a2;
        v7->f0x10_64 = a3;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880((void *)a1 + 8, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_38;
    *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}
