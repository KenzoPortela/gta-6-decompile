#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140561680.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140325e70.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"

float sub_140561680(struct s_140561680_0 *a1)
{
    uint32_t v1, v2, v3, v6, v8, v10, v19, v20, v23, v25, v27, v35;
    bool v4, v7, v12, v16, v21, v24, v29, v33;
    uint64_t v5, v22, v36, v37, v39;
    int64_t v9, v11, v13, v14, v15, v26, v28, v30, v31, v32;
    struct s_140561680_32 *v17;
    struct s_140561680_33 *v18;
    struct s_140561680_34 *v34;
    float v38;
    uint64_t local_60;

    if (a1->f0x0_64 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149dd7190;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_149dd7190, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = atomic_cas32((uint64_t)&g_149dd7190, v2, v2 + 256);
                v7 = v2 == v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_149dd7198 >> 7) & 0xffffff;
                if (v8 != 0) {
                    v9 = *(uint64_u *)&g_149dd7198;
                    v10 = v8;
                    for (;;) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = *(uint64_u *)&g_149dd7198;
                        } else {
                            v11 = atomic_cas64((uint64_t)&g_149dd7198, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) goto L_b18;
                            v9 = v13;
                        }
                        if (v10 == 1) break;
                        v10 = v10 - 1;
                    }
                }
                v14 = *(uint64_u *)&g_149dd7198;
                do {
                    local_60 = v14;
                    for (; v14 <= 4294967295; v14 = local_60) {
                        if ((uint8_t)sub_140006180(&g_149dd7198, 1, &local_60) != 0) goto L_b18;
                    }
                    v15 = atomic_cas64((uint64_t)&g_149dd7198, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v16 = v14 == v15;
                    v14 = v16 ? v14 : v15;
                } while (local_60 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        v17 = (struct s_140561680_32 *)sub_144eea0b0(a1->f0x0_64);
        if (((*(uint32_u *)&g_149dd71a8 ^ v17->f0x3c_32) & 0x7fffffff) != 0) {
            v1 = 0;
        } else {
            v18 = *(ptr_u *)((void *)v17 + ((uint64_t)(~a1->f0x8_32 & 4) << 2));
            if (v18 == NULL || v18->f0x8_64 == 0) {
                v1 = 0;
            } else {
                v19 = v18->f0x30_32;
                for (;;) {
                    if ((v19 & 0x1ff0000) == 0) {
                        v20 = atomic_cas32((uint64_t)&v18->f0x30_32, v19, v19 + 1);
                        v21 = v19 == v20;
                        if (v19 == v20) break;
                        v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                    } else {
                        v22 = v19;
                        v23 = atomic_cas32((uint64_t)&v18->f0x30_32, v19, v19 + 256);
                        v24 = v19 == v23;
                        if (v19 != v23) {
                            v19 = v24 ? v22 : (uint64_t)v23;
                            continue;
                        }
                        v25 = ((uint32_t)v18->f0x38_64 >> 7) & 0xffffff;
                        if (v25 != 0) {
                            v26 = v18->f0x38_64;
                            v27 = v25;
                            for (;;) {
                                if (v26 < 4294967296) {
                                    pause();
                                    v26 = v18->f0x38_64;
                                } else {
                                    v28 = atomic_cas64((uint64_t)&v18->f0x38_64, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                                    v29 = v26 == v28;
                                    v30 = v29 ? v26 : v28;
                                    if (v26 == v30) goto L_b38;
                                    v26 = v30;
                                }
                                if (v27 == 1) break;
                                v27 = v27 - 1;
                            }
                        }
                        v31 = v18->f0x38_64;
                        do {
                            local_60 = v31;
                            for (; v31 <= 4294967295; v31 = local_60) {
                                if ((uint8_t)sub_140006180((void *)v18 + 56, 1, &local_60) != 0) goto L_b38;
                            }
                            v32 = atomic_cas64((uint64_t)&v18->f0x38_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                            v33 = v31 == v32;
                            v31 = v33 ? v31 : v32;
                        } while (local_60 != (uint64_t)v31);
                    L_b38:
                        v19 = v22;
                    }
                }
                v34 = (struct s_140561680_34 *)v18->f0x10_64;
                if (v34 == NULL) {
                    v1 = 0;
                } else {
                    v1 = v34->f0x58_32;
                }
                sub_140323580((void *)v18 + 48);
            }
        }
        sub_140323580(&g_149dd7190);
    }
    v35 = a1->f0x14_32;
    if (v35 != 0) {
        v36 = ((uint64_t)v35 << 4) + ((uint64_t)v35 << 6);
        v37 = 0;
        v38 = as_f32(v1);
        do {
            v39 = v37 + 80;
            v38 = f32_max_x86(*(float_u *)((void *)a1 + v37 + 76), v38);
            v37 = v39;
        } while (v36 != v37);
        v1 = as_u32(v38);
    }
    return as_f32(v1);
}
