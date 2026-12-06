#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013a8c0_32 s_140001550_32
#define s_14013a8c0_33 s_140003a10_33
#define s_14013a8c0_36 s_140003a10_33
#define s_14013a8c0_37 s_140003a10_33
#define s_14013a8c0_38 s_140003a10_33

struct s_14013a8c0_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74592];
            uint64_t f0x12360_64;
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a8c0_16) == 75048, "");
struct s_14013a8c0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a8c0_34) == 4784, "");
struct s_14013a8c0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[74583];
            uint64_t f0x12360_64;
            uint32_t f0x12368_32;
            uint8_t f0x1236c_8;
            uint8_t _pad_0x1236d[1];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t f0x123ec_8;
            uint8_t _pad_0x123ed[1];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013a8c0_35) == 75048, "");

extern uint8_t g_148769ca0[];
extern uint16_t g_148769ca2;
extern uint8_t g_148769ca4[];

void sub_14013a8c0(void);

#ifdef __cplusplus
}
#endif
