#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fabb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140271390.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

int32_t sub_141fabb00(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v13, v15;
    struct s_141fabb00_32 *v2;
    struct s_141fabb00_34 *v3;
    struct s_141fabb00_36 *v4;
    struct s_141fabb00_33 *v5;
    uint32_t v6, v8, v9, v10;
    struct s_141fabb00_37 *v7;
    void *v11;
    struct s_141fabb00_35 *v12;
    uint8_t v14;
    uint8_t local_11;

    local_11 = 0;
    if ((uint8_t)sub_140271390(a1, 15, &local_11) == 0) {
        if (a3 == 0) {
            return 0;
        }
        v1 = sub_144ef6280(a2);
        if (v1 != 0) {
            if ((*(uint8_t *)(v1 + 116) & 8) != 0 || (*(uint8_t *)(v1 + 256) & 8) != 0) {
                return 0;
            }
        }
        v2 = (struct s_141fabb00_32 *)sub_1450e1520(a2);
        if (v2 == NULL) {
            v3 = NULL;
            v4 = NULL;
        } else {
            v5 = (struct s_141fabb00_33 *)v2->f0x88_64;
            if (v5 != NULL) {
                v6 = v5->f0x18_32;
                if (v6 == 0x1ffff) {
                    v3 = NULL;
                } else {
                    v7 = *(ptr_u *)&g_14abbe2e8;
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) != 0) {
                        v3 = NULL;
                    } else {
                        v10 = v6 & 0xfffe0000;
                        if ((v9 & 0x7fe0000) != v10) {
                            v3 = NULL;
                        } else {
                            v11 = (void *)v7->f0x0_64;
                            if (v11 == NULL) {
                                v3 = NULL;
                            } else {
                                v3 = (struct s_141fabb00_34 *)sub_144eaa5a0(*(uint32_u *)(v11 + v8 * v7->f0x8_32 + 156));
                            }
                        }
                    }
                }
            } else {
                v3 = NULL;
            }
            v12 = (struct s_141fabb00_35 *)v2->f0xb0_64;
            if (v12 != NULL) {
                v4 = (struct s_141fabb00_36 *)sub_14553bf20(v12->f0x18_32);
            } else {
                v4 = NULL;
            }
        }
        v13 = (uint64_t)v3 | (uint64_t)v4;
        if (v13 == 0) {
            return 0;
        }
        v14 = 1;
        if (v3 == NULL) {
            v15 = (v13 & 0xffffffffffffff00) | 1;
        } else {
            v15 = (v13 & 0xffffffffffffff00) | (uint8_t)(v3->f0x1058_8 == 5);
        }
        if (v4 != NULL) {
            v14 = v4->f0x1058_8 == 5;
        }
        return (v15 & 0xffffffffffffff00) | ((uint8_t)v15 & v14);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | local_11;
}
