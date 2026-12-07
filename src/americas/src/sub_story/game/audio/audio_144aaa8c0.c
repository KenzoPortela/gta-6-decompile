#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aaa8c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

int32_t sub_144aaa8c0(struct s_144aaa8c0_0 *a1)
{
    uint64_t v1, v2, v10, v11, v17, v18, v25, v29, v30, v36, v37, v40;
    struct s_144aaa8c0_32 *v3;
    struct s_144aaa8c0_33 *v4;
    struct s_144aaa8c0_34 *v5;
    uint32_t v6, v7, v12, v19, v20, v21, v22, v26, v31, v38, v39;
    void *v8, *v9, *v15, *v16, *v27, *v28, *v34, *v35;
    struct s_144aaa8c0_35 *v13;
    int32_t v14, v33;
    struct s_144aaa8c0_37 *v23;
    struct s_144aaa8c0_38 *v24;
    struct s_144aaa8c0_39 *v32;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aaa8c0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144aaa8c0_33 *)sub_144e68150(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_14a922f20;
        if (v5 != NULL) {
            v6 = v4->f0x2e0_32;
            if (v6 != 0) {
                if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                    v7 = v5->f0x14_32;
                    if (v7 == 0) goto L_144aaa9fa;
                    v8 = (void *)v5->f0x18_64;
                    v9 = *(ptr_u *)&g_14ab83ec0;
                    v10 = (uint64_t)v7 << 2;
                    v11 = 0;
                    for (;;) {
                        v12 = *(uint32_u *)(v8 + v11);
                        v13 = v9 + v12;
                        if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                        v11 = v11 + 4;
                        if (v10 == v11) goto L_144aaa9fa;
                    }
                } else {
                    v14 = v5->f0x14_32 - 1;
                    if (v14 < 0) goto L_144aaa9fa;
                    v15 = (void *)v5->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    v18 = (uint32_t)v14;
                    for (;;) {
                        v19 = (uint32_t)(v17 + v18) >> 1;
                        v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                        v13 = v16 + v20;
                        v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                        if (v21 == v6) break;
                        if (v21 > v6) {
                            v18 = v19 - 1;
                        } else {
                            v17 = v19 + 1;
                        }
                        if ((int32_t)v17 > (int32_t)v18) goto L_144aaa9fa;
                    }
                }
                if (v13 != NULL && v13->f0x19_8 == 1) {
                    v22 = *(uint32_u *)(v13->f0x10_64 + 12);
                    sub_140019da0(v22, local_28);
                    if (*(uint32_u *)local_28 != 0) {
                        sub_140019da0(v22, local_28);
                        return *(uint32_u *)local_28;
                    }
                }
            }
        }
    }
L_144aaa9fa:
    v23 = (struct s_144aaa8c0_37 *)v3->f0x20_64;
    if (v23 == NULL) {
        return 0;
    }
    v24 = *(ptr_u *)&g_14a922f30;
    if (v24 == NULL) {
        return 0;
    }
    v25 = v23->f0x60_64;
    if (v25 == 0) {
        return 0;
    }
    if (v24->f0x20_8 != 1 || v24->f0x21_8 == 1) {
        v26 = v24->f0x14_32;
        if (v26 == 0) {
            return 0;
        }
        v27 = (void *)v24->f0x18_64;
        v28 = *(ptr_u *)&g_14ab83ec0;
        v29 = (uint64_t)v26 << 2;
        v30 = 0;
        for (;;) {
            v31 = *(uint32_u *)(v27 + v30);
            v32 = v28 + v31;
            if (*(uint64_u *)((v31 != 0 ? (uint64_t)v32 : (uint64_t)v31) + 32) == v25) break;
            v30 = v30 + 4;
            if (v29 == v30) {
                return 0;
            }
        }
    } else {
        v33 = v24->f0x14_32 - 1;
        if (v33 < 0) {
            return 0;
        }
        v34 = (void *)v24->f0x18_64;
        v35 = *(ptr_u *)&g_14ab83ec0;
        v36 = 0;
        v37 = (uint32_t)v33;
        for (;;) {
            v38 = (uint32_t)(v36 + v37) >> 1;
            v39 = *(uint32_u *)(v34 + ((uint64_t)v38 << 2));
            v32 = v35 + v39;
            v40 = *(uint64_u *)((v39 != 0 ? (uint64_t)v32 : (uint64_t)v39) + 32);
            if (v40 == v25) break;
            if (v40 > v25) {
                v37 = v38 - 1;
            } else {
                v36 = v38 + 1;
            }
            if ((int32_t)v36 > (int32_t)v37) {
                return 0;
            }
        }
    }
    if (v32 != NULL) {
        if (v32->f0x19_8 != 1) {
            return 0;
        }
        sub_140019da0(*(uint32_u *)(v32->f0x10_64 + 176), local_28);
        return *(uint32_u *)local_28;
    }
    return 0;
}
