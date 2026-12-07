#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a11e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2a220.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cf940.h"
#include "americas/src/sub_story/game/peds/peds_145d29ae0.h"

int8_t class_1463c9130::vf13()
{
    sub_141a11e50(this, ((struct s_140001440_32 *)(this->f0x10_64)));
    return 1;
}

void sub_141a11e50(struct class_1463c9130 *a1, struct s_141a11e80_1 *a2)
{
    if ((a1->f0x4f8_8 & 0x40) == 0) {
        if ((uint8_t)sub_141a11e80(a1, a2) != 0) {
            a1->f0x4f8_8 = a1->f0x4f8_8 | 0x40;
        }
    }
    return;
}

int8_t sub_141a11e80(struct class_1463c9130 *a1, struct s_141a11e80_1 *a2)
{
    uint8_t v1, v3;
    uint64_t v2, v4;
    uint64_t local_18;

    local_18 = 0;
    if ((uint8_t)sub_141a11f50(a1, a2, &local_18) != 0) {
        if (local_18 == 0) {
            v1 = 0;
            a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
            return v1;
        }
        v2 = sub_1418308a0(a2->f0x9c_32);
        v3 = a1->f0x500_32;
        if ((uint8_t)v2 != 0) {
            if ((v3 & 1) != 0) {
                v1 = 0;
                a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
                return v1;
            }
            if ((a1->f0x4f9_8 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
                v1 = 0;
                a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
                return v1;
            }
            sub_1430ac6d0(((struct s_141667fe0_0 *)(a1)), 2000);
        } else {
            v4 = a1->f0x4f8_64;
            if ((v3 & 1) != 0 || (v4 >> 10) & 1 || (a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
                if ((v4 >> 53) & 1) {
                    v1 = 0;
                    a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
                    return v1;
                }
                a1->f0x4f8_64 = v4 | 0x10000000000000;
                v1 = 0;
                a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
                return v1;
            }
        }
        sub_1457cb2b0(a1);
        v1 = 1;
        a1->f0x4f9_8 = a1->f0x4f9_8 | 8;
        return v1;
    }
    return 0;
}

int32_t sub_141a11f50(struct class_1463c9130 *a1, void *a2, void *a3)
{
    uint64_t rbx;
    uint16_t v1, v35;
    uint64_t v2, v5, v7, v20, v25, v30, v31, v37, v40, v44;
    uint32_t v3, v4, v6, v9, v10, v11, v13, v14, v24, v32, v39, v43;
    struct s_141a11f50_32 *v8;
    struct s_141a11f50_33 *v12;
    void *v15, *v16;
    struct s_141a11f50_34 *v17;
    struct s_141a11f50_35 *v18, *v27, *v34, *v42;
    struct s_141a11f50_36 *v19;
    int16_t v21, v28;
    struct s_141a11f50_37 *v22;
    struct s_141a11f50_38 *v23;
    struct s_141a11f50_39 *v26;
    struct s_141a11f50_40 *v29;
    struct s_141a11f50_41 *v33;
    struct s_141a11f50_42 *v36;
    struct s_141a11f50_43 *v38;
    struct s_141a11f50_44 *v41;
    uint64_t local_c10;
    uint8_t local_c08[16];
    uint8_t local_bf8[1680];
    uint8_t local_568[1320];

    v1 = a1->f0x500_32;
    if ((v1 >> 13) & 1) {
        return 0;
    }
    v2 = a1->f0x4f8_64;
    if ((v2 >> 11) & 1) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v3 = a1->f0x408_32;
    v4 = a1->f0x40c_32;
    if ((uint8_t)sub_141354a50(v3, v4) != 0) {
        return 0;
    }
    v5 = sub_141aec190(v3, v4);
    if (((uint8_t)v1 & 0x20) != 0 || (uint8_t)v5 != 0) {
        return 0;
    }
    v6 = a1->f0x384_32;
    if (v6 == 0x1ffff) {
        v7 = 0;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = 0;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = 0;
        } else {
            v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    }
    if ((v2 >> 33) & 1) {
        v11 = a1->f0x378_32;
        if (v11 != 0x1ffff) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v13 = v11 & 0x1ffff;
            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
            if ((~v14 & v12->f0x30_32) == 0) {
                if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v16 = ((char *)(v15)) + v13 * v12->f0x8_32;
                        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_568)), ((struct s_1400016d0_33 *)(v16)));
                        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_bf8)), ((struct class_1461bf888 *)(local_568)), 0);
                        *(ptr_u *)local_c08 = local_bf8;
                        *(uint64_u *)&local_c08[8] = 0;
                        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c08)));
                        v17 = ((struct s_140080650_33 *)(*(ptr_u *)local_c08));
                        while (v17 != NULL) {
                            v18 = (struct s_141a11f50_35 *)sub_1451f53e0(v17->f0x664_32);
                            if (v18 == NULL || v18->f0x30_8 != 3) goto continue_141a120ee;
                            if ((uint8_t)sub_145d29ae0(a2, v18, ((void *)(v7))) != 0) {
                                *(ptr_u *)a3 = v18;
                                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bf8)));
                                return (v7 & 0xffffffffffffff00) | 1;
                            }
                        continue_141a120ee:
                            sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c08)));
                            v17 = ((struct s_140080650_33 *)(*(ptr_u *)local_c08));
                        }
                        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bf8)));
                        v19 = ((struct s_141a11f50_36 *)(*(ptr_u *)(((char *)(v16)) + 56)));
                        v20 = a1->f0x368_64;
                        if (((v20 != 0) & (v19 != NULL)) == 1) {
                            v21 = v19->f0x132_16;
                            v22 = ((struct s_1401184e0_32 *)(*(ptr_u *)&g_14a95dee0));
                            local_c10 = v20;
                            for (;;) {
                                if (v21 == -1) break;
                                v23 = ((struct s_141a11f50_38 *)(*(ptr_u *)(v22->f0x20bb0_64 + ((uint64_t)(uint32_t)v21 << 4))));
                                v21 = v23->f0x28_16;
                                if (v23->f0x16_8 != 0) continue;
                                if ((v23->f0x14_8 & 0x1f) != 5) continue;
                                v24 = v23->f0x10_32;
                                if (v24 == a1->f0x448_32 || v24 == a1->f0x44c_32) continue;
                                v25 = v23->f0x18_64;
                                if (v19->f0x10_32 != (uint32_t)v25) {
                                    v26 = (struct s_141a11f50_39 *)sub_145353ce0(v25);
                                } else {
                                    v26 = (struct s_141a11f50_39 *)sub_140472c10(v23->f0x20_64);
                                }
                                if (v26 == NULL) continue;
                                v27 = (struct s_141a11f50_35 *)v26->f0x48_64;
                                if (((v27 == NULL) | ((v26->f0x154_8 & 1) == 0)) != 0 || v27->f0x30_8 != 3) continue;
                                if ((uint8_t)sub_145d29ae0(a2, v27, ((void *)(v7))) == 0) continue;
                                if ((uint8_t)sub_1459cf940(v27, ((void *)(local_c10))) != 0) {
                                    *(ptr_u *)a3 = v27;
                                }
                            }
                            v28 = v19->f0x134_16;
                            for (;;) {
                                if (v28 == -1) break;
                                v29 = ((struct s_141a11f50_40 *)(*(ptr_u *)(v22->f0x20bb0_64 + ((uint64_t)(uint32_t)v28 << 4))));
                                v28 = v29->f0x2a_16;
                                if (v29->f0x16_8 != 0) continue;
                                v30 = v29->f0x18_64;
                                v31 = v29->f0x20_64;
                                if ((uint32_t)v30 == (uint32_t)v31) continue;
                                if ((v29->f0x14_8 & 0x1f) != 5) continue;
                                v32 = v29->f0x10_32;
                                if (v32 == a1->f0x448_32 || v32 == a1->f0x44c_32) continue;
                                if (v19->f0x10_32 != (uint32_t)v30) {
                                    v33 = (struct s_141a11f50_41 *)sub_145353ce0(v30);
                                } else {
                                    v33 = (struct s_141a11f50_41 *)sub_140472c10(v31);
                                }
                                if (v33 == NULL) continue;
                                v34 = (struct s_141a11f50_35 *)v33->f0x48_64;
                                if (((v34 == NULL) | ((v33->f0x154_8 & 1) == 0)) != 0 || v34->f0x30_8 != 3) continue;
                                if ((uint8_t)sub_145d29ae0(a2, v34, ((void *)(v7))) == 0) continue;
                                if ((uint8_t)sub_1459cf940(v34, ((void *)(local_c10))) != 0) {
                                    *(ptr_u *)a3 = v34;
                                }
                            }
                            v35 = v19->f0x136_16;
                            for (;;) {
                                if (v35 == 0xffff) break;
                                v36 = (struct s_141a11f50_42 *)sub_145033d30();
                                v37 = v36->f0x8_64 + v35 * v36->f0x14_32;
                                v38 = ((struct s_141a11f50_43 *)(*(ptr_u *)(v37 + 48)));
                                v35 = *(uint16_u *)(v37 + 72);
                                if (v38->f0x16_8 != 0) continue;
                                if ((v38->f0x14_8 & 0x1f) != 5) continue;
                                v39 = v38->f0x10_32;
                                if (v39 == a1->f0x448_32 || v39 == a1->f0x44c_32) continue;
                                v40 = v38->f0x18_64;
                                if (v19->f0x10_32 != (uint32_t)v40) {
                                    v41 = (struct s_141a11f50_44 *)sub_145353ce0(v40);
                                } else {
                                    v41 = (struct s_141a11f50_44 *)sub_140472c10(v38->f0x20_64);
                                }
                                if (v41 == NULL) continue;
                                v42 = (struct s_141a11f50_35 *)v41->f0x48_64;
                                if (((v42 == NULL) | ((v41->f0x154_8 & 1) == 0)) != 0 || v42->f0x30_8 != 3) continue;
                                if ((uint8_t)sub_145d29ae0(a2, v42, ((void *)(v7))) == 0) continue;
                                if ((uint8_t)sub_1459cf940(v42, ((void *)(local_c10))) != 0) {
                                    *(ptr_u *)a3 = v42;
                                }
                            }
                            if (*(uint64_u *)a3 != 0) {
                                return (v7 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        }
    }
    v43 = *(uint32_u *)&g_14abbef40;
    if (v43 - a1->f0x3b0_32 < 50) {
        return 0;
    }
    a1->f0x3b0_32 = v43;
    sub_141c2a220(((struct s_140060340_1 *)(local_bf8)), ((struct s_140fed470_0 *)(a1->f0x368_64)), a2, 1, 0);
    if ((a1->f0x500_8 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        v44 = sub_1430b9040(a1, a2, local_bf8, 0, ((uint64_t)(a3)));
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v44 != 0) {
            return v7;
        }
    }
    if ((uint8_t)sub_14199f3b0(((struct s_141667fe0_0 *)(a1))) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141354a50(a1->f0x408_32, a1->f0x40c_32) == 0 && (a1->f0x500_8 & 1) == 0 && (a1->f0x4f9_8 & 4) == 0 && (a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        v7 = (v7 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1430b9040(a1, a2, local_bf8, 1, ((uint64_t)(a3))) != 0) {
            return v7;
        }
    }
    return 0;
}
