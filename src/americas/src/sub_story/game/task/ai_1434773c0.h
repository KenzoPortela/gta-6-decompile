#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434773c0_33 s_1400016d0_33
#define s_143477730_1 s_1405c23b0_0
#define s_1434773c0_32 s_141156310_0
#define s_1434776b0_32 s_1405a6740_34

struct s_1434773c0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[756];
            uint32_t f0x2f4_32;
            uint8_t _pad_0x2f8[104];
            uint32_t f0x360_32;
            uint8_t _pad_0x364[116];
            uint8_t f0x3d8_8;
            uint8_t _pad_0x3d9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[984];
            uint32_t f0x3d8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434773c0_35) == 988, "");
struct s_143477730_32 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[248];
    uint8_t f0x2fc_8;
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[194];
    uint64_t f0x3c0_64;
    uint16_t f0x3c8_16;
    uint8_t _pad_0x3ca[6];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[141];
    uint8_t f0x465_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143477730_32) == 1126, "");
#define s_1434776b0_0 class_146413570
#define s_1434773c0_34 class_146415300
#define s_1434773c0_0 class_1466d7820

struct class_14640dfd0;
struct s_1405c23b0_0;

void sub_1434773c0(struct class_14640dfd0 *a1);
int32_t sub_1434776b0(struct class_14640dfd0 *a1);
void sub_143477730(struct class_14640dfd0 *a1, struct s_143477730_1 *a2);

#ifdef __cplusplus
}
#endif
