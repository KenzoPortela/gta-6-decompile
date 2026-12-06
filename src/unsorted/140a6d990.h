#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6d9a0_32 s_140051d40_34
#define s_140a6d9a0_33 s_140082520_32
#define s_140a6d9a0_35 s_140003340_34
#define s_140a6d9a0_36 s_14000b5b0_33

struct s_140a6d9a0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d9a0_0) == 341, "");
struct s_140a6d9a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6d9a0_34) == 72, "");

struct s_140a6d9a0_0;

int8_t sub_140a6d990(struct s_140a6d9a0_0 *a1);
int8_t sub_140a6d9a0(struct s_140a6d9a0_0 *a1);

#ifdef __cplusplus
}
#endif
