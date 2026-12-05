#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404323f0_0 s_1400016d0_33
#define s_140432990_0 s_1400016d0_33
#define s_1404327b0_0 s_1400f70b0_0
#define s_140432a70_0 s_1401e0300_0
#define s_1404323b0_32 s_1400c69e0_33
#define s_1404323f0_32 s_1401dfa60_33
#define s_140432440_1 s_140193010_1
#define s_140432440_32 s_14001b020_1
#define s_140432510_1 s_140193010_1
#define s_140432510_32 s_14001b020_1
#define s_1404325e0_1 s_140193010_1
#define s_1404325e0_32 s_14001b020_1
#define s_1404326b0_32 s_14001b020_1
#define s_1404326b0_33 s_14001b020_1
#define s_140432940_0 s_1402432d0_32
#define s_140432ab0_32 s_1400019e0_34
#define s_1401e0300_0 s_140005030_32

struct s_140432440_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1864];
            uint64_t f0x748_64;
            uint16_t f0x750_16;
            uint8_t _pad_0x752[6];
            uint64_t f0x758_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1872];
            uint32_t f0x750_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140432440_0) == 1888, "");
struct s_140432510_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1912];
            uint64_t f0x778_64;
            uint16_t f0x780_16;
            uint8_t _pad_0x782[6];
            uint64_t f0x788_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1920];
            uint32_t f0x780_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140432510_0) == 1936, "");
struct s_1404325e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1960];
            uint64_t f0x7a8_64;
            uint16_t f0x7b0_16;
            uint8_t _pad_0x7b2[6];
            uint64_t f0x7b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1968];
            uint32_t f0x7b0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404325e0_0) == 1984, "");
struct s_1404326b0_0 {
    uint8_t _pad_0x0[1840];
    uint64_t f0x730_64;
    uint8_t _pad_0x738[8];
    uint32_t f0x740_32;
    uint32_t f0x744_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404326b0_0) == 1864, "");
struct s_140432ab0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140432ab0_33) == 56, "");
#define s_140432390_1 class_1462e6510
#define s_1404326b0_1 class_1462e6510
#define s_140432990_32 class_1463e5de0

#define s_140432390_1 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_140432440_0;
struct s_140193010_1;
struct s_140432510_0;
struct s_140193010_1;
struct s_1404325e0_0;
struct s_140193010_1;
struct s_1404326b0_0;
#define s_1404326b0_1 class_1462e6510
struct class_1462e6510;
struct s_1400f70b0_0;
struct s_1402432d0_32;
struct s_1400016d0_33;
struct s_140005030_32;

extern const uint8_t g_146753d88[];
extern uint8_t g_147f0ac50[];
extern uint32_t g_147f0ac58;
extern uint32_t g_147f0ac60;

void sub_140432390(struct s_140432440_0 *a1, struct s_140432390_1 *a2);
void sub_1404323b0(uint32_t a1);
void sub_1404323f0(struct s_1404323f0_0 *a1);
void sub_140432440(struct s_140432440_0 *a1, struct s_140432440_1 *a2);
void sub_140432510(struct s_140432510_0 *a1, struct s_140432510_1 *a2);
void sub_1404325e0(struct s_1404325e0_0 *a1, struct s_1404325e0_1 *a2);
void sub_1404326b0(struct s_1404326b0_0 *a1, struct s_1404326b0_1 *a2);
void sub_1404327b0(struct s_1404327b0_0 *a1, void *a2);
void sub_140432940(struct s_140432940_0 *a1);
uint64_t sub_140432990(struct s_140432990_0 *a1);
int32_t sub_140432a70(struct s_140432a70_0 *a1, uint32_t a2);
void sub_140432ab0(void *a1);

#ifdef __cplusplus
}
#endif
