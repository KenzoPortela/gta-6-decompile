#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144adb280_0 s_141b15670_0

struct s_144adb070_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adb070_0) == 16, "");
struct s_144adb120_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adb120_0) == 16, "");
struct s_144adb1d0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adb1d0_0) == 16, "");
#define s_144adb020_0 class_1466d0d20

#define s_144adb020_0 class_1466d0d20
struct class_1466d0d20;
struct s_144adb070_0;
struct s_144adb120_0;
struct s_144adb1d0_0;
struct s_141b15670_0;

uint64_t sub_144adb020(struct s_144adb020_0 *a1);
void sub_144adb070(struct s_144adb070_0 *a1, uint32_t a2, void *a3);
void sub_144adb120(struct s_144adb120_0 *a1, uint32_t a2, void *a3);
void sub_144adb1d0(struct s_144adb1d0_0 *a1, uint32_t a2, void *a3);
void sub_144adb280(struct s_144adb280_0 *a1);

#ifdef __cplusplus
}
#endif
