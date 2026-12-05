#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ae770_32 s_1400016d0_33
#define s_1404ae0c0_32 s_140007340_32
#define s_1404ae0c0_34 s_1401f7500_74
#define s_1404ae0c0_35 s_140080b90_33
#define s_1404ae6c0_32 s_140003c30_33
#define s_1404ae710_32 s_14003eee0_32
#define s_1404ae710_33 s_140001440_32

struct s_1404adea0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[776];
            uint8_t f0x308_8;
            uint8_t f0x309_8;
            uint8_t f0x30a_8;
            uint8_t f0x30b_8;
            uint8_t f0x30c_8;
            uint8_t f0x30d_8;
            uint8_t f0x30e_8;
            uint8_t f0x30f_8;
            uint8_t f0x310_8;
            uint8_t f0x311_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[776];
            uint32_t f0x308_32;
            uint16_t f0x30c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404adea0_0) == 786, "");
struct s_1404ae0c0_33 {
    uint8_t _pad_0x0[1356];
    uint8_t f0x54c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae0c0_33) == 1357, "");
struct s_1404ae1e0_0 {
    uint8_t _pad_0x0[3056];
    uint64_t f0xbf0_64;
    uint64_t f0xbf8_64;
    uint64_t f0xc00_64;
    uint64_t f0xc08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae1e0_0) == 3088, "");
struct s_1404ae1e0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae1e0_32) == 130, "");
#define s_1404ae050_0 class_14651f600
#define s_1404ae0c0_0 class_14651f600
#define s_1404ae1a0_0 class_14651f600
#define s_1404ae3e0_0 class_14651f600

struct s_1404adea0_0;
#define s_1404ae050_0 class_14651f600
struct class_14651f600;
#define s_1404ae0c0_0 class_14651f600
struct class_14651f600;
#define s_1404ae1a0_0 class_14651f600
struct class_14651f600;
struct s_1404ae1e0_0;
#define s_1404ae3e0_0 class_14651f600
struct class_14651f600;

extern const uint8_t g_146750080[];
extern uint64_t g_1492c7410;

void sub_1404adea0(struct s_1404adea0_0 *a1, struct s_1404ae050_0 *a2, void *a3);
void sub_1404ae040(struct s_1404ae3e0_0 *a1);
int8_t sub_1404ae050(struct s_1404ae050_0 *a1, uint32_t a2);
__regs_t sub_1404ae0c0(struct s_1404ae0c0_0 *a1, uint32_t a2);
int8_t sub_1404ae1a0(struct s_1404ae1a0_0 *a1, uint32_t a2);
int8_t sub_1404ae1e0(struct s_1404ae1e0_0 *a1, uint32_t a2);
void sub_1404ae3e0(struct s_1404ae3e0_0 *a1);
int8_t sub_1404ae680(uint64_t a1, uint32_t a2);
int8_t sub_1404ae6c0(uint64_t a1, uint32_t a2);
int8_t sub_1404ae710(uint64_t a1, uint32_t a2);
int32_t sub_1404ae770(uint64_t a1);

#ifdef __cplusplus
}
#endif
