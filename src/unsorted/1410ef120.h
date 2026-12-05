#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410ef180_0 s_140001550_33
#define s_1410ef180_32 s_14000b5b0_33
#define s_140cb1fd0_0 s_14018e5b0_0

struct s_1410ef120_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t f0x85_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ef120_0) == 134, "");

struct s_14018e5b0_0;
struct s_1410ef120_0;
struct s_140001550_33;

uint64_t sub_1410ef120(struct s_1410ef120_0 *a1);
int32_t sub_1410ef180(struct s_1410ef180_0 *a1, struct s_140cb1fd0_0 *a2);

#ifdef __cplusplus
}
#endif
