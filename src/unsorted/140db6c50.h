#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140db6c50_0 s_140179e90_34
#define s_140db71e0_0 s_140179e90_34
#define s_140db6c50_32 s_140238170_32
#define s_140db6c50_33 s_140baee70_34
#define s_140db7200_32 s_140003ab0_36
#define s_140db7200_33 s_140060340_1

struct s_140db7200_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[64];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[24];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[384];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[64];
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7200_0) == 836, "");
struct s_140db7200_3 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7200_3) == 32, "");
struct s_140db7200_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[22];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db7200_34) == 72, "");

struct class_1465a1bc0;
struct s_140179e90_34;
struct s_140179e90_34;
struct s_140db7200_0;
struct s_140db7200_3;

void sub_140db6c50(struct s_140db6c50_0 *a1, void *a2, int32_t a3, float a4, uint32_t a5, uint32_t a6);
void *sub_140db71e0(struct s_140db71e0_0 *a1, uint32_t a2);
void sub_140db7200(struct s_140db7200_0 *a1, struct class_1465a1bc0 *a2, uint32_t a3, struct s_140db7200_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
