#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c4d90_0 s_1410c4be0_32
#define s_1410c4cc0_1 s_140040ec0_56
#define s_1410c4cc0_2 s_1407f0320_2

struct s_1410c4aa0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c4aa0_32) == 16, "");
struct s_1410c4be0_32 {
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
    uint64_t f0xc80_64;
    uint64_t f0xc88_64;
    uint64_t f0xc90_64;
    uint8_t _pad_0xc98[96];
    uint16_t f0xcf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c4be0_32) == 3322, "");
struct s_1410c4d90_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c4d90_1) == 20, "");
#define s_1410c4aa0_0 class_1463fa420
#define s_1410c4ba0_0 class_1463fa420
#define s_1410c4be0_0 class_1463fa420

struct class_1463fa420;
#define s_1410c4aa0_0 class_1463fa420
struct class_1463fa420;
#define s_1410c4be0_0 class_1463fa420
struct class_1463fa420;
struct s_140040ec0_56;
struct s_1407f0320_2;
struct s_1410c4be0_32;
struct s_1410c4d90_1;

void sub_1410c4aa0(struct s_1410c4aa0_0 *a1);
uint64_t sub_1410c4ba0(struct class_1463fa420 *a1, uint32_t a2);
uint64_t sub_1410c4be0(struct s_1410c4be0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1410c4cc0(uint64_t a1, struct s_1410c4cc0_1 *a2, struct s_1410c4cc0_2 *a3);
void sub_1410c4d90(struct s_1410c4d90_0 *a1, struct s_1410c4d90_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
