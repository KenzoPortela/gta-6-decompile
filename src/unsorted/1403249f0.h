#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140324a00_32 s_14000b830_32
#define s_140324a00_34 s_1401e0fd0_34

struct s_140324a00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324a00_0) == 160, "");
struct s_140324a00_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[218];
    uint8_t f0x13a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140324a00_33) == 315, "");

struct s_140324a00_0;

int8_t sub_1403249f0(struct s_140324a00_0 *a1);
int8_t sub_140324a00(struct s_140324a00_0 *a1);

#ifdef __cplusplus
}
#endif
