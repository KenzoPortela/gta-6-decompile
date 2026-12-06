#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b55eb0_1 s_140050480_35
#define s_1400f0100_0 s_140013e80_0

struct s_140b55e80_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b55e80_0) == 16, "");

struct s_140013e80_0;
struct s_140b55e80_0;
struct s_140050480_35;

uint64_t sub_140b55e80(struct s_140b55e80_0 *a1, struct s_140b55eb0_1 *a2, void *a3, uint64_t a4);
uint64_t sub_140b55eb0(struct s_1400f0100_0 *a1, struct s_140b55eb0_1 *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
