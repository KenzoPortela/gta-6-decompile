#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c170c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/scene/scene_140c173e0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/camera/camera_1450c9660.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/audio/audio_1457c2040.h"

void class_1463f0280::vf3()
{
    struct s_140c170c0_32 *v1;
    uint32_t v2, v7, v8, v10, v18, v20, v21;
    uint64_t v3, v6, v9, v12, v23, v25;
    struct s_140c170c0_33 *v4;
    void *v5, *v22, *v24, *v26;
    struct s_140c170c0_35 *v11;
    struct s_140c170c0_36 *v13;
    struct s_140c170c0_37 *v14;
    struct s_140c170c0_38 *v15;
    struct s_140c170c0_39 *v16;
    uint8_t v17, v19;
    struct s_140c170c0_40 *v27;
    struct s_14089e730_0 *v28;
    struct s_140203db0_0 *v29;
    uint8_t local_48[16];

    class_1463efe40__vf3((struct class_1463efe40 *)this);
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = ((uint64_t)(sub_144f3a1d0(v2)));
        v4 = (struct s_140c170c0_33 *)sub_1450e1520(v2);
        if (v3 == 0) {
            this->f0x51c_32 = 0xa2719263;
        } else {
            v5 = (void *)(v3 + 5136);
            v6 = sub_140c173e0(((struct s_140407090_0 *)(v5)), 0);
            v7 = (uint32_t)sub_140c173e0(((struct s_140407090_0 *)(v5)), 1);
            if ((uint32_t)v6 != v7) {
                v8 = v7 ^ (uint32_t)v6;
                if (v8 != this->f0x51c_32) {
                    if (v8 == 0xa2719263) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144f47340)(v1, 1)   == 0) goto L_b4;
                    }
                    this->f0x51c_32 = v8;
                    sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 780)), 1);
                }
            }
        }
    L_b4:
        v9 = (uint32_t)sub_140203d00();
        if (*(uint8_t *)(((char *)(sub_1450c9710(this->f0x8_8))) + 293) == 1) {
            sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 956)), v9);
        }
        v10 = v1->f0x9c_32;
        v11 = (struct s_140c170c0_35 *)sub_144da6540(v10);
        if (v11 == NULL) {
            v12 = sub_144e52860(v10);
            if (v4 == NULL) {
                return;
            }
            if ((uint8_t)v12 == 0) {
                return;
            }
        } else {
            v1 = (struct s_140c170c0_32 *)v11->f0x10b8_64;
            if ((uint8_t)sub_144e52860(v10) == 0) {
                return;
            }
            if (v1 == NULL) {
                if (v4 == NULL) {
                    return;
                }
            } else {
                if (v4 == NULL) {
                    return;
                }
                if ((v1->f0x14_32 & 2) != 0) {
                    return;
                }
            }
        }
        v13 = (struct s_140c170c0_36 *)v4->f0x90_64;
        if (v13 == NULL) {
            return;
        }
        v14 = (struct s_140c170c0_37 *)v13->f0x20_64;
        if (v14 == NULL) {
            return;
        }
        v15 = (struct s_140c170c0_38 *)v14->f0x28_64;
        if (v15 == NULL) {
            return;
        }
        v16 = (struct s_140c170c0_39 *)v15->f0x10_64;
        v17 = (uint8_t)v16->f0x348_32 & 0x10;
        if (v17 == 0) {
            v18 = v16->f0x360_32;
            if ((v18 >> 11) & 1) {
                v19 = 1;
            } else {
                v20 = v18 & 0x200;
                if (v20 == 0) {
                    if ((v16->f0x35f_8 & 0x20) == 0 && (int8_t)v16->f0x368_8 > -1) {
                        return;
                    }
                    *(uint128_t *)local_48 = 0;
                    v21 = v16->f0x374_32;
                    if (v21 == 0) {
                        return;
                    }
                    v22 = (void *)v16->f0x378_64;
                    v23 = (uint64_t)v21 << 2;
                    sub_1418d8b20(((struct s_1409cd730_32 *)(local_48)), v21);
                    v24 = *(ptr_u *)&local_48[8];
                    memcpy(v24, v22, v23);
                    v25 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v24)) + v25) != 0x630aa491) goto continue_140c17362;
                        v26 = ((char *)((void *)this)) + 1260;
                        if ((uint32_t)sub_1457c2040(((struct s_1401807d0_0 *)(v26))) == 0) {
                            sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1228)), 1);
                        }
                        sub_140203d60(((struct s_1401807d0_0 *)(v26)), v9);
                        break;
                    continue_140c17362:
                        v25 = v25 + 4;
                    } while (v23 != v25);
                    if (v24 == NULL) {
                        return;
                    }
                    sub_144d9c130(((uint64_t)(v24)));
                    return;
                }
                v19 = v20 >> 9;
            }
        } else {
            v19 = 0;
        }
        v27 = (struct s_140c170c0_40 *)sub_144da6540(v10);
        if (v27 == NULL) {
            return;
        }
        v28 = (struct s_14089e730_0 *)v27->f0x10a8_64;
        if (v28 == NULL) {
            return;
        }
        if ((uint8_t)sub_14089e730(v28, 0, 0, 1, 0, 1) == 0) {
            return;
        }
        if (v17 != 0) {
            v29 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 940));
        } else {
            if (v19 == 0) {
                return;
            }
            v29 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1244));
            if ((uint32_t)sub_1457c2040(v29) == 0) {
                sub_1409620b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 1228)), 1);
            }
        }
        sub_140203d60(v29, v9); return;
    }
    this->f0x51c_32 = 0xa2719263;
    return;
}
