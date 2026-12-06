#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404b6890_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4904];
    uint32_t f0x1370_32;
    uint32_t f0x1374_32;
    uint8_t _pad_0x1378[8];
    uint64_t f0x1380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6890_0) == 5000, "");

struct s_1404b6890_0;

int32_t sub_1404b6880(void *a1);
int32_t sub_1404b6890(struct s_1404b6890_0 *a1);

#ifdef __cplusplus
}
#endif
