#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142063230_32 s_140001550_32

struct s_142063230_33 {
    uint8_t _pad_0x0[2640];
    uint64_t f0xa50_64;
    uint32_t f0xa58_32;
    uint8_t _pad_0xa5c[4];
    uint64_t f0xa60_64;
    uint8_t f0xa68_8;
    uint8_t _pad_0xa69[23];
    uint64_t f0xa80_64;
    uint32_t f0xa88_32;
    uint8_t _pad_0xa8c[4];
    uint64_t f0xa90_64;
    uint8_t f0xa98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142063230_33) == 2713, "");

int32_t sub_142063230(void);

#ifdef __cplusplus
}
#endif
