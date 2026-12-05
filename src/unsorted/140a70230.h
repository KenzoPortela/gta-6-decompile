#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a703b0_32 s_14013b010_35
#define s_140a70470_33 s_14003bf10_33
#define s_140a70470_35 s_140080cb0_32
#define s_140a70470_37 s_14001b020_1
#define s_140a70470_38 s_1400189b0_35
#define s_140a70470_39 s_1400189b0_35
#define s_140a70470_40 s_140007210_32
#define s_140a70470_41 s_140007340_32
#define s_140a70470_42 s_1400065c0_32
#define s_140a70900_32 s_14001a900_38

struct s_140a703f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a703f0_0) == 25, "");
struct s_140a703f0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a703f0_32) == 1096, "");
struct s_140a703f0_33 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a703f0_33) == 1064, "");
struct s_140a70470_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70470_0) == 31, "");
struct s_140a70470_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70470_32) == 233, "");
struct s_140a70470_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70470_34) == 2208, "");
struct s_140a70470_36 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[2];
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70470_36) == 127, "");
#define s_140a70230_0 class_14651f590
#define s_140a708c0_1 class_14651f590
#define s_140a70230_32 class_14651f600
#define s_140a703f0_1 class_14651f600

#define s_140a70230_0 class_14651f590
struct class_14651f590;
struct s_140a703f0_0;
#define s_140a703f0_1 class_14651f600
struct class_14651f600;
struct s_140a70470_0;
#define s_140a708c0_1 class_14651f590
struct class_14651f590;

extern uint8_t g_149099ac8;
extern uint8_t g_149099ac9;

void sub_140a70230(struct s_140a70230_0 *a1, uint32_t a2);
int8_t sub_140a70390(uint64_t a1);
int8_t sub_140a703b0(uint64_t a1);
void sub_140a703f0(struct s_140a703f0_0 *a1, struct s_140a703f0_1 *a2, uint32_t a3);
void sub_140a70470(struct s_140a70470_0 *a1);
void sub_140a708c0(void *a1, struct s_140a708c0_1 *a2);
uint64_t sub_140a70900(void *a1);

#ifdef __cplusplus
}
#endif
