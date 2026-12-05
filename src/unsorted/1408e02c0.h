#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e0390_32 s_1408e0310_32
#define s_1408e0410_32 s_1408e0310_32
#define s_1408e0490_32 s_1408e0310_32
#define s_1408e0510_32 s_1408e0310_32

struct s_1408e0310_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0310_32) == 44, "");

extern uint64_t g_14ab5ce88;
extern uint8_t g_14ab5ce90[];
extern uint64_t g_14ab5ce98;
extern uint8_t g_14ab5cea0[];
extern uint64_t g_14ab5cea8;
extern uint8_t g_14ab5ceb0[];
extern uint64_t g_14ab5ceb8;
extern uint8_t g_14ab5cec0[];
extern uint64_t g_14ab5cec8;
extern uint8_t g_14ab5ced0[];

void *sub_1408e02c0(void);
void sub_1408e0310(void *a1);
void sub_1408e0390(void *a1);
void sub_1408e0410(void *a1);
void sub_1408e0490(void *a1);
void sub_1408e0510(void *a1);

#ifdef __cplusplus
}
#endif
