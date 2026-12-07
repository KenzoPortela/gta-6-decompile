#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f43ad0_32 s_140001550_32
#define s_144f43ad0_33 s_1400682f0_33
#define s_144f43ad0_36 s_1407349a0_36
#define s_144f43ad0_37 s_140003a10_33
#define s_144f43ad0_38 s_140003fc0_33
#define s_144f43ad0_39 s_1406f8640_33
#define s_144f43ad0_42 s_140001440_34

struct s_144f43ad0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f43ad0_35) == 58, "");
struct s_144f43ad0_40 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[256];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f43ad0_40) == 298, "");
struct s_144f43ad0_41 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f43ad0_41) == 52, "");
#define s_144f43ad0_1 class_1462e68f0
#define s_144f43ad0_34 class_1463e5de0
#define s_144f43ad0_0 class_146699e40

struct class_1462e68f0;
#define s_144f43ad0_0 class_146699e40
struct class_146699e40;

void sub_144f43ad0(struct s_144f43ad0_0 *a1, struct class_1462e68f0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
