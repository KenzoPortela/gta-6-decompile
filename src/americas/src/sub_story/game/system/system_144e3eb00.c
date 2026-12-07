#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3eb00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/task/ai_141736b20.h"
#include "americas/src/sub_story/game/system/system_144dee900.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"

void sub_144e3eb00(struct s_144e3eb00_0 *a1, struct s_144e3eb00_1 *a2)
{
    uint64_t v1, v2, v4, v7, v8, v9, v16, v17, v18, v20, v21, v22, v27, v28, v29, v33, v34, v35, v40;
    void *v3, *v6, *v10, *v12, *v13, *v23, *v24, *v36, *v37;
    struct s_144e3eb00_32 *v5;
    struct s_144e3eb00_33 *v11;
    uint32_t v14, v25, v31, v32, v38, v41, v42, v43, v44, v45, v46, v47;
    uint8_t v15, v26, v39;
    struct s_144e3eb00_34 *v19;
    struct s_144e3eb00_36 *v30;

    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    if ((uint8_t)sub_144e3ee00(a1->f0x18_32) == 0) {
        return;
    }
    v1 = sub_140037af0(a1->f0x18_32);
    v2 = (uint64_t)*(uint32_u *)v1 & 0x3ffff;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1498cc2d8;
    v4 = a1->f0x0_64;
    v5 = v3 + ((uint32_t)(v2 * 3) << 4) - 48;
    v6 = v3 - 48;
    if (*(uint64_u *)v5 > v4) goto L_b4;
L_b6:
    v7 = v5->f0x25_8;
    if (*(uint64_u *)((void *)v5 + (v7 << 3)) >= v4) {
        v8 = v7 + 1;
        v9 = 0;
        while (*(uint64_u *)((void *)v5 + (v9 << 3)) != v4) {
            v9 = v9 + 1;
            if (v8 == v9) {
                return;
            }
        }
        v10 = (void *)v5 + (v9 << 1) + 38;
        if (sub_144dee900(v10) == 0) {
            return;
        }
        v11 = (struct s_144e3eb00_33 *)sub_144dee900(v10);
        v12 = *(ptr_u *)&g_149c3e108;
        v13 = v12 + ((uint32_t)v11->f0x6_16 << 4);
        v14 = *(uint32_u *)(v13 + 12);
        v15 = *(uint8_t *)(v13 + 14);
        if ((uint8_t)(v15 < (uint8_t)v14 ? (uint32_t)v15 : v14) == 0) {
            v16 = 0;
        } else {
            v16 = *(uint64_u *)v13;
        }
        a2->f0x0_64 = v16;
        v17 = (uint64_t)*(uint32_u *)v1 & 0x3ffff;
        if (v17 == 0) {
            return;
        }
        v18 = a1->f0x8_64;
        v19 = v3 + ((uint32_t)(v17 * 3) << 4) - 48;
        if (*(uint64_u *)v19 > v18) goto L_b20;
    L_b22:
        v20 = v19->f0x25_8;
        if (*(uint64_u *)((void *)v19 + (v20 << 3)) >= v18) {
            v21 = v20 + 1;
            v22 = 0;
            while (*(uint64_u *)((void *)v19 + (v22 << 3)) != v18) {
                v22 = v22 + 1;
                if (v21 == v22) {
                    return;
                }
            }
            v23 = (void *)v19 + (v22 << 1) + 38;
            if (sub_144dee900(v23) == 0) {
                return;
            }
            v24 = v12 + ((uint32_t)*(uint16_u *)(sub_144dee900(v23) + 6) << 4);
            v25 = *(uint32_u *)(v24 + 12);
            v26 = *(uint8_t *)(v24 + 14);
            if ((uint8_t)(v26 < (uint8_t)v25 ? (uint32_t)v26 : v25) == 0) {
                v27 = 0;
            } else {
                v27 = *(uint64_u *)v24;
            }
            a2->f0x8_64 = v27;
            v28 = (uint64_t)*(uint32_u *)v1 & 0x3ffff;
            if (v28 == 0) {
                return;
            }
            v29 = a1->f0x10_64;
            v30 = v3 + ((uint32_t)(v28 * 3) << 4) - 48;
            if (*(uint64_u *)v30 > v29) {
                v31 = ((uint32_t)v30->f0x24_8 & 3) << 16;
                v32 = v30->f0x20_16;
                goto L_b39;
            }
        L_b37:
            v33 = v30->f0x25_8;
            if (*(uint64_u *)((void *)v30 + (v33 << 3)) >= v29) {
                v34 = v33 + 1;
                v35 = 0;
                while (*(uint64_u *)((void *)v30 + (v35 << 3)) != v29) {
                    v35 = v35 + 1;
                    if (v34 == v35) {
                        return;
                    }
                }
                v36 = (void *)v30 + (v35 << 1) + 38;
                if (sub_144dee900(v36) == 0) {
                    return;
                }
                v37 = v12 + ((uint32_t)*(uint16_u *)(sub_144dee900(v36) + 6) << 4);
                v38 = *(uint32_u *)(v37 + 12);
                v39 = *(uint8_t *)(v37 + 14);
                if ((uint8_t)(v39 < (uint8_t)v38 ? (uint32_t)v39 : v38) == 0) {
                    v40 = 0;
                } else {
                    v40 = *(uint64_u *)v37;
                }
                a2->f0x10_64 = v40;
                return;
            }
            v31 = (v30->f0x24_32 & 0xc) << 14;
            v32 = v30->f0x22_16;
            for (;;) {
            L_b39:
                v41 = v31 | v32;
                if (v41 == 0) {
                    return;
                }
                v30 = v6 + (uint64_t)v41 * 48;
                if (*(uint64_u *)v30 <= v29) goto L_b37;
                v31 = ((uint32_t)v30->f0x24_8 & 3) << 16;
                v32 = v30->f0x20_16;
            }
        }
        v42 = ((v19->f0x24_32 & 0xc) << 14) | v19->f0x22_16;
        if (v42 == 0) {
            return;
        }
        v43 = v42;
    L_b24:
        v19 = v6 + (uint64_t)v43 * 48;
        if (*(uint64_u *)v19 <= v18) goto L_b22;
    L_b20:
        v44 = (((uint32_t)v19->f0x24_8 & 3) << 16) | v19->f0x20_16;
        if (v44 != 0) {
            v43 = v44;
            goto L_b24;
        }
        return;
    }
    v45 = ((v5->f0x24_32 & 0xc) << 14) | v5->f0x22_16;
    if (v45 == 0) {
        return;
    }
    v46 = v45;
L_b8:
    v5 = v6 + (uint64_t)v46 * 48;
    if (*(uint64_u *)v5 <= v4) goto L_b6;
L_b4:
    v47 = (((uint32_t)v5->f0x24_8 & 3) << 16) | v5->f0x20_16;
    if (v47 != 0) {
        v46 = v47;
        goto L_b8;
    }
    return;
}
