#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a04ab0_0 s_1401d6660_0
#define s_140a04ed0_0 s_1404b7df0_32
#define s_140a04d20_0 s_140a04cf0_0
#define s_140a04db0_0 s_140005030_32
#define s_140a04e70_0 s_140a04dc0_0
#define s_140a05010_0 s_140a04dc0_0
#define s_140a04fe0_0 s_140014c20_0

struct s_140a04c00_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[52];
            uint8_t f0x44_8;
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[1];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[69];
            uint16_t f0x45_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04c00_0) == 84, "");
struct s_140a04c90_0 {
    uint8_t _pad_0x0[69];
    uint8_t f0x45_8;
    uint8_t f0x46_8;
    uint8_t _pad_0x47[1];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04c90_0) == 76, "");
struct s_140a04cf0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[69];
            uint8_t f0x45_8;
            uint8_t f0x46_8;
            uint8_t f0x47_8;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[69];
            uint16_t f0x45_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04cf0_0) == 84, "");
struct s_140a04d40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04d40_0) == 40, "");
struct s_140a04dc0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[68];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[61];
    uint8_t f0x115_8;
    uint8_t f0x116_8;
    uint8_t _pad_0x117[21];
    uint16_t f0x12c_16;
    uint8_t f0x12e_8;
    uint8_t _pad_0x12f[29];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04dc0_0) == 345, "");

struct s_1401d6660_0;
struct s_140a04c00_0;
struct s_140a04c90_0;
struct s_140a04cf0_0;
struct s_140a04cf0_0;
struct s_140a04d40_0;
struct s_140005030_32;
struct s_140a04dc0_0;
struct s_140a04dc0_0;
struct s_1404b7df0_32;
struct s_140014c20_0;
struct s_140a04dc0_0;

extern uint64_t g_149ab1c78;

int32_t sub_140a04ab0(struct s_140a04ab0_0 *a1, uint8_t a2);
void sub_140a04c00(struct s_140a04c00_0 *a1, uint8_t a2);
void sub_140a04c80(void);
int8_t sub_140a04c90(struct s_140a04c90_0 *a1);
void sub_140a04cb0(void);
void sub_140a04cf0(struct s_140a04cf0_0 *a1);
int32_t sub_140a04d20(struct s_140a04d20_0 *a1);
void sub_140a04d40(struct s_140a04d40_0 *a1, uint8_t a2);
void sub_140a04d70(struct s_140a04db0_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4);
void sub_140a04db0(struct s_140a04db0_0 *a1, float a2, uint32_t a3);
void sub_140a04dc0(struct s_140a04dc0_0 *a1, uint8_t a2);
int32_t sub_140a04e70(struct s_140a04e70_0 *a1, uint8_t a2);
uint64_t sub_140a04ed0(struct s_140a04ed0_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4);
int8_t sub_140a04fc0(uint32_t a1, float a2, uint32_t a3, float a4);
void sub_140a04fe0(struct s_140a04fe0_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4);
int8_t sub_140a05010(struct s_140a05010_0 *a1);

#ifdef __cplusplus
}
#endif
