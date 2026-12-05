#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140065740_0 s_140064f50_2
#define s_140065740_33 s_140065740_32
#define s_140065740_34 s_140065740_32

struct s_140065740_32 {
    uint8_t _pad_0x0[14720];
    uint64_t f0x3980_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065740_32) == 14728, "");

struct s_140064f50_2;

extern uint8_t g_14abc3c20[];
extern uint64_t g_14abc3c28;
extern uint8_t g_14abc3c30[];

void sub_140065740(struct s_140065740_0 *a1);

#ifdef __cplusplus
}
#endif
