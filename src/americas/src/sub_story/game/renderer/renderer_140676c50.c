#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140676c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int8_t sub_140676c50(uint32_t a1, uint8_t a2)
{
    struct s_140676c50_32 *v1;
    uint8_t v2;
    struct s_140676c50_33 *v3;
    uint32_t v4, v6, v7, v10;
    struct s_140676c50_34 *v5;
    void *v8;
    struct s_140676c50_35 *v9;

    v1 = (struct s_140676c50_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        v2 = 0;
    L_b10:
        return v2;
    }
    v3 = (struct s_140676c50_33 *)v1->f0x88_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_140676c50_35 *)sub_144eaa5a0(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
    if (v9 == NULL) {
        return 0;
    }
    v2 = 1;
    if (v9->f0x1058_8 == 4) {
        return v2;
    }
    if (a2 != 0 && (int32_t)v9->f0x11a0_32 >= 1) {
        if ((v9->f0x11cb_8 & 2) == 0) goto L_b10;
        v10 = v9->f0x338_32;
        if (*(int32_u *)((v10 < v9->f0x330_16 ? (uint64_t)v10 * 20 + v9->f0x328_64 : 0) + 12) <= 0) goto L_b10;
    }
    return 0;
}
