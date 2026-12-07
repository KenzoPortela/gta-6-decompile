#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c5d330_38 s_1400016d0_33
#define s_140c5cf30_0 s_140c5cec0_0
#define s_140c5cf30_33 s_140001830_35
#define s_140c5d2e0_0 s_140c5d270_0
#define s_140c5d270_1 s_14003aff0_32
#define s_140c5d330_2 s_140001550_33
#define s_140c5d330_33 s_14001a900_38
#define s_140c5d330_35 s_140001830_35
#define s_140c5d330_37 s_1402aadd0_37

struct s_140c5cec0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8144];
    uint64_t f0x1fe8_64;
    uint8_t _pad_0x1ff0[106];
    uint8_t f0x205a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5cec0_0) == 8283, "");
struct s_140c5d270_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5d270_0) == 56, "");
struct s_140c5d330_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[208];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5d330_32) == 244, "");
struct s_140c5d330_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5d330_34) == 24, "");
struct s_140c5d330_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5d330_36) == 133, "");
struct s_140c5d330_39 {
    uint8_t _pad_0x0[255];
    uint8_t f0xff_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5d330_39) == 256, "");
#define s_140c5cf30_32 class_146699e40

struct s_140c5cec0_0;
struct s_140c5cec0_0;
struct s_140c5d270_0;
struct s_14003aff0_32;
struct s_140c5d270_0;
struct s_140001550_33;

void sub_140c5cec0(struct s_140c5cec0_0 *a1);
void sub_140c5cf30(struct s_140c5cf30_0 *a1, void *a2);
void *sub_140c5d260(void *a1);
int32_t sub_140c5d270(struct s_140c5d270_0 *a1, struct s_140c5d270_1 *a2);
int32_t sub_140c5d2b0(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_140c5d2e0(struct s_140c5d2e0_0 *a1, uint32_t a2);
void sub_140c5d330(uint64_t a1, uint64_t a2, struct s_140c5d330_2 *a3);

#ifdef __cplusplus
}
#endif
