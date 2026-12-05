#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a809d0_0 s_140001440_32
#define s_140a80dc0_1 s_140a809d0_1
#define s_140a809d0_34 s_140006c10_32
#define s_140a80d50_0 s_140a80d10_0
#define s_140a80f00_32 s_140106fd0_42
#define s_140a80f90_2 s_14000bb80_33
#define s_14277f2a0_0 s_140a809d0_0

struct s_140a809d0_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a809d0_1) == 112, "");
struct s_140a809d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a809d0_32) == 20, "");
struct s_140a809d0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a809d0_33) == 24, "");
struct s_140a80cf0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80cf0_0) == 33, "");
struct s_140a80d10_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80d10_0) == 33, "");
struct s_140a80d10_1 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[20];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80d10_1) == 33, "");
struct s_140a80ec0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a80ec0_0) == 33, "");

struct s_140001440_32;
struct s_140a809d0_1;
struct s_140a80cf0_0;
struct s_140a80d10_0;
struct s_140a80d10_1;
struct s_140a80d10_0;
struct s_140a809d0_1;
struct s_140a80ec0_0;
struct s_14000bb80_33;
struct s_140001440_32;

extern uint8_t g_147894c28[];
extern uint64_t g_147894c30;

void sub_140a809d0(struct s_140a809d0_0 *a1, struct s_140a809d0_1 *a2);
int8_t sub_140a80ce0(void);
struct s_140a80cf0_0 *sub_140a80cf0(struct s_140a80cf0_0 *a1);
struct s_140a80d10_0 *sub_140a80d10(struct s_140a80d10_0 *a1, struct s_140a80d10_1 *a2);
int32_t sub_140a80d50(struct s_140a80d50_0 *a1);
int32_t sub_140a80dc0(void *a1, struct s_140a80dc0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5);
int8_t sub_140a80ec0(struct s_140a80ec0_0 *a1);
void sub_140a80f00(struct s_140a80cf0_0 *a1, uint32_t a2);
void *sub_140a80f90(struct s_14277f2a0_0 *a1, uint32_t a2, struct s_140a80f90_2 *a3);

#ifdef __cplusplus
}
#endif
