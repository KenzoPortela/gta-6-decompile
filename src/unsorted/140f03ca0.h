#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f04290_32 s_140de3eb0_0
#define s_140f03dd0_32 s_1400601e0_33
#define s_140f04290_2 s_140f03dd0_32
#define s_140f04290_33 s_14007bb30_1

struct s_140f03dd0_33 {
    uint8_t _pad_0x0[6];
    uint32_t f0x6_32;
    uint32_t f0xa_32;
    uint32_t f0xe_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03dd0_33) == 18, "");
struct s_140f03dd0_34 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint32_t f0x2_32;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03dd0_34) == 7, "");
struct s_140f03dd0_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[436];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[26];
    uint8_t f0x212_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03dd0_35) == 531, "");
struct s_140f03dd0_36 {
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[28];
    uint16_t f0x200_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03dd0_36) == 514, "");
struct s_140f041f0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            uint8_t f0x24_8;
            uint8_t f0x25_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f041f0_1) == 38, "");
struct s_140f04290_34 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint32_t f0x6_32;
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04290_34) == 14, "");
struct s_140f04290_35 {
    uint8_t _pad_0x0[5];
    uint32_t f0x5_32;
    uint32_t f0x9_32;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04290_35) == 14, "");
struct s_140f04880_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f04880_0) == 288, "");
#define s_140f03ca0_0 class_1465f8200
#define s_140f03d10_0 class_1465f8200
#define s_140f03dd0_0 class_1465f8200
#define s_140f041f0_0 class_1465f8200
#define s_140f04290_0 class_1465f8200
#define s_140f04990_0 class_1465f8200

struct class_1465f8200;
#define s_140f03dd0_0 class_1465f8200
struct class_1465f8200;
#define s_140f041f0_0 class_1465f8200
struct class_1465f8200;
struct s_140f041f0_1;
#define s_140f04290_0 class_1465f8200
struct class_1465f8200;
struct s_1400601e0_33;
struct s_140f04880_0;

void sub_140f03ca0(struct class_1465f8200 *a1);
void sub_140f03d10(struct class_1465f8200 *a1);
void sub_140f03dd0(struct s_140f03dd0_0 *a1);
int32_t sub_140f041f0(struct s_140f041f0_0 *a1, struct s_140f041f0_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);
void sub_140f04290(struct s_140f04290_0 *a1, uint32_t a2, struct s_140f04290_2 *a3, uint32_t a4, uint8_t a5);
void sub_140f04880(struct s_140f04880_0 *a1, uint32_t a2);
uint64_t sub_140f04970(uint32_t a1, void *a2, uint32_t a3);
void sub_140f04990(struct class_1465f8200 *a1);

#ifdef __cplusplus
}
#endif
