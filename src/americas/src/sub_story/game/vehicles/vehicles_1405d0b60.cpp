#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fcdf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ff6650.h"

uint64_t sub_1405d0b60(struct s_1405d0b60_0 *a1, struct s_1405d0b60_1 *a2)
{
    uint32_t v1, v2, v5, v6, v15, v18, v21, v23, v25, v33, v35, v37;
    bool v3, v7, v14, v22, v27, v31, v34, v39, v43;
    void *v4, *v17, *v19;
    struct s_1405d0b60_32 *v8;
    struct s_1405d0b60_33 *v9;
    uint64_t v10, v11, v12, v13, v16, v20, v32;
    int64_t v24, v26, v28, v29, v30, v36, v38, v40, v41, v42;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_14927f8b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14927f8b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (void *)sub_143b70da0(a1, a2->f0x70_32);
            sub_140323580(((struct s_14002cd70_36 *)(&g_14927f8b8)));
            if (v4 != NULL) {
                return (uint64_t)v4;
            }
            if ((uint8_t)sub_144fcdf20((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x4_8, a1->f0x5_8) != 0) {
                return 0;
            }
            sub_144ff6650(a1);
            if ((uint8_t)sub_143b70de0(a1, a2->f0x70_32) == 0) {
                return 0;
            }
            v5 = *(uint32_u *)&g_14927f8b8;
            for (;;) {
                if ((v5 & 0x10000ff) == 0) {
                    v6 = atomic_cas32((uint64_t)&g_14927f8b8, v5, v5 | 0x1000000);
                    v7 = v5 == v6;
                    if (v5 != v6) {
                        v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                        continue;
                    }
                    v4 = (void *)sub_143b70da0(a1, a2->f0x70_32);
                    if (v4 != NULL) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8b8)));
                        return (uint64_t)v4;
                    }
                    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14928d888));
                    if (v8->f0xc_32 == v8->f0x10_32) {
                        v4 = NULL;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8b8)));
                        return (uint64_t)v4;
                    }
                    v9 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_149276d08));
                    if (v9->f0xc_32 - v9->f0x10_32 < a1->f0x44_32) {
                        v4 = NULL;
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8b8)));
                        return (uint64_t)v4;
                    }
                    v10 = v8->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v10 == 0x1fffe) break;
                        v11 = (uint64_t)(uint32_t)v10 << 2;
                        v12 = (*(uint32_u *)(v8->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                        v13 = atomic_cas64((uint64_t)&v8->f0x20_64, v10, v12);
                        v14 = v10 == v13;
                        if (v10 == v13) {
                            v15 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                            v16 = v8->f0x28_64 + v11;
                            *(uint32_u *)v16 = *(uint32_u *)v16 | v8->f0x30_32;
                            v17 = (void *)v8->f0x0_64;
                            if (v17 == NULL) break;
                            v4 = ((char *)(v17)) + v8->f0x8_32 * (uint32_t)v10;
                            if (v8->f0x18_64 != 0) {
                                sub_14004c030(v8, v4);
                            }
                            ((struct class_14652cb48 *)((struct class_14652cb48 *)v4))->ctor(a1, a2);
                            v18 = *(uint32_u *)&g_14a9ec5a4;
                            v19 = *(ptr_u *)&g_14a9ec5a8;
                            *(uint32_u *)&g_14a9ec5a4 = v18 + 1;
                            *(ptr_u *)(((char *)(v19)) + ((uint64_t)v18 << 3)) = v4;
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8b8)));
                            return (uint64_t)v4;
                        }
                        v10 = v14 ? v10 : v13;
                    }
                    __trap("bp");
                }
                v20 = v5;
                v21 = atomic_cas32((uint64_t)&g_14927f8b8, v5, v5 + 0x10000);
                v22 = v5 == v21;
                if (v5 != v21) {
                    v5 = v22 ? v20 : (uint64_t)v21;
                    continue;
                }
                v23 = ((uint32_t)*(uint64_u *)&g_14927f8c8 >> 7) & 0xffffff;
                if (v23 != 0) {
                    v24 = *(uint64_u *)&g_14927f8c8;
                    v25 = v23;
                    for (;;) {
                        if (v24 < 4294967296) {
                            pause();
                            v24 = *(uint64_u *)&g_14927f8c8;
                        } else {
                            v26 = atomic_cas64((uint64_t)&g_14927f8c8, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                            v27 = v24 == v26;
                            v28 = v27 ? v24 : v26;
                            if (v24 == v28) goto L_b37;
                            v24 = v28;
                        }
                        if (v25 == 1) break;
                        v25 = v25 - 1;
                    }
                }
                v29 = *(uint64_u *)&g_14927f8c8;
                do {
                    local_40 = v29;
                    for (; v29 <= 4294967295; v29 = local_40) {
                        if ((uint8_t)sub_140006180(&g_14927f8c8, 1, &local_40) != 0) goto L_b37;
                    }
                    v30 = atomic_cas64((uint64_t)&g_14927f8c8, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                    v31 = v29 == v30;
                    v29 = v31 ? v29 : v30;
                } while (local_40 != (uint64_t)v29);
            L_b37:
                v5 = v20;
            }
        } else {
            v32 = v1;
            v33 = atomic_cas32((uint64_t)&g_14927f8b8, v1, v1 + 256);
            v34 = v1 == v33;
            if (v1 != v33) {
                v1 = v34 ? v32 : (uint64_t)v33;
                continue;
            }
            v35 = ((uint32_t)*(uint64_u *)&g_14927f8c0 >> 7) & 0xffffff;
            if (v35 != 0) {
                v36 = *(uint64_u *)&g_14927f8c0;
                v37 = v35;
                for (;;) {
                    if (v36 < 4294967296) {
                        pause();
                        v36 = *(uint64_u *)&g_14927f8c0;
                    } else {
                        v38 = atomic_cas64((uint64_t)&g_14927f8c0, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                        v39 = v36 == v38;
                        v40 = v39 ? v36 : v38;
                        if (v36 == v40) goto L_b17;
                        v36 = v40;
                    }
                    if (v37 == 1) break;
                    v37 = v37 - 1;
                }
            }
            v41 = *(uint64_u *)&g_14927f8c0;
            do {
                local_40 = v41;
                for (; v41 <= 4294967295; v41 = local_40) {
                    if ((uint8_t)sub_140006180(&g_14927f8c0, 1, &local_40) != 0) goto L_b17;
                }
                v42 = atomic_cas64((uint64_t)&g_14927f8c0, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                v43 = v41 == v42;
                v41 = v43 ? v41 : v42;
            } while (local_40 != (uint64_t)v41);
        L_b17:
            v1 = v32;
        }
    }
}
