#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413b43f0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[156];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[13];
    uint8_t f0xed_8;
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b43f0_32) == 239, "");
struct s_1413b4470_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40968];
    uint32_t f0xa010_32;
    uint32_t f0xa014_32;
    uint8_t _pad_0xa018[336];
    uint32_t f0xa168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4470_0) == 41324, "");
struct s_1413b4470_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40972];
    uint32_t f0xa014_32;
    uint8_t _pad_0xa018[336];
    uint32_t f0xa168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4470_1) == 41324, "");

struct s_1413b4470_0;
struct s_1413b4470_1;

extern uint64_t g_1491f90a8;

int32_t sub_1413b43e0(uint32_t a1, struct s_1413b4470_0 *a2);
int32_t sub_1413b43f0(uint32_t a1, struct s_1413b4470_0 *a2);
void sub_1413b4470(struct s_1413b4470_0 *a1, struct s_1413b4470_1 *a2);

#ifdef __cplusplus
}
#endif
