#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16c20.h"

int32_t sub_142363360(struct s_142363360_0 *a1)
{
    uint64_t v1, v10, v13, v16;
    uint32_t v2, v3, v4, v5, v7, v8, v14;
    bool v6, v12, v15, v17, v20;
    int64_t v9, v11, v18, v19;
    uint64_t local_38;

    v1 = sub_144f16960(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_144f16b00(a1);
    v1 = sub_144f16b90(a1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = atomic_add32((uint64_t)a1, 0xffffffff);
    v3 = v2 - 1;
    if ((uint8_t)v3 != 0) {
        return sub_144f16c20(a1);
    }
    if ((v3 & 0xff0000) == 0) {
        if ((v3 & 0xff00) == 0) {
            return sub_144f16c20(a1);
        }
        v4 = a1->f0x0_32;
        for (;;) {
            v5 = atomic_cas32((uint64_t)a1, v4, v4 & 0xffff00ff);
            v6 = v4 == v5;
            v7 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            if (v4 != v5) {
                v4 = v7;
            } else {
                break;
            }
        }
        v8 = (v7 >> 8) & 0xff;
        if (v8 == 0) {
            return sub_144f16c20(a1);
        }
        v9 = a1->f0x8_64;
        v10 = (uint64_t)v8 << 32;
        local_38 = v9;
        for (;;) {
            if (v9 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 8, v8, &local_38) != 0) break;
                v9 = local_38;
            } else {
                v11 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v9, v9 + v10);
                v12 = v9 == v11;
                v9 = v12 ? v9 : v11;
                if (local_38 == (uint64_t)v9) break;
                local_38 = v9;
            }
        }
    } else {
        v13 = v3;
        do {
            if (((uint32_t)v13 & 0xff0000) == 0) {
                return sub_144f16c20(a1);
            }
            v14 = atomic_cas32((uint64_t)a1, (uint32_t)v13, (uint32_t)(v13 - 0x10000));
            v15 = (uint32_t)v13 == v14;
            v16 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
            v17 = (uint32_t)v13 != v14;
            if (v17) {
                v13 = v16;
            } else {
                v18 = a1->f0x10_64;
                for (;;) {
                    local_38 = v18;
                    for (;;) {
                        if (v18 > -1) {
                            v19 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v18, (uint64_t)(v18 + 4294967296));
                            v20 = v18 == v19;
                            v18 = v20 ? v18 : v19;
                            if (local_38 == (uint64_t)v18) goto break_b17;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, &local_38) != 0) goto break_b17;
                        v18 = local_38;
                    }
                }
            }
        break_b17:;
        } while (v17);
    }
    return sub_144f16c20(a1);
}
