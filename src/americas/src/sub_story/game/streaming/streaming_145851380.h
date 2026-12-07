#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145851c20_0 s_141b32f30_0
#define s_1458516f0_0 s_141b330c0_0
#define s_145851380_0 s_14330e3e0_0
#define s_145851940_0 s_14330e3e0_0
#define s_1458514f0_0 s_140f22fd0_0
#define s_145851550_0 s_141cc0aa0_0
#define s_145851bf0_0 s_145851550_0
#define s_145851580_0 s_140123730_33
#define s_145851be0_0 s_145851580_0
#define s_145851d10_0 s_1458515b0_0
#define s_145851ca0_0 s_145851600_0
#define s_145851650_0 s_140003fc0_0
#define s_141b32fa0_0 s_140003fc0_0
#define s_141b330f0_0 s_141b32fa0_0

struct s_1458515b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[12];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458515b0_0) == 36, "");
struct s_145851600_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint16_t f0x12_16;
            uint8_t _pad1_0x14[22];
            uint16_t f0x2a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145851600_0) == 44, "");
struct s_145851f00_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[10];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145851f00_0) == 40, "");

struct s_140003fc0_0;
struct s_141b330c0_0;
struct s_140003fc0_0;
struct s_14330e3e0_0;
struct s_140f22fd0_0;
struct s_141cc0aa0_0;
struct s_140123730_33;
struct s_1458515b0_0;
struct s_145851600_0;
struct s_140003fc0_0;
struct s_141b330c0_0;
struct s_14330e3e0_0;
struct s_140123730_33;
struct s_141cc0aa0_0;
struct s_141b32f30_0;
struct s_145851600_0;
struct s_1458515b0_0;
struct s_145851f00_0;

void sub_145851380(struct s_145851380_0 *a1);
void sub_1458514f0(struct s_1458514f0_0 *a1);
void sub_145851520(struct s_141b32fa0_0 *a1);
void sub_145851550(struct s_145851550_0 *a1);
void sub_145851580(struct s_145851580_0 *a1);
void sub_1458515b0(struct s_1458515b0_0 *a1);
void sub_145851600(struct s_145851600_0 *a1);
void sub_145851650(struct s_145851650_0 *a1);
void sub_1458516f0(struct s_1458516f0_0 *a1);
void sub_145851940(struct s_145851940_0 *a1);
void sub_145851bd0(struct s_141b330f0_0 *a1);
void sub_145851be0(struct s_145851be0_0 *a1);
void sub_145851bf0(struct s_145851bf0_0 *a1);
void sub_145851c20(struct s_145851c20_0 *a1);
void sub_145851c40(void *a1, uint32_t a2);
void sub_145851ca0(struct s_145851ca0_0 *a1);
void sub_145851d10(struct s_145851d10_0 *a1);
void sub_145851e10(struct s_141b330c0_0 *a1);
void sub_145851f00(struct s_145851f00_0 *a1);

#ifdef __cplusplus
}
#endif
