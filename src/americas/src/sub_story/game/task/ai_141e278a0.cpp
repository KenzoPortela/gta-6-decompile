#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"
#include "americas/src/sub_story/game/network/network_14036d6c0.h"
#include "americas/src/sub_story/game/animation/animation_14036db30.h"
#include "americas/src/sub_story/game/network/network_140686500.h"
#include "americas/src/sub_story/game/network/network_140686520.h"
#include "americas/src/sub_story/game/camera/camera_1406bfe80.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/frontend/frontend_141390650.h"
#include "americas/src/sub_story/game/network/network_141a784b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a830.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a910.h"

void sub_141e278a0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v17, v19, v20, v21, v30, v33, v34, v36, v37, v38,
        v43, v50, v52, v53, v55, v56, v57, v62, v71, v73;
    uint64_t v7, v11, v15, v22, v23, v24, v25, v28, v31, v39, v40, v41, v42, v58, v59, v60, v61;
    void *v8, *v12, *v16, *v18, *v26, *v32, *v35, *v44, *v46, *v47, *v48, *v49, *v51, *v54, *v63, *v65,
        *v66, *v67, *v68, *v69, *v70, *v72;
    int32_t v27, v45, v64;
    struct class_1465104b0 *v29;

    v1 = *(uint32_u *)&g_147c22974;
    *(uint32_u *)&g_147c228ec = 0;
    *(uint32_u *)&g_147c22934 = 0;
    *(uint32_u *)&g_147c22944 = 0;
    v2 = v1 + 1;
    if (*(uint32_u *)&g_147c228e8 < v2) {
        sub_145c3a830(v2);
    }
    v3 = *(uint32_u *)&g_147c22954 + 1;
    if (*(uint32_u *)&g_147c22930 < v3) {
        sub_145c3a8a0(v3);
    }
    v4 = *(uint32_u *)&g_147c22964 + 1;
    if (*(uint32_u *)&g_147c22940 < v4) {
        sub_145c3a910(v4);
    }
    v5 = *(uint32_u *)&g_147c228ec;
    if (v5 == *(uint32_u *)&g_147c228e8) {
        v6 = v5 >> 1;
        ((void (*)(FD_ANYARGS))sub_145c3a830)((v5 > 1 ? v6 : 1) + v5, (uint8_t)v6);
        v7 = *(uint32_u *)&g_147c228ec;
    } else {
        v7 = v5;
    }
    v8 = *(ptr_u *)&g_147c228f0;
    *(uint32_u *)&g_147c228ec = v7 + 1;
    *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = 0;
    v9 = *(uint32_u *)&g_147c22934;
    if (v9 == *(uint32_u *)&g_147c22930) {
        v10 = v9 >> 1;
        ((void (*)(FD_ANYARGS))sub_145c3a8a0)((v9 > 1 ? v10 : 1) + v9, (uint8_t)v10);
        v11 = *(uint32_u *)&g_147c22934;
    } else {
        v11 = v9;
    }
    v12 = *(ptr_u *)&g_147c22938;
    *(uint32_u *)&g_147c22934 = v11 + 1;
    *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = 0;
    v13 = *(uint32_u *)&g_147c22944;
    if (v13 == *(uint32_u *)&g_147c22940) {
        v14 = v13 >> 1;
        ((void (*)(FD_ANYARGS))sub_145c3a910)((v13 > 1 ? v14 : 1) + v13, (uint8_t)v14);
        v15 = *(uint32_u *)&g_147c22944;
    } else {
        v15 = v13;
    }
    v16 = *(ptr_u *)&g_147c22948;
    *(uint32_u *)&g_147c22944 = v15 + 1;
    *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 3)) = 0;
    *(v256_u *)&g_147c22910 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147c22900 = v256(0, 0, 0, 0);
    v17 = *(uint32_u *)&g_147c22970;
    v18 = *(ptr_u *)&g_147c22978;
    *(uint8_t *)&g_1469cc694 = 255;
    *(uint8_t *)&g_1469cc695 = 255;
    *(uint8_t *)&g_1469cc696 = 255;
    *(uint8_t *)&g_1469cc697 = 255;
    *(uint8_t *)&g_1469cc698 = 255;
    *(uint8_t *)&g_1469cc699 = 255;
    *(uint8_t *)&g_1469cc69a = 255;
    *(uint8_t *)&g_1469cc69b = 255;
    *(uint8_t *)&g_1469cc69c = 255;
    *(uint8_t *)&g_1469cc69d = 255;
    v19 = v17 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v17 & 0xfffffff) * 272;
    v23 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4);
    if (v23 != v22) {
        v24 = v22 + 16;
        v25 = v23 + 16;
        do {
            v26 = ((char *)(v18)) + v25;
            v27 = *(uint32_u *)v26;
            v28 = *(uint64_u *)(((char *)(v26)) + 8);
            v29 = (struct class_1465104b0 *)sub_144f97130(32);
            if (v29 != NULL) {
                ((struct class_1465104b0 *)(v29))->ctor(v28, __noarg, __noarg);
            }
            v30 = *(uint32_u *)&g_147c228ec;
            if (v30 == *(uint32_u *)&g_147c228e8) {
                sub_145c3a830((v30 < 2 ? 1 : v30 >> 1) + v30);
                v31 = *(uint32_u *)&g_147c228ec;
            } else {
                v31 = v30;
            }
            v32 = *(ptr_u *)&g_147c228f0;
            *(uint32_u *)&g_147c228ec = v31 + 1;
            *(ptr_u *)(((char *)(v32)) + ((uint64_t)(uint32_t)v31 << 3)) = v29;
            if (v27 > 1097627899) {
                if (v27 == 1097627900) {
                    *(ptr_u *)&g_147c22920 = v29;
                } else if (v27 == 1793127564) {
                    *(ptr_u *)&g_147c22928 = v29;
                } else if (v27 == 1984253821) {
                    *(ptr_u *)&g_147c22908 = v29;
                }
            } else if (v27 == -1764252792) {
                *(ptr_u *)&g_147c22900 = v29;
            } else if (v27 == -161620472) {
                *(ptr_u *)&g_147c22918 = v29;
            } else if (v27 == 743379004) {
                *(ptr_u *)&g_147c22910 = v29;
            }
            if (v20 == v19) {
                v33 = v19;
                goto continue_b35;
            }
            v33 = v20 + 1;
            for (;;) {
                if (v33 >= v19) {
                    if (v33 == v19) {
                        v33 = v19;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                v33 = v33 + 1;
            }
        continue_b35:
            v25 = (uint64_t)(v33 >> 4) * 272 + (uint8_t)(v33 << 4) + 16;
            v20 = v33;
        } while (v25 != v24);
    }
    v34 = *(uint32_u *)&g_147c22950;
    v35 = *(ptr_u *)&g_147c22958;
    v36 = v34 << 4;
    if (v36 == 0) {
        v37 = 0;
    } else {
        v37 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) break;
            v38 = v37 + 1;
            if (v36 == v38) {
                v37 = v36;
                break;
            }
            v37 = v38;
        }
    }
    v39 = (uint64_t)(v34 & 0xfffffff) * 272;
    v40 = (uint64_t)(v37 >> 4) * 272 + (uint8_t)(v37 << 4);
    if (v40 != v39) {
        v41 = v39 + 16;
        v42 = v40 + 16;
        v43 = *(uint32_u *)&g_147c22934;
        do {
            v44 = ((char *)(v35)) + v42;
            v45 = *(uint32_u *)v44;
            if (v45 > 1077057811) {
                if (v45 == 1890755037) {
                    v46 = (void *)&g_1469cc694;
                    *(uint8_t *)v46 = v43;
                } else if (v45 == 1077057812) {
                    v47 = (void *)&g_1469cc695;
                    *(uint8_t *)v47 = v43;
                }
            } else if (v45 == -1296547509) {
                v48 = (void *)&g_1469cc696;
                *(uint8_t *)v48 = v43;
            } else if (v45 == 351197003) {
                v49 = (void *)&g_1469cc697;
                *(uint8_t *)v49 = v43;
            }
            if (v43 == *(uint32_u *)&g_147c22930) {
                ((void (*)(FD_ANYARGS))sub_145c3a8a0)((v43 > 1 ? v43 >> 1 : 1) + v43, __noarg);
                v43 = *(uint32_u *)&g_147c22934;
            }
            v50 = v43 + 1;
            v51 = *(ptr_u *)&g_147c22938;
            *(uint32_u *)&g_147c22934 = v50;
            *(uint64_u *)(((char *)(v51)) + ((uint64_t)v43 << 3)) = *(uint64_u *)(((char *)(v44)) + 8);
            if (v37 == v36) {
                v52 = v36;
                goto continue_b56;
            }
            v52 = v37 + 1;
            for (;;) {
                if (v52 >= v36) {
                    if (v52 == v36) {
                        v52 = v36;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v52 >> 4) * 272 + (v52 & 0xf)))) break;
                v52 = v52 + 1;
            }
        continue_b56:
            v42 = (uint64_t)(v52 >> 4) * 272 + (uint8_t)(v52 << 4) + 16;
            v43 = v50;
            v37 = v52;
        } while (v42 != v41);
    }
    v53 = *(uint32_u *)&g_147c22960;
    v54 = *(ptr_u *)&g_147c22968;
    v55 = v53 << 4;
    if (v55 == 0) {
        v56 = 0;
    } else {
        v56 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) break;
            v57 = v56 + 1;
            if (v55 == v57) {
                v56 = v55;
                break;
            }
            v56 = v57;
        }
    }
    v58 = (uint64_t)(v53 & 0xfffffff) * 272;
    v59 = (uint64_t)(v56 >> 4) * 272 + (uint8_t)(v56 << 4);
    if (v59 == v58) {
        return;
    }
    v60 = v58 + 16;
    v61 = v59 + 16;
    v62 = *(uint32_u *)&g_147c22944;
    do {
        v63 = ((char *)(v54)) + v61;
        v64 = *(uint32_u *)v63;
        if (v64 > 351197002) {
            if (v64 == 351197003) {
                v65 = (void *)&g_1469cc69d;
                *(uint8_t *)v65 = v62;
            } else if (v64 == 473791698) {
                v66 = (void *)&g_1469cc69a;
                *(uint8_t *)v66 = v62;
            } else if (v64 == 1127071307) {
                v67 = (void *)&g_1469cc69b;
                *(uint8_t *)v67 = v62;
            }
        } else if (v64 == -2089535424) {
            v68 = (void *)&g_1469cc699;
            *(uint8_t *)v68 = v62;
        } else if (v64 == -1926904959) {
            v69 = (void *)&g_1469cc698;
            *(uint8_t *)v69 = v62;
        } else if (v64 == -91200100) {
            v70 = (void *)&g_1469cc69c;
            *(uint8_t *)v70 = v62;
        }
        if (v62 == *(uint32_u *)&g_147c22940) {
            ((void (*)(FD_ANYARGS))sub_145c3a910)((v62 > 1 ? v62 >> 1 : 1) + v62, __noarg);
            v62 = *(uint32_u *)&g_147c22944;
        }
        v71 = v62 + 1;
        v72 = *(ptr_u *)&g_147c22948;
        *(uint32_u *)&g_147c22944 = v71;
        *(uint64_u *)(((char *)(v72)) + ((uint64_t)v62 << 3)) = *(uint64_u *)(((char *)(v63)) + 8);
        if (v56 == v55) {
            v73 = v55;
            goto continue_b87;
        }
        v73 = v56 + 1;
        for (;;) {
            if (v73 >= v55) {
                if (v73 == v55) {
                    v73 = v55;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v54)) + (uint64_t)(v73 >> 4) * 272 + (v73 & 0xf)))) break;
            v73 = v73 + 1;
        }
    continue_b87:
        v61 = (uint64_t)(v73 >> 4) * 272 + (uint8_t)(v73 << 4) + 16;
        v62 = v71;
        v56 = v73;
    } while (v61 != v60);
    return;
}
