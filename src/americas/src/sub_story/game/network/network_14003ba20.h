#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14003ba20_0 {
    uint8_t _pad_0x0[162];
    uint8_t f0xa2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ba20_0) == 163, "");
struct s_14003ba20_1 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[7];
    uint8_t f0x11f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ba20_1) == 288, "");

struct s_14003ba20_0;
struct s_14003ba20_1;

extern const uint8_t g_146788c36[];
extern const uint8_t g_14678d1bb[];

uint64_t sub_14003ba20(struct s_14003ba20_0 *a1, struct s_14003ba20_1 *a2);
uint64_t sub_14003ba90(void *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
