#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14043b580_33 s_140026270_2

struct s_14043b580_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043b580_32) == 52, "");

extern uint64_t g_1474558f8;
extern uint32_t g_147455904;
extern uint64_t g_147455908;

float sub_14043b580(uint32_t a1);

#ifdef __cplusplus
}
#endif
