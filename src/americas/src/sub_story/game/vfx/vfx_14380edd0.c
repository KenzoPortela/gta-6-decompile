#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14380edd0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/network/network_141dfb0a0.h"
#include "americas/src/sub_story/game/peds/peds_1438072e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cdaf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3aa40.h"

void sub_14380edd0(void)
{
    uint16_t v1;
    uint32_t v2, v5, v16, v21, v22, v25, v37;
    uint64_t v3, v4, v7, v8, v12, v13, v14, v18, v23, v29, v30, v31, v32, v33, v35, v39;
    void *v6, *v11, *v17, *v24, *v26, *v27, *v28, *v34, *v36, *v38;
    struct s_14380edd0_32 *v9;
    int64_t v10, v19, v20;
    bool v15;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[9];

    v1 = *(uint16_u *)&g_148fe66c0;
    v2 = (uint64_t)v1 - 1;
    if (v1 >= 2) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)&g_148fe66b8 + (v3 << 3);
            *(uint64_u *)v4 = *(uint64_u *)(v4 + 8);
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    *(uint16_u *)&g_148fe66c0 = v2;
    if ((uint16_t)v2 == 0) {
        sub_140324570(local_98, &g_148fe66d8, 1);
        v5 = 0;
        v6 = NULL;
    } else {
        v7 = *(uint64_u *)&g_148fe66b8;
        *(uint64_u *)local_c8 = 0;
        local_c0 = v7 + ((uint64_t)(uint16_t)v2 << 3);
        v6 = NULL;
        v8 = 0;
        do {
            v9 = *(ptr_u *)v7;
            local_b8 = v7;
            if ((int32_t)v9->f0x14_32 < 1) goto continue_b28;
            local_b0 = (uint64_t)v9;
            v10 = 0;
            do {
                v11 = (void *)v9->f0x18_64;
                local_a8 = v10;
                v12 = *(uint64_u *)(v11 + (v10 << 3));
                v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
                v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                *(uint64_u *)local_a0 = (uint32_t)(v14 >> 33) ^ (uint32_t)v14;
                for (;;) {
                    v15 = (uint32_t)v8 == 0;
                    if (!v15) {
                        v16 = v8 - 1;
                        v17 = v6 + ((uint64_t)(v16 & *(uint32_u *)local_a0) << 3);
                        v18 = *(uint64_u *)v17;
                        while (v18 != v12) {
                            if (v18 != 0) goto continue_14380eed3;
                            if (*(uint32_u *)local_c8 == (uint32_t)v8 * 75 / 100) goto L_14380ef0a;
                            *(uint64_u *)v17 = v12;
                            *(uint64_u *)local_c8 = (uint32_t)*(uint64_u *)local_c8 + 1;
                            break;
                        continue_14380eed3:
                            v17 = v6 + ((uint64_t)((uint32_t)(((uint64_t)v17 - (uint64_t)v6 + 8) >> 3) & v16) << 3);
                            v18 = *(uint64_u *)v17;
                        }
                        v9 = (struct s_14380edd0_32 *)local_b0;
                        v19 = local_a8;
                        v20 = (int32_t)v9->f0x14_32;
                        if (v19 >= v20) break;
                        *(uint64_u *)(v9->f0x18_64 + (v19 << 3)) = 0;
                        v20 = (int32_t)v9->f0x14_32;
                        break;
                    }
                L_14380ef0a:
                    v21 = v8 << 1;
                    v22 = v21 < 33 ? 32 : v21;
                    v23 = (uint64_t)v22 << 3;
                    v24 = (void *)sub_144d9c140(8, v23);
                    memset(v24, 0, v23);
                    if (!v15) {
                        v25 = v22 - 1;
                        v26 = v24 + 8;
                        v27 = v6 + ((uint64_t)(uint32_t)v8 << 3);
                        v28 = v6;
                        do {
                            v29 = *(uint64_u *)v28;
                            if (v29 == 0) goto continue_14380efb3;
                            v30 = ((v29 >> 33) ^ v29) * 0xff51afd7ed558ccd;
                            v31 = ((v30 >> 33) ^ v30) * 0xc4ceb9fe1a85ec53;
                            v32 = v25 & ((uint32_t)(v31 >> 33) ^ (uint32_t)v31);
                            for (;;) {
                                v33 = v32 << 3;
                                v34 = v24 + v33;
                                if (*(uint64_u *)v34 == 0) break;
                                v32 = v25 & (uint32_t)(((uint64_t)v26 + v33 - (uint64_t)v24) >> 3);
                            }
                            *(uint64_u *)v34 = v29;
                            *(uint64_u *)v28 = 0;
                        continue_14380efb3:
                            v28 = v28 + 8;
                        } while (v28 != v27);
                    }
                    if (v6 == NULL) {
                        v6 = v24;
                        v8 = v22;
                    } else {
                        sub_144d9c130(v6);
                        v6 = v24;
                        v8 = v22;
                    }
                }
                v10 = v19 + 1;
                v9->f0x30_64 = 0;
            } while (v10 < v20);
        continue_b28:
            v7 = local_b8 + 8;
        } while (v7 != local_c0);
        sub_140324570(local_98, &g_148fe66d8, 1);
        if ((uint32_t)v8 != 0) {
            v35 = 0;
            for (;;) {
                v36 = *(ptr_u *)(v6 + (v35 << 3));
                if (v36 != NULL) break;
                v35 = v35 + 1;
                if ((uint32_t)v8 == v35) goto L_b40;
            }
            if ((uint32_t)v8 != (uint32_t)v35) {
                for (;;) {
                    VCALL(v36, 0)(v36, 1);
                    for (;;) {
                        v37 = (uint32_t)v35 + 1;
                        if (v37 >= (uint32_t)v8) {
                            if (v37 == (uint32_t)v8) goto L_b40;
                            v35 = v37;
                        } else {
                            v36 = *(ptr_u *)(v6 + ((uint64_t)v37 << 3));
                            if (v36 != NULL) break;
                            v35 = v37;
                        }
                    }
                    v35 = v37;
                }
            }
        }
    L_b40:
        v5 = *(uint64_u *)local_c8;
    }
    sub_140324490(local_98);
    sub_145b3aab0(local_98);
    *(uint8_t *)&local_98[8] = *(uint8_t *)&local_98[8] | 8;
    sub_140107cf0(local_98, &g_148fe66d8, 0);
    v38 = v6;
    while (v5 != 0) {
        if (*(uint64_u *)v38 != 0) {
            *(uint64_u *)v38 = 0;
            v5 = v5 - 1;
        }
        v38 = v38 + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    v39 = *(uint64_u *)&g_148fe66b8;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint64_u *)&g_148fe66b8 = 0;
    *(uint32_u *)&g_148fe66c0 = 0;
    return;
}

void sub_14380f150(uint32_t a1)
{
    if (a1 != 4) {
        return;
    }
    sub_14380edd0();
    sub_1454cdaf0(&g_148fe6758); return;
}
