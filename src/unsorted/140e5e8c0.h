#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e5e8c0_0 s_1400643a0_34
#define s_140e5e940_0 s_1400643a0_34
#define s_140e5e8c0_32 s_1400095a0_32
#define s_140e5e910_32 s_14025b9a0_37
#define s_140e5e940_32 s_1400095a0_32
#define s_140e5e940_35 s_140039400_35
#define s_140e5e940_37 s_140001440_32
#define s_140e5e940_38 s_1400095a0_32

struct s_140e5e940_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e940_33) == 16, "");
struct s_140e5e940_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e940_34) == 40, "");
struct s_140e5e940_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5e940_36) == 341, "");

struct s_1400643a0_34;
struct s_1400643a0_34;

int8_t sub_140e5e8c0(struct s_140e5e8c0_0 *a1);
void sub_140e5e910(struct s_140e5e940_0 *a1, void *a2);
uint64_t sub_140e5e940(struct s_140e5e940_0 *a1);

#ifdef __cplusplus
}
#endif
