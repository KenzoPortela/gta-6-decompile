#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116d100_40 s_14006a390_1
#define s_14116d100_32 s_140001550_32
#define s_14116d100_33 s_140001440_32
#define s_14116d100_35 s_14000a5e0_32
#define s_14116d100_36 s_140001550_33
#define s_14116d100_37 s_140001550_33
#define s_14116d100_38 s_140001550_33
#define s_14116d100_39 s_14000b0e0_35
#define s_14116d100_41 s_140271470_34
#define s_14116d100_42 s_140050480_35
#define s_14116d100_47 s_14000b0e0_35
#define s_14116e0f0_32 s_140001550_33

struct s_14116d100_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2182];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d100_34) == 2288, "");
struct s_14116d100_43 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[7428];
            uint16_t f0x1d04_16;
            uint8_t _pad_0x1d06[6];
            uint16_t f0x1d0c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7428];
            uint32_t f0x1d04_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d100_43) == 7438, "");
struct s_14116d100_44 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d100_44) == 40, "");
struct s_14116d100_45 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d100_45) == 4264, "");
struct s_14116d100_46 {
    uint8_t _pad_0x0[15200];
    uint32_t f0x3b60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d100_46) == 15204, "");

extern uint32_t g_146ab4cd4;
extern uint16_t g_146ab6712;
extern v128_t g_146ab6720;
extern uint8_t g_147f4a0a0[];
extern uint64_t g_147f4a0a8;
extern uint8_t g_147f4a140[];
extern uint32_t g_147f4a144;
extern uint8_t g_147f4a150[];
extern uint8_t g_147f4a151[];
extern uint8_t g_147f4a152[];
extern uint8_t g_147f4a153[];
extern uint8_t g_147f4a154[];
extern uint8_t g_147f4a155[];
extern uint8_t g_147f4a156[];
extern uint8_t g_147f4a157[];
extern uint8_t g_147f4a158[];
extern uint8_t g_147f4a159[];
extern uint8_t g_147f4a15a[];
extern uint8_t g_147f4a15b[];
extern uint8_t g_147f4a15c[];
extern uint8_t g_147f4a15d[];
extern uint8_t g_147f4a15e[];
extern uint8_t g_147f4a15f[];
extern uint64_t g_147f568b0;
extern uint32_t g_147f568b8;
extern uint8_t g_147f568bc[];
extern uint8_t g_147f568c0[];
extern uint32_t g_147f568f0;
extern uint8_t g_147f56900[];
extern v128_t g_147f56d00;
extern v128_t g_147f56d10;
extern uint32_t g_147f56d20;
extern uint32_t g_147f56d24;
extern uint64_t g_147f56d28;
extern uint32_t g_147f56d30;
extern uint8_t g_147f56d38[];
extern uint32_t g_147f56d40;
extern uint32_t g_147f56d48;
extern uint8_t g_147f56d4f;
extern uint32_t g_147f56d50;
extern uint32_t g_147f56d54;
extern uint32_t g_147f56d58;
extern v128_t g_147f56d60;
extern uint32_t g_147f56d70;
extern uint8_t g_14a15e2a0[];

int8_t sub_14116d0f0(void);
void sub_14116d100(void);
int8_t sub_14116e0b0(uint32_t a1, uint8_t a2);
int8_t sub_14116e0d0(uint32_t a1, uint8_t a2);
void sub_14116e0f0(void);

#ifdef __cplusplus
}
#endif
