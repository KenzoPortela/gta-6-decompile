#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457fae00_0 {
    uint8_t _pad_0x0[1072];
    uint32_t f0x430_32;
    uint32_t f0x434_32;
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457fae00_0) == 1088, "");

struct s_1457fae00_0;

uint32_t sub_1457fae00(struct s_1457fae00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
