#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140528480_33 s_140003340_34
#define s_140528480_35 s_140003340_34
#define s_140528480_36 s_140019090_34

struct s_140528420_32 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528420_32) == 404, "");
struct s_140528480_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528480_32) == 32, "");
struct s_140528480_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140528480_34) == 32, "");

struct s_1450cc2d0_0;

uint64_t sub_140528420(uint32_t a1, uint32_t a2, uint32_t a3, struct s_1450cc2d0_0 *a4);
uint64_t sub_140528480(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
