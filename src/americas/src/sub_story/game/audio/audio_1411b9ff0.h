#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411b9ff0_0 s_140001440_32
#define s_1411ba0e0_32 s_140013be0_32

struct s_1411ba020_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1576];
    uint16_t f0x638_16;
    uint8_t _pad_0x63a[3718];
    uint32_t f0x14c0_32;
    uint8_t _pad_0x14c4[157];
    uint8_t f0x1561_8;
    uint8_t _pad_0x1562[206];
    uint32_t f0x1630_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba020_0) == 5684, "");
struct s_1411ba0d0_0 {
    uint8_t _pad_0x0[5672];
    uint16_t f0x1628_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba0d0_0) == 5674, "");

struct s_140001440_32;
struct s_1411ba020_0;
struct s_1411ba0d0_0;

int32_t sub_1411b9ff0(struct s_1411b9ff0_0 *a1);
int8_t sub_1411ba020(struct s_1411ba020_0 *a1);
int8_t sub_1411ba0b0(struct s_1411ba0d0_0 *a1);
int16_t sub_1411ba0d0(struct s_1411ba0d0_0 *a1);
int32_t sub_1411ba0e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
