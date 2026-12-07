#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429266f0_38 s_1400016d0_33
#define s_1429266f0_41 s_1400016d0_33
#define s_1429266f0_32 s_140006c10_32
#define s_1429266f0_33 s_140dc0b60_33
#define s_1429266f0_34 s_14089db90_38
#define s_1429266f0_37 s_140073030_34
#define s_1429266f0_39 s_14089db90_38
#define s_1429266f0_42 s_140050480_35

struct s_1429266f0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429266f0_35) == 16, "");
struct s_1429266f0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429266f0_36) == 24, "");
struct s_1429266f0_40 {
    uint8_t _pad_0x0[1236];
    uint32_t f0x4d4_32;
    uint64_t f0x4d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429266f0_40) == 1248, "");

extern uint8_t g_147b9a8e0[];

void sub_1429266f0(void);

#ifdef __cplusplus
}
#endif
