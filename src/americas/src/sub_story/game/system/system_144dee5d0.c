#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dee5d0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/audio/audio_14074e7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/system/system_144dee8c0.h"

void sub_144dee5d0(void)
{
    uint32_t v1, v3, v4, v5, v9, v10, v11, v14, v16, v18, v21, v27, v28, v29, v35, v37, v38, v39;
    void *v2, *v6, *v8, *v12, *v13, *v20, *v22, *v32;
    uint64_t v7, v15, v23, v24, v25, v26, v30, v31, v33, v34, v36;
    uint8_t v17, v19;
    bool v40;
    uint8_t local_b8[40];
    uint8_t local_90[80];

    v1 = *(uint32_u *)&g_14958874c;
    v2 = *(ptr_u *)&g_149588750;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint64_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint64_u *)v2 = 0;
            *(uint32_u *)&g_14958874c = v4;
            v3 = v4;
        }
        v2 = v2 + 16;
    }
    v5 = *(uint32_u *)&g_1495886b8;
    v6 = *(ptr_u *)&g_1495886c0;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint64_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) {
                return;
            }
            v8 = v8 + 16;
        }
    }
    if ((uint32_t)v7 == v5) {
        return;
    }
    for (;;) {
        v9 = *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 4) + 8);
        if ((v9 & 0x1fffffff) != 0) {
            v10 = *(uint32_u *)sub_140037af0(v9);
            *(uint16_u *)&local_90[60] = 0;
            v11 = v10 & 0x3ffff;
            if (v11 != 0) {
                v12 = *(ptr_u *)&g_1498cc2d8;
                v13 = v12 + v11 * 48;
                v14 = (((uint32_t)*(uint8_t *)(v13 - 12) & 3) << 16) | *(uint16_u *)(v13 - 16);
                if (v14 == 0) {
                    v15 = v11;
                    v16 = v11;
                } else {
                    v17 = 0;
                    v15 = v11;
                    v18 = v14;
                    do {
                        v19 = v17 + 1;
                        *(uint32_u *)(local_b8 + ((uint64_t)v17 << 2) + 44) = v15;
                        v15 = v18;
                        v20 = v12 + v15 * 48;
                        v21 = (((uint32_t)*(uint8_t *)(v20 - 12) & 3) << 16) | *(uint16_u *)(v20 - 16);
                        v17 = v19;
                        v18 = v21;
                    } while (v18 != 0);
                    *(uint8_t *)&local_90[60] = v19;
                    v16 = v15;
                }
                v22 = v12 + v15 * 48;
                *(ptr_u *)&local_90[64] = v22 - 48;
                *(ptr_u *)&local_90[72] = v22 - 10;
                *(uint32_u *)local_90 = v16;
                do {
                    v23 = sub_144dee8c0(*(uint64_u *)&local_90[72]);
                    if (v23 == 0) goto continue_b31;
                    v24 = *(uint64_u *)*(uint64_u *)&local_90[64];
                    v25 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
                    v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                    v27 = (uint32_t)(v26 >> 33) ^ (uint32_t)v26;
                    v28 = *(uint32_u *)&g_149588748;
                    if (v28 == 0) {
                        __trap("bp");
                    }
                    v29 = v28 - 1;
                    v30 = *(uint64_u *)&g_149588750;
                    v31 = v29 & v27;
                    v32 = (void *)(v30 + (v31 << 4));
                    v33 = *(uint64_u *)v32;
                    if (v33 != v24) {
                        while (v33 != 0) {
                            v31 = (uint32_t)(((uint64_t)v32 - v30 + 16) >> 4) & v29;
                            v32 = (void *)(v30 + (v31 << 4));
                            v33 = *(uint64_u *)v32;
                            if (v33 == v24) goto L_b39;
                        }
                        if (*(uint32_u *)&g_14958874c == v28 * 75 / 100) {
                            __trap("bp");
                        }
                        *(uint64_u *)v32 = v24;
                        *(uint32_u *)&g_14958874c = *(uint32_u *)&g_14958874c + 1;
                        v34 = *(uint64_u *)&g_149588750;
                        v35 = *(uint32_u *)&g_149588748;
                        v36 = (uint64_t)v32 - v34;
                        v37 = v36 >> 4;
                        if (v35 != (uint32_t)(v36 >> 4)) {
                            for (;;) {
                                if (*(uint64_u *)(v34 + ((uint64_t)v37 << 4)) != 0) break;
                                v38 = v37 + 1;
                                if (v35 == v38) {
                                    v37 = v35;
                                    break;
                                }
                                v37 = v38;
                            }
                        }
                        *(uint64_u *)(v34 + ((uint64_t)v37 << 4) + 8) = v23;
                        goto continue_b31;
                    }
                L_b39:
                    if (v28 == (uint32_t)v31) goto continue_b31;
                    for (;;) {
                        if (*(uint64_u *)(v30 + ((uint64_t)(uint32_t)v31 << 4)) != 0) break;
                        if (v29 == (uint32_t)v31) break;
                        v31 = (uint32_t)(v31 + 1);
                    }
                continue_b31:
                    sub_140019ed0(local_90);
                } while (*(uint32_u *)local_90 != 0 || *(uint8_t *)&local_90[61] != 0);
            }
        }
        for (;;) {
            v39 = (uint32_t)v7 + 1;
            v40 = v39 == v5;
            if (v39 >= v5) {
                if (v40) {
                    return;
                }
                v7 = v39;
            } else {
                if (*(uint64_u *)(v6 + ((uint64_t)v39 << 4)) != 0) break;
                v7 = v39;
            }
        }
        v7 = v39;
    }
}
