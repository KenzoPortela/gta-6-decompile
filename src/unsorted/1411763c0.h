#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411763c0_32 s_14012ac20_32
#define s_1411763c0_33 s_140088aa0_34
#define s_1411763c0_34 s_140003340_34
#define s_1411763c0_35 s_14000b5b0_32
#define s_1411763c0_36 s_140001440_32
#define s_1411763c0_37 s_140082570_33
#define s_1411763c0_38 s_1405fdec0_36
#define s_1411763c0_39 s_140001440_32
#define s_1411763c0_40 s_140082570_33
#define s_1411763c0_42 s_1400f9c40_32
#define s_141176720_32 s_140007340_32

struct s_1411763c0_41 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411763c0_41) == 1528, "");
struct s_141176970_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141176970_32) == 25, "");

extern uint8_t g_14759a140[];
extern uint8_t g_14759a178[];
extern uint8_t g_14759a17c[];
extern v256_t g_14759a180;
extern v256_t g_14759a198;
extern uint32_t g_14759a1a0;
extern uint32_t g_14759a1bc;
extern uint64_t g_14759a1c0;
extern uint32_t g_14759a1f0;
extern uint32_t g_14aaf3034;

void sub_1411763c0(void);
void sub_141176720(uint64_t a1);
void sub_141176920(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4);
void sub_141176970(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
