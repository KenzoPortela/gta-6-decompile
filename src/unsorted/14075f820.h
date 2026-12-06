#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14075f820_1 s_1401decb0_36
#define s_14075f820_3 s_140082520_32
#define s_14075f820_32 s_1401a2ec0_34
#define s_1407603f0_0 s_1400fb5b0_0
#define s_1407603f0_16 s_140070be0_0
#define s_140760710_33 s_140605a10_44
#define s_140760710_34 s_140185bc0_1
#define s_1402538c0_0 s_1401decb0_36

struct s_14075f820_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[100];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_33) == 152, "");
struct s_14075f820_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_34) == 16, "");
struct s_14075f820_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_35) == 16, "");
struct s_14075f820_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_36) == 16, "");
struct s_14075f820_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_37) == 16, "");
struct s_14075f820_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_38) == 16, "");
struct s_14075f820_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_39) == 16, "");
struct s_14075f820_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_40) == 16, "");
struct s_14075f820_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075f820_41) == 16, "");
struct s_1407603f0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407603f0_32) == 16, "");
struct s_1407603f0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407603f0_33) == 16, "");
struct s_140760710_32 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140760710_32) == 400, "");

struct s_1401decb0_36;
struct s_1401decb0_36;
struct s_140082520_32;
struct s_1400fb5b0_0;

void sub_14075f820(uint32_t a1, struct s_14075f820_1 *a2, uint64_t a3, struct s_14075f820_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10);
uint64_t sub_1407603d0(uint64_t a1, uint16_t a2, uint32_t a3);
void sub_1407603f0(struct s_1407603f0_0 *a1, void *a2);
float sub_140760560(uint32_t a1, struct s_1402538c0_0 *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_140760710(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint8_t a14);

#ifdef __cplusplus
}
#endif
