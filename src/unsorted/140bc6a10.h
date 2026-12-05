#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc6a10_0 s_14089a6f0_0
#define s_140bc6a40_32 s_140001440_32
#define s_140bc6ab0_32 s_140001440_32
#define s_140bc6ab0_35 s_1400dddc0_43
#define s_144db7a60_0 s_140214df0_32

struct s_140bc6ab0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6ab0_33) == 7864, "");
struct s_140bc6ab0_34 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc6ab0_34) == 840, "");

struct s_14089a6f0_0;
struct s_140214df0_32;

int8_t sub_140bc6a10(struct s_140bc6a10_0 *a1);
void sub_140bc6a40(struct s_144db7a60_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_140bc6ab0(struct s_144db7a60_0 *a1);

#ifdef __cplusplus
}
#endif
