#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157f6b0_1 s_140275110_33
#define s_14157f920_0 s_1402919a0_0
#define s_14157f970_0 s_1402919a0_0
#define s_14157fa50_0 s_1402919a0_0
#define s_14157f9f0_0 s_140324ed0_0
#define s_14157f6b0_0 s_14004cb50_0
#define s_14157f800_2 s_14157f6b0_32
#define s_14157f6b0_33 s_140438b20_0
#define s_14157f920_1 s_140003c30_33
#define s_14157f9d0_0 s_140095400_0
#define s_14157f9f0_1 s_140119bf0_0
#define s_1402919a0_0 s_140003c30_33

struct s_14157f6b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[28];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t _pad_0x94[2];
            uint8_t f0x96_8;
            uint8_t _pad_0x97[1];
            uint8_t f0x98_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_32) == 153, "");
struct s_14157f6b0_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f6b0_34) == 132, "");
struct s_14157f800_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[2];
    uint8_t f0x96_8;
    uint8_t _pad_0x97[1];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f800_32) == 153, "");
struct s_14157f9b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157f9b0_0) == 16, "");

struct s_14004cb50_0;
struct s_140275110_33;
struct s_14157f6b0_32;
struct s_140003c30_33;
struct s_140003c30_33;
struct s_140003c30_33;
struct s_14157f9b0_0;
struct s_140095400_0;
struct s_140324ed0_0;
struct s_140119bf0_0;
struct s_140003c30_33;

extern const uint8_t g_146510008[];
extern const uint8_t g_146510028[];

void sub_14157f6b0(struct s_14157f6b0_0 *a1, struct s_14157f6b0_1 *a2);
void sub_14157f800(void *a1, uint32_t a2, struct s_14157f800_2 *a3);
struct s_14157f920_0 *sub_14157f920(struct s_14157f920_0 *a1, struct s_14157f920_1 *a2);
void sub_14157f970(struct s_14157f970_0 *a1, void *a2);
uint64_t sub_14157f9b0(struct s_14157f9b0_0 *a1);
uint64_t sub_14157f9c0(struct s_14157f9f0_0 *a1, struct s_14157f9f0_1 *a2);
uint64_t sub_14157f9d0(struct s_14157f9d0_0 *a1);
uint64_t sub_14157f9e0(void *a1, void *a2);
struct s_14157f9f0_0 *sub_14157f9f0(struct s_14157f9f0_0 *a1, struct s_14157f9f0_1 *a2);
void sub_14157fa50(struct s_14157fa50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
