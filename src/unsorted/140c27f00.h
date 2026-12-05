#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c27f10_33 s_1400fb700_33
#define s_140c27f10_34 s_140c272f0_34
#define s_140c27f10_36 s_140003340_34
#define s_140c27f10_37 s_140003340_34

struct s_140c27f10_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27f10_0) == 88, "");
struct s_140c27f10_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[28];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[76];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27f10_32) == 336, "");
struct s_140c27f10_35 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c27f10_35) == 88, "");

struct s_140c27f10_0;

int32_t sub_140c27f00(struct s_140c27f10_0 *a1, void *a2);
int32_t sub_140c27f10(struct s_140c27f10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
