#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf62b0_33 s_14000b0e0_35
#define s_141bf62b0_34 s_1400065c0_32
#define s_141bf62b0_35 s_14000b0e0_35
#define s_141bf62b0_37 s_140080e00_33
#define s_141bf62b0_38 s_140014c20_0
#define s_141bf62b0_40 s_140080e00_33
#define s_141bf62b0_43 s_140001140_32
#define s_141bf62b0_45 s_1406a8170_1
#define s_141bf62b0_46 s_140001140_32
#define s_141bf62b0_48 s_140080e00_33
#define s_141bf62b0_49 s_141bf62b0_41

struct s_141bf62b0_32 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
    uint8_t _pad_0xb4f8[8];
    uint32_t f0xb500_32;
    uint8_t _pad_0xb504[12];
    uint64_t f0xb510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf62b0_32) == 46360, "");
struct s_141bf62b0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf62b0_36) == 16, "");
struct s_141bf62b0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf62b0_39) == 16, "");
struct s_141bf62b0_41 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[44];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf62b0_41) == 60, "");
struct s_141bf62b0_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf62b0_42) == 16, "");
struct s_141bf62b0_44 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[7];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf62b0_44) == 60, "");
struct s_141bf62b0_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf62b0_47) == 16, "");

uint64_t sub_141bf62b0(uint32_t a1, uint64_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
