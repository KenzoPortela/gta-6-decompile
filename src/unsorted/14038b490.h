#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038b490_32 s_140001440_34
#define s_14038b490_35 s_14000e2a0_37
#define s_14038b490_36 s_140003340_34

struct s_14038b490_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[172];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b490_0) == 284, "");
struct s_14038b490_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[670];
    uint8_t f0x372_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038b490_33) == 883, "");
#define s_14038b490_34 class_1461f6560

struct s_14038b490_0;

int32_t sub_14038b490(struct s_14038b490_0 *a1);
int8_t sub_14038b570(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
