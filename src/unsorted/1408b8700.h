#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b8700_32 s_140001550_32
#define s_1408b8700_33 s_140003a10_33
#define s_1408b8700_34 s_140003fc0_33

struct s_1408b8700_0 {
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8700_0) == 44, "");

struct s_1408b8700_0;

struct s_1408b8700_0 *sub_1408b8700(struct s_1408b8700_0 *a1);

#ifdef __cplusplus
}
#endif
