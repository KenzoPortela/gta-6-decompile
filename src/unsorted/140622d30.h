#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140622d30_32 s_14052f920_1
#define s_140622d30_1 s_14052fe70_1
#define s_140622d30_35 s_14052fe70_33
#define s_140622d30_34 s_1400aee10_36

struct s_140622d30_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[96];
    uint64_t f0xe0_64;
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[40];
    uint16_t f0x114_16;
    uint8_t _pad_0x116[3];
    uint8_t f0x119_8;
    uint8_t _pad_0x11a[42];
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622d30_0) == 328, "");
struct s_140622d30_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[200];
    uint32_t f0x120_32;
    uint64_t f0x124_64;
    uint8_t f0x12c_8;
    uint8_t f0x12d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622d30_33) == 302, "");

struct s_140622d30_0;
struct s_14052fe70_1;

extern uint32_t g_14999aaa0;
extern uint16_t g_14999aaa4;
extern uint16_t g_14999aaa6;
extern uint8_t g_14999ab4d;

int8_t sub_140622d30(struct s_140622d30_0 *a1, struct s_140622d30_1 *a2);

#ifdef __cplusplus
}
#endif
