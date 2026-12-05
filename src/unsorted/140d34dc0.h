#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d34dd0_32 s_140001550_32
#define s_140d34dd0_34 s_1400882c0_35
#define s_140d34dd0_36 s_140003a10_33

struct s_140d34dd0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[176];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[36];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34dd0_33) == 280, "");
struct s_140d34dd0_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[296];
            uint8_t f0x138_8;
            uint8_t _pad_0x139[408];
            uint8_t f0x2d1_8;
            uint8_t f0x2d2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[721];
            uint16_t f0x2d1_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d34dd0_35) == 723, "");

extern v128_t g_1477d8cf0;
extern uint32_t g_1499f71dc;
extern uint64_t g_1499f71e0;

int8_t sub_140d34dc0(void);
void sub_140d34dd0(void);

#ifdef __cplusplus
}
#endif
