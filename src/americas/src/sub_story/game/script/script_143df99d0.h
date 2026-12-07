#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df99d0_32 s_140daed80_33
#define s_143df9a60_32 s_140daed80_33
#define s_143df9af0_0 s_140095400_0
#define s_143df9b70_33 s_143df9af0_32
#define s_143df9c00_0 s_140095400_0
#define s_143df9c80_33 s_143df9c00_32
#define s_143df9d10_0 s_140095400_0
#define s_143df9d80_32 s_140de8460_33
#define s_143df9dc0_32 s_140003c30_33

struct s_143df9af0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9af0_32) == 56, "");
struct s_143df9b70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9b70_0) == 16, "");
struct s_143df9b70_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9b70_32) == 12, "");
struct s_143df9c00_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9c00_32) == 64, "");
struct s_143df9c80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9c80_0) == 16, "");
struct s_143df9c80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9c80_32) == 12, "");
struct s_143df9dc0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9dc0_0) == 40, "");
struct s_143df9de0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9de0_0) == 72, "");
struct s_143df9ea0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df9ea0_0) == 72, "");

struct s_140095400_0;
struct s_143df9b70_0;
struct s_140095400_0;
struct s_143df9c80_0;
struct s_140095400_0;
struct s_143df9dc0_0;
struct s_143df9de0_0;
struct s_143df9ea0_0;

uint64_t sub_143df99d0(void *a1);
uint64_t sub_143df9a60(void *a1);
uint64_t sub_143df9af0(struct s_143df9af0_0 *a1);
uint64_t sub_143df9b70(struct s_143df9b70_0 *a1);
uint64_t sub_143df9c00(struct s_143df9c00_0 *a1);
uint64_t sub_143df9c80(struct s_143df9c80_0 *a1);
uint64_t sub_143df9d10(struct s_143df9d10_0 *a1);
uint64_t sub_143df9d80(void);
uint64_t sub_143df9dc0(struct s_143df9dc0_0 *a1, uint8_t a2);
uint64_t sub_143df9de0(struct s_143df9de0_0 *a1, void *a2, uint64_t a3);
uint64_t sub_143df9ea0(struct s_143df9ea0_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
