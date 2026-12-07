#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14420a480.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"

int32_t sub_14420a480(struct s_14420a480_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_14420a480_32 *v4;
    struct s_14420a480_33 *v6;
    void *v8;
    uint64_t v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_14420a480_32 *)a1->f0x38_64;
            v5 = v4->f0x64_32;
            if (v5 != 0) {
                v6 = *(ptr_u *)(v4->f0x68_64 + ((uint64_t)(v5 - 1) << 3));
                v7 = v6->f0xc_32;
                if (v7 != 0) {
                    v8 = *(ptr_u *)(*(uint64_u *)(v6->f0x10_64 + ((uint64_t)(v7 - 1) << 3)) + 8);
                    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 12))(v8);
                    sub_140323580((void *)a1 + 32);
                    return v9;
                }
            }
            v9 = 0;
            sub_140323580((void *)a1 + 32);
            return v9;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = a1->f0x28_64;
            v15 = v13;
            for (;;) {
                if (v14 < 4294967296) {
                    pause();
                    v14 = a1->f0x28_64;
                } else {
                    v16 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = a1->f0x28_64;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180((void *)a1 + 40, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}
