#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414a3c10_1 s_1400016d0_33
#define s_1414a3370_0 s_1414a32c0_0
#define s_1414a38f0_0 s_1414a32c0_0
#define s_1414a3cd0_0 s_1414a32c0_0
#define s_1414a3f10_0 s_1414a32c0_0
#define s_1414a3450_0 s_140114a80_0
#define s_1414a3620_0 s_1414a35a0_0
#define s_1414a38f0_32 s_140001550_32
#define s_1414a38f0_33 s_140003a10_33
#define s_1414a3c10_34 s_140003fc0_36
#define s_1414a3cd0_32 s_140014c20_0
#define s_1414a3f10_32 s_140323ec0_32
#define s_1414a3f10_33 s_140323ec0_32
#define s_1414a3f10_34 s_140323ec0_32
#define s_1414a42d0_0 s_1414a4270_0
#define s_1414a4330_0 s_140001550_33
#define s_1414a4380_0 s_140003fc0_0
#define s_1417b1710_2 s_140005a50_0

struct s_1414a32c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[464];
            uint32_t f0x1e0_32;
            uint32_t f0x1e4_32;
            uint64_t f0x1e8_64;
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint64_t f0x1f8_64;
            uint8_t f0x200_8;
            uint8_t _pad_0x201[63];
            uint32_t f0x240_32;
            uint8_t _pad_0x244[5];
            uint8_t f0x249_8;
            uint8_t f0x24a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[512];
            uint64_t f0x200_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a32c0_0) == 587, "");
struct s_1414a35a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[399];
    uint8_t f0x1a8_8;
    uint8_t f0x1a9_8;
    uint8_t f0x1aa_8;
    uint8_t f0x1ab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a35a0_0) == 428, "");
struct s_1414a36b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[480];
            uint32_t f0x1e0_32;
            uint8_t _pad_0x1e4[4];
            uint64_t f0x1e8_64;
            uint8_t _pad_0x1f0[84];
            uint8_t f0x244_8;
            uint8_t f0x245_8;
            uint8_t f0x246_8;
            uint8_t f0x247_8;
            uint8_t f0x248_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[580];
            uint32_t f0x244_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a36b0_0) == 585, "");
struct s_1414a3c10_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3c10_32) == 72, "");
struct s_1414a3c10_33 {
    uint8_t _pad_0x0[808];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a3c10_33) == 824, "");
struct s_1414a4270_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[416];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a4270_0) == 425, "");

struct s_1414a32c0_0;
struct s_1414a32c0_0;
struct s_140114a80_0;
struct s_1414a35a0_0;
struct s_1414a35a0_0;
struct s_1414a36b0_0;
struct s_1414a32c0_0;
struct s_1400016d0_33;
struct s_1414a32c0_0;
struct s_1414a32c0_0;
struct s_1414a4270_0;
struct s_1414a4270_0;
struct s_140001550_33;
struct s_140003fc0_0;
struct s_140005a50_0;

extern uint64_t g_14a9e90c0;
extern uint16_t g_14a9e90c8;
extern uint64_t g_14ab76f5c;

void sub_1414a32c0(struct s_1414a32c0_0 *a1);
int32_t sub_1414a3370(struct s_1414a3370_0 *a1);
void sub_1414a3450(struct s_1414a3450_0 *a1);
void sub_1414a35a0(struct s_1414a35a0_0 *a1);
int32_t sub_1414a3620(struct s_1414a3620_0 *a1, uint32_t a2);
int8_t sub_1414a36a0(uint8_t a1, uint8_t a2);
void sub_1414a36b0(struct s_1414a36b0_0 *a1);
void sub_1414a38f0(struct s_1414a38f0_0 *a1);
void sub_1414a3c10(struct s_1417b1710_2 *a1, struct s_1414a3c10_1 *a2);
void sub_1414a3cd0(struct s_1414a3cd0_0 *a1);
int8_t sub_1414a3ef0(uint32_t a1);
void sub_1414a3f10(struct s_1414a3f10_0 *a1);
void sub_1414a4270(struct s_1414a4270_0 *a1, void *a2);
void sub_1414a42d0(struct s_1414a42d0_0 *a1, void *a2);
void sub_1414a4330(struct s_1414a4330_0 *a1, uint32_t a2);
void sub_1414a4380(struct s_1414a4380_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
