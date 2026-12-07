#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439ab430_34 s_1405b87a0_38
#define s_1439ab430_32 s_140c2b090_38
#define s_1439ab430_33 s_140002320_36

struct s_1439ab430_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4700];
    uint32_t f0x126c_32;
    uint8_t _pad_0x1270[2832];
    uint8_t f0x1d80_8;
    uint8_t _pad_0x1d81[967];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ab430_0) == 8528, "");

struct s_1439ab430_0;

extern uint32_t g_149098fc4;

void *sub_1439ab430(struct s_1439ab430_0 *a1);

#ifdef __cplusplus
}
#endif
