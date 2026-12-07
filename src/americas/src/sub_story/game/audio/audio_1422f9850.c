#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422f9850.h"

uint64_t sub_1422f9850(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!(v1 < -43285763), 1)) {
        if (v1 == -833774734) {
            return (uint64_t)a1 + 24;
        }
        if (v1 == -291261436) {
            return (uint64_t)a1 + 32;
        }
    } else {
        if (v1 == 1512881240) {
            return (uint64_t)a1 + 16;
        }
        if (v1 == 423618503) {
            return (uint64_t)a1 + 40;
        }
        if (v1 == -43285763) {
            return (uint64_t)a1 + 8;
        }
    }
    return v1 == -864435939 ? (uint64_t)a1 : 0;
}
