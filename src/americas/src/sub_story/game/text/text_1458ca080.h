#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ca080_1 s_141be4850_32
#define s_1458ca080_32 s_14001a900_38
#define s_141be4850_32 s_140874a00_32

struct s_1458ca080_2 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[12];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[12];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ca080_2) == 248, "");
#define s_1458ca080_0 class_146707380

struct class_146702620;
struct s_140874a00_32;
struct s_1458ca080_2;

void sub_1458ca080(struct class_146702620 *a1, struct s_1458ca080_1 *a2, struct s_1458ca080_2 *a3);

#ifdef __cplusplus
}
#endif
