#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140997150_1 s_1400016d0_33
#define s_140997150_32 s_14048b060_32
#define s_140997150_34 s_14026b040_34

struct s_140997150_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997150_35) == 26, "");
struct s_140997150_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997150_36) == 26, "");
#define s_140997150_33 class_1463e5de0

struct s_1400016d0_33;

extern uint64_t g_14ab567e0;
extern uint8_t g_14ab567e8[];

void *sub_140997150(uint32_t a1, struct s_140997150_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
