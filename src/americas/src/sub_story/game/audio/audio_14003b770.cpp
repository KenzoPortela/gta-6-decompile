#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003b770.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/audio/audio_14003b670.h"
#include "americas/src/sub_story/game/audio/audio_140040760.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1411d4720.h"
#include "americas/src/sub_story/game/audio/audio_1412a7250.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

int32_t class_1465fa3f0::vf1(struct class_1465fa3f0 *a2, uint8_t a3, float a4)
{
    uint32_t v1, v2, v3, v10, v12, v14;
    bool v4, v7, v11, v16, v20;
    struct s_14003b770_1 *v5;
    void *v6;
    uint64_t v8, v9;
    int64_t v13, v15, v17, v18, v19;
    uint8_t local_78[28];

    if ((uint8_t)sub_14003b650() == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149e581a8;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = atomic_cas32((uint64_t)&g_149e581a8, v2, v2 | 0x1000000);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                if (a2 != NULL) {
                    if (a3 <= 2) {
                        if (this->f0x88_64 == 0 && a2->f0x20_32 == 5) {
                            if (a2->f0x50_64 != 0) {
                                this->f0xa8_32 = 1;
                                VCALL(a2, 1)(a2);
                                v5 = (struct s_14003b770_1 *)this->f0x88_64;
                                if (v5 != NULL) {
                                    VCALL(v5, 2)(v5);
                                }
                                this->f0x88_64 = (uint64_t)a2;
                                this->f0x1c_8 = a3;
                                this->f0x10_32 = as_u32(a4);
                                this->f0x58_64 = 0;
                                v6 = (void *)sub_144e5b020();
                                if (v6 != NULL) {
                                    *(uint32_u *)local_78 = 1;
                                    *(uint32_u *)&local_78[8] = 1024;
                                    *(uint32_u *)&local_78[12] = a3;
                                    *(uint32_u *)&local_78[16] = a2->f0x5c_32 >> 2;
                                    *(uint64_u *)&local_78[20] = a2->f0x50_64;
                                    v7 = a3 == 2;
                                    *(uint32_u *)&local_78[4] = (uint32_t)v7 << 1;
                                    if (a2->f0x18_32 == 2) {
                                        *(uint32_u *)&local_78[4] = ((uint64_t)v7 << 1) + 8;
                                    }
                                    v8 = sub_1411d4720(v6, this->f0xac_32, ((uint64_t)(local_78)), ((char *)((void *)this)) + 112, ((uint64_t)(((char *)((void *)this)) + 104)));
                                    this->f0x60_32 = v8;
                                    if ((int32_t)v8 >= 0) {
                                        if ((uint8_t)sub_1412a7250(v6, this->f0xac_32, 1, (uint32_t)v8, this->f0x80_32 + 1, 1) != 0) {
                                            this->f0x80_32 = this->f0x80_32 + 1;
                                            sub_1443b2930(this, *(uint32_u *)(this->f0x88_64 + 16));
                                            sub_14003b670(this, 1);
                                            this->f0xa8_32 = 3;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v1 = (uint32_t)sub_140040760(this);
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)));
                break;
            }
            v9 = v2;
            v10 = atomic_cas32((uint64_t)&g_149e581a8, v2, v2 + 0x10000);
            v11 = v2 == v10;
            if (v2 != v10) {
                v2 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)*(uint64_u *)&g_149e581b8 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = *(uint64_u *)&g_149e581b8;
                v14 = v12;
                for (;;) {
                    if (v13 < 4294967296) {
                        pause();
                        v13 = *(uint64_u *)&g_149e581b8;
                    } else {
                        v15 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b18;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = *(uint64_u *)&g_149e581b8;
            do {
                *(uint64_u *)local_78 = v18;
                for (; v18 <= 4294967295; v18 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(&g_149e581b8, 1, local_78) != 0) goto L_b18;
                }
                v19 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (*(uint64_u *)local_78 != (uint64_t)v18);
        L_b18:
            v2 = v9;
        }
    }
    return v1;
}
