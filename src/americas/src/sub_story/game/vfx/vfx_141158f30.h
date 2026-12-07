#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141158f30_0 s_140b6b6e0_32
#define s_141158f30_32 s_140001440_34
#define s_141158f30_33 s_140001440_34
#define s_141158f30_37 s_14018d010_32
#define s_141158f30_38 s_1400ca9a0_35
#define s_141158f30_39 s_1401bd830_32
#define s_141158f30_40 s_140691190_33
#define s_141158f30_41 s_140691190_33
#define s_141159350_32 s_140057970_32
#define s_1411593c0_32 s_140057970_32

struct s_141158f30_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158f30_34) == 48, "");
struct s_141158f30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158f30_35) == 282, "");
struct s_141158f30_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158f30_36) == 24, "");
struct s_141158f30_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158f30_42) == 56, "");

struct s_140b6b6e0_32;

extern uint64_t g_1499a4630;
extern uint16_t g_1499a4638;
extern uint64_t g_1499a4648;
extern uint8_t g_1499a4650[];

void sub_141158f30(struct s_141158f30_0 *a1);
void *sub_141159350(uint32_t a1);
void *sub_1411593c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
