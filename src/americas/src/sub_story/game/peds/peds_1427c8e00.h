#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427c8e00_33 s_140997150_36
#define s_1427c8e00_34 s_140242ce0_33
#define s_1427c9060_1 s_1411b4a70_33
#define s_1427c93d0_33 s_14010ff10_33
#define s_1427c93d0_35 s_1403c1950_0
#define s_1427c93d0_36 s_140001440_34
#define s_1427c93d0_37 s_142551df0_0
#define s_1427c93d0_39 s_140c27200_2
#define s_1427c93d0_40 s_1400682f0_33
#define s_1427c96d0_1 s_1400095e0_32
#define s_1427c96d0_34 s_1403c1950_0
#define s_1427c96d0_35 s_140002320_36
#define s_1427c96d0_37 s_140c27200_2
#define s_1427c96d0_38 s_1400682f0_33
#define s_1427c96d0_39 s_14010ff10_33
#define s_1427c9b70_33 s_14010ff10_33
#define s_1427c9d90_34 s_1403c1950_0
#define s_1427c9d90_35 s_14000b5b0_33
#define s_1427c9d90_36 s_140005030_32
#define s_1427c9d90_38 s_140c27200_2
#define s_1427c9d90_39 s_1400682f0_33
#define s_1427ca080_33 s_14010ff10_33

struct s_1427c8e00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c8e00_32) == 90, "");
struct s_1427c9060_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c9060_32) == 90, "");
struct s_1427c93d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c93d0_32) == 90, "");
struct s_1427c93d0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c93d0_34) == 64, "");
struct s_1427c93d0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c93d0_38) == 26, "");
struct s_1427c96d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c96d0_32) == 90, "");
struct s_1427c96d0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c96d0_33) == 64, "");
struct s_1427c96d0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[10];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c96d0_36) == 48, "");
struct s_1427c9b70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c9b70_32) == 90, "");
struct s_1427c9d90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c9d90_32) == 90, "");
struct s_1427c9d90_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c9d90_33) == 64, "");
struct s_1427c9d90_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427c9d90_37) == 26, "");
struct s_1427ca080_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427ca080_32) == 90, "");

struct s_1411b4a70_33;
struct s_1400095e0_32;

float sub_1427c8e00(uint32_t a1, uint32_t a2, uint32_t a3);
uint128_t sub_1427c8fd0(int32_t a1, uint128_t a2, uint8_t a3, float a4);
int32_t sub_1427c9060(uint32_t a1, struct s_1427c9060_1 *a2);
void sub_1427c93d0(uint32_t a1, uint32_t a2);
void sub_1427c96d0(uint32_t a1, struct s_1427c96d0_1 *a2);
int8_t sub_1427c9b70(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_1427c9d90(uint32_t a1);
int8_t sub_1427ca080(uint32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
