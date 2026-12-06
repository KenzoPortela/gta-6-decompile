#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403c91f0_0 s_140001440_32

struct s_1403c9200_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9200_32) == 32, "");
struct s_1403c9200_33 {
    uint8_t _pad_0x0[53];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9200_33) == 54, "");
struct s_1403c9200_34 {
    uint8_t _pad_0x0[5456];
    uint32_t f0x1550_32;
    uint32_t f0x1554_32;
    uint8_t _pad_0x1558[8];
    uint32_t f0x1560_32;
    uint32_t f0x1564_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9200_34) == 5480, "");

struct s_140001440_32;

int32_t sub_1403c91f0(struct s_1403c91f0_0 *a1);
int32_t sub_1403c9200(uint32_t a1);

#ifdef __cplusplus
}
#endif
