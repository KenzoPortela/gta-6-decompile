#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d31110_32 s_140268fb0_1

struct s_140d31110_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[11];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d31110_33) == 25, "");

extern uint8_t g_1476b8f48[];
extern v256_t g_1476b8f60;
extern v256_t g_1476b8f80;
extern v256_t g_1476b8f90;
extern uint64_t g_1476b8fa0;
extern uint8_t g_1476b8fb0[];
extern uint64_t g_1476b8fb8;

int8_t sub_140d31100(void);
void sub_140d31110(void);

#ifdef __cplusplus
}
#endif
