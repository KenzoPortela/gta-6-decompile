#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bd1720_0 s_1400016d0_33
#define s_140bd17a0_0 s_1400016d0_33
#define s_140bd17a0_33 s_14014da20_44

struct s_140bd1720_32 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[8];
    uint64_t f0xe50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1720_32) == 3672, "");
struct s_140bd17a0_32 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[121];
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[17];
    uint8_t f0xac_8;
    uint8_t _pad_0xad[119];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd17a0_32) == 296, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_140bd1720(struct s_140bd1720_0 *a1);
int8_t sub_140bd1780(uint32_t a1);
int8_t sub_140bd17a0(struct s_140bd17a0_0 *a1);

#ifdef __cplusplus
}
#endif
