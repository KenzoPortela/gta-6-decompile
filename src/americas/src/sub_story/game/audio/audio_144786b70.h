#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144786b70_32 s_140006000_32
#define s_145153cc0_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_144786b70_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144786b70_1) == 160, "");

struct s_144786b70_1;
struct s_140015390_0;

int8_t sub_144786b70(struct s_145153cc0_0 *a1, struct s_144786b70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
