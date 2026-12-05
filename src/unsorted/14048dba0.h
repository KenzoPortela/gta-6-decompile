#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14048dba0_32 s_1400016d0_33
#define s_14048dba0_33 s_1400019e0_34

struct s_14048dba0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[40];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[24];
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t f0x96_8;
            uint8_t f0x97_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[148];
            uint16_t f0x94_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048dba0_0) == 152, "");

struct s_14048dba0_0;

extern uint8_t g_147c742b4[];
extern uint32_t g_147c742b8;
extern uint8_t g_147c742bc[];

void sub_14048dba0(struct s_14048dba0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
