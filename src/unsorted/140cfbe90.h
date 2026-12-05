#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cfbf40_0 s_140cfbe90_32
#define s_140cfc0f0_0 s_140cfbf70_0
#define s_140cfc260_0 s_140cfbf70_0
#define s_140cfc2f0_0 s_140cfbf70_0
#define s_140cfc390_0 s_140cfbf70_0
#define s_140cfc400_0 s_140cfbf70_0
#define s_140cfc0f0_1 s_140001440_32
#define s_140cfc0f0_32 s_140086d80_34
#define s_140cfc260_33 s_140014c60_34
#define s_140cfc2f0_2 s_140005030_32

struct s_140cfbe90_32 {
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
    uint8_t _pad_0x464[4];
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbe90_32) == 1144, "");
struct s_140cfbf70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[10];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfbf70_0) == 81, "");
struct s_140cfc260_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfc260_32) == 48, "");

struct s_140cfbe90_32;
struct s_140cfbf70_0;
struct s_140cfbf70_0;
struct s_140001440_32;
struct s_140cfbf70_0;
struct s_140cfbf70_0;
struct s_140005030_32;
struct s_140cfbf70_0;
struct s_140cfbf70_0;

extern const uint8_t g_1467590d4[];

int8_t sub_140cfbe90(uint64_t a1, struct s_140cfbf70_0 *a2);
void sub_140cfbf40(struct s_140cfbf40_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_140cfbf70(struct s_140cfbf70_0 *a1, struct s_140cfc0f0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_140cfc0f0(struct s_140cfc0f0_0 *a1, struct s_140cfc0f0_1 *a2, void *a3);
void sub_140cfc260(struct s_140cfc260_0 *a1, void *a2);
float sub_140cfc2f0(struct s_140cfc2f0_0 *a1, void *a2, struct s_140cfc2f0_2 *a3);
int32_t sub_140cfc390(struct s_140cfc390_0 *a1);
void sub_140cfc400(struct s_140cfc400_0 *a1);

#ifdef __cplusplus
}
#endif
