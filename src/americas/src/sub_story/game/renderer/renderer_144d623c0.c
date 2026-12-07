#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d623c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febf0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"

uint64_t class_146741da0__vf25(uint64_t a1, struct s_144d623c0_1 *a2, struct s_140d06560_0 *a3)
{
    void *v1, *v10, *v12, *v14, *v16, *v24, *v30;
    uint64_t v2, v13;
    struct s_1408febf0_0 *v3, *v4;
    struct s_144d623c0_34 *v5;
    struct s_144d623c0_35 *v6;
    struct s_144d623c0_36 *v7;
    uint32_t v8, v22, v28;
    int32_t v9, v23, v29;
    struct s_144d623c0_37 *v11;
    struct s_144d623c0_38 *v15;
    struct s_1408febf0_0 *v17, *v18;
    struct s_144d623c0_39 *v19;
    struct s_144d623c0_40 *v20;
    struct s_144d623c0_41 *v21;
    struct s_144d623c0_42 *v25;
    struct s_144d623c0_43 *v26;
    struct s_144d623c0_44 *v27;
    uint64_t local_38;

    v1 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
    v2 = sub_1445efdf0(*(uint64_u *)(*(uint64_u *)(v1 + 24) + 32));
    v3 = *(ptr_u *)(v1 + 16);
    if (v3 == NULL) {
        v3 = *(ptr_u *)(v1 + 8);
    }
    v4 = (struct s_1408febf0_0 *)(((uint8_t)(uint64_t)v3 & 1) == 0 ? (uint64_t)v3 : (uint64_t)v3 - 1);
    if (v4 != NULL) {
        v5 = *(ptr_u *)(sub_1408febf0(v4) + 144);
        if (v5 != NULL) {
            v6 = (struct s_144d623c0_35 *)v5->f0xa8_64;
            local_38 = (uint64_t)v6;
            if (v6 != NULL) {
                v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d06560(a3, &local_38);
            v7 = (struct s_144d623c0_36 *)local_38;
            if ((((uint8_t)(uint64_t)v7 | (v7 == NULL)) & 1) == 0) {
                v8 = v7->f0x8_32;
                if ((v8 & 0x3fffff) != 0) {
                    v9 = v8 - 1;
                    v7->f0x8_32 = v9;
                    v10 = (void *)(v7->f0x20_64 & 0xfffffffffffffffc);
                    if (((uint32_t)v9 & 0x3fffff) == 0) {
                        if (((uint32_t)v9 >> 24) & 1) {
                            v7->f0x8_32 = (uint32_t)v9 | 0x800000;
                        } else {
                            v7->f0x8_32 = (uint32_t)v9 & 0x8ec00000;
                            if (v9 <= -1) {
                                sub_140d05660(v10, v7);
                            }
                            VCALL(v7, 2)(v7, 1);
                        }
                    } else if (((uint32_t)v9 & 0x70000000) != 0x30000000) {
                        if (((uint32_t)v9 & 0x81000000) == 0) {
                            sub_14044e720(v10, v7, 0);
                        } else {
                            v7->f0x8_32 = ((uint32_t)v9 & 0x8fffffff) | 0x30000000;
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_144d623c0_37 *)a2->f0x38_64;
    if (v11 == NULL || (uint64_t)v11 == v2) {
        return (uint64_t)v11;
    }
    do {
        v12 = (void *)v11 + ((uint64_t)v11->f0x6d_8 << 2);
        v13 = *(uint64_u *)(v12 + 16);
        if (v13 == 0) {
            v13 = *(uint64_u *)(v12 + 8);
        }
        v14 = (void *)(((uint8_t)v13 & 1) == 0 ? v13 : v13 - 1);
        v15 = (struct s_144d623c0_38 *)VCALL(v14, 18)(v14, v13);
        v16 = (void *)v15 + ((uint64_t)v15->f0x6d_8 << 2);
        v17 = *(ptr_u *)(v16 + 16);
        if (v17 == NULL) {
            v17 = *(ptr_u *)(v16 + 8);
        }
        v18 = (struct s_1408febf0_0 *)(((uint8_t)(uint64_t)v17 & 1) == 0 ? (uint64_t)v17 : (uint64_t)v17 - 1);
        if (v18 != NULL) {
            v19 = (struct s_144d623c0_39 *)sub_1408febf0(v18);
            v20 = (struct s_144d623c0_40 *)v19->f0xa0_64;
            local_38 = (uint64_t)v20;
            if (v20 != NULL) {
                v20->f0x8_32 = (v20->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d06560(a3, &local_38);
            v21 = (struct s_144d623c0_41 *)local_38;
            if ((((uint8_t)(uint64_t)v21 | (v21 == NULL)) & 1) == 0) {
                v22 = v21->f0x8_32;
                if ((v22 & 0x3fffff) != 0) {
                    v23 = v22 - 1;
                    v21->f0x8_32 = v23;
                    v24 = (void *)(v21->f0x20_64 & 0xfffffffffffffffc);
                    if (((uint32_t)v23 & 0x3fffff) == 0) {
                        if (((uint32_t)v23 >> 24) & 1) {
                            v21->f0x8_32 = (uint32_t)v23 | 0x800000;
                        } else {
                            v21->f0x8_32 = (uint32_t)v23 & 0x8ec00000;
                            if (v23 <= -1) {
                                sub_140d05660(v24, v21);
                            }
                            VCALL(v21, 2)(v21, 1);
                        }
                    } else if (((uint32_t)v23 & 0x70000000) != 0x30000000) {
                        if (((uint32_t)v23 & 0x81000000) == 0) {
                            sub_14044e720(v24, v21, 0);
                        } else {
                            v21->f0x8_32 = ((uint32_t)v23 & 0x8fffffff) | 0x30000000;
                        }
                    }
                }
            }
            v25 = (struct s_144d623c0_42 *)v19->f0x90_64;
            if (v25 != NULL) {
                v26 = (struct s_144d623c0_43 *)v25->f0xa8_64;
                local_38 = (uint64_t)v26;
                if (v26 != NULL) {
                    v26->f0x8_32 = (v26->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_140d06560(a3, &local_38);
                v27 = (struct s_144d623c0_44 *)local_38;
                if ((((uint8_t)(uint64_t)v27 | (v27 == NULL)) & 1) == 0) {
                    v28 = v27->f0x8_32;
                    if ((v28 & 0x3fffff) != 0) {
                        v29 = v28 - 1;
                        v27->f0x8_32 = v29;
                        v30 = (void *)(v27->f0x20_64 & 0xfffffffffffffffc);
                        if (((uint32_t)v29 & 0x3fffff) == 0) {
                            if (((uint32_t)v29 >> 24) & 1) {
                                v27->f0x8_32 = (uint32_t)v29 | 0x800000;
                            } else {
                                v27->f0x8_32 = (uint32_t)v29 & 0x8ec00000;
                                if (v29 <= -1) {
                                    sub_140d05660(v30, v27);
                                }
                                VCALL(v27, 2)(v27, 1);
                            }
                        } else if (((uint32_t)v29 & 0x70000000) != 0x30000000) {
                            if (((uint32_t)v29 & 0x81000000) == 0) {
                                sub_14044e720(v30, v27, 0);
                            } else {
                                v27->f0x8_32 = ((uint32_t)v29 & 0x8fffffff) | 0x30000000;
                            }
                        }
                    }
                }
            }
        }
        v11 = (struct s_144d623c0_37 *)v15->f0x38_64;
        if (v11 == NULL) {
            return (uint64_t)v11;
        }
    } while ((uint64_t)v11 != v2);
    return (uint64_t)v11;
}
