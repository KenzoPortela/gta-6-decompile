#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143333170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/peds/peds_141c955b0.h"
#include "americas/src/sub_story/game/peds/peds_14332abe0.h"
#include "americas/src/sub_story/game/peds/peds_14332dea0.h"

void sub_143333170(int32_t a1, struct s_143333170_1 *a2)
{
    struct s_143333170_32 *v1, *v2;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = a1;
    if (a1 > -103024329) {
        if (a1 > 930141400) {
            if (a1 != 2085519882 && a1 != 930141401) {
                return;
            }
        } else if (a1 != -103024328 && a1 != -92482945) {
            return;
        }
    } else if (a1 > -1152404392) {
        if (a1 != -1152404391) {
            if (a1 != -157734994) {
                return;
            }
            if (a2 == NULL || a2->f0x30_8 != 4) {
                return;
            }
            v1 = (struct s_143333170_32 *)a2->f0x20_64;
            if (v1 == NULL || v1->f0x60_64 != 0xb47fb88f91fd9f9d) {
                return;
            }
            local_1c = 0xd93d54af;
            local_20 = 0;
            local_14 = 1;
            sub_1433332e0(&local_14, &local_1c, &local_20);
            return;
        }
    } else if (a1 != -1900813123 && a1 != -1479795061) {
        return;
    }
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_143333170_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    sub_14332b840(&local_1c, a2);
    if ((uint8_t)sub_141c955b0(local_1c, 0x705f32a8) == 0) {
        return;
    }
    local_20 = 0;
    sub_1433332e0(&local_20, &local_18, &local_1c);
    if (v2->f0x264_32 != 0xdbb420eb) {
        return;
    }
    local_20 = 0xc8b62bda;
    local_14 = 0;
    sub_1433332e0(&local_14, &local_18, &local_20);
    return;
}

void sub_1433332e0(void *a1, void *a2, void *a3)
{
    struct s_1433332e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee7e0 *)((struct class_1463ee7e0 *)v10))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
