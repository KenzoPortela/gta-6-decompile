#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b83bd0_37 s_14002cd70_0
#define s_140b83bd0_41 s_14002cd70_0
#define s_140b83bd0_44 s_14002cd70_0
#define s_140b83bd0_38 s_14002eb40_47
#define s_140b83bd0_45 s_14002eb40_47
#define s_140b83bd0_42 s_1401e3d40_0
#define s_140b83bd0_32 s_140b83b50_1
#define s_140b83bd0_33 s_1400fd5e0_32
#define s_140b83bd0_39 s_140104090_38
#define s_140b83bd0_40 s_1404502a0_32
#define s_140b83bd0_43 s_1404a5720_0
#define s_140b83bd0_46 s_140104090_38

struct s_140b83b50_0 {
    uint8_t _pad_0x0[10904];
    uint32_t f0x2a98_32;
    uint8_t _pad_0x2a9c[4];
    uint64_t f0x2aa0_64;
    uint64_t f0x2aa8_64;
    uint8_t f0x2ab0_8;
    uint8_t _pad_0x2ab1[123029];
    uint16_t f0x20b46_16;
    uint16_t f0x20b48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83b50_0) == 133962, "");
struct s_140b83b50_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[1024];
    uint16_t f0x434_16;
    uint16_t f0x436_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83b50_1) == 1080, "");
struct s_140b83bd0_0 {
    uint8_t _pad_0x0[134840];
    uint64_t f0x20eb8_64;
    uint64_t f0x20ec0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83bd0_0) == 134856, "");
struct s_140b83bd0_34 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[12];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83bd0_34) == 344, "");
struct s_140b83bd0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[264];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83bd0_35) == 320, "");
struct s_140b83bd0_36 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b83bd0_36) == 42, "");

struct s_140b83b50_0;
struct s_140b83b50_1;
struct s_140b83bd0_0;

void sub_140b83b10(uint128_t a1);
void sub_140b83b20(struct s_140b83bd0_0 *a1, float a2);
void sub_140b83b50(struct s_140b83b50_0 *a1, struct s_140b83b50_1 *a2);
void sub_140b83bd0(struct s_140b83bd0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
