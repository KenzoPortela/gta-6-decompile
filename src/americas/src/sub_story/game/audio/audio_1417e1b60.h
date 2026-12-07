#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417e1b90_0 {
    uint8_t _pad_0x0[12304];
    uint32_t f0x3010_32;
    uint32_t f0x3014_32;
    uint32_t f0x3018_32;
    uint8_t _pad_0x301c[4];
    uint64_t f0x3020_64;
    uint64_t f0x3028_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e1b90_0) == 12336, "");

struct s_1417e1b90_0;

int32_t sub_1417e1b60(void *a1);
int32_t sub_1417e1b90(struct s_1417e1b90_0 *a1);

#ifdef __cplusplus
}
#endif
