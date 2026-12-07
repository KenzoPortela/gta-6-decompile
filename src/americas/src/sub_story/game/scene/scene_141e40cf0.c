#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e40cf0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/vfx/vfx_145c48640.h"

void sub_141e40cf0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v9, v11, v12, v15, v16, v21, v22, v28, v30, v36, v37;
    void *v2, *v3, *v4, *v10, *v18, *v19, *v20, *v32, *v33, *v34, *v35, *v38, *v39, *v40;
    int64_t v6, v8, v13, v14, v17, v23, v24, v25, v26, v27, v29, v31;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 513) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_141e41040(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141e40cf0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141e40cf0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) goto L_b6;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v6 = v5 >> 1;
        local_58 = (v5 << 4) + (uint64_t)a1;
        v7 = (v6 << 4) + (uint64_t)a1;
        v8 = v1 >> 5;
        for (;;) {
            v9 = v8 - 1;
            v10 = a1 + (v9 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint64_u *)(v10 + 8);
            if (v8 > v6) {
                v13 = v9;
            } else {
                v14 = v9;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint64_u *)(a1 + (v16 << 4)) >= *(uint64_u *)(a1 + (v13 << 4))) {
                        v13 = v16;
                    }
                    *(uint128_u *)(a1 + (v14 << 4)) = *(uint128_u *)(a1 + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)v7 = *(uint128_u *)local_58;
                v13 = v5;
            }
            if (v13 >= v8) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = a1 + (v17 << 4);
                    if (*(uint64_u *)v18 >= v11) break;
                    *(uint128_u *)(a1 + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v8) {
                        v13 = v17;
                        goto continue_b28;
                    }
                    v13 = v17;
                }
            }
        continue_b28:
            v19 = a1 + (v13 << 4);
            *(uint64_u *)v19 = v11;
            *(uint64_u *)(v19 + 8) = v12;
            if (v8 > 1) {
                v8 = v9;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v20 = a2 - 16;
            v21 = *(uint64_u *)v20;
            v22 = *(uint64_u *)(a2 - 8);
            *(uint128_u *)v20 = *(uint128_u *)a1;
            v23 = (uint64_t)v20 - (uint64_t)a1;
            v24 = (v23 >> 4) - 1;
            v25 = v24 >> 1;
            if (v25 < 1) {
                v26 = 0;
            } else {
                v27 = 0;
                do {
                    v28 = v27 << 1;
                    v29 = v28 + 2;
                    v26 = v28 + 1;
                    if (*(uint64_u *)(a1 + (v29 << 4)) >= *(uint64_u *)(a1 + (v26 << 4))) {
                        v26 = v29;
                    }
                    *(uint128_u *)(a1 + (v27 << 4)) = *(uint128_u *)(a1 + (v26 << 4));
                    v27 = v26;
                } while (v27 < v25);
            }
            if (((uint8_t)v23 & 0x10) == 0 && v26 == v25) {
                *(uint128_u *)(a1 + (v25 << 4)) = *(uint128_u *)(a1 + (v24 << 4));
                v26 = v24;
            }
            if (v26 < 1) goto continue_b45;
            for (;;) {
                v30 = v26 - 1;
                v31 = v30 >> 1;
                v32 = a1 + (v31 << 4);
                if (*(uint64_u *)v32 >= v21) break;
                *(uint128_u *)(a1 + (v26 << 4)) = *(uint128_u *)v32;
                if (v30 <= 1) {
                    v26 = 0;
                    break;
                }
                v26 = v31;
            }
        continue_b45:
            v33 = a1 + (v26 << 4);
            *(uint64_u *)v33 = v21;
            *(uint64_u *)(v33 + 8) = v22;
            a2 = v20;
        } while (v23 > 16);
        return;
    }
L_b6:
    if (a1 == a2) {
        return;
    }
    v34 = a1 + 16;
    if (v34 == a2) {
        return;
    }
    v35 = a1;
    do {
        v36 = *(uint64_u *)(v34 + 8);
        v37 = *(uint64_u *)(v35 + 16);
        if (v37 < *(uint64_u *)a1) {
            sub_145744e50(a1, v34, v35 + 32);
            v38 = a1;
        } else if (v37 >= *(uint64_u *)(v34 - 16)) {
            v38 = v34;
        } else {
            v39 = v34;
            for (;;) {
                v38 = v39 - 16;
                *(uint128_u *)v39 = *(uint128_u *)v38;
                if (v37 < *(uint64_u *)(v39 - 32)) {
                    v39 = v38;
                } else {
                    break;
                }
            }
        }
        *(uint64_u *)v38 = v37;
        *(uint64_u *)(v38 + 8) = v36;
        v40 = v34 + 16;
        v35 = v34;
        v34 = v40;
    } while (v34 != a2);
    return;
}

void sub_141e41040(struct s_141e41040_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v11, *v13, *v15;
    uint64_t v7, v8, v10, v12;
    uint128_t v9, v14, v17, v18, v19, v20, v21;
    bool v16;

    v1 = a2 + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 5 << 4);
    sub_145c48640(a2, v1, a3 - 16);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = v2 - 16;
        if (*(uint64_u *)v2 != *(uint64_u *)v3) break;
        v2 = v3;
    }
    v4 = v1 + 16;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (*(uint64_u *)v2 != *(uint64_u *)v4) break;
        v4 = v4 + 16;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = *(uint64_u *)v2;
            v8 = *(uint64_u *)v4;
            if (v7 >= v8) {
                if (v7 > v8) goto L_141e410c8;
                if (v4 != v5) {
                    v9 = *(uint128_u *)v5;
                    *(uint128_u *)v5 = *(uint128_u *)v4;
                    *(uint128_u *)v4 = v9;
                }
                v5 = v5 + 16;
            }
            v4 = v4 + 16;
            continue;
        }
    L_141e410c8:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v10 = *(uint64_u *)v2;
                v11 = v6 - 16;
                v12 = *(uint64_u *)v11;
                if (v12 >= v10) {
                    if (v12 > v10) break;
                    v13 = v2 - 16;
                    if (v6 == v2) {
                        v2 = v13;
                    } else {
                        v14 = *(uint128_u *)v13;
                        *(uint128_u *)v13 = *(uint128_u *)v11;
                        *(uint128_u *)v11 = v14;
                        v2 = v13;
                    }
                }
                if ((uint64_t)v11 <= (uint64_t)a2) {
                    v15 = v2;
                    goto L_b20;
                }
                v6 = v11;
            }
        }
        v11 = v6;
        v15 = v2;
    L_b20:
        v16 = v4 != a3;
        if (!v16 && v11 == a2) {
            a1->f0x0_64 = (uint64_t)v15;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (v11 == a2) {
            if (v5 != v4) {
                v17 = *(uint128_u *)v15;
                *(uint128_u *)v15 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v17;
            }
            v18 = *(uint128_u *)v15;
            *(uint128_u *)v15 = *(uint128_u *)v4;
            *(uint128_u *)v4 = v18;
            v4 = v4 + 16;
            v2 = v15 + 16;
            v5 = v5 + 16;
            v6 = a2;
        } else {
            v6 = v11 - 16;
            if (v16) {
                v19 = *(uint128_u *)v4;
                *(uint128_u *)v4 = *(uint128_u *)v6;
                *(uint128_u *)v6 = v19;
                v4 = v4 + 16;
                v2 = v15;
            } else {
                v2 = v15 - 16;
                if (v11 != v15) {
                    v20 = *(uint128_u *)v6;
                    *(uint128_u *)v6 = *(uint128_u *)v2;
                    *(uint128_u *)v2 = v20;
                }
                v21 = *(uint128_u *)v2;
                v5 = v5 - 16;
                *(uint128_u *)v2 = *(uint128_u *)v5;
                *(uint128_u *)v5 = v21;
            }
        }
    }
}
