#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14599d6a0_0 s_14003ac60_0
#define s_14599d750_0 s_1408a0000_0
#define s_14599d4f0_1 s_14006be10_32
#define s_14599d590_0 s_144c6ace0_0
#define s_14599d590_1 s_144c6ace0_0

struct s_14599d380_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[11632];
    uint64_t f0x2d90_64;
    uint8_t _pad_0x2d98[48];
    uint32_t f0x2dc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14599d380_0) == 11724, "");
struct s_14599d430_0 {
    uint8_t _pad_0x0[3824];
    uint8_t f0xef0_8;
    uint8_t _pad_0xef1[3];
    uint64_t f0xef4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14599d430_0) == 3836, "");
struct s_14599d4f0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint16_t f0x9c_16;
    uint8_t f0x9e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14599d4f0_0) == 159, "");

struct class_1463dbf98;
struct class_146546e30;
struct s_14599d380_0;
struct s_14599d430_0;
struct s_14599d4f0_0;
struct s_14006be10_32;
struct s_144c6ace0_0;
struct s_144c6ace0_0;
struct s_14003ac60_0;
struct s_1408a0000_0;

struct s_14599d380_0 *sub_14599d380(struct s_14599d380_0 *a1);
void *sub_14599d420(void *a1, void *a2);
struct s_14599d430_0 *sub_14599d430(struct s_14599d430_0 *a1);
struct s_14599d4f0_0 *sub_14599d4f0(struct s_14599d4f0_0 *a1, struct s_14599d4f0_1 *a2);
void sub_14599d590(struct s_14599d590_0 *a1, struct s_14599d590_1 *a2);
void sub_14599d690(struct s_14599d6a0_0 *a1);
void sub_14599d6a0(struct s_14599d6a0_0 *a1, int32_t a2, int32_t a3);
struct s_14599d750_0 *sub_14599d750(struct s_14599d750_0 *a1);

#ifdef __cplusplus
}
#endif
