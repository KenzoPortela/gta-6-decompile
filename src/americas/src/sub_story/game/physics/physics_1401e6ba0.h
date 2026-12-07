#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401e6ba0_32 s_140002320_36
#define s_1401e6ba0_34 s_14001b020_1
#define s_1401e6ba0_37 s_14003dfb0_32

struct s_1401e6ba0_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[516];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[106];
    uint16_t f0x2f2_16;
    uint8_t _pad_0x2f4[16];
    uint32_t f0x304_32;
    uint8_t _pad_0x308[64];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[119];
    uint8_t f0x3c3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e6ba0_0) == 964, "");
struct s_1401e6ba0_33 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e6ba0_33) == 400, "");
struct s_1401e6ba0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e6ba0_35) == 48, "");
struct s_1401e6ba0_36 {
    uint8_t _pad_0x0[2912];
    uint8_t f0xb60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e6ba0_36) == 2913, "");

struct s_1401e6ba0_0;

extern uint8_t g_146b4ded8;
extern uint32_t g_14876aa30;
extern uint8_t g_14876aa80[];
extern uint8_t g_14876aa98[];
extern uint8_t g_14876aab4[];
extern uint8_t g_14876aabc[];
extern uint8_t g_14876b880[];

int32_t sub_1401e6ba0(struct s_1401e6ba0_0 *a1);

#ifdef __cplusplus
}
#endif
