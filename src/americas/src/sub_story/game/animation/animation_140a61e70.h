#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a61e70_1 s_1400016d0_33
#define s_140a61e70_34 s_140032520_53

struct s_140a61e70_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61e70_0) == 184, "");
struct s_140a61e70_33 {
    uint8_t _pad_0x0[1456];
    uint32_t f0x5b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61e70_33) == 1460, "");
struct s_140a61e70_35 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61e70_35) == 170, "");
#define s_140a61e70_32 class_1463e5de0

struct s_140a61e70_0;
struct s_1400016d0_33;

uint64_t sub_140a61e70(struct s_140a61e70_0 *a1, struct s_140a61e70_1 *a2);

#ifdef __cplusplus
}
#endif
