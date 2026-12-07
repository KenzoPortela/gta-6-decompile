#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423d07c0_1 s_140003fc0_0
#define s_1423d07c0_34 s_140007210_32
#define s_1423d07c0_36 s_140007210_32
#define s_1423d07c0_37 s_140961290_32
#define s_1423d07c0_39 s_140007210_32
#define s_1423d07c0_40 s_140007210_32

struct s_1423d07c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d07c0_32) == 50, "");
struct s_1423d07c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d07c0_33) == 24, "");
struct s_1423d07c0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d07c0_35) == 24, "");
struct s_1423d07c0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d07c0_38) == 24, "");

struct s_140003fc0_0;

void sub_1423d07c0(void *a1, struct s_1423d07c0_1 *a2);

#ifdef __cplusplus
}
#endif
