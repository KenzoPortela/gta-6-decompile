#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a4900_35 s_140034e90_1
#define s_1458a4900_34 s_140075a70_38
#define s_1458a4870_36 s_140096f50_37
#define s_1458a4900_33 s_140216230_35

struct s_1458a4870_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a4870_0) == 16, "");
struct s_1458a4870_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a4870_32) == 20, "");
struct s_1458a4870_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a4870_33) == 24, "");
struct s_1458a4870_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a4870_34) == 48, "");
struct s_1458a4870_35 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a4870_35) == 64, "");
struct s_1458a4900_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a4900_32) == 56, "");

struct s_1458a4870_0;

uint64_t sub_1458a4870(struct s_1458a4870_0 *a1);
uint64_t sub_1458a4900(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1458a4a30(void *a1);

#ifdef __cplusplus
}
#endif
