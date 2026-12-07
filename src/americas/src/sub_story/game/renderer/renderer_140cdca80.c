#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdca80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/renderer/renderer_1420898d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1453c07d0.h"

int8_t sub_140cdca80(struct s_140cdcb80_0 *a1)
{
    return sub_140cdca90(a1);
}

int8_t sub_140cdca90(struct s_140cdcb80_0 *a1)
{
    bool v1;

    v1 = sub_140cdcb80(a1) != 0;
    return v1;
}

int8_t sub_140cdcab0(struct s_140cdcab0_0 *a1)
{
    uint32_t v1, v3;
    struct s_140cdcab0_32 *v2;
    struct s_140cdcab0_33 *v4;
    uint64_t v5;
    struct s_140cdcab0_34 *v6;
    uint8_t local_24[12];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140cdcab0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_140cdcab0_33 *)v2->f0x1080_64;
        if (v4 == NULL) {
            v3 = v1;
        } else {
            sub_1453c07d0(local_24);
            if ((v4->f0x18_32 & *(uint32_u *)local_24) != 0 || (v4->f0x1c_32 & *(uint32_u *)&local_24[4]) != 0 || (v4->f0x20_32 & *(uint32_u *)&local_24[8]) != 0) {
                return 0;
            }
            v3 = a1->f0x9c_32;
        }
    }
    v5 = sub_144ef6280(v3);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 112) & 0x10) != 0 || (*(uint8_t *)(v5 + 252) & 0x10) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140217770(v3) != 0) {
        return 0;
    }
    v6 = (struct s_140cdcab0_34 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v6 != NULL) {
        if ((uint8_t)sub_1420898d0(v6->f0x8_64) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14077cc30(v6->f0x8_64) != 0) {
            return 0;
        }
        v6 = (struct s_140cdcab0_34 *)sub_14077c810(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if ((uint8_t)(uint64_t)v6 == 0) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_140cdcb80(struct s_140cdcb80_0 *a1)
{
    struct s_140cdcb80_32 *v1;
    struct s_140cdcb80_33 *v2;
    uint32_t v3, v5, v6;
    struct s_140cdcb80_34 *v4;
    void *v7, *v9;
    struct s_140cdcb80_35 *v8;
    uint64_t v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140cdcb80_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140cdcb80_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = (struct s_140cdcb80_35 *)sub_144eaa5a0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
        if (v8 != NULL) {
            v9 = (void *)v8->f0x28_64;
            if (v9 != NULL) {
                if ((uint8_t)sub_1450e1330(v9, 204) != 0) {
                    v10 = (uint8_t)sub_1450e1330(v9, 182) != 0 ? (uint64_t)v8 : 0;
                    return v10;
                }
            }
        }
    }
    return 0;
}
