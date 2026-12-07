#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d38640_0 s_1402cd640_34
#define s_143d38640_32 s_14092a280_38
#define s_143d38640_33 s_1400095a0_32
#define s_143d38640_36 s_140039400_35
#define s_143d38640_39 s_14012c050_35

struct s_143d38640_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d38640_34) == 16, "");
struct s_143d38640_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d38640_35) == 40, "");
struct s_143d38640_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d38640_37) == 256, "");
struct s_143d38640_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d38640_38) == 40, "");

struct s_1402cd640_34;

void sub_143d38640(struct s_143d38640_0 *a1);

#ifdef __cplusplus
}
#endif
