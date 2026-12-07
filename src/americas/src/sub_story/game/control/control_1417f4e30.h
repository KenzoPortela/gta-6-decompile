#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f4ee0_0 s_140014c20_0
#define s_1417f4f00_0 s_1417f4ee0_0

struct s_1417f4e30_0 {
    uint8_t _pad_0x0[6144];
    uint32_t f0x1800_32;
    uint8_t _pad_0x1804[72];
    uint32_t f0x184c_32;
    uint8_t _pad_0x1850[116];
    uint32_t f0x18c4_32;
    uint8_t _pad_0x18c8[4];
    uint32_t f0x18cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4e30_0) == 6352, "");
struct s_1417f4e90_0 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[168];
    uint8_t f0x254_8;
    uint8_t _pad_0x255[1];
    uint8_t f0x256_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4e90_0) == 599, "");

struct s_1417f4e30_0;
struct s_1417f4e90_0;
struct s_140014c20_0;
struct s_140014c20_0;

struct s_1417f4e90_0 *sub_1417f4e30(struct s_1417f4e30_0 *a1);
int8_t sub_1417f4e90(struct s_1417f4e90_0 *a1, uint64_t a2);
void sub_1417f4ee0(struct s_1417f4ee0_0 *a1);
void sub_1417f4f00(struct s_1417f4f00_0 *a1);

#ifdef __cplusplus
}
#endif
