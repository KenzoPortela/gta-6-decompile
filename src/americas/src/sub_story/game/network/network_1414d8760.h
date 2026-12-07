#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414d8760_0 s_140095400_0
#define s_1414d8760_34 s_14001de10_33

struct s_1414d8760_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8760_32) == 24, "");
struct s_1414d8760_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8760_33) == 15160, "");
struct s_1414d87f0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d87f0_32) == 56, "");
struct s_1414d87f0_33 {
    uint8_t _pad_0x0[714];
    uint8_t f0x2ca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d87f0_33) == 715, "");

struct s_140095400_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

int8_t sub_1414d8760(struct s_1414d8760_0 *a1);
int8_t sub_1414d87f0(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
