#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404f4dd0_0 s_1400016d0_33
#define s_1404f4dd0_33 s_140080cb0_32
#define s_140493a30_0 s_1400016d0_33

struct s_1404f4dd0_32 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f4dd0_32) == 2208, "");
struct s_1404f4dd0_34 {
    uint8_t _pad_0x0[45492];
    uint32_t f0xb1b4_32;
    uint32_t f0xb1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f4dd0_34) == 45500, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1404f4dd0(struct s_1404f4dd0_0 *a1, struct s_140493a30_0 *a2);

#ifdef __cplusplus
}
#endif
