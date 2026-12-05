#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a057f0_1 s_140032130_34
#define s_140a057f0_32 s_140001550_32
#define s_140a057f0_34 s_14000b8b0_2

struct s_140a057f0_33 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a057f0_33) == 5240, "");
struct s_140a057f0_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[52];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint8_t f0x80_8;
            uint8_t f0x81_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint8_t f0xa_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a057f0_35) == 130, "");

struct s_140032130_34;

extern uint8_t g_14abc3b80[];
extern uint64_t g_14abc3c10;
extern uint8_t g_14abc3c50[];

void sub_140a057f0(uint32_t a1, struct s_140a057f0_1 *a2);

#ifdef __cplusplus
}
#endif
