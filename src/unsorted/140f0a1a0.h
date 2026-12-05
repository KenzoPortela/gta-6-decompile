#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0a1a0_1 s_14001cf20_0
#define s_140f0a1a0_33 s_1400019e0_34

struct s_140f0a2c0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a2c0_0) == 20, "");
#define s_140f0a2c0_1 class_1463ff4f0
#define s_140f0a1a0_32 class_146628a10

struct class_1463ff4f0;
struct s_14001cf20_0;
struct s_140f0a2c0_0;

extern uint64_t g_1498f14a0;

struct s_140f0a2c0_0 *sub_140f0a2c0(struct s_140f0a2c0_0 *a1, struct class_1463ff4f0 *a2);

#ifdef __cplusplus
}
#endif
