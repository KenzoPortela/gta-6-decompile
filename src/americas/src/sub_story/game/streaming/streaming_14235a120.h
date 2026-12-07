#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14235a200_1 s_140014c20_0
#define s_14235a3a0_34 s_140001830_35
#define s_14235a3a0_35 s_140150ab0_32
#define s_14235a3a0_36 s_140150ab0_32
#define s_14235a3a0_37 s_140014c60_34
#define s_14235a4b0_0 s_141b15990_0
#define s_1422fda60_0 s_14131c200_0

struct s_14235a230_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[20];
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235a230_1) == 53, "");
struct s_14235a230_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235a230_32) == 21, "");
struct s_14235a3a0_0 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
    uint64_t f0x930_64;
    uint64_t f0x938_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235a3a0_0) == 2368, "");
struct s_14235a3a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235a3a0_32) == 32, "");
struct s_14235a3a0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235a3a0_33) == 41, "");
struct s_14235a3a0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235a3a0_38) == 24, "");

struct s_14131c200_0;
struct s_140014c20_0;
struct s_14235a230_1;
struct s_14235a3a0_0;
struct s_141b15990_0;

struct s_14235a3a0_0 *sub_14235a120(struct s_14235a3a0_0 *a1, uint32_t a2);
uint64_t sub_14235a150(void *a1);
void sub_14235a170(void *a1);
uint64_t sub_14235a1c0(void *a1);
uint64_t sub_14235a200(void *a1, struct s_14235a200_1 *a2);
void sub_14235a230(struct s_1422fda60_0 *a1, struct s_14235a230_1 *a2);
void sub_14235a3a0(struct s_14235a3a0_0 *a1);
void sub_14235a4b0(struct s_14235a4b0_0 *a1);

#ifdef __cplusplus
}
#endif
