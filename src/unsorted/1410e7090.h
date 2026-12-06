#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e7090_32 s_1400535c0_34
#define s_1410e7090_33 s_140108a20_32
#define s_1410e7470_1 s_14005bce0_43
#define s_1410e7520_1 s_1400df830_33
#define s_1410e7590_1 s_1400603b0_32
#define s_1410e7710_33 s_14002e160_33

struct s_1410e7590_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e7590_0) == 8, "");
struct s_1410e7660_32 {
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e7660_32) == 25, "");
struct s_1410e7710_32 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e7710_32) == 16, "");
struct s_1410e79b0_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e79b0_0) == 8, "");
#define s_1410e7090_0 class_1465a3000
#define s_1410e7090_1 class_1465a3000
#define s_1410e7610_0 class_1465a3000
#define s_1410e79d0_0 class_1465a3000
#define s_1410e7470_0 class_1465a3018
#define s_1410e7520_0 class_1465a3018

struct class_1465a28c8;
struct class_1465a3018;
#define s_1410e7090_0 class_1465a3000
struct class_1465a3000;
#define s_1410e7090_1 class_1465a3000
struct class_1465a3000;
#define s_1410e7470_0 class_1465a3018
struct class_1465a3018;
struct s_14005bce0_43;
#define s_1410e7520_0 class_1465a3018
struct class_1465a3018;
struct s_1400df830_33;
struct s_1410e7590_0;
struct s_1400603b0_32;
#define s_1410e7610_0 class_1465a3000
struct class_1465a3000;
struct s_1410e79b0_0;
#define s_1410e79d0_0 class_1465a3000
struct class_1465a3000;

extern uint8_t g_146cab0e0[];

void sub_1410e7090(struct s_1410e7090_0 *a1, struct s_1410e7090_1 *a2);
struct s_1410e7470_0 *sub_1410e7470(struct s_1410e7470_0 *a1, struct s_1410e7470_1 *a2);
uint64_t sub_1410e74a0(void *a1);
uint64_t sub_1410e74b0(void *a1);
uint64_t class_1465a3000__vf1(void);
void sub_1410e7520(struct s_1410e7520_0 *a1, struct s_1410e7520_1 *a2, uint64_t a3);
void sub_1410e7590(struct s_1410e7590_0 *a1, struct s_1410e7590_1 *a2, struct s_1410e7610_0 *a3);
int32_t sub_1410e7600(struct s_1410e7610_0 *a1, void *a2);
int32_t sub_1410e7610(struct s_1410e7610_0 *a1, void *a2);
void sub_1410e7660(void *a1, struct s_1410e7610_0 *a2);
void sub_1410e7710(struct s_1410e79b0_0 *a1, void *a2, uint16_t a3);
void sub_1410e79b0(struct s_1410e79b0_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4);
void sub_1410e79d0(struct s_1410e79d0_0 *a1);
void *sub_1410e7a00(uint64_t a1);

#ifdef __cplusplus
}
#endif
