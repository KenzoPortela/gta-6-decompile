#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e12010_0 s_140007210_32
#define s_140e120a0_0 s_140e12010_0
#define s_140e121c0_0 s_140e12010_0
#define s_140e12010_32 s_140003c30_33
#define s_140e120a0_32 s_1400c87d0_33
#define s_140e120a0_33 s_14000b5b0_33
#define s_140e121c0_32 s_14001cf20_0
#define s_140e121c0_34 s_1403fa1c0_38
#define s_140e121c0_36 s_140137a60_0
#define s_140e121c0_37 s_14000b5b0_33
#define s_140e121c0_38 s_1400019e0_34
#define s_140e121c0_39 s_1400019e0_34

struct s_140e121c0_1 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e121c0_1) == 81, "");
struct s_140e121c0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e121c0_33) == 48, "");
struct s_140e121c0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e121c0_35) == 16, "");

struct s_140007210_32;
struct s_140007210_32;
struct s_140007210_32;
struct s_140e121c0_1;

void sub_140e12010(struct s_140e12010_0 *a1, uint16_t a2, uint32_t a3);
uint64_t sub_140e120a0(struct s_140e120a0_0 *a1, void *a2);
void sub_140e121c0(struct s_140e121c0_0 *a1, struct s_140e121c0_1 *a2);

#ifdef __cplusplus
}
#endif
