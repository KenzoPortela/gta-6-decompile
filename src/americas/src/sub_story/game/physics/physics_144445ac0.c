#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144445ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/network/network_1453478f0.h"
#include "americas/src/sub_story/game/physics/physics_1455ce860.h"

int32_t sub_144445ac0(void *a1, uint64_t a2)
{
    uint16_t v1, v2;
    void *v3, *v7, *v8, *v9, *v27;
    uint32_t v4, v5, v10, v11, v14, v16, v18, v31, v32, v33;
    bool v6, v12, v15, v20, v24, v29;
    uint64_t v13, v26;
    int64_t v17, v19, v21, v22, v23;
    struct s_1453478f0_0 *v25;
    uint8_t v28;
    struct s_144445ac0_34 *v30;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[24];

    *(uint64_u *)&local_78[16] = a2;
    *(ptr_u *)&local_78[24] = a1;
    sub_144ff4fe0(a1, local_58);
    v1 = *(uint16_u *)*(uint64_u *)&local_58[16];
    v2 = *(uint16_u *)*(uint64_u *)&local_58[8];
    if ((v2 | v1) == 0) {
        local_7c = 0;
    } else {
        v3 = *(ptr_u *)local_58;
        local_7c = 0;
        *(ptr_u *)&local_78[8] = v3;
        v4 = v2;
        v5 = v1;
        do {
            local_80 = v5;
            v6 = (uint16_t)v4 == 0;
            v7 = v3 + ((uint32_t)((uint64_t)(uint16_t)(v6 ? v5 : v4) * 9) << 4);
            v8 = v7 + 48;
            v9 = v7 + 56;
            v10 = *(uint32_u *)v8;
            for (;;) {
            continue_b3:
                if ((v10 & 0x1ff0000) == 0) {
                    v11 = atomic_cas32((uint64_t)v8, v10, v10 + 1);
                    v12 = v10 == v11;
                    if (v10 == v11) break;
                    v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                } else {
                    v13 = v10;
                    v14 = atomic_cas32((uint64_t)v8, v10, v10 + 256);
                    v15 = v10 == v14;
                    if (v10 != v14) {
                        v10 = v15 ? v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = ((uint32_t)*(uint64_u *)v9 >> 7) & 0xffffff;
                    v17 = *(uint64_u *)v9;
                    v18 = v16;
                    while (v18 != 0) {
                        if (v17 < 4294967296) {
                            pause();
                            v17 = *(uint64_u *)v9;
                        } else {
                            v19 = atomic_cas64((uint64_t)v9, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                            v20 = v17 == v19;
                            v21 = v20 ? v17 : v19;
                            if (v17 == v21) {
                                v10 = v13;
                                goto continue_b3;
                            }
                            v17 = v21;
                        }
                        v18 = v18 - 1;
                    }
                    v22 = *(uint64_u *)v9;
                    do {
                        *(uint64_u *)local_78 = v22;
                        for (; v22 <= 4294967295; v22 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v9, 1, local_78) != 0) {
                                v10 = v13;
                                goto continue_b3;
                            }
                        }
                        v23 = atomic_cas64((uint64_t)v9, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                        v24 = v22 == v23;
                        v22 = v24 ? v22 : v23;
                    } while (*(uint64_u *)local_78 != (uint64_t)v22);
                    v10 = v13;
                }
            }
            if (*(uint8_t *)(v7 + 97) != 1) {
                v3 = *(ptr_u *)&local_78[8];
                v5 = local_80;
            } else {
                v25 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(v7 + ((uint64_t)(*(uint32_u *)v7 == *(uint32_u *)(*(uint64_u *)&local_78[24] + 16)) << 2)) << 4));
                v26 = sub_1453478f0(v25, 0);
                v3 = *(ptr_u *)&local_78[8];
                if ((uint8_t)v26 == 0) {
                    v5 = local_80;
                } else {
                    v27 = v7 + 98;
                    v28 = atomic_cas8((uint64_t)v27, 0, 1);
                    v29 = v28 == 0;
                    if (((uint8_t)(v29 ? 0 : (uint64_t)v28) & 1) == 0) {
                        v30 = *(ptr_u *)&local_78[16];
                        v31 = atomic_add32((uint64_t)&v30->f0xc008_32, 1);
                        v32 = v31 + 1;
                        if (v32 > 4095) {
                            v33 = atomic_add32((uint64_t)&v30->f0xc008_32, 0xffffffff);
                        } else {
                            sub_1455ce860(v30, v7);
                        }
                        v5 = local_80;
                        local_7c = local_7c + 1;
                    } else {
                        v5 = local_80;
                    }
                }
            }
            sub_140323580(v8);
            if (v6) {
                v4 = 0;
                v5 = *(uint16_u *)(v3 + ((uint32_t)((uint64_t)(uint16_t)v5 * 9) << 4) + 86);
            } else {
                v4 = *(uint16_u *)(v3 + ((uint32_t)((uint64_t)(uint16_t)v4 * 9) << 4) + 82);
            }
        } while (((uint16_t)v4 | (uint16_t)v5) != 0);
    }
    return local_7c;
}
