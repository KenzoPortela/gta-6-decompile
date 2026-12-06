#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005ab20_35 s_140004430_0
#define s_14005ab20_32 s_140001550_32
#define s_14005ab20_33 s_140003a10_33
#define s_14005ab20_34 s_1400313f0_36
#define s_14005ab20_37 s_140014c20_0

struct s_14005ab20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005ab20_0) == 72, "");
struct s_14005ab20_36 {
    uint8_t _pad_0x0[10];
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005ab20_36) == 14, "");

struct s_14005ab20_0;

uint64_t sub_14005ab20(struct s_14005ab20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
