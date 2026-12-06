#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6ded0_0 s_140214180_0

struct s_140a6ddf0_0 {
    uint8_t _pad_0x0[1024];
    uint8_t f0x400_8;
    uint8_t _pad_0x401[4];
    uint8_t f0x405_8;
    uint8_t _pad_0x406[1422];
    uint32_t f0x994_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ddf0_0) == 2456, "");
struct s_140a6ddf0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[15];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6ddf0_1) == 48, "");

struct s_140a6ddf0_0;
struct s_140a6ddf0_1;
struct s_140214180_0;

extern const uint8_t g_1466cb1d0[];
extern const uint8_t g_1466cb1d4[];

uint64_t class_1466cb1e0__vf0_off256(struct s_140a6ddf0_0 *a1, struct s_140a6ddf0_1 *a2);
int32_t sub_140a6de90(void);
int8_t sub_140a6deb0(void);
uint64_t sub_140a6ded0(struct s_140a6ded0_0 *a1);

#ifdef __cplusplus
}
#endif
