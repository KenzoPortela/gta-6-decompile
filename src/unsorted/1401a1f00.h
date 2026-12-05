#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a1f00_35 s_1400016d0_33
#define s_1401a1f00_33 s_1401a1f00_32
#define s_1401a1f00_34 s_1401a1f00_32
#define s_1401a1f00_37 s_1400ff250_0
#define s_1401a1f00_38 s_140066da0_33
#define s_1401a1f00_39 s_1400b3230_40
#define s_1401a1f00_40 s_1400b3230_40
#define s_1401a1f00_42 s_140001440_32
#define s_1401a1f00_43 s_140068c00_35

struct s_1401a1f00_32 {
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[2];
    uint8_t f0x25e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1f00_32) == 607, "");
struct s_1401a1f00_36 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1f00_36) == 4232, "");
struct s_1401a1f00_41 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a1f00_41) == 2208, "");

int32_t sub_1401a1f00(void);

#ifdef __cplusplus
}
#endif
