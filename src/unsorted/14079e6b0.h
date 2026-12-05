#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14079e6e0_1 s_140001440_32
#define s_14079e6e0_32 s_140057c80_38

struct s_14079e6e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079e6e0_0) == 24, "");
#define s_14079e6b0_0 class_14653f2c0

#define s_14079e6b0_0 class_14653f2c0
struct class_14653f2c0;
struct s_14079e6e0_0;
struct s_140001440_32;

extern uint8_t g_1492def50[];

int32_t sub_14079e6b0(struct s_14079e6b0_0 *a1, uint8_t a2);
int32_t sub_14079e6e0(struct s_14079e6e0_0 *a1, struct s_14079e6e0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
