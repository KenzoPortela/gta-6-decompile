#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14257e8b0_35 s_14006c4f0_35
#define s_14257e8b0_37 s_14257e8b0_36
#define s_14257e8b0_38 s_14257e8b0_36
#define s_14257e8b0_39 s_14257e8b0_36
#define s_14257e8b0_40 s_14257e8b0_36
#define s_14257e8b0_41 s_14257e8b0_36
#define s_14257e8b0_42 s_14257e8b0_36
#define s_14257e8b0_43 s_14257e8b0_36
#define s_14257e8b0_44 s_14257e8b0_36
#define s_14257e8b0_46 s_14257e8b0_36
#define s_14257e8b0_48 s_14257e8b0_36
#define s_14257e8b0_50 s_14257e8b0_36
#define s_14257eba0_0 s_14257e8b0_36
#define s_14257eba0_32 s_14257e8b0_36
#define s_14257eba0_33 s_14257e8b0_36
#define s_14257eba0_34 s_14257e8b0_36
#define s_14257eba0_35 s_14257e8b0_36
#define s_14257eba0_37 s_14257e8b0_36
#define s_14257ec20_0 s_14257e8b0_36
#define s_14257e8b0_47 s_14257e8b0_45
#define s_14257e8b0_49 s_14257e8b0_45
#define s_14257e8b0_51 s_14257e8b0_45
#define s_14257ec20_33 s_14257e8b0_45
#define s_14257eaf0_0 s_140007b80_0
#define s_14257eb40_16 s_140007b80_0
#define s_14257eb40_32 s_140045f20_0
#define s_14257eb70_32 s_140007b80_0
#define s_14257eba0_38 s_14257eba0_36
#define s_14257ec20_32 s_14257eba0_36
#define s_144e76d70_0 s_140053f70_0
#define s_144f7c980_0 s_144e76c40_0

struct s_14257e8b0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e8b0_0) == 88, "");
struct s_14257e8b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[13];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e8b0_32) == 38, "");
struct s_14257e8b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e8b0_33) == 64, "");
struct s_14257e8b0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e8b0_34) == 64, "");
struct s_14257e8b0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e8b0_36) == 64, "");
struct s_14257e8b0_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[13];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257e8b0_45) == 38, "");
struct s_14257eb40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257eb40_0) == 16, "");
struct s_14257eb70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257eb70_0) == 16, "");
struct s_14257eba0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14257eba0_36) == 64, "");

struct s_14257e8b0_0;
struct s_140007b80_0;
struct s_14257eb40_0;
struct s_14257eb70_0;
struct s_14257e8b0_36;
struct s_14257e8b0_36;
struct s_140053f70_0;
struct s_144e76c40_0;

void sub_14257e8b0(struct s_14257e8b0_0 *a1, struct s_144e76d70_0 *a2);
int8_t sub_14257eaf0(struct s_14257eaf0_0 *a1, struct s_144e76d70_0 *a2);
void sub_14257eb40(struct s_14257eb40_0 *a1, void *a2);
void *sub_14257eb70(struct s_14257eb70_0 *a1);
int8_t sub_14257eba0(struct s_14257eba0_0 *a1);
void sub_14257ec20(struct s_14257ec20_0 *a1);
void sub_14257ecd0(struct s_144f7c980_0 *a1);
double sub_14257ece0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
