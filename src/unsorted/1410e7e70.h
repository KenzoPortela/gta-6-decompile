#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e7e70_2 s_1404fef70_33
#define s_1410e7e70_32 s_140001550_32
#define s_1410e7e70_34 s_140003a10_33
#define s_1410e7e70_36 s_140057af0_32
#define s_1410e86e0_32 s_140001550_32
#define s_1410e86e0_33 s_1410e86e0_16
#define s_1410e8760_32 s_140001550_32
#define s_1410e8760_34 s_14001b020_1

struct s_1410e7e70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[456];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e7e70_33) == 468, "");
struct s_1410e7e70_35 {
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[16];
    uint64_t f0x198_64;
    uint16_t f0x1a0_16;
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e7e70_35) == 420, "");
struct s_1410e7e70_37 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[55];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e7e70_37) == 72, "");
struct s_1410e7e70_38 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e7e70_38) == 41, "");
struct s_1410e85b0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e85b0_32) == 24, "");
struct s_1410e86e0_16 {
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e86e0_16) == 392, "");
struct s_1410e8760_16 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[2];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e8760_16) == 420, "");
struct s_1410e8760_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[396];
    uint64_t f0x198_64;
    uint8_t _pad_0x1a0[2];
    uint16_t f0x1a2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e8760_33) == 420, "");

struct s_1404fef70_33;

void sub_1410e7e70(uint32_t a1, uint64_t a2, struct s_1410e7e70_2 *a3, void *a4);
float sub_1410e8590(void *a1, void *a2);
int8_t sub_1410e85b0(void *a1, uint32_t a2, float a3, float a4, uint64_t a5);
void sub_1410e86e0(uint32_t a1);
void sub_1410e8760(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
