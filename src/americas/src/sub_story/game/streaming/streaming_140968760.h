#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140968890_1 s_1400016d0_33
#define s_1409691b0_1 s_1400016d0_33
#define s_140968760_32 s_1400668b0_32
#define s_140968ad0_0 s_140968890_0
#define s_140968da0_0 s_140968890_0
#define s_140968fe0_0 s_140968890_0
#define s_140969160_0 s_140968890_0
#define s_140968bf0_1 s_1404f7fd0_16
#define s_140968f40_32 s_140001440_34
#define s_1409691b0_32 s_140001550_32
#define s_1409691b0_33 s_140003a10_33
#define s_1409691b0_34 s_140003a10_33
#define s_1409691b0_36 s_140001440_34
#define s_1409691b0_37 s_140001440_34
#define s_1409691b0_39 s_140003a10_33
#define s_1409691b0_40 s_140001440_32
#define s_140969720_0 s_1409696b0_0
#define s_140969720_1 s_1409696b0_32
#define s_140969720_33 s_140019720_34
#define s_14534c1f0_0 s_1400016d0_33
#define s_1454301e0_0 s_140968bf0_1

struct s_140968760_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[800];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[84];
            uint8_t f0x378_8;
            uint8_t _pad_0x379[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[888];
            uint32_t f0x378_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968760_0) == 892, "");
struct s_140968800_0 {
    uint8_t _pad_0x0[732];
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968800_0) == 740, "");
struct s_140968890_0 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[8];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[332];
    uint32_t f0x2dc_32;
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968890_0) == 740, "");
struct s_140968f40_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[204];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968f40_33) == 216, "");
struct s_1409691b0_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409691b0_0) == 352, "");
struct s_1409696b0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409696b0_0) == 16, "");
struct s_1409696b0_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[70];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409696b0_32) == 82, "");
#define s_1409691b0_35 class_146628a10
#define s_1409691b0_38 class_146628a10
#define s_140969720_32 class_146628a10
#define s_140969720_34 class_146628a10

struct s_140968760_0;
struct s_140968800_0;
struct s_140968890_0;
struct s_1400016d0_33;
struct s_140968890_0;
struct s_1404f7fd0_16;
struct s_140968890_0;
struct s_140968890_0;
struct s_140968890_0;
struct s_1409691b0_0;
struct s_1400016d0_33;
struct s_1409696b0_0;
struct s_1409696b0_0;
struct s_1409696b0_32;
struct s_1400016d0_33;
struct s_1404f7fd0_16;

extern uint8_t g_1477af088[];
extern uint8_t g_1477b107c[];
extern uint64_t g_147c327a8;
extern uint64_t g_147c32c28;

int8_t sub_140968760(struct s_140968760_0 *a1, struct s_140968890_1 *a2);
void sub_140968800(struct s_140968800_0 *a1);
void sub_140968890(struct s_140968890_0 *a1, struct s_140968890_1 *a2);
int8_t sub_140968a80(struct s_140968ad0_0 *a1, struct s_14534c1f0_0 *a2, struct s_140968bf0_1 *a3);
int8_t sub_140968ad0(struct s_140968ad0_0 *a1, struct s_1454301e0_0 *a2);
int32_t sub_140968bf0(struct s_14534c1f0_0 *a1, struct s_140968bf0_1 *a2);
int8_t sub_140968da0(struct s_140968da0_0 *a1, void *a2);
int32_t sub_140968f40(uint32_t a1);
void sub_140968fe0(struct s_140968fe0_0 *a1, struct s_14534c1f0_0 *a2);
void sub_140969160(struct s_140969160_0 *a1, struct s_140969720_1 *a2);
void sub_1409691b0(struct s_1409691b0_0 *a1, struct s_1409691b0_1 *a2);
void sub_1409696b0(struct s_1409696b0_0 *a1, struct s_140969720_1 *a2);
void sub_140969710(struct s_1409696b0_0 *a1);
void sub_140969720(struct s_140969720_0 *a1, struct s_140969720_1 *a2);

#ifdef __cplusplus
}
#endif
