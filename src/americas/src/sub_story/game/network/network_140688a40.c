#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140688a40.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

int32_t sub_140688a40(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t rdi;
    struct s_140bbce10_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_24;

    v1 = (struct s_140bbce10_0 *)sub_144f20ff0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_140688aa0(v1, a2);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    if (a3 != 0) {
        sub_140bbce10(v1, &local_24, a2);
        if (local_24 == 0xdd6b109) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_140688aa0(void *a1, uint32_t a2)
{
    void *v1;

    v1 = a1 + a2;
    if (*(uint8_t *)(v1 + 742) != 1) {
        return 0;
    }
    return *(uint8_t *)(v1 + 740);
}
