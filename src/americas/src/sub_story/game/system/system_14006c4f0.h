#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006c4f0_0 s_14006bfa0_0
#define s_14006c4f0_32 s_140001550_32
#define s_14006c4f0_33 s_14006be10_32
#define s_14006c4f0_36 s_14006c4f0_35
#define s_14006c4f0_37 s_14006c4f0_35
#define s_14006c4f0_38 s_140068c00_35
#define s_14006c4f0_39 s_140003a10_33
#define s_14006c4f0_40 s_140003a10_33
#define s_14006c4f0_41 s_140003a10_33
#define s_14006c4f0_42 s_14003aff0_32

struct s_14006c4f0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006c4f0_34) == 36, "");
struct s_14006c4f0_35 {
    uint8_t _pad_0x0[37];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006c4f0_35) == 38, "");

struct s_14006bfa0_0;

extern const uint8_t g_146544b8c[];
extern const uint8_t g_14666d4a0[];
extern const uint8_t g_1466cea30[];
extern const uint8_t g_146700b80[];
extern const uint8_t g_146700b84[];

uint64_t sub_14006c4f0(struct s_14006c4f0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
