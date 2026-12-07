#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_14013c540.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1406d9230.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"

void sub_14013c6e0(uint32_t a1)
{
    uint32_t v1, v2, v6, v7, v15, v19, v21, v22, v24, v32, v34, v36, v44, v46, v48;
    bool v3, v8, v14, v33, v38, v42, v45, v50, v54;
    uint64_t v4, v10, v11, v12, v13, v16, v27, v28, v31, v43;
    struct s_1402aef60_1 *v5;
    struct s_14013c6e0_32 *v9;
    void *v17, *v18, *v20, *v26, *v29;
    struct s_14013c6e0_33 *v23;
    struct s_14013c6e0_34 *v25;
    uint8_t v30;
    int64_t v35, v37, v39, v40, v41, v47, v49, v51, v52, v53;
    uint8_t local_58[17];
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14927f8d0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14927f8d0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = ((uint64_t)(sub_14031a8f0(a1)));
            sub_140323580(((struct s_14002cd70_36 *)(&g_14927f8d0)));
            if (v4 != 0) {
                return;
            }
            v5 = (struct s_1402aef60_1 *)sub_140db67a0(a1);
            if (v5 == NULL) {
                return;
            }
            v6 = *(uint32_u *)&g_14927f8d0;
            for (;;) {
                if ((v6 & 0x10000ff) == 0) {
                    v7 = atomic_cas32((uint64_t)&g_14927f8d0, v6, v6 | 0x1000000);
                    v8 = v6 == v7;
                    if (v6 != v7) {
                        v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                        continue;
                    }
                    if (sub_14031a8f0(a1) != 0) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                    }
                    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc8));
                    if (v9->f0xc_32 == v9->f0x10_32) {
                        sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                    }
                    v10 = v9->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v10 == 0x1fffe) break;
                        v11 = (uint64_t)(uint32_t)v10 << 2;
                        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                        v14 = v10 == v13;
                        if (v10 == v13) {
                            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                            v16 = v9->f0x28_64 + v11;
                            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                            v17 = (void *)v9->f0x0_64;
                            if (v17 == NULL) break;
                            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                            if (v9->f0x18_64 != 0) {
                                sub_14004c030(v9, v18);
                            }
                            ((struct class_14652c9b8 *)((struct class_14652c9b8 *)v18))->ctor_2(v5);
                            v19 = *(uint32_u *)&g_14927f8ec;
                            v20 = *(ptr_u *)&g_14927f8f0;
                            *(uint32_u *)&g_14927f8ec = v19 + 1;
                            if (v20 != NULL) {
                                *(ptr_u *)(((char *)(v20)) + ((uint64_t)v19 << 3)) = v18;
                            }
                            v21 = *(uint32_u *)(((char *)(v18)) + 112);
                            local_3c = v21;
                            sub_1406d9230(((struct s_14016dd30_0 *)(&g_14927f8f8)), ((struct s_1400155c0_1 *)(local_58)), &local_3c);
                            if (*(uint8_t *)&local_58[16] == 1) {
                                v22 = *(uint32_u *)&local_58[12];
                                *(uint32_u *)((uint64_t)(v22 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v22 & 0xf) << 2) + 16) = v21;
                            }
                            v23 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149283b60));
                            if (v23 == NULL) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                            }
                            v24 = v23->f0x4_32;
                            if (v24 == 0) {
                                sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                            }
                            v25 = ((struct s_14013c6e0_34 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)v19 << 3))));
                            v26 = (void *)v23->f0x8_64;
                            v27 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 4);
                            v28 = 0;
                            do {
                                v29 = ((char *)(v26)) + v28;
                                if (*(uint32_u *)v29 != a1) goto continue_b58;
                                sub_1402aee20(((struct class_14652c9b8 *)(v25)), ((struct s_140007de0_32 *)(*(uint64_u *)(((char *)(v29)) + 16))));
                                if (*(uint64_u *)&g_149283b68 == 0) {
                                    v30 = 0;
                                } else {
                                    v30 = *(uint8_t *)(((char *)(v29)) + 8);
                                }
                                v25->f0x188_8 = v30;
                            continue_b58:
                                v28 = v28 + 24;
                            } while (v27 != v28);
                            sub_140465670(((struct s_14002cd70_36 *)(&g_14927f8d0))); return;
                        }
                        v10 = v14 ? v10 : v13;
                    }
                    __trap("bp");
                }
                v31 = v6;
                v32 = atomic_cas32((uint64_t)&g_14927f8d0, v6, v6 + 0x10000);
                v33 = v6 == v32;
                if (v6 != v32) {
                    v6 = v33 ? v31 : (uint64_t)v32;
                    continue;
                }
                v34 = ((uint32_t)*(uint64_u *)&g_14927f8e0 >> 7) & 0xffffff;
                if (v34 != 0) {
                    v35 = *(uint64_u *)&g_14927f8e0;
                    v36 = v34;
                    for (;;) {
                        if (v35 < 4294967296) {
                            pause();
                            v35 = *(uint64_u *)&g_14927f8e0;
                        } else {
                            v37 = atomic_cas64((uint64_t)&g_14927f8e0, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                            v38 = v35 == v37;
                            v39 = v38 ? v35 : v37;
                            if (v35 == v39) goto L_b37;
                            v35 = v39;
                        }
                        if (v36 == 1) break;
                        v36 = v36 - 1;
                    }
                }
                v40 = *(uint64_u *)&g_14927f8e0;
                do {
                    *(uint64_u *)local_58 = v40;
                    for (; v40 <= 4294967295; v40 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_14927f8e0, 1, local_58) != 0) goto L_b37;
                    }
                    v41 = atomic_cas64((uint64_t)&g_14927f8e0, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                    v42 = v40 == v41;
                    v40 = v42 ? v40 : v41;
                } while (*(uint64_u *)local_58 != (uint64_t)v40);
            L_b37:
                v6 = v31;
            }
        } else {
            v43 = v1;
            v44 = atomic_cas32((uint64_t)&g_14927f8d0, v1, v1 + 256);
            v45 = v1 == v44;
            if (v1 != v44) {
                v1 = v45 ? v43 : (uint64_t)v44;
                continue;
            }
            v46 = ((uint32_t)*(uint64_u *)&g_14927f8d8 >> 7) & 0xffffff;
            if (v46 != 0) {
                v47 = *(uint64_u *)&g_14927f8d8;
                v48 = v46;
                for (;;) {
                    if (v47 < 4294967296) {
                        pause();
                        v47 = *(uint64_u *)&g_14927f8d8;
                    } else {
                        v49 = atomic_cas64((uint64_t)&g_14927f8d8, (uint64_t)v47, (uint64_t)(v47 + -4294967296));
                        v50 = v47 == v49;
                        v51 = v50 ? v47 : v49;
                        if (v47 == v51) goto L_b17;
                        v47 = v51;
                    }
                    if (v48 == 1) break;
                    v48 = v48 - 1;
                }
            }
            v52 = *(uint64_u *)&g_14927f8d8;
            do {
                *(uint64_u *)local_58 = v52;
                for (; v52 <= 4294967295; v52 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(&g_14927f8d8, 1, local_58) != 0) goto L_b17;
                }
                v53 = atomic_cas64((uint64_t)&g_14927f8d8, (uint64_t)v52, (uint64_t)(v52 + -4294967296));
                v54 = v52 == v53;
                v52 = v54 ? v52 : v53;
            } while (*(uint64_u *)local_58 != (uint64_t)v52);
        L_b17:
            v1 = v43;
        }
    }
}
