#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141fe9db0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_141fe9db0(struct s_141fe9db0_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v13;
    struct s_141fe9db0_32 *v3;
    uint16_t v4;
    uint8_t v6, v7;
    void *v8;
    uint128_t v9, v10, v11, v12;
    int64_t v14;
    uint128_t local_38;

    v1 = a1->f0x3f38_32;
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 != 0xffff && (uint32_t)v2 <= 4799) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
        if (v3 != NULL) {
            v4 = v3->f0x8_16;
            v5 = v1 >> 16;
            v6 = v4 != 0;
            v7 = v3->f0x48_16 != 0;
            if (v5 < v4) {
                if ((v6 | v7) != 0) {
                    v8 = (void *)v3->f0x0_64;
                    if (v8 != NULL) {
                        v9 = *(uint128_u *)(v8 + (uint64_t)v5 * 52);
                        sub_140f37030(a1->f0x3fac_32, &local_38);
                        v10 = v_fsub32x4(v9, local_38);
                        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 40000.0f) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
    v13 = sub_144fd53c0();
    v14 = (uint32_t)sub_144dc06d0(a1->f0x3fe8_32, (uint32_t)v13);
    return !(*(float_u *)&g_147ed606c > (float)v14 * 0.001f);
}
