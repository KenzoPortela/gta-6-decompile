#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f2c470_0 s_140f2c460_0
#define s_140f2c470_32 s_14005d3e0_1

struct s_140f2c460_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c460_0) == 36, "");
struct s_140f2c470_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2c470_33) == 24, "");

struct s_140f2c460_0;
struct s_140f2c460_0;

extern uint64_t g_1471bfaa8;
extern uint32_t g_1471bfaca;
extern uint64_t g_1471bfcc0;
extern uint64_t g_1471bfcd0;
extern uint32_t g_1471bfcd8;
extern uint32_t g_1471bfcdc;
extern uint32_t g_1471bfce0;
extern uint64_t g_1471bfce8;

void sub_140f2c460(struct s_140f2c460_0 *a1);
void sub_140f2c470(struct s_140f2c470_0 *a1);

#ifdef __cplusplus
}
#endif
