#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a6f670_0 s_14001b020_1

struct s_145a6f3c0_0 {
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint8_t _pad_0xfc4[16];
    uint32_t f0xfd4_32;
    uint32_t f0xfd8_32;
    uint8_t _pad_0xfdc[31];
    uint16_t f0xffb_16;
    uint64_t f0xffd_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6f3c0_0) == 4101, "");
struct s_145a6f540_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[8];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6f540_0) == 368, "");
struct s_145a6f5f0_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6f5f0_0) == 152, "");

struct class_1461da110;
struct class_1465fb800;
struct s_145a6f3c0_0;
struct s_145a6f540_0;
struct s_145a6f5f0_0;
struct s_14001b020_1;

void sub_145a6f390(void);
struct s_145a6f3c0_0 *sub_145a6f3c0(struct s_145a6f3c0_0 *a1);
struct s_145a6f540_0 *sub_145a6f540(struct s_145a6f540_0 *a1);
struct s_145a6f5f0_0 *sub_145a6f5f0(struct s_145a6f5f0_0 *a1);
struct s_145a6f670_0 *sub_145a6f670(struct s_145a6f670_0 *a1);

#ifdef __cplusplus
}
#endif
