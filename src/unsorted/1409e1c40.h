#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e1c40_36 s_140007c20_0
#define s_1409e1c40_32 s_140001550_32
#define s_1409e1c40_33 s_140003a10_33
#define s_1409e1c40_35 s_140003a10_33
#define s_1409e1c40_37 s_140003a10_33
#define s_1409e1c40_38 s_140003a10_33

struct s_1409e1c40_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[132];
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint8_t _pad_0x90[4];
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[248];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint64_t f0x1a0_64;
            uint32_t f0x1a8_32;
            uint32_t f0x1ac_32;
            uint8_t _pad_0x1b0[4];
            uint8_t f0x1b4_8;
            uint8_t f0x1b5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1c40_0) == 438, "");
struct s_1409e1c40_34 {
    uint8_t _pad_0x0[4994];
    uint16_t f0x1382_16;
    uint8_t _pad_0x1384[30];
    uint16_t f0x13a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e1c40_34) == 5028, "");

struct class_146209258;

extern uint64_t g_14a95de08;
extern uint64_t g_14a95de10;
extern uint64_t g_14a95de18;
extern uint8_t g_14a95de20;
extern uint64_t g_14aad4570;
extern uint64_t g_14aad4578;
extern uint8_t g_14aad4588;


#ifdef __cplusplus
}
#endif
