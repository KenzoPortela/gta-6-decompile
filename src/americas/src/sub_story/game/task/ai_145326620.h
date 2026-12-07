#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145326620_0 s_1405e53a0_0
#define s_1453268b0_0 s_1405e53a0_0

struct s_1453268b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[195];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453268b0_1) == 220, "");

struct s_1405e53a0_0;
struct s_1405e53a0_0;
struct s_1453268b0_1;

int32_t sub_145326620(struct s_145326620_0 *a1);
void sub_1453268b0(struct s_1453268b0_0 *a1, struct s_1453268b0_1 *a2);

#ifdef __cplusplus
}
#endif
