#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14257e450_1 s_1402a1900_1
#define s_14257e450_0 s_1400262f0_0
#define s_14257e450_33 s_14005c700_37

struct s_14257e450_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e450_32) == 160, "");

struct s_1400262f0_0;
struct s_1402a1900_1;

uint64_t sub_14257e440(uint32_t a1);
void *sub_14257e450(struct s_14257e450_0 *a1, struct s_14257e450_1 *a2);

#ifdef __cplusplus
}
#endif
