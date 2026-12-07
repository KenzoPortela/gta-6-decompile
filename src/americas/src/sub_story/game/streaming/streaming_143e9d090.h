#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9d090_40 s_1406b19e0_16
#define s_143e9d090_44 s_1406b19e0_16
#define s_143e9d090_45 s_1406b19e0_16
#define s_143e9d090_33 s_1400fb700_33
#define s_143e9d090_34 s_140c272f0_34
#define s_143e9d090_35 s_140c272f0_34
#define s_143e9d090_36 s_140c272f0_34
#define s_143e9d090_37 s_140c272f0_34
#define s_143e9d090_38 s_140c272f0_34
#define s_143e9d090_39 s_140c272f0_34
#define s_143e9d090_42 s_140a189b0_0
#define s_143e9d090_43 s_1404298d0_33
#define s_143e9d090_46 s_1404a5720_0

struct s_143e9d090_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9d090_1) == 40, "");
struct s_143e9d090_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9d090_32) == 50, "");
struct s_143e9d090_41 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9d090_41) == 58, "");

struct s_143e9d090_1;

int8_t sub_143e9d090(uint32_t a1, struct s_143e9d090_1 *a2);

#ifdef __cplusplus
}
#endif
