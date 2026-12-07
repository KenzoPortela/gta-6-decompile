#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14439b760_0 s_140001440_32
#define s_14439b760_32 s_14004cb50_0
#define s_14439b760_33 s_14003d350_38
#define s_14439b760_35 s_140001440_32
#define s_14439b760_36 s_140007210_32
#define s_14439b760_37 s_14001cf20_0
#define s_14439b760_38 s_140001440_34
#define s_14439b760_39 s_140001440_32
#define s_14439b760_40 s_140082570_33
#define s_14439b760_41 s_140001440_32
#define s_14439b760_42 s_140082570_33

struct s_14439b760_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14439b760_1) == 105, "");
struct s_14439b760_34 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14439b760_34) == 2208, "");

struct s_140001440_32;
struct s_14439b760_1;

void sub_14439b760(struct s_14439b760_0 *a1, struct s_14439b760_1 *a2);

#ifdef __cplusplus
}
#endif
