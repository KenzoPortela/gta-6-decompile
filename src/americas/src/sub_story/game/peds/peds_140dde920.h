#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dde920_0 s_140a4e3c0_0
#define s_140dde9f0_32 s_1400554e0_0
#define s_140dde9f0_33 s_140014c20_0

struct s_140dde920_32 {
    uint8_t _pad_0x0[482];
    uint8_t f0x1e2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde920_32) == 483, "");
struct s_140dde9a0_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint16_t f0xc8_16;
    uint8_t _pad_0xca[238];
    uint16_t f0x1b8_16;
    uint8_t _pad_0x1ba[14];
    uint16_t f0x1c8_16;
    uint8_t _pad_0x1ca[23];
    uint8_t f0x1e1_8;
    uint8_t _pad_0x1e2[2];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dde9a0_0) == 488, "");

struct s_140a4e3c0_0;
struct s_140dde9a0_0;

extern uint64_t g_14875e818;
extern uint8_t g_14875e820[];

void sub_140dde920(struct s_140dde920_0 *a1);
void sub_140dde9a0(struct s_140dde9a0_0 *a1);
int8_t sub_140dde9e0(uint16_t a1, uint16_t a2);
int32_t sub_140dde9f0(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
