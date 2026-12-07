#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cc950_33 s_1401ce460_34

struct s_1407cc950_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc950_32) == 19, "");

extern uint8_t g_148fcfa88[];
extern uint32_t g_148fcfb80;
extern uint8_t g_148fcfb90[];
extern v128_t g_148fcfbc0;

int8_t sub_1407cc930(void);
void sub_1407cc940(void);
void sub_1407cc950(void);

#ifdef __cplusplus
}
#endif
