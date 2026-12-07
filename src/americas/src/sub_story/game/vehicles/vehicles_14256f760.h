#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14256f760_32 s_140001550_32
#define s_14256f760_33 s_140003a10_33

struct s_14256f760_34 {
    uint8_t _pad_0x0[1960];
    uint32_t f0x7a8_32;
    uint8_t _pad_0x7ac[3228];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256f760_34) == 5200, "");

uint64_t sub_14256f760(void);

#ifdef __cplusplus
}
#endif
