#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141034120_33 s_140117ee0_0

struct s_141034120_32 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034120_32) == 704, "");

uint64_t sub_141034120(uint32_t a1);

#ifdef __cplusplus
}
#endif
