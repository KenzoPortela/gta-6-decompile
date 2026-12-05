#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c688e0_32 s_1400016d0_33
#define s_140c689d0_32 s_1400016d0_33
#define s_140c68af0_0 s_14094b5c0_0
#define s_140c688e0_0 s_140c684f0_0
#define s_140c689d0_0 s_140c684f0_0
#define s_140c684f0_32 s_140003340_34
#define s_140c68760_32 s_14000b5b0_33
#define s_140c68810_32 s_14000b5b0_33
#define s_140c688e0_34 s_1401e7170_37
#define s_140c688e0_35 s_140081a30_32
#define s_140c688e0_36 s_1401a8fa0_56
#define s_140c689d0_34 s_1401e7170_37
#define s_140c689d0_36 s_1401e7170_37
#define s_140c689d0_38 s_1404f6530_35
#define s_140c68cc0_32 s_14000b5b0_33
#define s_140c68d40_32 s_14000b5b0_33
#define s_14094b5c0_0 s_140003fc0_0

struct s_140c684f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[118];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint32_t f0xa8_32;
            uint64_t f0xac_64;
            uint8_t _pad_0xb4[4];
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[8];
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[19];
            uint8_t f0xe7_8;
            uint8_t f0xe8_8;
            uint8_t f0xe9_8;
            uint8_t f0xea_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint32_t f0xb0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c684f0_0) == 235, "");
struct s_140c68760_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[104];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1];
    uint8_t f0x91_8;
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68760_33) == 147, "");
struct s_140c68810_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[24];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[76];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1];
    uint8_t f0x91_8;
    uint8_t f0x92_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68810_33) == 147, "");
struct s_140c688e0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c688e0_33) == 32, "");
struct s_140c689d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c689d0_33) == 32, "");
struct s_140c689d0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c689d0_35) == 32, "");
struct s_140c689d0_37 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c689d0_37) == 4224, "");
struct s_140c68cc0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[109];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68cc0_33) == 146, "");
struct s_140c68d40_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[24];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[81];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68d40_33) == 146, "");

struct s_140c684f0_0;
struct s_140c684f0_0;
struct s_140c684f0_0;
struct s_140003fc0_0;

extern uint32_t g_1499aab38;

void sub_140c684f0(struct s_140c684f0_0 *a1);
int8_t sub_140c68760(void *a1, uint16_t a2);
int8_t sub_140c68810(void *a1, uint16_t a2);
int8_t sub_140c688e0(struct s_140c688e0_0 *a1);
int32_t sub_140c689d0(struct s_140c689d0_0 *a1);
void sub_140c68af0(struct s_140c68af0_0 *a1);
uint64_t sub_140c68cc0(void *a1, uint16_t a2);
int8_t sub_140c68d40(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
