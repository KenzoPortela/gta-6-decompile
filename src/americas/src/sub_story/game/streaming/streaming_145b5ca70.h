#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b5cbd0_32 s_1416cbe00_0
#define s_145b5cd70_32 s_1416cbe00_0
#define s_145b5cf70_32 s_1416cbe00_0
#define s_145b5caf0_32 s_140006c10_32
#define s_145b5cbd0_33 s_14003afa0_32
#define s_145b5cc90_0 s_145b5caf0_0
#define s_145b5cc90_32 s_140006c10_32
#define s_145b5cd70_33 s_14003afa0_32
#define s_145b5ce30_0 s_145b5caf0_0
#define s_145b5ce30_32 s_140006c10_32
#define s_145b5cf70_33 s_14003afa0_32

struct s_145b5caf0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[102];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[16];
    uint8_t f0xa8_8;
    uint16_t f0xa9_16;
    uint8_t _pad_0xab[5];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5caf0_0) == 204, "");
struct s_145b5cc30_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[16];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5cc30_0) == 140, "");
struct s_145b5cdd0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[29];
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5cdd0_0) == 170, "");
struct s_145b5cf10_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5cf10_0) == 116, "");

struct s_145b5caf0_0;
struct s_145b5cc30_0;
struct s_145b5caf0_0;
struct s_145b5cdd0_0;
struct s_145b5caf0_0;
struct s_145b5cf10_0;

void sub_145b5ca70(void);
struct s_145b5caf0_0 *sub_145b5caf0(struct s_145b5caf0_0 *a1);
void sub_145b5cbd0(void);
void sub_145b5cc30(struct s_145b5cc30_0 *a1);
struct s_145b5cc90_0 *sub_145b5cc90(struct s_145b5cc90_0 *a1);
void sub_145b5cd70(void);
void sub_145b5cdd0(struct s_145b5cdd0_0 *a1);
struct s_145b5ce30_0 *sub_145b5ce30(struct s_145b5ce30_0 *a1);
void sub_145b5cf10(struct s_145b5cf10_0 *a1);
void sub_145b5cf70(void);

#ifdef __cplusplus
}
#endif
