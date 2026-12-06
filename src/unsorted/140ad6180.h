#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ad61e0_0 s_140ad6180_0
#define s_140ad6200_0 s_140ad6180_0
#define s_140ad63d0_0 s_140ad6180_0
#define s_140ad6200_1 s_14007c4d0_32

struct s_140ad6180_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad6180_0) == 41, "");

struct s_140ad6180_0;
struct s_140ad6180_0;
struct s_140ad6180_0;
struct s_14007c4d0_32;
struct s_140ad6180_0;

int32_t sub_140ad6180(struct s_140ad6180_0 *a1, int32_t a2, uint32_t a3);
int8_t sub_140ad61e0(struct s_140ad61e0_0 *a1);
uint64_t sub_140ad6200(struct s_140ad6200_0 *a1, struct s_140ad6200_1 *a2);
int8_t sub_140ad63c0(uint32_t a1, void *a2);
int8_t sub_140ad63d0(struct s_140ad63d0_0 *a1);

#ifdef __cplusplus
}
#endif
