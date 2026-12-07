#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443b4590_32 {
    uint8_t _pad_0x0[68048];
    uint32_t f0x109d0_32;
    uint8_t _pad_0x109d4[103688];
    uint32_t f0x29edc_32;
    uint32_t f0x29ee0_32;
    uint32_t f0x29ee4_32;
    uint8_t _pad_0x29ee8[48];
    uint64_t f0x29f18_64;
    uint64_t f0x29f20_64;
    uint64_t f0x29f28_64;
    uint32_t f0x29f30_32;
    uint32_t f0x29f34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443b4590_32) == 171832, "");

extern uint32_t g_149c374e4;
extern uint32_t g_149c374e8;
extern uint32_t g_149c374ec;
extern uint32_t g_149c374f0;
extern uint8_t g_149c37504;
extern uint8_t g_149c37505;

void sub_1443b4590(int32_t a1);

#ifdef __cplusplus
}
#endif
