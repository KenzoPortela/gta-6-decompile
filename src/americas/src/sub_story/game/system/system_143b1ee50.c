#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1ee50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"

int32_t sub_143b1ee50(struct s_143b1ee50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v10, v12, v14;
    bool v3, v11, v16, v20;
    void *v6, *v8;
    uint64_t v7, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x1c_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(a1);
                return v5;
            }
            v6 = (void *)a1->f0x20_64;
            v7 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(v6 + (v7 << 3)) == a2) break;
                v7 = v7 + 1;
                if (v4 == v7) {
                    v5 = 0;
                    sub_140323580(a1);
                    return v5;
                }
            }
            v8 = *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3));
            if (v8 != NULL) {
                if ((*(uint8_t *)(v8 + 1266) & 8) != 0) {
                    v5 = 4;
                    sub_140323580(a1);
                    return v5;
                }
                if ((*(uint8_t *)(v8 + 1264) & 2) != 0) {
                    v5 = 3;
                    sub_140323580(a1);
                    return v5;
                }
                v5 = ((uint64_t)(uint8_t)sub_14049de50(v8 + 1072) << 1) + 1;
                sub_140323580(a1);
                return v5;
            }
            v5 = 0;
            sub_140323580(a1);
            return v5;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x8_64;
            v14 = v12;
            for (;;) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = a1->f0x8_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x8_64;
        do {
            local_40 = v18;
            for (; v18 <= 4294967295; v18 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_40) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_40 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}
