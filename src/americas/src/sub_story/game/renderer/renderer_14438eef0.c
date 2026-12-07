#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"

void sub_14438eef0(uint64_t a1, void *a2)
{
    uint64_t v1, v12, v15, v18, v23;
    void *v2;
    struct s_14438eef0_32 *v3;
    uint32_t v4, v5, v6, v7, v9, v10, v16, v24;
    bool v8, v14, v17, v19, v22;
    int64_t v11, v13, v20, v21;
    uint64_t local_48;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = 0;
        while (*(uint32_u *)v2 == 0) {
            v1 = v1 + 1;
            if ((uint32_t)a1 == v1) {
                return;
            }
            v2 = v2 + 48;
        }
    }
    if ((uint32_t)v1 == (uint32_t)a1) {
        return;
    }
    for (;;) {
        v3 = *(ptr_u *)(a2 + (uint64_t)(uint32_t)v1 * 48 + 32);
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)v3, 0xffffffff);
            v5 = v4 - 1;
            if ((uint8_t)v5 == 0) {
                if ((v5 & 0xff0000) == 0) {
                    if ((v5 & 0xff00) != 0) {
                        v6 = v3->f0x0_32;
                        for (;;) {
                            v7 = atomic_cas32((uint64_t)v3, v6, v6 & 0xffff00ff);
                            v8 = v6 == v7;
                            v9 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                            if (v6 != v7) {
                                v6 = v9;
                            } else {
                                break;
                            }
                        }
                        v10 = (v9 >> 8) & 0xff;
                        if (v10 != 0) {
                            v11 = v3->f0x8_64;
                            v12 = (uint64_t)v10 << 32;
                            local_48 = v11;
                            for (;;) {
                                if (v11 < 0) {
                                    a1 = (uint32_t)a1;
                                    if ((uint8_t)sub_1400062d0((void *)v3 + 8, v10, &local_48) != 0) break;
                                    v11 = local_48;
                                } else {
                                    v13 = atomic_cas64((uint64_t)&v3->f0x8_64, (uint64_t)v11, v11 + v12);
                                    v14 = v11 == v13;
                                    v11 = v14 ? v11 : v13;
                                    if (local_48 == (uint64_t)v11) break;
                                    local_48 = v11;
                                }
                            }
                        }
                    }
                } else {
                    v15 = v5;
                    for (;;) {
                        if (((uint32_t)v15 & 0xff0000) == 0) break;
                        v16 = atomic_cas32((uint64_t)v3, (uint32_t)v15, (uint32_t)(v15 - 0x10000));
                        v17 = (uint32_t)v15 == v16;
                        v18 = v17 ? (uint64_t)(uint32_t)v15 : (uint64_t)v16;
                        v19 = (uint32_t)v15 != v16;
                        if (v19) {
                            v15 = v18;
                        } else {
                            v20 = v3->f0x10_64;
                            for (;;) {
                                local_48 = v20;
                                for (;;) {
                                    if (v20 > -1) {
                                        v21 = atomic_cas64((uint64_t)&v3->f0x10_64, (uint64_t)v20, (uint64_t)(v20 + 4294967296));
                                        v22 = v20 == v21;
                                        v20 = v22 ? v20 : v21;
                                        if (local_48 == (uint64_t)v20) goto break_b28;
                                        break;
                                    }
                                    v23 = sub_1400062d0((void *)v3 + 16, 1, &local_48);
                                    a1 = (uint32_t)a1;
                                    if ((uint8_t)v23 != 0) goto break_b28;
                                    v20 = local_48;
                                }
                            }
                        }
                    break_b28:
                        if (!v19) break;
                    }
                }
            }
        }
        for (;;) {
            v24 = (uint32_t)v1 + 1;
            if (v24 >= (uint32_t)a1) {
                if (v24 == (uint32_t)a1) {
                    return;
                }
                v1 = v24;
            } else {
                if (*(uint32_u *)(a2 + (uint64_t)v24 * 48) != 0) break;
                v1 = v24;
            }
        }
        v1 = v24;
    }
}
