#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b3e7d0_32 s_140096f50_198
#define s_140b3e7d0_33 s_14000b830_32

struct s_140b3e5b0_32 {
    uint8_t _pad_0x0[2432];
    uint64_t f0x980_64;
    uint8_t _pad_0x988[8];
    uint64_t f0x990_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e5b0_32) == 2456, "");
struct s_140b3e5f0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[87];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[1284];
    uint32_t f0x564_32;
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3e5f0_0) == 1388, "");
#define s_140b3e6a0_32 class_1465e5e40

struct s_140b3e5f0_0;

extern uint8_t g_147666998[];
extern uint32_t g_147666a1c;
extern uint32_t g_147666a20;
extern uint8_t g_147666a38[];
extern uint32_t g_147666a3c;
extern uint64_t g_147666a40;
extern uint64_t g_147666a48;
extern uint8_t g_147669030[];
extern uint32_t g_147669034;
extern uint64_t g_147669038;
extern uint8_t g_1476697f0[];
extern uint32_t g_14766acf0;
extern uint32_t g_14766ad04;
extern uint8_t g_14766ad08[];

void sub_140b3e560(void);
uint128_t sub_140b3e580(void);
void sub_140b3e590(void);
uint128_t sub_140b3e5b0(uint128_t a1);
void sub_140b3e5f0(struct s_140b3e5f0_0 *a1);
void sub_140b3e6a0(void);
void sub_140b3e7d0(void);
void sub_140b3e9e0(void);

#ifdef __cplusplus
}
#endif
