#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431c8120_0 s_140051030_0
#define s_1431c80f0_32 s_140096f50_44
#define s_1431c8120_2 s_14005bce0_47
#define s_1431c8120_32 s_140001550_32
#define s_1431c8120_34 s_14005bce0_47
#define s_1431c8120_35 s_140001550_33
#define s_1431c8120_36 s_14005bce0_47
#define s_1431c8120_37 s_140003a10_33
#define s_1431c8120_38 s_140003a10_33
#define s_1431c8120_39 s_140003a10_33
#define s_1431c8120_40 s_140067900_33
#define s_1431c8120_41 s_140001550_33
#define s_1431c8120_42 s_14213c540_34

struct s_1431c80f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c80f0_0) == 16, "");
struct s_1431c8120_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[4];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c8120_33) == 56, "");
struct s_1431c8720_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c8720_0) == 26, "");

struct s_1431c80f0_0;
struct s_140051030_0;
struct s_14005bce0_47;
struct s_1431c8720_0;

int8_t sub_1431c80f0(struct s_1431c80f0_0 *a1, uint32_t a2);
int32_t sub_1431c8120(struct s_1431c8120_0 *a1, uint64_t a2, struct s_1431c8120_2 *a3, uint64_t a4);
int32_t sub_1431c8700(struct s_1431c8720_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
int8_t sub_1431c8720(struct s_1431c8720_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_1431c8790(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
