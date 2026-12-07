#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140606b60_0 s_1400016d0_33
#define s_140606dc0_0 s_1400016d0_33
#define s_140606b60_33 s_1400b8f40_32
#define s_140606b60_36 s_140115030_32
#define s_140606b60_38 s_140057c80_38
#define s_140606b60_39 s_140007340_32
#define s_140606d50_32 s_140057970_32
#define s_140606dc0_33 s_140072420_39
#define s_140606dc0_34 s_140004850_16
#define s_140606dc0_35 s_140073030_34

struct s_140606b60_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606b60_32) == 48, "");
struct s_140606b60_34 {
    uint8_t _pad_0x0[134];
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606b60_34) == 135, "");
struct s_140606b60_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606b60_35) == 48, "");
struct s_140606b60_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606b60_37) == 24, "");
struct s_140606dc0_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140606dc0_32) == 280, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern v128_t g_1478b01b0;
extern v128_t g_1478b01d0;
extern uint64_t g_1499ab8b8;
extern uint8_t g_1499ab8c0[];

int8_t sub_140606b60(struct s_140606b60_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
void *sub_140606d50(uint32_t a1);
int8_t sub_140606dc0(struct s_140606dc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
