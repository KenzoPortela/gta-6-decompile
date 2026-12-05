#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ec0e0_33 s_1405b87a0_35
#define s_1408ec140_0 s_140008a30_3

struct s_1408ec0e0_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[19];
    uint8_t f0x11c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ec0e0_32) == 285, "");

struct s_140008a30_3;

extern uint32_t g_1484de7b0;
extern uint32_t g_14ab49008;

void sub_1408ec0e0(void);
float sub_1408ec140(struct s_1408ec140_0 *a1);

#ifdef __cplusplus
}
#endif
