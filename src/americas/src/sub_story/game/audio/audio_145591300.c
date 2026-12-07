#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145591300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_145591300(struct s_145591300_0 *a1, void *a2, int32_t a3)
{
    struct s_145591300_32 *v1, *v10, *v13, *v15;
    uint32_t v2, v3, v4, v6, v8, v11;
    int32_t v5, v16;
    uint64_t v7, v9, v12, v14, v17, v18, v19;
    uint64_t local_48;

    v1 = (struct s_145591300_32 *)a1->f0x18_64;
    v2 = v1->f0x58_32;
    v1->f0x1a_16 = v1->f0x1a_16 | 0x20;
    v3 = v2 + a3;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = v1->f0x5c_32;
        if (v4 <= v3) {
            v5 = v4 << 1;
            v6 = v5 <= (int32_t)v3 ? v3 : (uint32_t)v5;
            if (__builtin_expect(!!(v6 == 0), 0)) {
                v7 = sub_144d9c140(16, (int64_t)(int32_t)v2);
                local_48 = v7;
                v8 = v2;
            } else {
                v7 = sub_144d9c140(16, (int64_t)(int32_t)v6);
                if (__builtin_expect(!!(v6 < v2), 0)) {
                    v9 = sub_144d9c140(16, (int64_t)(int32_t)v2);
                    local_48 = v9;
                    if (v7 == 0) {
                        v8 = v2;
                        v7 = v9;
                    } else {
                        sub_144d9c130(v7);
                        v8 = v2;
                        v7 = v9;
                    }
                } else {
                    local_48 = v7;
                    v8 = v6;
                }
            }
            v10 = (struct s_145591300_32 *)a1->f0x18_64;
            v11 = v10->f0x58_32;
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v12 = v11;
            } else {
                v12 = v10->f0x50_64;
            }
            memcpy(v7, v12, v11);
            v13 = (struct s_145591300_32 *)a1->f0x18_64;
            if (v13->f0x5c_32 == 0) {
                v1 = v13;
            } else {
                v14 = v13->f0x50_64;
                if (v14 == 0) {
                    v1 = v13;
                } else {
                    sub_144d9c130(v14);
                    v1 = (struct s_145591300_32 *)a1->f0x18_64;
                }
            }
            v13->f0x50_64 = v7;
            v13->f0x58_32 = v2;
            v13->f0x5c_32 = v8;
        }
    }
    if (__builtin_expect(!!(v1->f0x5c_32 >= v3), 1)) {
        v15 = v1;
    } else {
        v16 = v1->f0x58_32;
        v17 = v1->f0x50_64;
        v18 = sub_144d9c140(16, (int64_t)(int32_t)v3);
        if (v16 != 0) {
            memcpy(v18, v17, (int64_t)v16);
        }
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        v1->f0x5c_32 = v3;
        v1->f0x50_64 = v18;
        v15 = (struct s_145591300_32 *)a1->f0x18_64;
    }
    v1->f0x58_32 = v3;
    if (v15->f0x58_32 == 0) {
        v19 = 0;
    } else {
        v19 = v15->f0x50_64;
    }
    return memcpy(v19 + v2, a2, (int64_t)a3);
}
