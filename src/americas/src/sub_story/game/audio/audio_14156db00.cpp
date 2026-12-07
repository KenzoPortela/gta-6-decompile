#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156db00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/camera/camera_140a4e4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_1462748a0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_14156db00_32 *v1;
    struct s_14156dcf0_0 *v2;
    uint128_t v3, v4, v5;
    uint32_t v6, v12, v15;
    struct s_14156db00_34 *v7;
    uint8_t v8;
    struct s_14156db00_35 *v9;
    struct s_14156db00_36 *v10;
    struct s_14156db00_37 *v11;
    struct s_144ef62d0_0 *v13;
    uint64_t v14, v16;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 != NULL) {
        v1 = (struct s_14156db00_32 *)sub_1408866d0(this);
        v2 = (struct s_14156dcf0_0 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v1 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if (v2 == NULL) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
            sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
            return 7;
        }
        if ((uint8_t)sub_144ef6160(a2) != 0) {
            if ((uint32_t)sub_144dc06c0(this->f0x94_32) <= 1000) {
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, &local_48);
                local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v3 = v_fsub32x4(local_48, local_58);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                if (900.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                    v6 = a2->f0x9c_32;
                    v7 = (struct s_14156db00_34 *)sub_144ef6380(v6);
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        v8 = v7->f0x18_8 >> 4;
                    }
                    v9 = (struct s_14156db00_35 *)sub_144ef6310(v6);
                    if (v9 != NULL) {
                        v10 = (struct s_14156db00_36 *)sub_144fce000(v9->f0x14_32);
                        if (v10 != NULL) {
                            if ((v8 & 1) == 0) {
                                v11 = (struct s_14156db00_37 *)sub_144fcdfb0(v10->f0x88_32);
                                if (v11 != NULL) {
                                    v12 = v11->f0x2b58_32;
                                    v8 = v12 == 1 ? v12 : (uint32_t)v8;
                                }
                            }
                        }
                    }
                    if ((v8 & 1) != 0) {
                        v13 = (struct s_144ef62d0_0 *)sub_144e59150(v1->f0x9c_32);
                        v14 = sub_144ef62d0(v13, 0);
                        sub_14156dcf0(v2, 3, (uint32_t)v14, v1, 0);
                    }
                }
            }
        }
        if ((void *)v1 != a2) {
            v15 = a2->f0x9c_32;
            if ((uint8_t)sub_140c60f00(v15, v1->f0x9c_32) != 0) {
                v16 = sub_144f3aef0(v15);
                if (v16 != 0) {
                    sub_145478af0(((void *)(v16 + 16)), 168, *(uint32_u *)&g_14abbef40);
                }
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
