#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14062b9e0_0 s_140254250_0
#define s_14062b9e0_32 s_140001440_34

struct s_14062b9e0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b9e0_33) == 16, "");
struct s_14062b9e0_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b9e0_34) == 376, "");
struct s_14062b9e0_35 {
    uint8_t _pad_0x0[340];
    uint16_t f0x154_16;
    uint8_t _pad_0x156[50];
    uint16_t f0x188_16;
    uint8_t _pad_0x18a[912];
    uint8_t f0x51a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b9e0_35) == 1307, "");
struct s_14062b9e0_36 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b9e0_36) == 38, "");
struct s_14062b9e0_37 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[88];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062b9e0_37) == 184, "");

struct s_140254250_1;
struct s_140254250_0;

int32_t sub_14062b9e0(struct s_14062b9e0_0 *a1, struct s_140254250_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
