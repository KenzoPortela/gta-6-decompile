#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e77590_1 s_140143bb0_42

struct s_140e77590_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[328];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e77590_32) == 345, "");
#define s_140e77590_0 class_1465b4a10

#define s_140e77590_0 class_1465b4a10
struct class_1465b4a10;
struct s_140143bb0_42;

uint64_t sub_140e77590(struct s_140e77590_0 *a1, struct s_140e77590_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
