#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c95930_34 s_14002ca80_1
#define s_140c95930_0 s_14005d3e0_42
#define s_140c95930_1 s_14000a690_32
#define s_140c95930_32 s_14006ba10_33
#define s_140c95930_36 s_1400095a0_32
#define s_144e25940_0 s_140007c20_0

struct s_140c95930_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95930_35) == 33, "");
#define s_140c95930_33 class_146208640

struct s_14005d3e0_42;
struct s_14000a690_32;
struct s_140007c20_0;

uint64_t sub_140c95930(struct s_140c95930_0 *a1, struct s_140c95930_1 *a2);
int8_t sub_140c95a30(struct s_144e25940_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
