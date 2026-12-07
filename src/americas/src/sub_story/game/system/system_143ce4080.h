#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce4150_41 s_1406b19e0_16
#define s_143ce4080_1 s_1400095e0_35
#define s_143ce40b0_32 s_140260450_32
#define s_143ce4150_32 s_1417b4380_32
#define s_143ce4150_33 s_14020a340_34
#define s_143ce4150_34 s_143ce4150_33
#define s_143ce4150_35 s_140001830_35
#define s_143ce4150_36 s_1401f6780_50
#define s_143ce4150_37 s_140001830_35
#define s_143ce4150_38 s_1401f6780_50
#define s_143ce4150_39 s_140007b80_0
#define s_143ce4150_40 s_140032130_34
#define s_143ce4150_42 s_140001140_32
#define s_143ce4150_43 s_140032130_34
#define s_143ce4150_44 s_140001140_32
#define s_143ce4150_45 s_140001140_32
#define s_143ce4150_46 s_140001140_32
#define s_143ce4150_47 s_140007b80_0
#define s_143ce4150_48 s_140014c20_0
#define s_143ce4150_49 s_140014c20_0
#define s_143ce4150_50 s_140c272f0_34

struct s_143ce40b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce40b0_0) == 16, "");
struct s_143ce4150_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4150_1) == 36, "");
struct s_143ce4b40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4b40_0) == 16, "");
struct s_143ce4b40_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce4b40_32) == 52, "");

struct s_1400095e0_35;
struct s_143ce40b0_0;
struct s_143ce4150_1;
struct s_143ce4b40_0;

uint64_t sub_143ce4080(uint64_t a1, struct s_143ce4080_1 *a2);
uint64_t sub_143ce40b0(struct s_143ce40b0_0 *a1);
uint64_t sub_143ce4150(uint64_t a1, struct s_143ce4150_1 *a2, uint32_t a3);
uint64_t sub_143ce4b40(struct s_143ce4b40_0 *a1);

#ifdef __cplusplus
}
#endif
