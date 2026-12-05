#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee6190_32 s_14000b5b0_33
#define s_140ee6190_33 s_14000b5b0_33

struct s_140ee6190_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[460];
    uint32_t f0x1dc_32;
    uint16_t f0x1e0_16;
    uint8_t _pad_0x1e2[2];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6190_0) == 488, "");

struct s_140ee6190_0;

extern uint32_t g_14a951c2c;
extern uint32_t g_14a951c30;

void sub_140ee6190(struct s_140ee6190_0 *a1);

#ifdef __cplusplus
}
#endif
