#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b9760_0 s_140438b20_0
#define s_1408b9790_0 s_140438b20_0
#define s_1408b97e0_0 s_1401cd020_0
#define s_1408b97e0_32 s_14034c5a0_0

struct s_1408b9760_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9760_1) == 48, "");
struct s_1408b9790_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9790_1) == 160, "");
struct s_1408b9790_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9790_32) == 328, "");
struct s_1408b97e0_33 {
    uint8_t _pad_0x0[65];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[10];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b97e0_33) == 80, "");
struct s_1408b98a0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[33];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b98a0_0) == 66, "");
struct s_1408b98a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b98a0_32) == 32, "");

struct s_140438b20_0;
struct s_1408b9760_1;
struct s_140438b20_0;
struct s_1408b9790_1;
struct s_1401cd020_0;
struct s_1408b98a0_0;

void sub_1408b9760(struct s_1408b9760_0 *a1, struct s_1408b9760_1 *a2, int8_t a3);
void sub_1408b9790(struct s_1408b9790_0 *a1, struct s_1408b9790_1 *a2, int8_t a3);
int32_t sub_1408b97e0(struct s_1408b97e0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_1408b9850(struct s_1408b98a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
void sub_1408b98a0(struct s_1408b98a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
