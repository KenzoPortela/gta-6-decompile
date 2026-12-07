#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256dd50_32 s_140001550_32
#define s_14256dd50_33 s_140003a10_33

struct s_14256dd50_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[22];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256dd50_16) == 32, "");

struct s_14256dd50_16;

struct s_14256dd50_16 *sub_14256dd50(void);

#ifdef __cplusplus
}
#endif
