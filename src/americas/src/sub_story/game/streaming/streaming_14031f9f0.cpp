#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"

void class_1461ae070::vf4()
{
    uint64_t v1, v2;
    uint32_t local_1c;

    v1 = this->f0x18_64;
    local_1c = 0x80000000;
    if ((uint8_t)sub_14031fa70(v1, &local_1c) == 0) {
        sub_144e3af50(&local_1c);
    } else {
        v2 = sub_144e3ee00(local_1c);
        sub_144e3af50(&local_1c);
        if ((uint8_t)v2 != 0) {
            sub_1419699b0(((struct class_1461ade80 *)(this)), 2);
        }
    }
    return;
}

int8_t class_1463e5140::vf9()
{
    uint64_t v1;

    v1 = sub_140075140();
    return ((uint8_t)v1 ^ 1) | (this->f0x20_32 != 1);
}

int32_t sub_14031fa70(uint64_t a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v13, v15, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v19;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_1498d4ae8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498d4ae8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1498d4ad8;
            if (v4 == 0) {
                sub_144e3af50(a2);
                v5 = 0;
            } else {
                v6 = *(ptr_u *)&g_1498d4ae0;
                v7 = v4 - 1;
                v8 = (uint8_t)a1 & 0x7f;
                v9 = (uint32_t)a1 >> 7;
                for (;;) {
                    v10 = v9 & v7;
                    v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = ((char *)(v11)) + 16;
                        v15 = (uint16_t)v13;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) != a1) goto continue_14031fbd1;
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) {
                                sub_144e3af50(a2);
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
                                return v5;
                            }
                            sub_144e9e0a0(a2, ((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                            v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                            sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
                            return v5;
                        continue_14031fbd1:
                            v18 = (v15 - 1) & v15;
                            v15 = v18;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                        sub_144e3af50(a2);
                        v5 = 0;
                        break;
                    }
                    v9 = v10 + 1;
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_1498d4ae8)));
            return v5;
        }
        v19 = v1;
        v20 = atomic_cas32((uint64_t)&g_1498d4ae8, v1, v1 + 256);
        v21 = v1 == v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_1498d4af0 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_1498d4af0;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_1498d4af0;
            } else {
                v25 = atomic_cas64((uint64_t)&g_1498d4af0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v26 = v23 == v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) {
                    v1 = v19;
                    goto continue_b1;
                }
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_1498d4af0;
        do {
            local_40 = v28;
            for (; v28 <= 4294967295; v28 = local_40) {
                if ((uint8_t)sub_140006180(&g_1498d4af0, 1, &local_40) != 0) {
                    v1 = v19;
                    goto continue_b1;
                }
            }
            v29 = atomic_cas64((uint64_t)&g_1498d4af0, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
            v30 = v28 == v29;
            v28 = v30 ? v28 : v29;
        } while (local_40 != (uint64_t)v28);
        v1 = v19;
    }
}
