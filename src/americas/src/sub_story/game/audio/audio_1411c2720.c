#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c2720.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/audio/audio_1411c2960.h"
#include "americas/src/sub_story/game/network/network_1416323b0.h"

void sub_1411c2720(struct s_1411c2720_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v6, v7, v12;
    struct s_1411c2720_32 *v2;
    uint32_t v4, v10, v13, v15, v17, v19;
    uint8_t v5, v8, v9;
    bool v11;
    int32_t v14, v16, v18;
    uint64_t local_48;

    v1 = a1->f0x40_64;
    if (v1 <= a2) {
        return;
    }
    v2 = (struct s_1411c2720_32 *)a1->f0x18_64;
    v3 = a1->f0x48_64;
    v4 = 1;
    do {
        local_48 = a2 + 1;
        v5 = *(uint8_t *)(v3 + a2);
        if (__builtin_expect(!!(v5 == 16), 0)) {
            v6 = sub_141632450(v3, &local_48);
            a2 = (int32_t)v6 + local_48;
            local_48 = a2;
        } else {
            v7 = (uint64_t)v5 << 1;
            v8 = *(uint8_t *)(g_14663ecf0 + v7);
            v9 = *(uint8_t *)(g_14663ecf1 + v7);
            v10 = v4 - ((uint32_t)v8 >> 6);
            v11 = (v9 & 8) != 0;
            if (v11) {
                v12 = sub_1411c2960(v3, &local_48);
                v13 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x18_64 + 160) + 328) + ((int64_t)(int32_t)v12 << 4) + 12);
                if (v13 > 14) {
                    v14 = v10;
                } else {
                    v15 = v13 & 0x1f;
                    if (lshr32(0x4040, v15) & 1 || lshr32(514, v15) & 1) {
                        v14 = v10 - 1;
                    } else if (lshr32(8224, v15) & 1) {
                        v14 = v10 - 2;
                    } else {
                        v14 = v10;
                    }
                }
            } else {
                v14 = v10;
            }
            if (__builtin_expect(!!((v9 & 4) != 0), 0)) {
                v16 = shl32((uint32_t)sub_1411c2960(v3, &local_48), (uint8_t)(v5 == 85));
                v17 = v14 - v16;
                if (v14 <= v16) {
                    return;
                }
                v4 = v17 + ((uint32_t)v9 & 3);
                a2 = local_48;
            } else {
                if (v14 < 1) {
                    return;
                }
                v4 = v14 + ((uint32_t)v9 & 3);
                if (v11) {
                    a2 = local_48;
                } else {
                    if (v5 <= 36) {
                        if (__builtin_expect(!!(v5 == 36), 1)) {
                            local_48 = local_48 + 1;
                            a2 = local_48;
                            continue;
                        }
                        if (((uint64_t)0x7fef000 >> ((uint64_t)v5 & 0x3f)) & 1) {
                            sub_141632450(v3, &local_48);
                            a2 = local_48;
                            continue;
                        }
                        if (__builtin_expect(!!(v5 == 27), 0)) {
                            sub_141632450(v3, &local_48);
                            v18 = (uint32_t)sub_1411c2960(v3, &local_48);
                            if (v18 < 0) {
                                a2 = local_48;
                                continue;
                            }
                            v19 = v18 + 1;
                            do {
                                sub_141632450(v3, &local_48);
                                v19 = v19 - 1;
                            } while (v19 != 0);
                            a2 = local_48;
                            continue;
                        }
                    }
                    if (v5 == 239) {
                        local_48 = local_48 + 1;
                        sub_1411c2960(v3, &local_48);
                        local_48 = local_48 + 1;
                        sub_1411c2960(v3, &local_48);
                    } else {
                        if ((v8 & 0xf) != 1) {
                            if ((int8_t)(v8 << 4) >> 4 != 2) {
                                a2 = local_48;
                                continue;
                            }
                            sub_1411c2960(v3, &local_48);
                        }
                        sub_1411c2960(v3, &local_48);
                    }
                    a2 = local_48;
                }
            }
        }
    } while (a2 < v1);
    return;
}
