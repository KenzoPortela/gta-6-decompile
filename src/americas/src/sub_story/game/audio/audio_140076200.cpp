#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"

uint64_t class_1466228f0::sub_140076200(struct s_14002cd70_0 *a2)
{
    void *v1, *v32;
    struct class_1466228f0 *v2;
    uint8_t v3;
    uint32_t v4, v5, v8, v10, v12, v19, v23, v25, v27, v31, v34, v35;
    bool v6, v9, v14, v18, v28, v36, v42;
    uint64_t v7, v21, v24, v26, v29, v30, v33, v37, v38, v40;
    int64_t v11, v13, v15, v16, v17;
    struct s_140076200_34 *v20;
    uint16_t v22, v39, v41;
    uint8_t local_50[16];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_50[8] = this;
    v2 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
    v3 = *(uint8_t *)(*(uint64_u *)v1 + 4996);
    if (v3 == 1) {
        v4 = v2->f0x140_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&v2->f0x140_32, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&v2->f0x140_32, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v2->f0x148_64 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = v2->f0x148_64;
                    v12 = v10;
                    for (;;) {
                        if (v11 < 4294967296) {
                            pause();
                            v11 = v2->f0x148_64;
                        } else {
                            v13 = atomic_cas64((uint64_t)&v2->f0x148_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b18;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = v2->f0x148_64;
                do {
                    *(uint64_u *)local_50 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v2)) + 328, 1, local_50) != 0) goto L_b18;
                    }
                    v17 = atomic_cas64((uint64_t)&v2->f0x148_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_50 != (uint64_t)v16);
            L_b18:
                v4 = v7;
            }
        }
    }
    sub_14241e170(((struct s_1400f70b0_0 *)(((char *)((void *)v2)) + 320)), v3);
    v19 = a2->f0x10_32;
    v20 = ((struct s_140076200_34 *)(*(ptr_u *)(*(uint64_u *)&local_50[8] + 312)));
    v21 = (uint64_t)(uint16_t)v19 << 1;
    v22 = *(uint16_u *)(v20->f0x8_64 + v21);
    v23 = v20->f0x14_32;
    v24 = v20->f0x18_64;
    if (v22 < (uint16_t)v23 && *(uint32_u *)(v24 + ((uint64_t)v22 << 2)) == v19) {
        return v23;
    }
    v25 = v20->f0x10_32;
    v26 = v20->f0x14_32;
    for (;;) {
        if ((uint32_t)v26 == v25) {
            return v26;
        }
        v27 = atomic_cas32((uint64_t)&v20->f0x14_32, (uint32_t)v26, (uint32_t)(v26 + 1));
        v28 = (uint32_t)v26 == v27;
        v29 = v28 ? v26 : (uint64_t)v27;
        if ((uint32_t)v26 != v27) {
            v26 = v29;
        } else {
            break;
        }
    }
    v30 = (uint32_t)v29;
    if (v24 == 0) {
        v31 = v25;
    } else {
        *(uint32_u *)(v24 + (v30 << 2)) = 0;
        v31 = v20->f0x10_32;
    }
    if ((uint32_t)v29 == v31) {
        return v29;
    }
    v32 = (void *)v20->f0x18_64;
    v33 = (uint64_t)v32 + (v30 << 2);
    v34 = (uint32_t)v33 - (uint32_t)v24;
    if (v22 == (uint16_t)(v34 >> 2)) {
        v26 = v20->f0x14_32;
        for (;;) {
            if ((uint32_t)v26 == v31) {
                return v26;
            }
            v35 = atomic_cas32((uint64_t)&v20->f0x14_32, (uint32_t)v26, (uint32_t)(v26 + 1));
            v36 = (uint32_t)v26 == v35;
            v37 = v36 ? v26 : (uint64_t)v35;
            if ((uint32_t)v26 != v35) {
                v26 = v37;
            } else {
                break;
            }
        }
        v38 = (uint64_t)(uint32_t)v37 << 2;
        *(uint32_u *)(((char *)(v32)) + v38) = 0;
        if ((uint32_t)v37 == v20->f0x10_32) {
            return v37;
        }
        v33 = v38 + v20->f0x18_64;
        v39 = ((uint32_t)v33 - (uint32_t)v24) >> 2;
    } else {
        v39 = v34 >> 2;
    }
    *(uint32_u *)v33 = v19;
    v40 = v20->f0x8_64 + v21;
    v41 = atomic_cas16(v40, v22, v39);
    v42 = v22 == v41;
    v26 = v42 ? (uint64_t)v22 : (uint64_t)v41;
    if (v22 != v41) {
        *(uint32_u *)v33 = 0;
    }
    return v26;
}
