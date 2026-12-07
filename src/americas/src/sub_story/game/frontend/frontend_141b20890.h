#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b20980_1 s_1401013c0_1
#define s_141b20b90_1 s_1401013c0_1
#define s_141b20890_32 s_140007de0_32
#define s_141b20980_32 s_140001440_34
#define s_141b20980_33 s_140001440_34
#define s_141b20980_34 s_1400019e0_34
#define s_141b20b90_32 s_140001550_32
#define s_141b20b90_33 s_140003a10_33
#define s_141b20b90_34 s_140003fc0_33

struct s_141b20b90_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[13];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[27];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b20b90_0) == 180, "");
#define s_141b20890_0 class_1466d26b0
#define s_141b20980_0 class_1466d26b0

#define s_141b20890_0 class_1466d26b0
struct class_1466d26b0;
#define s_141b20980_0 class_1466d26b0
struct class_1466d26b0;
struct s_1401013c0_1;
struct s_141b20b90_0;
struct s_1401013c0_1;

int32_t sub_141b20890(struct s_141b20890_0 *a1, struct s_141b20980_1 *a2);
void sub_141b20980(struct s_141b20980_0 *a1, struct s_141b20980_1 *a2);
struct s_141b20b90_0 *sub_141b20b90(struct s_141b20b90_0 *a1, struct s_141b20b90_1 *a2);

#ifdef __cplusplus
}
#endif
