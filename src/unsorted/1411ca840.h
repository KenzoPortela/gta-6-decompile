#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411ca8d0_0 s_1400fc120_0

struct s_1411ca900_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca900_0) == 10, "");
struct s_1411ca900_32 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ca900_32) == 16, "");

struct s_1400fc120_0;
struct s_1411ca900_0;

extern uint64_t g_149ab8110;

struct s_1411ca8d0_0 *sub_1411ca840(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5);
void sub_1411ca8d0(struct s_1411ca8d0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5);
void *sub_1411ca900(struct s_1411ca900_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
