#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143799410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t class_14650be50__vf5(uint64_t a1, struct s_143799410_1 *a2)
{
    void *v1, *v14;
    uint8_t v2;
    struct s_140a22d30_0 *v3;
    struct s_143799410_32 *v4;
    struct s_143799410_35 *v5, *v13;
    uint64_t v6, v12, v15;
    uint32_t v7, v11, v17, v19, v20, v21;
    struct s_143799410_33 *v8;
    struct s_143799410_34 *v9;
    struct s_143799410_36 *v10;
    struct s_1416149b0_1 *v16;
    struct s_143799410_41 *v18;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = *(ptr_u *)v1;
    v4 = (struct s_143799410_32 *)sub_140a22e50(v3, v2);
    if (v4 == NULL) {
        v5 = (struct s_143799410_35 *)__clobbered_rcx;
        return ((uint64_t)v5 & 0xffffffffffffff00) | 2;
    }
    v6 = sub_140a22e70(v1, v2);
    if (v6 != 0) {
        v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v6 + 1577) & 0x10) != 0 || (*(uint8_t *)(v6 + 1585) & 0x10) != 0) {
            return v7;
        }
    }
    v8 = (struct s_143799410_33 *)sub_1450e1520(v4->f0x9c_32);
    if (v8 == NULL) {
        v5 = (struct s_143799410_35 *)__clobbered_rcx;
        return ((uint64_t)v5 & 0xffffffffffffff00) | 2;
    }
    v9 = (struct s_143799410_34 *)v8->f0x90_64;
    if (v9 != NULL) {
        v10 = (struct s_143799410_36 *)v9->f0x20_64;
        if (v10 != NULL && *(int8_t *)(*(uint64_u *)(v10->f0x28_64 + 16) + 849) >= 0) goto L_1437994cb;
    }
    v5 = (struct s_143799410_35 *)v8->f0x88_64;
    if (v5 == NULL) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 2;
    }
    v5 = (struct s_143799410_35 *)v5->f0x20_64;
    if (v5 == NULL) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 2;
    }
    v5 = *(ptr_u *)(v5->f0x28_64 + 16);
    if ((int8_t)v5->f0x351_8 < 0) {
        return ((uint64_t)v5 & 0xffffffffffffff00) | 2;
    }
L_1437994cb:
    v11 = *(uint32_u *)(sub_140a22d30(v3, v2) + 156);
    if ((uint8_t)sub_144da28f0(v11) == 0) {
        v5 = (struct s_143799410_35 *)__clobbered_rcx;
        return ((uint64_t)v5 & 0xffffffffffffff00) | 2;
    }
    v12 = sub_1450ab0d0(v11);
    if (v12 == 0) {
        return (__clobbered_rcx & 0xffffffffffffff00) | 2;
    }
    v13 = (struct s_143799410_35 *)v8->f0x88_64;
    v14 = (void *)(v12 + 400);
    if (v13 == NULL) {
        v15 = __clobbered_r8;
        v16 = NULL;
        v7 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1416149b0(v14, v16, (v15 & 0xffffffffffffff00) | 1));
        return v7;
    }
    v17 = v13->f0x18_32;
    if (v17 == 0x1ffff) {
        v15 = v17;
    } else {
        v18 = *(ptr_u *)&g_14abbe2e8;
        v19 = v17 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v15 = v17;
        } else {
            v21 = v17 & 0xfffe0000;
            if ((v20 & 0x7fe0000) == v21) {
                v15 = v21;
                v16 = (struct s_1416149b0_1 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
                v7 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1416149b0(v14, v16, (v15 & 0xffffffffffffff00) | 1));
                return v7;
            }
            v15 = v21;
        }
    }
    v16 = NULL;
    v7 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_1416149b0(v14, v16, (v15 & 0xffffffffffffff00) | 1));
    return v7;
}
