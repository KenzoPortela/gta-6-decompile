#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14207edd0_32 s_14000bb80_34
#define s_14207edd0_34 s_14000bb80_34
#define s_14207edd0_37 s_1400065c0_32
#define s_14207edd0_38 s_1400dd220_37
#define s_14207edd0_39 s_1400dd220_37

struct s_14207edd0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint16_t f0x44_16;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207edd0_1) == 77, "");
struct s_14207edd0_33 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[5];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207edd0_33) == 234, "");
struct s_14207edd0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207edd0_35) == 24, "");
struct s_14207edd0_36 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[16];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14207edd0_36) == 233, "");
#define s_14207edd0_0 class_146530210

struct class_146530210;
#define s_141407d00_2 class_1462e6510
struct class_1462e6510;
struct s_14207edd0_1;

int32_t sub_14207edd0(struct class_146530210 *a1, struct s_14207edd0_1 *a2, int32_t a3, struct s_141407d00_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
