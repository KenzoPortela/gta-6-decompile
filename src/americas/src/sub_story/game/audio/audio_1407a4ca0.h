#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a4ca0_32 s_1406efa50_0
#define s_1407a4d90_32 s_14043c040_32

struct s_1407a4ca0_1 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4ca0_1) == 264, "");
struct s_1407a4ca0_3 {
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint16_t f0x5_16;
    uint32_t f0x7_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4ca0_3) == 11, "");

struct s_1407a4ca0_1;
struct s_1407a4ca0_3;

void sub_1407a4ca0(void *a1, struct s_1407a4ca0_1 *a2, void *a3, struct s_1407a4ca0_3 *a4, uint32_t a5);
uint64_t sub_1407a4d90(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
