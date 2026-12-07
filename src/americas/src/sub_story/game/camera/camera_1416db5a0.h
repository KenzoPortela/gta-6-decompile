#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416db5a0_0 s_1400016d0_33
#define s_1416db5a0_1 s_1400016d0_33
#define s_1416db5a0_32 s_14016a500_39
#define s_1416db5a0_33 s_140a01350_35
#define s_1416db5a0_36 s_14089ba40_40
#define s_1416dbad0_32 s_140003c30_33

struct s_1416db5a0_34 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[202];
    uint16_t f0x2b10_16;
    uint8_t f0x2b12_8;
    uint8_t _pad_0x2b13[65];
    uint16_t f0x2b54_16;
    uint8_t f0x2b56_8;
    uint8_t _pad_0x2b57[1];
    uint16_t f0x2b58_16;
    uint8_t f0x2b5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416db5a0_34) == 11099, "");
struct s_1416db5a0_35 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416db5a0_35) == 4288, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1416db5a0(struct s_1416db5a0_0 *a1, struct s_1416db5a0_1 *a2);
int8_t sub_1416dbad0(uint32_t a1);

#ifdef __cplusplus
}
#endif
