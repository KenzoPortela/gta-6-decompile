#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406508e0_0 s_1400682f0_33
#define s_1406508e0_1 s_14002fbc0_0
#define s_140650a30_1 s_1406508e0_1
#define s_1406508e0_32 s_1401b6250_0
#define s_1406509d0_16 s_140081150_35
#define s_1406509d0_32 s_140081150_35

struct s_1406508e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406508e0_33) == 32, "");
struct s_140650a30_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint16_t f0x110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650a30_0) == 274, "");
struct s_140650a30_32 {
    uint8_t _pad_0x0[94];
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140650a30_32) == 148, "");

struct class_146713e68;
struct s_1400682f0_33;
struct s_14002fbc0_0;
struct s_140650a30_0;
struct s_14002fbc0_0;

uint64_t sub_1406508e0(struct s_1406508e0_0 *a1, struct s_1406508e0_1 *a2);
void sub_1406509d0(uint64_t a1, float a2, struct class_146713e68 *a3);
int8_t sub_140650a30(struct s_140650a30_0 *a1, struct s_140650a30_1 *a2);

#ifdef __cplusplus
}
#endif
