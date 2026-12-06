#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14107c040_32 s_1400856c0_33
#define s_14107c040_33 s_1401ff740_32

struct s_14107c040_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14107c040_0) == 32, "");

struct s_14107c040_0;

uint64_t sub_14107c040(struct s_14107c040_0 *a1);

#ifdef __cplusplus
}
#endif
