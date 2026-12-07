#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d8400_1 s_1400095e0_32
#define s_1413d8400_32 s_1400535c0_34

struct s_1413d84d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d84d0_0) == 32, "");
struct s_1413d84d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d84d0_32) == 96, "");

struct s_1400095e0_32;
struct s_1413d84d0_0;

uint64_t sub_1413d8400(struct s_1413d84d0_0 *a1, struct s_1413d8400_1 *a2);
void *sub_1413d84d0(struct s_1413d84d0_0 *a1);

#ifdef __cplusplus
}
#endif
