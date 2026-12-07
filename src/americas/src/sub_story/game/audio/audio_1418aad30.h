#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1f360_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1418aad30_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aad30_1) == 88, "");
struct s_1418aad80_0 {
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[19];
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aad80_0) == 272, "");

struct s_1418aad30_1;
struct s_1418aad80_0;
struct s_140015390_0;

void sub_1418aad30(struct s_144f1f360_0 *a1, struct s_1418aad30_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void *sub_1418aad80(struct s_1418aad80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
