#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145299ca0_0 s_14006d010_1
#define s_145299ca0_32 s_140001550_32
#define s_145299ca0_34 s_140003a10_33
#define s_14529aa10_1 s_145299ca0_35
#define s_145299ca0_36 s_140003a10_33
#define s_145299ca0_37 s_140050480_35
#define s_145299ca0_40 s_143d1ee50_34
#define s_145299ca0_41 s_14007bb30_1
#define s_145299ca0_42 s_140003a10_33
#define s_145299ca0_43 s_1401a3360_32
#define s_145299ca0_44 s_140384c90_32
#define s_145299ca0_45 s_14007bb30_1
#define s_145299ca0_46 s_14024a9a0_32
#define s_14529a9d0_32 s_14001b020_1
#define s_14529a9f0_32 s_14007bb30_1
#define s_14529aa10_2 s_140005a50_0

struct s_145299ca0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145299ca0_33) == 16, "");
struct s_145299ca0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[1];
            uint8_t f0x9_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145299ca0_35) == 24, "");
struct s_145299ca0_38 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[144];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145299ca0_38) == 249, "");
struct s_145299ca0_39 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145299ca0_39) == 1096, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_14006d010_1;
struct s_145299ca0_35;
struct s_140005a50_0;

uint64_t sub_145299ca0(struct s_145299ca0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5);
int8_t sub_14529a9c0(uint32_t a1, uint32_t a2);
int32_t sub_14529a9d0(struct s_140054d50_0 *a1, void *a2);
int8_t sub_14529a9f0(uint32_t a1, void *a2, uint64_t a3);
int32_t sub_14529aa10(uint64_t a1, struct s_14529aa10_1 *a2, struct s_14529aa10_2 *a3);

#ifdef __cplusplus
}
#endif
