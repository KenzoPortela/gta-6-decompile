#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14048d560_32 s_14026bba0_0
#define s_14048d560_0 s_14046d2f0_1

struct s_14048d5c0_1 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[64];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[47];
    uint8_t f0x14f_8;
    uint8_t _pad_0x150[8];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048d5c0_1) == 345, "");

struct s_14046d2f0_1;
struct s_14048d5c0_1;
struct s_140f5dd90_0;

void sub_14048d560(struct s_14048d560_0 *a1, struct s_140f5dd90_0 *a2);
void sub_14048d5c0(uint64_t a1, struct s_14048d5c0_1 *a2, struct s_140f5dd90_0 *a3);

#ifdef __cplusplus
}
#endif
