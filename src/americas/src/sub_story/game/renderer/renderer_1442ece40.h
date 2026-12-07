#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ece40_32 s_140069d60_32

struct s_1442ece40_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ece40_1) == 96, "");

struct s_1442ece40_1;

int8_t sub_1442ece40(void *a1, struct s_1442ece40_1 *a2);

#ifdef __cplusplus
}
#endif
