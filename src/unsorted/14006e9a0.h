#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006ea60_32 s_14002e3c0_40

struct s_14006e9a0_0 {
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006e9a0_0) == 440, "");
struct s_14006e9a0_32 {
    uint8_t _pad_0x0[65];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[78];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006e9a0_32) == 154, "");
struct s_14006e9f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[460];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006e9f0_0) == 476, "");
struct s_14006eaf0_32 {
    uint8_t _pad_0x0[68];
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006eaf0_32) == 74, "");
struct s_14006eb50_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006eb50_1) == 4, "");
struct s_14006ef00_0 {
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006ef00_0) == 440, "");
#define s_14006ebb0_0 class_1462e6510

struct s_14006e9a0_0;
struct s_14006e9f0_0;
struct s_14006eb50_1;
#define s_14006ebb0_0 class_1462e6510
struct class_1462e6510;
struct s_14006ef00_0;

int32_t sub_14006e9a0(struct s_14006e9a0_0 *a1, int32_t a2);
uint64_t sub_14006e9f0(struct s_14006e9f0_0 *a1, uint32_t a2);
int8_t sub_14006ea60(void *a1, uint32_t a2, void *a3, float a4, uint32_t a5);
int32_t sub_14006eaf0(struct s_14006ef00_0 *a1, int32_t a2);
int32_t sub_14006eb50(uint32_t a1, struct s_14006eb50_1 *a2, int32_t a3);
int8_t sub_14006ebb0(struct s_14006ebb0_0 *a1, void *a2);
int32_t sub_14006ef00(struct s_14006ef00_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
