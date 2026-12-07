#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455032d0_0 s_140003fc0_0
#define s_1455032d0_1 s_1400095e0_32

struct s_145502dc0_0 {
    uint8_t _pad_0x0[740];
    uint32_t f0x2e4_32;
    uint64_t f0x2e8_64;
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[16];
    uint32_t f0x310_32;
    uint32_t f0x314_32;
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145502dc0_0) == 800, "");

struct s_145502dc0_0;
struct s_140003fc0_0;
struct s_1400095e0_32;

int32_t sub_145502dc0(struct s_145502dc0_0 *a1);
int32_t sub_1455032d0(struct s_1455032d0_0 *a1, struct s_1455032d0_1 *a2);

#ifdef __cplusplus
}
#endif
