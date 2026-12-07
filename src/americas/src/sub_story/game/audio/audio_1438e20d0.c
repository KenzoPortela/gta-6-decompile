#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438e20d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"

float sub_1438e20d0(struct s_1438e20d0_0 *a1)
{
    uint32_t v1, v2, v3, v7, v8, v11, v13, v15, v23, v25, v27;
    bool v4, v9, v12, v17, v21, v24, v29, v33;
    struct s_1438e20d0_32 *v5;
    struct s_1438e20d0_33 *v6;
    uint64_t v10, v22;
    int64_t v14, v16, v18, v19, v20, v26, v28, v30, v31, v32;
    uint64_t local_50;

    if (a1->f0x0_64 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149dd7190;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_149dd7190, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = (struct s_1438e20d0_32 *)sub_144eea0b0(a1->f0x0_64);
                if (((*(uint32_u *)&g_149dd71a8 ^ v5->f0x3c_32) & 0x7fffffff) != 0) {
                    v1 = 0;
                    sub_140323580(&g_149dd7190);
                    return as_f32(v1);
                }
                v6 = *(ptr_u *)((void *)v5 + ((uint64_t)(~a1->f0x8_32 & 4) << 2));
                if (v6 == NULL) {
                    v1 = 0;
                    sub_140323580(&g_149dd7190);
                    return as_f32(v1);
                }
                v7 = v6->f0x30_32;
                for (;;) {
                    if ((v7 & 0x1ff0000) == 0) {
                        v8 = atomic_cas32((uint64_t)&v6->f0x30_32, v7, v7 + 1);
                        v9 = v7 == v8;
                        if (v7 == v8) {
                            v1 = v6->f0x20_32;
                            sub_140323580((void *)v6 + 48);
                            break;
                        }
                        v7 = v9 ? (uint64_t)v7 : (uint64_t)v8;
                    } else {
                        v10 = v7;
                        v11 = atomic_cas32((uint64_t)&v6->f0x30_32, v7, v7 + 256);
                        v12 = v7 == v11;
                        if (v7 != v11) {
                            v7 = v12 ? v10 : (uint64_t)v11;
                            continue;
                        }
                        v13 = ((uint32_t)v6->f0x38_64 >> 7) & 0xffffff;
                        if (v13 != 0) {
                            v14 = v6->f0x38_64;
                            v15 = v13;
                            for (;;) {
                                if (v14 < 4294967296) {
                                    pause();
                                    v14 = v6->f0x38_64;
                                } else {
                                    v16 = atomic_cas64((uint64_t)&v6->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                                    v17 = v14 == v16;
                                    v18 = v17 ? v14 : v16;
                                    if (v14 == v18) goto L_b37;
                                    v14 = v18;
                                }
                                if (v15 == 1) break;
                                v15 = v15 - 1;
                            }
                        }
                        v19 = v6->f0x38_64;
                        do {
                            local_50 = v19;
                            for (; v19 <= 4294967295; v19 = local_50) {
                                if ((uint8_t)sub_140006180((void *)v6 + 56, 1, &local_50) != 0) goto L_b37;
                            }
                            v20 = atomic_cas64((uint64_t)&v6->f0x38_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v21 = v19 == v20;
                            v19 = v21 ? v19 : v20;
                        } while (local_50 != (uint64_t)v19);
                    L_b37:
                        v7 = v10;
                    }
                }
                sub_140323580(&g_149dd7190);
                return as_f32(v1);
            }
            v22 = v2;
            v23 = atomic_cas32((uint64_t)&g_149dd7190, v2, v2 + 256);
            v24 = v2 == v23;
            if (v2 != v23) {
                v2 = v24 ? v22 : (uint64_t)v23;
                continue;
            }
            v25 = ((uint32_t)*(uint64_u *)&g_149dd7198 >> 7) & 0xffffff;
            if (v25 != 0) {
                v26 = *(uint64_u *)&g_149dd7198;
                v27 = v25;
                for (;;) {
                    if (v26 < 4294967296) {
                        pause();
                        v26 = *(uint64_u *)&g_149dd7198;
                    } else {
                        v28 = atomic_cas64((uint64_t)&g_149dd7198, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                        v29 = v26 == v28;
                        v30 = v29 ? v26 : v28;
                        if (v26 == v30) goto L_b18;
                        v26 = v30;
                    }
                    if (v27 == 1) break;
                    v27 = v27 - 1;
                }
            }
            v31 = *(uint64_u *)&g_149dd7198;
            do {
                local_50 = v31;
                for (; v31 <= 4294967295; v31 = local_50) {
                    if ((uint8_t)sub_140006180(&g_149dd7198, 1, &local_50) != 0) goto L_b18;
                }
                v32 = atomic_cas64((uint64_t)&g_149dd7198, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                v33 = v31 == v32;
                v31 = v33 ? v31 : v32;
            } while (local_50 != (uint64_t)v31);
        L_b18:
            v2 = v22;
        }
    }
    return as_f32(v1);
}
