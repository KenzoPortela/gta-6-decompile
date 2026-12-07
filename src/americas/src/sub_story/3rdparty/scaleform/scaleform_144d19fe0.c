#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19fe0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"

int32_t sub_144d19fe0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8;
    uint64_t v6;
    uint64_t local_28;
    uint64_t local_20;

    if (a1 == a2) {
        v1 = 0;
    } else {
        local_20 = *(uint64_u *)a1;
        local_28 = *(uint64_u *)a2;
        v2 = (uint32_t)sub_140d42820(&local_20);
        v3 = (uint32_t)sub_140d42820(&local_28);
        if (v2 == 0) {
            if (v3 == 0) {
                return 0;
            }
            v4 = 0;
            v5 = v3;
        } else {
            if (v3 == 0) {
                v4 = v2;
                v5 = 0;
                if (v4 == v5) {
                    return 0;
                }
                return (uint32_t)-(int32_t)(v5 == 0) | 1;
            }
            v6 = v3;
            v7 = v2;
            do {
                if ((uint32_t)v6 != v7) {
                    return (uint32_t)v6 - v7;
                }
                v8 = (uint32_t)sub_140d42820(&local_20);
                v6 = sub_140d42820(&local_28);
                if (v8 == 0) {
                    if ((uint32_t)v6 == 0) {
                        return 0;
                    }
                    v4 = 0;
                    v5 = v6;
                    if (v4 == v5) {
                        return 0;
                    }
                    return (uint32_t)-(int32_t)(v5 == 0) | 1;
                }
                v7 = v8;
            } while ((uint32_t)v6 != 0);
            v4 = v8;
            v5 = 0;
        }
        if (v4 == v5) {
            v1 = 0;
        } else {
            v1 = (uint32_t)-(int32_t)(v5 == 0) | 1;
        }
    }
    return v1;
}
