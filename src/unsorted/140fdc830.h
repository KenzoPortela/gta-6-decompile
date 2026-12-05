#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411a6cb0_0 s_140001550_33

struct s_140fdc830_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc830_0) == 25, "");
struct s_140fdc900_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[45600];
    uint32_t f0xb228_32;
    uint32_t f0xb22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc900_0) == 45616, "");
struct s_140fdc920_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[43496];
    uint8_t f0xa9f0_8;
    uint8_t f0xa9f1_8;
    uint8_t _pad_0xa9f2[2];
    uint8_t f0xa9f4_8;
    uint8_t _pad_0xa9f5[3];
    uint32_t f0xa9f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc920_0) == 43516, "");
struct s_140fdc920_1 {
    uint8_t _pad_0x0[45616];
    uint32_t f0xb230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdc920_1) == 45620, "");

struct s_140fdc830_0;
struct s_140fdc900_0;
struct s_140fdc920_0;
struct s_140fdc920_1;
struct s_1411a5670_0;
struct s_1411a5670_2;
struct s_140001550_33;

int32_t sub_140fdc830(struct s_140fdc830_0 *a1);
struct s_140fdc900_0 *sub_140fdc900(struct s_140fdc900_0 *a1, uint32_t a2);
int8_t sub_140fdc920(struct s_140fdc920_0 *a1, struct s_140fdc920_1 *a2);
int32_t sub_140fdc990(struct s_1411a5670_0 *a1, uint8_t a2, struct s_1411a6cb0_0 *a3, struct s_1411a5670_2 *a4);
void sub_140fdc9c0(void *a1);

#ifdef __cplusplus
}
#endif
