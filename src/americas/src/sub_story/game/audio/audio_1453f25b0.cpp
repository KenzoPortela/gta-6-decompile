#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453f25b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403ac710.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/physics/physics_14082e1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14082ec90.h"
#include "americas/src/sub_story/game/physics/physics_14082ed60.h"
#include "americas/src/sub_story/game/physics/physics_14082edf0.h"
#include "americas/src/sub_story/game/physics/physics_14082ee50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a70.h"
#include "americas/src/sub_story/game/script/script_141f98d80.h"
#include "americas/src/sub_story/game/scene/scene_1426a89c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/script/script_1458e26b0.h"

int32_t sub_1453f25b0(struct s_1453f25b0_0 *a1, struct s_1453f25e0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x378_32;
    if (((uint8_t)v1 & 0x20) != 0) {
        sub_1453f25e0(a1, a2);
    }
    return (v1 & 0x20) >> 5;
}

void sub_1453f25e0(void *a1, struct s_1453f25e0_1 *a2)
{
    struct s_1450af310_0 *v1;
    uint64_t v2, v6, v17, v24, v26, v27;
    struct s_1453f25e0_32 *v3;
    struct s_1453f25e0_33 *v4;
    struct s_1453f25e0_34 *v5;
    struct s_1453f25e0_35 *v7;
    uint8_t v8, v9, v20, v21, v31;
    int32_t v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    uint32_t v14, v16, v23, v37, v38;
    struct s_1453f25e0_36 *v15;
    float v18;
    struct s_1453f25e0_38 *v19;
    struct s_1453f25e0_39 *v22;
    bool v25;
    struct s_1450cb0e0_0 *v28;
    struct s_1453f25e0_40 *v29;
    struct s_1450cb0e0_0 *v30;
    struct s_1453f25e0_41 *v32;
    struct s_1453f25e0_42 *v33;
    struct s_1450cb0e0_0 *v34;
    struct s_1453f25e0_43 *v35;
    struct s_1453f25e0_44 *v36;
    struct s_1450cb0e0_0 *v39;
    uint8_t local_197;
    uint8_t local_196;
    uint8_t local_195;
    uint8_t local_194[4];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_88;

    v1 = (struct s_1450af310_0 *)sub_144fdf400(a2->f0x9c_32);
    v2 = 0;
    do {
        v3 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(a1)) + v2 + 192)));
        if (v3 == NULL) goto continue_b2;
        v4 = (struct s_1453f25e0_33 *)sub_144ed0b20(v3->f0xc_32);
        if (v4 == NULL) goto continue_b2;
        v5 = (struct s_1453f25e0_34 *)VCALL(v4, 2)(v4);
        if (v5 == NULL) goto continue_b2;
        if (v5->f0x30_8 != 2) goto continue_b2;
        if (sub_144dd7510(a2->f0x9c_32) == (uint64_t)v5) goto continue_b2;
        v6 = sub_144eb3780(v5->f0x9c_32);
        if (v6 == 0) goto continue_b2;
        v7 = (struct s_1453f25e0_35 *)sub_144eb37f0(((void *)(v6 + 64)));
        if (v7 == NULL) goto continue_b2;
        v8 = v4->f0x215_8;
        v9 = v5->f0xfa_8;
        local_190 = (uint64_t)v7;
        v10 = v4->f0x208_32;
        local_195 = v9;
        local_197 = (v10 < 2) & (v8 >> 1);
        if (v9 != 8) {
            if ((uint8_t)sub_1450af310(v1, 185, 3000) != 0) {
                if ((uint8_t)sub_14082e380(v5, v7->f0x9c_32) != 0) {
                    if ((uint8_t)sub_14082ed60(a2, v7, 0) == 0) {
                        ((struct class_14626d670 *)((struct class_14626d670 *)&local_188))->ctor(v7);
                        sub_14082e1f0(((struct class_14626cb90 *)(&local_188)), -1.0f);
                        if ((uint8_t)sub_140dc0a70(local_197, a2, &local_188) != 0) {
                            sub_14082e8f0(a2, &local_188);
                        }
                        local_188 = (uint64_t)&g_1467149b0;
                        v11 = (struct s_1450cb0e0_0 *)local_88;
                        if (v11 != NULL) {
                            sub_1450cb0e0(v11, &local_88);
                        }
                        local_88 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
                    }
                }
            }
            if ((uint8_t)sub_1450af310(v1, 186, 3000) != 0) {
                if ((uint8_t)sub_14082e490(v5, v7, a2) != 0) {
                    ((struct class_14626dbe0 *)((struct class_14626dbe0 *)&local_188))->ctor(v7);
                    sub_14082e1f0(((struct class_14626cb90 *)(&local_188)), -1.0f);
                    if ((uint8_t)sub_140dc0a70(local_197, a2, &local_188) != 0) {
                        sub_14082e8f0(a2, &local_188);
                    }
                    local_188 = (uint64_t)&g_1467149b0;
                    v12 = (struct s_1450cb0e0_0 *)local_88;
                    if (v12 != NULL) {
                        sub_1450cb0e0(v12, &local_88);
                    }
                    local_88 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
                    v7 = (struct s_1453f25e0_35 *)local_190;
                }
            }
        }
        if ((uint8_t)sub_1450af310(v1, 449, 3000) != 0) {
            if ((uint8_t)sub_14082e230(v5, v7, a2) != 0) {
                ((struct class_14626e150 *)((struct class_14626e150 *)&local_188))->ctor_2(v7);
                sub_14082e1f0(((struct class_14626cb90 *)(&local_188)), -1.0f);
                if ((uint8_t)sub_140dc0a70(local_197, a2, &local_188) != 0) {
                    sub_14082e8f0(a2, &local_188);
                }
                local_188 = (uint64_t)&g_1467149b0;
                v13 = (struct s_1450cb0e0_0 *)local_88;
                if (v13 != NULL) {
                    sub_1450cb0e0(v13, &local_88);
                }
                local_88 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
            }
        }
        v14 = v5->f0x9c_32;
        v15 = (struct s_1453f25e0_36 *)sub_144e24670(v14);
        if (v15 != NULL) {
            v16 = v15->f0x10_32;
            v17 = sub_14082e1a0(v14);
            if (v5->f0xfa_8 == 2) {
                local_196 = 1;
            } else {
                local_196 = (uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v5->f0x20_64)));
            }
            v18 = v15->f0x10a8_f32;
            v19 = (struct s_1453f25e0_38 *)sub_144da6540(*(uint32_u *)(local_190 + 156));
            if (v19 == NULL) {
                *(uint32_u *)local_194 = 0;
                v20 = 0;
                v21 = 0;
            } else {
                v22 = (struct s_1453f25e0_39 *)v19->f0x10a0_64;
                if (v22 == NULL) {
                    *(uint32_u *)local_194 = 0;
                    v20 = 0;
                    v21 = 0;
                } else {
                    v23 = v22->f0x3b58_32;
                    *(uint32_u *)local_194 = (v23 >> 28) & 1;
                    v20 = (uint8_t)sub_14082e2b0(v23, v18, 1);
                    v24 = sub_144dc06c0(*(uint32_u *)&g_1477b1070);
                    v21 = (uint32_t)v24 < 5000;
                }
            }
            if ((local_196 & (uint8_t)v17) == 0 && (v16 & 0x1900000) == 0x800000 && (v20 & *(uint8_t *)local_194) == 0) {
                v25 = local_195 == 8;
                if ((v25 | v21) == 0) {
                    v26 = sub_1450af310(v1, 153, 3000);
                    if (!(v18 > 2.7f) || (uint8_t)v26 == 0) goto L_b28;
                    ((struct class_14626aae0 *)((struct class_14626aae0 *)&local_188))->ctor(v5);
                    v27 = (uint64_t)&local_188;
                } else {
                    if (!v25) goto L_b28;
                    if ((uint8_t)sub_1450af310(v1, 154, 3000) == 0 || !(v18 > 8.3f)) goto L_b28;
                    ((struct class_146293ce0 *)((struct class_146293ce0 *)&local_188))->ctor(v5);
                    v27 = (uint64_t)&local_188;
                }
                sub_14082e1f0(((struct class_14626cb90 *)(v27)), -1.0f);
                if ((uint8_t)sub_140dc0a70(local_197, a2, ((void *)(v27))) != 0) {
                    sub_14082e8f0(a2, &local_188);
                }
                local_188 = (uint64_t)&g_1467149b0;
                v28 = (struct s_1450cb0e0_0 *)local_88;
                if (v28 != NULL) {
                    sub_1450cb0e0(v28, &local_88);
                }
                local_88 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
            }
        }
    L_b28:
        v29 = (struct s_1453f25e0_40 *)local_190;
        if ((uint8_t)sub_144e52850(v29->f0x9c_32) != 0) {
            if ((uint8_t)sub_1450af310(v1, 514, 5000) != 0) {
                if ((uint8_t)sub_14082e750(a2, v5) != 0) {
                    ((struct class_14626ec30 *)((struct class_14626ec30 *)&local_188))->ctor(v29);
                    sub_14082e1f0(((struct class_14626cb90 *)(&local_188)), -1.0f);
                    if ((uint8_t)sub_140dc0a70(local_197, a2, &local_188) != 0) {
                        sub_14082e8f0(a2, &local_188);
                    }
                    local_188 = (uint64_t)&g_1467149b0;
                    v30 = (struct s_1450cb0e0_0 *)local_88;
                    if (v30 != NULL) {
                        sub_1450cb0e0(v30, &local_88);
                    }
                    local_88 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
                }
            }
        }
        if ((uint8_t)sub_1450af310(v1, 604, 5000) != 0) {
            v31 = v5->f0xfa_8;
            if (v31 > 6 || !(((uint32_t)98 >> ((uint32_t)v31 & 0x1f)) & 1)) {
                v32 = (struct s_1453f25e0_41 *)sub_144da6540(v29->f0x9c_32);
                if (v32 != NULL) {
                    v33 = (struct s_1453f25e0_42 *)v32->f0x10a0_64;
                    if (v33 != NULL && (v33->f0x3b58_8 & 1) == 0) {
                        ((struct class_1462a1bd0 *)((struct class_1462a1bd0 *)&local_188))->ctor(v29);
                        sub_14082e1f0(((struct class_14626cb90 *)(&local_188)), -1.0f);
                        if ((uint8_t)sub_140dc0a70(local_197, a2, &local_188) != 0) {
                            sub_14082e8f0(a2, &local_188);
                        }
                        local_188 = (uint64_t)&g_1467149b0;
                        v34 = (struct s_1450cb0e0_0 *)local_88;
                        if (v34 != NULL) {
                            sub_1450cb0e0(v34, &local_88);
                        }
                        local_88 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
                    }
                }
            }
        }
        if ((uint8_t)sub_1450af310(v1, 622, 0x2710) == 0) goto continue_b2;
        if ((uint8_t)sub_144e52860(v29->f0x9c_32) == 0) goto continue_b2;
        v35 = (struct s_1453f25e0_43 *)sub_144dd7510(a2->f0x9c_32);
        if (v35 == NULL) goto continue_b2;
        v36 = (struct s_1453f25e0_44 *)sub_144e24670(v35->f0x9c_32);
        if (v36 == NULL) goto continue_b2;
        v37 = v36->f0x130_32;
        if (!((v37 >> 17) & 1)) goto continue_b2;
        v38 = *(uint32_u *)(((char *)(sub_144f584d0(v37, v36->f0x1c8_64))) + 128);
        if ((uint8_t)sub_14082e360(v38) == 0) goto continue_b2;
        ((struct class_1462a2140 *)((struct class_1462a2140 *)&local_188))->ctor(v29);
        sub_14082e1f0(((struct class_14626cb90 *)(&local_188)), -1.0f);
        if ((uint8_t)sub_140dc0a70(local_197, a2, &local_188) != 0) {
            sub_14082e8f0(a2, &local_188);
        }
        local_188 = (uint64_t)&g_1467149b0;
        v39 = (struct s_1450cb0e0_0 *)local_88;
        if (v39 != NULL) {
            sub_1450cb0e0(v39, &local_88);
        }
        local_88 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_188))->dtor();
    continue_b2:
        v2 = v2 + 24;
    } while (v2 != 96);
    return;
}
