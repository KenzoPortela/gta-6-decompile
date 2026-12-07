#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144395ec0_0 s_1403d5620_0
#define s_144396720_0 s_1403d5620_0
#define s_144395ec0_32 s_140001550_33
#define s_144395ec0_33 s_1400095e0_32
#define s_144395ec0_34 s_140001550_33
#define s_144395ec0_35 s_1400095e0_32
#define s_144395ec0_36 s_140014c20_0
#define s_144395ec0_37 s_14004cb50_0
#define s_1443962c0_32 s_1400262f0_0

struct s_1443962c0_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443962c0_0) == 152, "");

struct s_1403d5620_0;
struct s_1443962c0_0;
struct s_1403d5620_0;

void sub_144395ec0(struct s_144395ec0_0 *a1);
void sub_1443962c0(struct s_1443962c0_0 *a1);
uint64_t sub_144396720(struct s_144396720_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
