#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143791b30_1 s_140086830_43
#define s_143791b30_32 s_142e8a810_0
#define s_143791b30_33 s_140001440_32
#define s_143791b30_34 s_140067900_33
#define s_143791b30_35 s_140003a10_33
#define s_143791b30_36 s_140057660_1
#define s_143791b30_37 s_14000b5b0_33
#define s_143791db0_32 s_140680120_32
#define s_143791db0_33 s_1400b1dd0_32
#define s_143791db0_34 s_140014c20_0
#define s_143791db0_35 s_140002320_36
#define s_143791db0_36 s_140002320_36
#define s_143791db0_38 s_140050480_35

struct s_143791db0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[168];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[36];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143791db0_37) == 240, "");

struct class_14650db70;
struct s_140086830_43;

extern const uint8_t g_14650f0f8[];

int8_t sub_143791db0(uint32_t a1, int8_t a2);

#ifdef __cplusplus
}
#endif
