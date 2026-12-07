#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cf44e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[487432];
    uint64_t f0x77010_64;
    uint8_t _pad_0x77018[544];
    uint64_t f0x77238_64;
    uint8_t _pad_0x77240[4096];
    uint32_t f0x78240_32;
    uint8_t _pad_0x78244[4];
    uint64_t f0x78248_64;
    uint64_t f0x78250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf44e0_0) == 492120, "");

struct s_141cf44e0_0;

struct s_141cf44e0_0 *sub_141cf44e0(struct s_141cf44e0_0 *a1);

#ifdef __cplusplus
}
#endif
