#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140571cf0_40 s_140062b50_0
#define s_140571cf0_39 s_14025f410_0
#define s_140571bc0_32 s_1402ed250_34
#define s_140571cf0_32 s_140001550_32
#define s_140571cf0_38 s_14003aff0_32
#define s_140571cf0_41 s_140003a10_33
#define s_140571cf0_42 s_140050480_35

struct s_140571bc0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[178];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[71];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[16];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140571bc0_33) == 284, "");
struct s_140571cf0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[280];
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140571cf0_33) == 292, "");
struct s_140571cf0_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[3];
    uint32_t f0x70_32;
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140571cf0_34) == 117, "");
struct s_140571cf0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140571cf0_35) == 93, "");
struct s_140571cf0_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140571cf0_36) == 16, "");
struct s_140571cf0_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[22];
    uint16_t f0x66_16;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140571cf0_37) == 108, "");

extern uint64_t g_147f0ad28;
extern uint64_t g_14a922f10;
extern uint8_t g_14a951ca1;
extern uint32_t g_14a951d60;
extern uint32_t g_14a951d64;
extern uint64_t g_14a951d68;
extern uint32_t g_14a951d80;
extern uint32_t g_14a951d84;
extern uint64_t g_14a951d88;
extern uint8_t g_14a952340[];
extern uint8_t g_14a952341;

void sub_140571bc0(void);
int32_t sub_140571c90(void);
void sub_140571cf0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
